// FUN_0c2be144 @ 0xc2be144  (thumb)

void FUN_0c2be144(uint param_1,int param_2,int param_3,undefined4 param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iStack_40;
  int iStack_3c;
  
  if (param_5 == (int *)0x0) {
    return;
  }
  piVar1 = &iStack_40;
  iStack_40 = 0;
  iStack_3c = 0;
  piVar6 = piVar1;
  do {
    uVar4 = param_5[4];
    iVar2 = param_5[5];
    piVar7 = piVar1;
    if ((int)((param_2 - iVar2) - (uint)(param_1 < uVar4)) < 0 ==
        (SBORROW4(param_2,iVar2) != SBORROW4(param_2 - iVar2,(uint)(param_1 < uVar4)))) {
      do {
        if (iVar2 == param_2 && uVar4 == param_1) {
          piVar1 = piVar7;
          if (param_5[6] <= param_3) {
            if (param_5[6] < param_3) goto LAB_0c2be182;
LAB_0c2be1f8:
            piVar5 = param_5;
            piVar3 = (int *)*param_5;
            goto LAB_0c2be1fa;
          }
          break;
        }
LAB_0c2be182:
        piVar5 = (int *)param_5[1];
        if (piVar5 == (int *)0x0) goto LAB_0c2be1f8;
        uVar4 = piVar5[4];
        iVar2 = piVar5[5];
        piVar1 = param_5;
        if (((int)((param_2 - iVar2) - (uint)(param_1 < uVar4)) < 0 ==
             (SBORROW4(param_2,iVar2) != SBORROW4(param_2 - iVar2,(uint)(param_1 < uVar4)))) &&
           (((int)((iVar2 - param_2) - (uint)(uVar4 < param_1)) < 0 !=
             (SBORROW4(iVar2,param_2) != SBORROW4(iVar2 - param_2,(uint)(uVar4 < param_1))) ||
            (piVar5[6] < param_3)))) {
          param_5[1] = *piVar5;
          *piVar5 = (int)param_5;
          piVar1 = piVar5;
          piVar3 = param_5;
          if (piVar5[1] == 0) goto LAB_0c2be1fa;
        }
        piVar7[1] = (int)piVar1;
        param_5 = (int *)piVar1[1];
        uVar4 = param_5[4];
        iVar2 = param_5[5];
        piVar7 = piVar1;
      } while ((int)((param_2 - iVar2) - (uint)(param_1 < uVar4)) < 0 ==
               (SBORROW4(param_2,iVar2) != SBORROW4(param_2 - iVar2,(uint)(param_1 < uVar4))));
    }
    piVar3 = (int *)*param_5;
    piVar5 = param_5;
    piVar7 = piVar1;
    if (piVar3 == (int *)0x0) goto LAB_0c2be1fa;
    uVar4 = piVar3[4];
    iVar2 = piVar3[5];
    if (((int)((param_2 - iVar2) - (uint)(param_1 < uVar4)) < 0 !=
         (SBORROW4(param_2,iVar2) != SBORROW4(param_2 - iVar2,(uint)(param_1 < uVar4)))) ||
       ((iVar2 == param_2 && uVar4 == param_1 && (param_3 < piVar3[6])))) {
      *param_5 = piVar3[1];
      piVar3[1] = (int)param_5;
      piVar5 = piVar3;
      if (*piVar3 == 0) {
        piVar3 = (int *)0x0;
LAB_0c2be1fa:
        piVar7[1] = (int)piVar3;
        *piVar6 = piVar5[1];
        *piVar5 = iStack_3c;
        piVar5[1] = iStack_40;
        return;
      }
    }
    *piVar6 = (int)piVar5;
    param_5 = (int *)*piVar5;
    piVar6 = piVar5;
  } while( true );
}


