// FUN_0c4a27fc @ 0xc4a27fc  (thumb)

void FUN_0c4a27fc(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  
  piVar1 = piRam200e93d4;
  uVar9 = 0x200e93d4;
  if ((piRam200e93d4 == (int *)0x0) || (param_1 == (undefined4 *)0x0)) {
    return;
  }
  piVar6 = param_1 + -1;
  uVar2 = FUN_0c49c5ec();
  FUN_0c49c234(piVar1,piVar6);
  piVar8 = (int *)param_1[-1];
  if (-1 < (int)piVar8 << 0x1f) goto LAB_0c49c72e;
  func_0x0c434630(0x11,0x2c7a2f62,piVar6,piVar8,uVar9);
  uVar7 = 0x22e;
  while( true ) {
    while( true ) {
      while( true ) {
        FUN_0c064b8a(0x2c7a307b,uVar7,0x2c6797c4);
LAB_0c49c72e:
        piVar8 = (int *)((uint)piVar8 & 0xfffffffc);
        if (piVar8 != (int *)0x0) break;
        func_0x0c434630(0x11,0x2c7a2f62,piVar6,0,uVar9);
        uVar7 = 0x22f;
      }
      piVar8 = piVar1 + 5;
      if (piVar6 != piVar8) break;
      func_0x0c434630(0x11,0x2c7a2f62,piVar6,piVar8,uVar9);
      uVar7 = 0x230;
    }
    piVar3 = (int *)FUN_0c49c200(piVar6);
    iVar4 = FUN_0c49c2b0(piVar1,piVar6);
    piVar8 = *(int **)(iVar4 + 4);
    if ((piVar8 == (int *)0x0) || (piVar6 < piVar8)) break;
    func_0x0c434630(0x11,0x2c7a2f62,iVar4 + 4);
    uVar7 = 0x237;
  }
  *param_1 = piVar8;
  *(int **)(iVar4 + 4) = piVar6;
  param_1[-1] = param_1[-1] | 1;
  iVar5 = FUN_0c49c1f0(piVar6);
  piVar1[2] = iVar5 + piVar1[2];
  piVar8 = (int *)FUN_0c49c200(iVar4);
  if (piVar6 == piVar8) {
    piVar6 = (int *)FUN_0c49c470(piVar1,iVar4,piVar6);
  }
  if (*piVar3 << 0x1f < 0) {
    FUN_0c49c470(piVar1,piVar6,piVar3);
  }
  if (*piVar1 != 0) {
    (*(code *)0x27f367)(uVar2);
    return;
  }
  return;
}


