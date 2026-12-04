CianwoodHouse2_MapScripts::
	.byte 0

CianwoodHouse2_EventScript_Teacher::
	lock
	faceplayer
	msgbox CianwoodCity_Text_LugiaHouseTeacher, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodHouse2_EventScript_Lass::
	lock
	faceplayer
	msgbox CianwoodCity_Text_LugiaHouseLass, MSGBOX_DEFAULT
	closemessage
	release
	end

CianwoodHouse2_EventScript_Twin::
	lock
	faceplayer
	msgbox CianwoodCity_Text_LugiaHouseTwin, MSGBOX_DEFAULT
	closemessage
	release
	end
	
CianwoodCity_Text_LugiaHouseTeacher:
	.string "You came from Olivine?\p"
	.string "They're known for their olives\n"
	.string "and vines.\p"
	.string "That's boring.\p"
	.string "Though Cianwood isn't known to be\n"
	.string "much more interesting.$"

CianwoodCity_Text_LugiaHouseLass:
	.string "Lugia sucks!\n"
	.string "Ho-oh rules!$"

CianwoodCity_Text_LugiaHouseTwin:
	.string "Ho-oh sucks!\n"
	.string "Lugia rules!$"
