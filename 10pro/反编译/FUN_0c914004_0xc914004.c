// FUN_0c914004 @ 0xc914004  (thumb)

undefined4 FUN_0c914004(int param_1)

{
  int iVar1;
  
  FUN_0c8c903c();
  iVar1 = *(int *)(param_1 + 0x290);
  if (iVar1 != 0) {
    FUN_0c863a60(iVar1);
    FUN_0c688864(iVar1,0x38);
    *(undefined4 *)(param_1 + 0x290) = 0;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    func_0x0ca008e8();
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(int *)(param_1 + 0x298) != 0) {
    if ((int)((uint)*(byte *)(param_1 + 0x25c) << 0x1f) < 0) {
      iVar1 = *(int *)(param_1 + 0x264);
    }
    else {
      iVar1 = param_1 + 0x25d;
    }
    FUN_0c979184(*(undefined4 *)(param_1 + 4),iVar1,param_1,*(int *)(param_1 + 0x298),0);
    *(undefined4 *)(param_1 + 0x298) = 0;
  }
  return 0;
}


