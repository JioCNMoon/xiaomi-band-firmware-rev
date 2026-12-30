// FUN_0c475918 @ 0xc475918  (thumb)

int * FUN_0c475918(uint param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iStack_40;
  int iStack_3c;
  
  if (param_4 != (int *)0x0) {
    iStack_40 = 0;
    iStack_3c = 0;
    piVar4 = &iStack_40;
    piVar6 = &iStack_40;
LAB_0c47592c:
    while( true ) {
      uVar5 = param_4[4];
      iVar2 = param_4[5];
      if ((int)((param_2 - iVar2) - (uint)(param_1 < uVar5)) < 0 !=
          (SBORROW4(param_2,iVar2) != SBORROW4(param_2 - iVar2,(uint)(param_1 < uVar5)))) break;
      if (iVar2 == param_2 && uVar5 == param_1) {
        if (param_3 < param_4[6]) break;
        if (param_3 <= param_4[6]) goto LAB_0c475948;
      }
      piVar3 = (int *)param_4[1];
      if (piVar3 == (int *)0x0) goto LAB_0c475948;
      uVar5 = piVar3[4];
      iVar2 = piVar3[5];
      piVar1 = param_4;
      if (((int)((param_2 - iVar2) - (uint)(param_1 < uVar5)) < 0 ==
           (SBORROW4(param_2,iVar2) != SBORROW4(param_2 - iVar2,(uint)(param_1 < uVar5)))) &&
         (((int)((iVar2 - param_2) - (uint)(uVar5 < param_1)) < 0 !=
           (SBORROW4(iVar2,param_2) != SBORROW4(iVar2 - param_2,(uint)(uVar5 < param_1))) ||
          (piVar3[6] < param_3)))) {
        param_4[1] = *piVar3;
        *piVar3 = (int)param_4;
        piVar1 = piVar3;
        param_4 = piVar3;
        if (piVar3[1] == 0) goto LAB_0c475948;
      }
      piVar6[1] = (int)piVar1;
      param_4 = (int *)piVar1[1];
      piVar6 = piVar1;
    }
    piVar3 = (int *)*param_4;
    if (piVar3 != (int *)0x0) {
      uVar5 = piVar3[4];
      iVar2 = piVar3[5];
      if (((int)((param_2 - iVar2) - (uint)(param_1 < uVar5)) < 0 !=
           (SBORROW4(param_2,iVar2) != SBORROW4(param_2 - iVar2,(uint)(param_1 < uVar5)))) ||
         ((piVar1 = param_4, iVar2 == param_2 && uVar5 == param_1 && (param_3 < piVar3[6])))) {
        *param_4 = piVar3[1];
        piVar3[1] = (int)param_4;
        piVar1 = piVar3;
        param_4 = piVar3;
        if (*piVar3 == 0) goto LAB_0c475948;
      }
      *piVar4 = (int)piVar1;
      param_4 = (int *)*piVar1;
      piVar4 = piVar1;
      goto LAB_0c47592c;
    }
LAB_0c475948:
    piVar6[1] = *param_4;
    *piVar4 = param_4[1];
    *param_4 = iStack_3c;
    param_4[1] = iStack_40;
  }
  return param_4;
}


