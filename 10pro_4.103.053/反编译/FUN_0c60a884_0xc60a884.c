// FUN_0c60a884 @ 0xc60a884  (thumb)

void FUN_0c60a884(uint param_1)

{
  int iVar1;
  
  if (param_1 < 0x14) {
    iVar1 = param_1 * 0x10;
    if (*(int *)(iVar1 + 0x20105338) != 0) {
      FUN_0ca4ef40(6,0,0x2cc48454,0x2cc49d08,0x2cdc5ed4);
      FUN_0c8edbd8(*(undefined4 *)(iVar1 + 0x20105330),*(undefined4 *)(iVar1 + 0x20105334));
      func_0x0c596b38(*(undefined4 *)(iVar1 + 0x20105338));
      *(undefined4 *)(iVar1 + 0x20105330) = 0;
      *(undefined4 *)(iVar1 + 0x20105334) = 0;
      *(undefined4 *)(iVar1 + 0x20105338) = 0;
    }
    return;
  }
  return;
}


