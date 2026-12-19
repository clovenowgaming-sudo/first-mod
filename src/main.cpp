#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(MyMenuLayer, MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) return false;

        auto btn = CCMenuItemSpriteExtra::create(
            CCSprite::createWithSpriteFrameName("GJ_LikeBtn_01.png")
            this,
            menu_selector(MyMenuLayer::onBelajarClick)
        );
        auto menu = this->getChildByID("main-menu");
        menu->addChild(btn);
        menu->updateLayout();

        return true;
    }

    void onBelajarClick(CCObject*) {
        FLAlertLayer::create("test mod", "good", "OK")->show();
    }
};
