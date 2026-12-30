// FUN_0c5d15e4 @ 0xc5d15e4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5d15e4(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r5;
  undefined4 uVar5;
  
  *(undefined4 *)(param_2 * 2) = param_1;
  param_3 = unaff_r5 + param_3;
  uVar1 = (uint)bRam000000e8;
  if (param_2 != 0x12) {
    return;
  }
  uVar2 = (**(code **)(*(int *)(_FUN_0c5d1644 + 4) + 0xc))();
  uVar5 = *(undefined4 *)(uVar1 + 0x3c);
  uVar3 = func_0x0c4c86e0(uVar2,0);
  iVar4 = FUN_0c5cd910(uVar2,uVar3);
  if (iVar4 != 0) {
    FUN_0c130d20(6,0x2cbf5060,0x2cbb23e4,0x2cd418c4,param_3);
    func_0x0c4c8a30(iVar4);
  }
  func_0x0c4c8830(iVar4,2,0);
  FUN_0c5d1320(iVar4,uVar5);
  return;
}


