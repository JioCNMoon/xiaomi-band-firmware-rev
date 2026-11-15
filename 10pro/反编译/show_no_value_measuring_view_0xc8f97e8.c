// show_no_value_measuring_view @ 0xc8f97e8  (FUN_0c3a2658)

void show_no_value_measuring_view(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piStack_1c;
  int iStack_18;
  int iStack_14;
  
  iStack_14 = param_1[4];
  iVar6 = *param_1;
  iStack_18 = param_1[3];
  param_1[4] = 0x3f800000;
  *param_1 = 0;
  uVar1 = param_1[1];
  piVar4 = (int *)param_1[2];
  param_1[3] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  piStack_1c = piVar4;
  if (iStack_18 != 0) {
    uVar2 = piVar4[1];
    if ((uVar1 & uVar1 - 1) == 0) {
      uVar2 = uVar2 & uVar1 - 1;
    }
    else if (uVar1 <= uVar2) {
      uVar2 = uVar2 - uVar1 * (uVar2 / uVar1);
    }
    *(int ***)(iVar6 + uVar2 * 4) = &piStack_1c;
    if (param_1[3] != 0) {
      uVar2 = param_1[1];
      uVar3 = *(uint *)(param_1[2] + 4);
      if ((uVar2 & uVar2 - 1) == 0) {
        uVar3 = uVar3 & uVar2 - 1;
      }
      else if (uVar2 <= uVar3) {
        uVar3 = uVar3 - uVar2 * (uVar3 / uVar2);
      }
      *(int **)(*param_1 + uVar3 * 4) = param_1 + 2;
    }
  }
  while (piVar4 != (int *)0x0) {
    iVar5 = *piVar4;
    func_0x0c688864(piVar4,0x10);
    piVar4 = (int *)iVar5;
  }
  if (iVar6 != 0) {
    func_0x0c688864(iVar6,uVar1 << 2);
  }
  return;
}


