// FUN_0c49c6f0 @ 0xc49c6f0  (thumb)

void FUN_0c49c6f0(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  
  if ((param_1 == (int *)0x0) || (param_2 == (undefined4 *)0x0)) {
    return;
  }
  piVar5 = param_2 + -1;
  uVar1 = FUN_0c49c5ec();
  FUN_0c49c234(param_1,piVar5);
  piVar7 = (int *)param_2[-1];
  if (-1 < (int)piVar7 << 0x1f) goto LAB_0c49c72e;
  func_0x0c434630(0x11,0x2c7a2f62,piVar5,piVar7,param_4);
  uVar6 = 0x22e;
  while( true ) {
    while( true ) {
      while( true ) {
        FUN_0c064b8a(0x2c7a307b,uVar6,0x2c6797c4);
LAB_0c49c72e:
        piVar7 = (int *)((uint)piVar7 & 0xfffffffc);
        if (piVar7 != (int *)0x0) break;
        func_0x0c434630(0x11,0x2c7a2f62,piVar5,0,param_4);
        uVar6 = 0x22f;
      }
      piVar7 = param_1 + 5;
      if (piVar5 != piVar7) break;
      func_0x0c434630(0x11,0x2c7a2f62,piVar5,piVar7,param_4);
      uVar6 = 0x230;
    }
    piVar2 = (int *)FUN_0c49c200(piVar5);
    iVar3 = FUN_0c49c2b0(param_1,piVar5);
    piVar7 = *(int **)(iVar3 + 4);
    if ((piVar7 == (int *)0x0) || (piVar5 < piVar7)) break;
    func_0x0c434630(0x11,0x2c7a2f62,iVar3 + 4);
    uVar6 = 0x237;
  }
  *param_2 = piVar7;
  *(int **)(iVar3 + 4) = piVar5;
  param_2[-1] = param_2[-1] | 1;
  iVar4 = FUN_0c49c1f0(piVar5);
  param_1[2] = iVar4 + param_1[2];
  piVar7 = (int *)FUN_0c49c200(iVar3);
  if (piVar5 == piVar7) {
    piVar5 = (int *)FUN_0c49c470(param_1,iVar3,piVar5);
  }
  if (*piVar2 << 0x1f < 0) {
    FUN_0c49c470(param_1,piVar5,piVar2);
  }
  if (*param_1 != 0) {
    (*(code *)0x27f367)(uVar1);
    return;
  }
  return;
}


