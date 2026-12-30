// FUN_0c285858 @ 0xc285858  (thumb)

void FUN_0c285858(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int aiStack_1c [2];
  
  iVar7 = *param_1;
  iVar6 = param_1[8];
  if (iVar7 != 0) {
    iVar3 = FUN_0c280d98(iVar6,param_1[1],aiStack_1c);
    *param_1 = iVar3;
    if (aiStack_1c[0] == 0) {
      func_0x0c4c8db0(iVar3,iVar7,param_1[1]);
      piVar5 = (int *)param_1[6];
      iVar4 = param_1[4];
      iVar3 = *param_1;
      piVar2 = piVar5;
      while (piVar1 = piVar2, piVar1 < piVar5 + iVar4) {
        piVar2 = piVar1 + 1;
        if (*piVar1 != 0) {
          *piVar1 = *piVar1 + (iVar3 - iVar7);
        }
      }
      param_1[2] = param_1[1];
      FUN_0c2812cc(iVar6,iVar7);
      return;
    }
  }
  return;
}


