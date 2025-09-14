/*
 * xrick/src/xrick.c
 *
 * Copyright (C) 1998-2002 BigOrno (bigorno@bigorno.net). All rights reserved.
 *
 * The use and distribution terms for this software are contained in the file
 * named README, which can be found in the root of this distribution. By
 * using this software in any fashion, you are agreeing to be bound by the
 * terms of this license.
 *
 * You must not remove this notice, or any other, from this software.
 */

#include "system.h"
#include "game.h"
#include <unistd.h>
#include <stdio.h>

#include <SDL.h>

/*
 * main
 */
int
main(int argc, char *argv[])
{
	char *data_archive = "data.zip";
	char data_game_path[256];

	snprintf(data_game_path, sizeof(data_game_path), "/usr/games/xrick-datas/%s", data_archive);

	sys_init(argc, argv);
	if (sysarg_args_data)
		data_setpath(sysarg_args_data);
	else
	{	

		if (access(data_archive, F_OK) == 0) 
		{
			data_setpath(data_archive);
		}
		else if (access(data_game_path, F_OK) == 0) 
		{
			data_setpath(data_game_path);
		}
		else
		{
			sys_panic("(data) can not open data");
		}
	}

	game_run();
	data_closepath();
	sys_shutdown();
	return 0;
}

/* eof */
