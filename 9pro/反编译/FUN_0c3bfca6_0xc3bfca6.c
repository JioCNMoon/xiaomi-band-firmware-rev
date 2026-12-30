// FUN_0c3bfca6 @ 0xc3bfca6  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3bfca6(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_2 + 0x54) = param_4;
  *(uint *)(param_2 + 0x58) = *(uint *)(param_2 + 0x58) & 0x80 | 0x72;
  *(undefined **)(param_2 + 0x120) = &UNK_0c43c895;
  uVar2 = _FUN_0c3bfd18;
  if (cRam200d19d1 == '\0') {
    uVar2 = 0x2c6e8ee0;
  }
  FUN_0c3bfb10(param_2,uVar2);
  if (iRam200d6ad4 == 0) {
    iRam200d6ad4 = FUN_0c1da288(&UNK_0c43fd1d,0xfa);
  }
  piVar1 = (int *)FUN_0c1d7e94(0x200adb0c);
  if (piVar1 != (int *)0x0) {
    *piVar1 = param_2;
  }
  FUN_0c1bbaba(param_2,8);
  FUN_0c1bbaba(param_2,0x10);
  return;
}


