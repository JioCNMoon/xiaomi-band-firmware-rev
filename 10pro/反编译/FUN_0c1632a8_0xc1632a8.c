// FUN_0c1632a8 @ 0xc1632a8  (thumb)

void FUN_0c1632a8(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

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
  uVar1 = FUN_0c1631ac();
  FkM(param_1,piVar5);
  piVar7 = (int *)param_2[-1];
  if (-1 < (int)piVar7 << 0x1f) goto LAB_0c1632e6;
  func_0x0c4c83c0(0x11,0x2cccc4d8,piVar5,piVar7,param_4);
  uVar6 = 0x22e;
  while( true ) {
    while( true ) {
      while( true ) {
        FUN_0c124180(0x2ccd42af,uVar6,0x2cccc99a);
LAB_0c1632e6:
        if ((int *)0x3 < piVar7) break;
        func_0x0c4c83c0(0x11,0x2cccc4d8,piVar5);
        uVar6 = 0x22f;
      }
      piVar7 = param_1 + 5;
      if (piVar5 != piVar7) break;
      func_0x0c4c83c0(0x11,0x2cccc4d8,piVar5,piVar7,param_4);
      uVar6 = 0x230;
    }
    piVar2 = (int *)FUN_0c162dc4(piVar5);
    iVar3 = FUN_0c162e74(param_1,piVar5);
    piVar7 = *(int **)(iVar3 + 4);
    if ((piVar7 == (int *)0x0) || (piVar5 < piVar7)) break;
    func_0x0c4c83c0(0x11,0x2cccc4d8,iVar3 + 4);
    uVar6 = 0x237;
  }
  *param_2 = piVar7;
  *(int **)(iVar3 + 4) = piVar5;
  param_2[-1] = param_2[-1] | 1;
  iVar4 = FUN_0c162db4(piVar5);
  param_1[2] = param_1[2] + iVar4;
  piVar7 = (int *)FUN_0c162dc4(iVar3);
  if (piVar5 == piVar7) {
    piVar5 = (int *)FUN_0c163034(param_1,iVar3,piVar5);
  }
  if (*piVar2 << 0x1f < 0) {
    FUN_0c163034(param_1,piVar5,piVar2);
  }
  if (*param_1 != 0) {
    (*(code *)0x29cf13)(uVar1);
    return;
  }
  return;
}


