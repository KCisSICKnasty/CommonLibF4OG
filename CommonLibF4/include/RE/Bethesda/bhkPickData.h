#pragma once

#include <RE/Bethesda/MemoryManager.h>
#include <RE/Bethesda/bhkCharacterController.h>
#include <RE/Havok/hkVector4.h>
#include <RE/Havok/hknpCollisionResult.h>
#include <RE/NetImmerse/NiPoint3.h>
#include <REL/Relocation.h>

namespace RE
{
	struct __declspec(novtable) bhkPickData
	{
	public:
		bhkPickData()
		{
			typedef bhkPickData* func_t(bhkPickData*);
			REL::Relocation<func_t> func{ REL::ID(526783) };
			func(this);
		}

		void SetStartEnd(const NiPoint3& start, const NiPoint3& end)
		{
			using func_t = decltype(&bhkPickData::SetStartEnd);
			REL::Relocation<func_t> func{ REL::ID(747470) };
			return func(this, start, end);
		}

		void Reset()
		{
			using func_t = decltype(&bhkPickData::Reset);
			REL::Relocation<func_t> func{ REL::ID(438299) };
			return func(this);
		}

		bool HasHit()
		{
			using func_t = decltype(&bhkPickData::HasHit);
			REL::Relocation<func_t> func{ REL::ID(1181584) };
			return func(this);
		}

		float GetHitFraction()
		{
			using func_t = decltype(&bhkPickData::GetHitFraction);
			REL::Relocation<func_t> func{ REL::ID(476687) };
			return func(this);
		}

		int32_t GetAllCollectorRayHitSize()
		{
			using func_t = decltype(&bhkPickData::GetAllCollectorRayHitSize);
			REL::Relocation<func_t> func{ REL::ID(1288513) };
			return func(this);
		}

		bool GetAllCollectorRayHitAt(uint32_t i, hknpCollisionResult& res)
		{
			using func_t = decltype(&bhkPickData::GetAllCollectorRayHitAt);
			REL::Relocation<func_t> func{ REL::ID(583997) };
			return func(this, i, res);
		}

		void SortAllCollectorHits()
		{
			using func_t = decltype(&bhkPickData::SortAllCollectorHits);
			REL::Relocation<func_t> func{ REL::ID(1274842) };
			return func(this);
		}

		NiAVObject* GetNiAVObject()
		{
			using func_t = decltype(&bhkPickData::GetNiAVObject);
			REL::Relocation<func_t> func{ REL::ID(863406) };
			return func(this);
		}

		hknpBody* GetBody()
		{
			using func_t = decltype(&bhkPickData::GetBody);
			REL::Relocation<func_t> func{ REL::ID(1223055) };
			return func(this);
		}

		// constructor override, but CLib bitches about it so just add it as a separate func
		void bhkPickData_CFilter(uint32_t a_collisionFilter, NiPoint3& a_location, NiPoint3& a_aimVector, float a_range)
		{
			using func_t = decltype(&bhkPickData::bhkPickData_CFilter);
			REL::Relocation<func_t> func{ REL::ID(1464124) };
			func(this, a_collisionFilter, a_location, a_aimVector, a_range);
		}

		        static inline std::uint32_t ReadU32(const void* p) noexcept
		{
			std::uint32_t v;
			std::memcpy(&v, p, sizeof(v));
			return v;
		}

		// FO4 AE: bisher beobachtet: body+0x44 = collisionFilterInfo (packed)
		std::uint32_t GetHitCollisionFilterInfo_FO4() noexcept
		{
			auto* body = GetBody();
			if (!body) {
				return 0;
			}
			const auto* base = reinterpret_cast<const std::uint8_t*>(body);
			return ReadU32(base + 0x44);
		}

		std::uint8_t GetHitCollisionLayer8_FO4() noexcept
		{
			return static_cast<std::uint8_t>(GetHitCollisionFilterInfo_FO4() & 0xFF);
		}

		std::uint64_t field_0;
		std::uint16_t field_8;
		CFilter collisionFilter;
		std::uint64_t field_10;
		std::uint32_t field_18;
		hkVector4f rayOrigin;
		hkVector4f rayDest;
		char gap40[16];
		int field_50;
		hknpCollisionResult result;
		hknpCollisionResult* field_C0;
		std::uint64_t collisionLayer;
		__int64 collector;
		int field_D8;
		__int16 field_DC;
		char field_DE;
		char field_DF;
		F4_HEAP_REDEFINE_NEW(bhkPickData);
	};
	static_assert(sizeof(bhkPickData) == 0xE0);
};
