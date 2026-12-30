// FUN_0c2611a0 @ 0xc2611a0  (thumb)

void FUN_0c2611a0(int param_1)

{
  undefined4 uVar1;
  short sVar2;
  
  if (param_1 == 0) {
    uVar1 = 0x2c69d429;
  }
  else {
    if (*(ushort *)(param_1 + 0x24) != 0) {
      FUN_0c06b0e8(6,0x2c6b4e60,0x2c6bf31a,0x2c6b6dbf,*(ushort *)(param_1 + 0x24) - 1);
      sVar2 = *(short *)(param_1 + 0x24) + -1;
      *(short *)(param_1 + 0x24) = sVar2;
      if (sVar2 != 0) {
        return;
      }
      if (*(int *)(param_1 + 0x1c) != 0) {
        FUN_0c26081c();
        *(undefined4 *)(param_1 + 0x1c) = 0;
      }
      if (*(int *)(param_1 + 0x20) != 0) {
        FUN_0c07bbb2();
        *(undefined4 *)(param_1 + 0x20) = 0;
      }
      FUN_0c070790(param_1);
      return;
    }
    uVar1 = 0x2c6b4ed3;
  }
  FUN_0c06b0e8(3,uVar1,0x2c6bf31a,0x2c6b6dbf);
  return;
}


