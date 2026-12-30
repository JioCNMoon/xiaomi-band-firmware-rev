// FUN_0c2e1c10 @ 0xc2e1c10  (thumb)

void FUN_0c2e1c10(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  if ((*(int *)(param_1 + 0x1c) != 0) && (**(char **)(param_1 + 0x18) == '\0')) {
    iVar1 = (uint)(byte)(*(char **)(param_1 + 0x18))[4] << 0x1e;
    uVar2 = -(iVar1 >> 0x1f);
    if (bRam200d0af6 != uVar2) {
      bRam200d0af6 = (byte)((uint)iVar1 >> 0x1f);
      if (uVar2 == 0) {
        FUN_0c06b0e8(6,0x2c6e662d,0x2c6e6851,0x2c6e884d,param_4);
      }
      if (param_2 != 0) {
        FUN_0c1c2cf2(param_2);
      }
      SportCount();
    }
  }
  return;
}


