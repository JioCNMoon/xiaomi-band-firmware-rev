// FUN_0c5945e0 @ 0xc5945e0  (FUN_0c3a2658)

void FUN_0c5945e0(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 != 0) {
    uVar1 = (uint)*(byte *)(iVar2 + 8);
    if (uVar1 == 0) {
      uStack_1c = 0x107;
      uStack_24 = uVar1;
      uStack_20 = uVar1;
      uStack_18 = uVar1;
      uStack_14 = uVar1;
      func_0x0c5988c8(&uStack_24);
      uVar1 = (uint)*(byte *)(iVar2 + 8);
    }
    func_0x0c130d20(6,0x2cbda994,0x2cbe2f38,0x2cd3c464,uVar1);
  }
  return;
}


