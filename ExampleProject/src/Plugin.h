#pragma once

namespace F4SE
{
	class LoadInterface;
	class QueryInterface;
	struct PluginInfo;
}

namespace Plugin
{
	[[nodiscard]] bool Query(const F4SE::QueryInterface* a_f4se, F4SE::PluginInfo* a_info);
	[[nodiscard]] bool Load(const F4SE::LoadInterface* a_f4se);
}
