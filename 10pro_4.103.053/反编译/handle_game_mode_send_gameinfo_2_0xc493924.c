// handle_game_mode_send_gameinfo_2 @ 0xc493924  (thumb)

undefined4 * handle_game_mode_send_gameinfo_2(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x2cdb0ca4;
    uVar2 = *(undefined4 *)(param_1 + 8);
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    puVar1[1] = *(undefined4 *)(param_1 + 4);
    puVar1[2] = uVar2;
    puVar1[3] = uVar3;
  }
  return puVar1;
}


