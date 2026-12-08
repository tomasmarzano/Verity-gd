#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(VerityMenuLayer, MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) return false;

        auto myButton = CCMenuItemSpriteExtra::create(
            CCSprite::createWithSpriteFrameName("GJ_likeBtn_001.png"),
            this,
            menu_selector(VerityMenuLayer::onVerityClick)
        );

        auto menu = this->getChildByID("bottom-menu");
        if (menu) {
            menu->addChild(myButton);
            menu->updateLayout();
        }

        return true;
    }

    void onVerityClick(CCObject*) {
        FLAlertLayer::create(
            "Verity",
            "Hola. Soy Verity. Estoy aqui para ayudarte a mejorar en Geometry Dash.",
            "Aceptar"
        )->show();
    }
};
