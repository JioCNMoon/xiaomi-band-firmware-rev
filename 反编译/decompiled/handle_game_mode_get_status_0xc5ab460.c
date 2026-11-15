/* handle_game_mode_get_status @ 0xc5ab460 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handle_game_mode_get_status(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_0c5ab4a0;
  *_DAT_0c5ab49c = param_2;
  func_0x0c5a9dd4(uVar1);
  uVar1 = func_0x0c9a7298();
  *puRam0c5ab4a4 = uVar1;
  func_0x0c5a9e30();
  func_0x0c5ab0ec();
  uVar1 = uRam0c5ab4ac;
  *puRam0c5ab4a8 = 1;
  uVar1 = func_0x0c4c7f24(uVar1,2000,0);
  *puRam0c5ab4b0 = uVar1;
  return;
}

