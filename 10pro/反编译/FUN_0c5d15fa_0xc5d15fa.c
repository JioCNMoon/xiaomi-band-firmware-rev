// FUN_0c5d15fa @ 0xc5d15fa  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5d15fa(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar1 = (**(code **)(*(int *)(_FUN_0c5d1644 + 4) + 0xc))();
  uVar4 = *(undefined4 *)(param_1 + 0x3c);
  uVar2 = func_0x0c4c86e0(uVar1,0);
  iVar3 = FUN_0c5cd910(uVar1,uVar2);
  if (iVar3 != 0) {
    FUN_0c130d20(6,0x2cbf5060,0x2cbb23e4,0x2cd418c4);
    func_0x0c4c8a30(iVar3);
  }
  func_0x0c4c8830(iVar3,2,0);
  FUN_0c5d1320(iVar3,uVar4);
  return;
}


