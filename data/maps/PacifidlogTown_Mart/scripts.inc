PacifidlogTown_Mart_MapScripts::
	.byte 0

PacifidlogTown_Mart_EventScript_Clerk::
	lock
	faceplayer
	message gText_HowMayIServeYou
	waitmessage
	pokemart 0
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
PacifidlogTown_Mart_Pokemart_Basic:
	.2byte ITEM_POKE_BALL
	.2byte ITEM_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_REPEL
	.2byte ITEM_X_SPEED
	.2byte ITEM_X_ATTACK
	.2byte ITEM_X_DEFENSE
	.2byte ITEM_ORANGE_MAIL
	pokemartlistend

PacifidlogTown_Mart_EventScript_ExpandedItems::
	pokemart PacifidlogTown_Mart_Pokemart_Expanded
	msgbox gText_PleaseComeAgain, MSGBOX_DEFAULT
	release
	end

	.align 2
PacifidlogTown_Mart_Pokemart_Expanded:
	.2byte ITEM_POKE_BALL
	.2byte ITEM_GREAT_BALL
	.2byte ITEM_POTION
	.2byte ITEM_SUPER_POTION
	.2byte ITEM_ANTIDOTE
	.2byte ITEM_PARALYZE_HEAL
	.2byte ITEM_AWAKENING
	.2byte ITEM_ESCAPE_ROPE
	.2byte ITEM_REPEL
	.2byte ITEM_X_SPEED
	.2byte ITEM_X_ATTACK
	.2byte ITEM_X_DEFENSE
	.2byte ITEM_ORANGE_MAIL
	pokemartlistend

PacifidlogTown_Mart_EventScript_Woman::
	msgbox PacifidlogTown_Mart_Text_Woman, MSGBOX_NPC
	end

PacifidlogTown_Mart_EventScript_Boy::
	msgbox PacifidlogTown_Mart_Text_Boy, MSGBOX_NPC
	end

PacifidlogTown_Mart_EventScript_Man::
	msgbox PacifidlogTown_Mart_Text_Man, MSGBOX_NPC
	end

PacifidlogTown_Mart_Text_Woman:
	.string "I just love Poké Marts!\p"
	.string "Too bad they don't sell things that\n"
	.string "an actual human would want.\p"
	.string "I could go for some Cheetos\n"
	.string "right about now…$"

PacifidlogTown_Mart_Text_Boy:
	.string "Do you use marijuana?\n"
	.string "I sure don't!\p"
	.string "My DARE program taught me to stay away\n"
	.string "from drugs, because they can be\l"
	.string "addictive, and bad for your health.$"

PacifidlogTown_Mart_Text_Man:
	.string "Peter Griffin: Ya know,\n"
	.string "sometimes you can't have life\l"
	.string "without a beer.\p"
	.string "God, I miss those times.$"

