OlivineCity_House2_MapScripts::
	.byte 0

OlivineCity_EventScript_Punisher::
	lock
	faceplayer
	msgbox OlivineCity_Text_PunishmentBro, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_EventScript_PunisherBoy::
	lock
	faceplayer
	msgbox OlivineCity_Text_PunishmentBoy, MSGBOX_DEFAULT
	closemessage
	release
	end

OlivineCity_Text_PunishmentBro:
	.string "Past Cianwood, there are many\n"
	.string "islands.\p"
	.string "They are all inhabited by strange\n"
	.string "people called “Miis”!\p"
	.string "The islansds are called “Tomodachis”,\n"
	.string "I think.$"

OlivineCity_Text_PunishmentBoy:
	.string "Did you know?\p"
	.string "Matt, our Gym Leader, used to live on\n"
	.string "an island called Chr Island.\p"
	.string "It was named after some guy named\n"
	.string "Chris, I guess.$"