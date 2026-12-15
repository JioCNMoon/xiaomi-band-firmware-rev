// handle_game_mode_send_gameinfo @ 0xc493925  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * handle_game_mode_send_gameinfo(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)func_0x0c9c1e5c(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = _LAB_0c49394c;
    uVar2 = *(undefined4 *)(param_1 + 8);
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    puVar1[1] = *(undefined4 *)(param_1 + 4);
    puVar1[2] = uVar2;
    puVar1[3] = uVar3;
  }
  return puVar1;
}


