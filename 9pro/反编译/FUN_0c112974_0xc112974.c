// FUN_0c112974 @ 0xc112974  (thumb)

void FUN_0c112974(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  if ((param_2 != 0) && (*(char *)(param_2 + 0x240) == '\x01')) {
    *(undefined1 *)(param_2 + 0x240) = 0;
    if (*(char *)(param_2 + 0x264) == '!') {
      FUN_0c11ee84(0x8003);
      FUN_0c11ee84(0x8002);
    }
    *(undefined2 *)(param_2 + 0x242) = 9;
    uVar1 = *(byte *)(param_2 + 0x12) - 3;
    if (uVar1 < 2) {
      FUN_0c112344();
    }
    else {
      page_edit(param_2,0,param_3,uVar1,param_4);
    }
  }
  return;
}


