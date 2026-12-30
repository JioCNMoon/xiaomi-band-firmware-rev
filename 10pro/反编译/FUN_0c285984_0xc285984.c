// FUN_0c285984 @ 0xc285984  (thumb)

undefined4 FUN_0c285984(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int aiStack_1c [2];
  
  aiStack_1c[0] = 0;
  if (param_2 <= 0x7fffffff / (uint)param_1[2]) {
    iVar3 = param_2 * param_1[2];
    uVar1 = FUN_0c280dfc(*param_1,1,param_1[6],iVar3,param_1[7],aiStack_1c);
    param_1[7] = uVar1;
    if (aiStack_1c[0] == 0) {
      param_1[3] = param_2;
      param_1[6] = iVar3;
      if (param_2 < (uint)param_1[5]) {
        piVar2 = (int *)param_1[1];
        if ((piVar2 != (int *)0x0) && (*piVar2 == 0)) {
          *piVar2 = 0x82;
        }
        param_1[5] = param_2;
        return 0;
      }
      return 1;
    }
  }
  piVar2 = (int *)param_1[1];
  if ((piVar2 != (int *)0x0) && (*piVar2 == 0)) {
    *piVar2 = 0x40;
  }
  return 0;
}


