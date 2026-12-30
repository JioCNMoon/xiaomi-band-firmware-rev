// FUN_0c7c74a4 @ 0xc7c74a4  (thumb)

void FUN_0c7c74a4(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piStack_30;
  int *piStack_2c;
  int iStack_28;
  
  charger_chg_proc(param_2);
  iVar1 = charger_abnormal_publish();
  piVar2 = (int *)(iVar1 + 0xa0);
  iStack_28 = 0;
  piStack_30 = (int *)&piStack_30;
  piStack_2c = (int *)&piStack_30;
  if (*(int **)(iVar1 + 0xa4) != piVar2) {
    iVar6 = 0;
    piVar5 = *(int **)(iVar1 + 0xa4);
    piStack_30 = (int *)&piStack_30;
    piStack_2c = (int *)&piStack_30;
    do {
      while (piVar3 = (int *)piVar5[1], piVar4 = piVar2, piVar8 = piVar3, piVar5[2] == param_2) {
        for (; piVar2 != piVar8; piVar8 = (int *)piVar8[1]) {
          if (piVar8[2] != param_2) {
            piVar4 = piVar8;
            if (piVar5 == piVar8) goto LAB_0c7c7546;
            goto LAB_0c7c74fa;
          }
          piVar4 = (int *)piVar8[1];
        }
        if (piVar5 == piVar4) goto LAB_0c7c7550;
LAB_0c7c74fa:
        piVar8 = (int *)*piVar4;
        iVar7 = 1;
        if (piVar8 != piVar5) {
          for (; piVar8 != piVar3; piVar3 = (int *)piVar3[1]) {
            iVar7 = iVar7 + 1;
          }
          iVar7 = iVar7 + 1;
        }
        iStack_28 = iVar6 + iVar7;
        *(int *)(iVar1 + 0xa8) = *(int *)(iVar1 + 0xa8) - iVar7;
        piVar3 = (int *)piVar8[1];
        *(int **)(*piVar5 + 4) = piVar3;
        *piVar3 = *piVar5;
        piStack_30[1] = (int)piVar5;
        *piVar5 = (int)piStack_30;
        piVar8[1] = (int)&piStack_30;
        iVar6 = iStack_28;
        piStack_30 = piVar8;
LAB_0c7c7546:
        if ((piVar2 == piVar4) || (piVar5 = (int *)piVar4[1], (int *)piVar4[1] == piVar2))
        goto LAB_0c7c7550;
      }
      piVar5 = piVar3;
    } while (piVar3 != piVar2);
LAB_0c7c7550:
    if (iVar6 != 0) {
      piVar2 = (int *)piStack_30[1];
      *(int **)(*piStack_2c + 4) = piVar2;
      *piVar2 = *piStack_2c;
      iStack_28 = 0;
      piVar2 = piStack_2c;
      if ((int **)piStack_2c != &piStack_30) {
        do {
          piVar5 = (int *)piVar2[1];
          FUN_0c688864(piVar2,0x30);
          piVar2 = piVar5;
        } while ((int **)piVar5 != &piStack_30);
      }
    }
  }
  FUN_0c7c6094(param_2);
  return;
}


