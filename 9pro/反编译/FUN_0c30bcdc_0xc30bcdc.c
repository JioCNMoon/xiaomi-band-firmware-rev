// FUN_0c30bcdc @ 0xc30bcdc  (thumb)

void FUN_0c30bcdc(byte *param_1)

{
  byte bVar1;
  
  bVar1 = *param_1;
  if ((((int)((uint)bVar1 << 0x1f) < 0) && (*(int *)(param_1 + 0x78) == 1)) && ((bVar1 & 2) == 0)) {
    if (*(int *)(param_1 + 0x2c) < 1) {
      FUN_0c307468(*(undefined4 *)(param_1 + 8));
      *(uint *)(param_1 + 0x9c) = bVar1 & 2;
      FUN_0c30bbf4(param_1);
    }
    else {
      FUN_0c473010(param_1,*(undefined4 *)(param_1 + 0x9c),*(undefined4 *)(param_1 + 0x98));
      *param_1 = *param_1 | 2;
    }
  }
  return;
}


