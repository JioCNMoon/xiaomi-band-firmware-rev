// FUN_0c35d144 @ 0xc35d144  (thumb)

void FUN_0c35d144(int param_1)

{
  int iVar1;
  int iVar2;
  uint *apuStack_24 [4];
  uint uStack_4;
  
  iVar1 = FUN_0c35cc2c();
  if ((iVar1 != 0) && (param_1 != 0)) {
    if (*(byte *)(iVar1 + 0x3d) < 3) {
      param_1 = param_1 + (uint)*(byte *)(iVar1 + 0x3d) * 4;
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    }
    else {
      iVar2 = FUN_0c367338(4);
      if (iVar2 != 0) {
        uStack_4 = (uint)*(byte *)(iVar1 + 0x3d);
        iVar1 = FUN_0ca4efc4();
        if (iVar1 != 0) {
          apuStack_24[0] = &uStack_4;
          FUN_0c9fbb04(4,0,0x2cbfe1b0,apuStack_24);
        }
        return;
      }
    }
  }
  return;
}


