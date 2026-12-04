MahoganyTown_House1_MapScripts::
	.byte 0

MahoganyTown_House1_EventScript_BlackBelt::
	msgbox MahoganyRedGyaradosHouse_Text_BlackBelt, MSGBOX_NPC
	end

MahoganyTown_House1_EventScript_Teacher::
	goto_if_eq VAR_GOLDENROD_CITY_STATE, 5, MahoganyTown_House1_EventScript_TeacherBeforeAfter
	goto_if_lt VAR_GOLDENROD_CITY_STATE, 14, MahoganyTown_House1_EventScript_TeacherDuring
MahoganyTown_House1_EventScript_TeacherBeforeAfter::
	msgbox MahoganyRedGyaradosHouse_Text_Teacher MSGBOX_NPC
	end

MahoganyTown_House1_EventScript_TeacherDuring::
	msgbox MahoganyRedGyaradosHouse_Text_Teacher_Rockets, MSGBOX_NPC
	end


MahoganyRedGyaradosHouse_Text_BlackBelt:
    .string "I heard that a red Gyarados appeared\n"
    .string "at the Lake.\p"
    .string "I think they call it a “shiny”.\p"
    .string "That's what it's called, right?$"

MahoganyRedGyaradosHouse_Text_Teacher:
    .string "My favorite radio program?\p"
    .string "It's been forever since I listened\n"
    .string "to radio!\p"
    .string "I just prefer the music to be\n"
    .string "beamed directly to my brain,\l"
    .string "thank you very much.$"

MahoganyRedGyaradosHouse_Text_Teacher_Rockets:
    .string "I've been hearing laughter on the\n"
    .string "radio…\p"
    .string "It's creepy.$"
