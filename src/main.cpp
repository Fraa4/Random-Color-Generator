#include "ccTypes.h"
#include <Geode/Geode.hpp>
#include <Geode/modify/ColorSelectPopup.hpp>
#include <Geode/utils/random.hpp>
using namespace geode::prelude;

class $modify(myCSP, ColorSelectPopup)
{
    bool init(EffectGameObject* object, cocos2d::CCArray* objects, ColorAction* action)
    {
        if(!ColorSelectPopup::init(object, objects, action))
        {
            return false;
        }

        auto btn = CCMenuItemSpriteExtra::create(
            CircleButtonSprite::createWithSprite(
                "rcg.png"_spr,
                1.f,
                CircleBaseColor::Green,
                CircleBaseSize::MediumAlt
            ),
            this,
            menu_selector(myCSP::onRCG)
        );
        btn->setPosition(-150.f, 245.f);
        m_buttonMenu->addChild(btn);


        return true;
    }
    void onRCG(CCObject* sender) 
    {
        int r = utils::random::generate(0,256);
        int g = utils::random::generate(0,256);
        int b = utils::random::generate(0,256);
        ccColor3B newColor=ccColor3B(r,g,b);
        log::info("{}",newColor);
        selectColor(newColor);
    }

};
