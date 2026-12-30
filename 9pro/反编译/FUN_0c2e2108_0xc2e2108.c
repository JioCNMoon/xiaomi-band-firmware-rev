// FUN_0c2e2108 @ 0xc2e2108  (thumb)

void FUN_0c2e2108(int param_1)

{
  int iVar1;
  undefined4 uVar3;
  uint uVar2;
  
  if ((*(int *)(param_1 + 0x1c) != 0) && (**(char **)(param_1 + 0x18) == '\0')) {
    iVar1 = (uint)(byte)(*(char **)(param_1 + 0x18))[4] << 0x1e;
    uVar2 = -(iVar1 >> 0x1f);
    if (bRam200d0af7 != uVar2) {
      bRam200d0af7 = (byte)((uint)iVar1 >> 0x1f);
      if (uVar2 == 0) {
        uVar3 = 0x2c6e662d;
      }
      else {
        FUN_0c2dd6ca(0x10);
        uVar3 = 0x2c6e6824;
      }
      FUN_0c06b0e8(6,uVar3,0x2c6e6851,0x2c6e8414);
    }
  }
  return;
}


