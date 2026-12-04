MtUnion_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, MtUnion_OnTransition
	.byte 0

MtUnion_OnTransition::
	setflag FLAG_DONT_FADE_MAP_MUSIC_UPON_BATTLE
	end

MtUnionEventScriptTrainer_1::
	trainerbattle_single TRAINER_NONE, MtUnionTextTrainer1_Seen, MtUnionTextTrainer1_Defeated
	msgbox MtUnionTextTrainer1_PostBattle, MSGBOX_AUTOCLOSE
	end

MtUnionEventScriptTrainer_2::
	trainerbattle_single TRAINER_NONE, MtUnionTextTrainer2_Seen, MtUnionTextTrainer2_Defeated
	msgbox MtUnionTextTrainer2_PostBattle, MSGBOX_AUTOCLOSE
	end

MtUnionEventScriptTrainer_3::
	trainerbattle_single TRAINER_NONE, MtUnionTextTrainer3_Seen, MtUnionTextTrainer3_Defeated
	msgbox MtUnionTextTrainer3_PostBattle, MSGBOX_AUTOCLOSE
	end

MtUnionEventScriptTrainer_4::
	trainerbattle_single TRAINER_NONE, MtUnionTextTrainer4_Seen, MtUnionTextTrainer4_Defeated
	msgbox MtUnionTextTrainer4_PostBattle, MSGBOX_AUTOCLOSE
	end

MtUnionEventScript_Tracy::
	trainerbattle_single TRAINER_TRACY, MtUnionTextTracy_Seen, MtUnionTextTracy_Defeated
	msgbox MtUnionTextTracy_PostBattle, MSGBOX_AUTOCLOSE
	end

MtUnionEventScriptTrainer_6::
	trainerbattle_single TRAINER_NONE, MtUnionTextTrainer6_Seen, MtUnionTextTrainer6_Defeated
	msgbox MtUnionTextTrainer6_PostBattle, MSGBOX_AUTOCLOSE
	end

MtUnionEventScript_Priscilla::
	trainerbattle_single TRAINER_PRISCILLA, MtUnionTextPriscilla_Seen, MtUnionTextPriscilla_Defeated
	msgbox MtUnionTextPriscilla_PostBattle, MSGBOX_AUTOCLOSE
	end

MtUnion_EventScript_Item_IceStone::
	finditem ITEM_ICE_STONE
    end

MtUnionTextTrainer1_Seen:
	.string "I saw you!$"

MtUnionTextTrainer1_Defeated:
	.string "Darn, I lost!$"

MtUnionTextTrainer1_PostBattle:
	.string "Good day for a swell battle!$"


MtUnionTextTrainer2_Seen:
	.string "I saw you!$"

MtUnionTextTrainer2_Defeated:
	.string "Darn, I lost!$"

MtUnionTextTrainer2_PostBattle:
	.string "Good day for a swell battle!$"


MtUnionTextTrainer3_Seen:
	.string "I saw you!$"

MtUnionTextTrainer3_Defeated:
	.string "Darn, I lost!$"

MtUnionTextTrainer3_PostBattle:
	.string "Good day for a swell battle!$"


MtUnionTextTrainer4_Seen:
	.string "I saw you!$"

MtUnionTextTrainer4_Defeated:
	.string "Darn, I lost!$"

MtUnionTextTrainer4_PostBattle:
	.string "Good day for a swell battle!$"

MtUnionTextTracy_Seen:
	.string "Mt. Union?\n"
	.string "People just discovered it.$"

MtUnionTextTracy_Defeated:
	.string "Mt. Union? I lost up here!$"

MtUnionTextTracy_PostBattle:
	.string "Mt. Union?\n"
	.string "Hope I don't fall down!$"


MtUnionTextTrainer6_Seen:
	.string "I saw you!$"

MtUnionTextTrainer6_Defeated:
	.string "Darn, I lost!$"

MtUnionTextTrainer6_PostBattle:
	.string "Good day for a swell battle!$"


MtUnionTextPriscilla_Seen:
	.string "Brr…\n"
	.string "It's cold on Mt. Union!\p"
	.string "And I didn't bring a coat!$"

MtUnionTextPriscilla_Defeated:
	.string "Brr…$"

MtUnionTextPriscilla_PostBattle:
	.string "I wish that I could buy a\n"
	.string "coat off Amazon.\p"
	.string "But they don't deliver to Mt.\n"
	.string "Union!$"