TheaterPeterGriffin_CutawayGagScene_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, TheaterPeterGriffin_CutawayGagScene_OnFrame
	.byte 0

TheaterPeterGriffin_CutawayGagScene_OnTransition::
	end

TheaterPeterGriffin_CutawayGagScene_OnFrame::
	map_script_2 VAR_GARBAGEVAR, 1, TheaterPeterGriffin_CutawayGagScene_EventScript_CutawayGagScene
	end

TheaterPeterGriffin_CutawayGagScene_EventScript_CutawayGagScene::
	goto_if_unset FLAG_PETER_GRIFFIN_CUTAWAY_GAG, CommonEventScript_End
	setvar VAR_GARBAGEVAR, 0

	msgbox TheaterPeterGriffin_CutawayGagScene_Text_Peter_Sings, MSGBOX_AUTOCLOSE
	applymovement LOCALID_PETER_GRIFFIN_THEATER_CUTAWAY, Common_Movement_WalkInPlaceDown
	waitmovement 0
	msgbox TheaterPeterGriffin_CutawayGagScene_Text_Peter_Comments, MSGBOX_AUTOCLOSE

	clearflag FLAG_PETER_GRIFFIN_CUTAWAY_GAG
	setflag FLAG_SPAWN_VISIBLE
	fadescreen FADE_TO_BLACK
	goto_if_eq VAR_CUTAWAY_POSITION, 1, TheaterPeterGriffin_CutawayGagScene_EventScript_WarpPlayerToEcruteakTheater1
	goto_if_eq VAR_CUTAWAY_POSITION, 2, TheaterPeterGriffin_CutawayGagScene_EventScript_WarpPlayerToEcruteakTheater2
	goto_if_eq VAR_CUTAWAY_POSITION, 3, TheaterPeterGriffin_CutawayGagScene_EventScript_WarpPlayerToEcruteakTheater3
	goto_if_eq VAR_CUTAWAY_POSITION, 4, TheaterPeterGriffin_CutawayGagScene_EventScript_WarpPlayerToEcruteakTheater4
	end

TheaterPeterGriffin_CutawayGagScene_EventScript_WarpPlayerToEcruteakTheater1::
	warp MAP_ECRUTEAK_CITY_THEATER, 5, 12
	waitstate
	end

TheaterPeterGriffin_CutawayGagScene_EventScript_WarpPlayerToEcruteakTheater2::
	warp MAP_ECRUTEAK_CITY_THEATER, 6, 13
	waitstate
	end
	
TheaterPeterGriffin_CutawayGagScene_EventScript_WarpPlayerToEcruteakTheater3::
	warp MAP_ECRUTEAK_CITY_THEATER, 5, 14
	waitstate
	end

TheaterPeterGriffin_CutawayGagScene_EventScript_WarpPlayerToEcruteakTheater4::
	warp MAP_ECRUTEAK_CITY_THEATER, 4, 13
	waitstate
	end

TheaterPeterGriffin_CutawayGagScene_Text_Peter_Sings:
	.string "Turn around\p"
	.string "Every now and then, I get a little bit\n"
	.string "restless\l"
	.string "And I dream of something wild\p"
	.string "Turn around\p"
	.string "Every now and then, I get a little bit\l"
	.string "helpless\n"
	.string "And I'm lying like a child in your arms\p"
	.string "Turn around\p"
	.string "Every now and then, I get a little bit\l"
	.string "angry\n"
	.string "And I know I've got to get out and cry\p"
	.string "Turn around\p"
	.string "Every now and then, I get a little bit\l"
	.string "terrified\n"
	.string "But then I see the look in your eyes\p"
	.string "And I need you now tonight\n"
	.string "And I need you more than ever\l"
	.string "And if you only hold me tight\l"
	.string "We'll be holding on forever…$"

TheaterPeterGriffin_CutawayGagScene_Text_Peter_Comments:
	.string "Hey, don't look at me like that.\n"
	.string "My agent made me sing this.$"
