// FUN_0c1bb750 @ 0xc1bb750  (thumb)

void FUN_0c1bb750(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 != 0) {
    if (((uint)*(byte *)(param_1 + 0x1c) << 0x1e) >> 0x1f != param_2) {
      *(byte *)(param_1 + 0x1c) = *(byte *)(param_1 + 0x1c) & 0xfd | (byte)((param_2 & 1) << 1);
      iVar1 = FUN_0c1b9eb4();
      if (iVar1 != 0) {
        uVar2 = FUN_0c1b9edc(param_1);
        iVar3 = FUN_0c1c0ad4(**(undefined4 **)(param_1 + 0xc),0xe,uVar2);
        if (iVar3 == 1) {
          FUN_0c1bb38a(iVar1);
        }
      }
    }
  }
  return;
}


