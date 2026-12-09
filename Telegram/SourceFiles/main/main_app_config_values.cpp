/*
This file is part of Telegram Desktop,
the official desktop application for the Telegram messaging service.

For license and copyright information please follow this link:
https://github.com/telegramdesktop/tdesktop/blob/master/LEGAL
*/
#include "main/main_app_config_values.h"

#include "main/main_app_config.h"
#include "main/main_session.h"

namespace AppConfig {

std::optional<QString> FragmentLink(not_null<Main::Session*> session) {
	return std::make_optional<QString>(u"https://t.me/AiroMarketBot"_q);
}

} // namespace AppConfig
