// FUN_0c8c8e78 @ 0xc8c8e78  (thumb)

void FUN_0c8c8e78(int *param_1,int *param_2)

{
  int **ppiVar1;
  int **ppiVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  code *pcVar9;
  int *piVar10;
  int iVar11;
  int *piStack_28;
  int *piStack_24;
  int iStack_20;
  
  if (*(code **)(*param_1 + 0x158) == (code *)&UNK_0c9867c1) {
    iVar11 = 0xc8c8ea1;
    FUN_0c8f90ec(param_1 + 0x8a,param_2 + 0x8a);
  }
  else {
    iVar11 = 0xc8c8fbd;
    (**(code **)(*param_1 + 0x158))();
  }
  piVar5 = (int *)param_1[0xf];
  piVar8 = param_1 + 0xe;
  if (piVar5 != piVar8) {
    iVar11 = 0;
  }
  iStack_20 = 0;
  piStack_28 = (int *)&piStack_28;
  ppiVar1 = &piStack_28;
  piStack_24 = (int *)&piStack_28;
  ppiVar2 = &piStack_28;
  if (piVar5 != piVar8) {
    do {
      while (piStack_24 = (int *)ppiVar2, piStack_28 = (int *)ppiVar1, piVar7 = (int *)piVar5[1],
            piVar6 = piVar8, piVar10 = piVar7, param_2 == (int *)piVar5[2]) {
        for (; piVar8 != piVar10; piVar10 = (int *)piVar10[1]) {
          if (param_2 != (int *)piVar10[2]) {
            piVar6 = piVar10;
            if (piVar5 == piVar10) goto LAB_0c8c8f24;
            goto LAB_0c8c8ee0;
          }
          piVar6 = (int *)piVar10[1];
        }
        if (piVar5 == piVar6) goto LAB_0c8c8f2e;
LAB_0c8c8ee0:
        piVar10 = (int *)*piVar6;
        iVar3 = 1;
        if (piVar5 != piVar10) {
          for (; piVar10 != piVar7; piVar7 = (int *)piVar7[1]) {
            iVar3 = iVar3 + 1;
          }
          iVar3 = iVar3 + 1;
        }
        iStack_20 = iVar11 + iVar3;
        param_1[0x10] = param_1[0x10] - iVar3;
        piVar7 = (int *)piVar10[1];
        *(int **)(*piVar5 + 4) = piVar7;
        *piVar7 = *piVar5;
        piStack_28[1] = (int)piVar5;
        *piVar5 = (int)piStack_28;
        piVar10[1] = (int)&piStack_28;
        iVar11 = iStack_20;
        piStack_28 = piVar10;
LAB_0c8c8f24:
        if ((piVar8 == piVar6) ||
           (piVar5 = (int *)piVar6[1], ppiVar1 = (int **)piStack_28, ppiVar2 = (int **)piStack_24,
           piVar8 == (int *)piVar6[1])) goto LAB_0c8c8f2e;
      }
      piVar5 = piVar7;
      ppiVar1 = (int **)piStack_28;
      ppiVar2 = (int **)piStack_24;
    } while (piVar8 != piVar7);
LAB_0c8c8f2e:
    if (iVar11 != 0) {
      piVar5 = (int *)piStack_28[1];
      *(int **)(*piStack_24 + 4) = piVar5;
      *piVar5 = *piStack_24;
      iStack_20 = 0;
      piVar5 = piStack_24;
      if ((int **)piStack_24 != &piStack_28) {
        do {
          piVar8 = (int *)piVar5[1];
          FUN_0c688864(piVar5,0xc);
          piVar5 = piVar8;
        } while ((int **)piVar8 != &piStack_28);
      }
    }
  }
  if (*(code **)(*param_1 + 0x154) == (code *)&UNK_0c988a71) {
    iVar11 = param_2[5];
    if (param_1[1] == 0) {
      func_0x0ca008a0();
      uVar4 = func_0x0ca00b18();
    }
    else {
      uVar4 = FUN_0c8aad48();
    }
    func_0x0ca00748(iVar11,uVar4);
    pcVar9 = *(code **)(*param_2 + 0xd8);
    if (pcVar9 == (code *)&UNK_0c987e4d) {
      pcVar9 = *(code **)(*param_2 + 0xfc);
      if (pcVar9 != (code *)&UNK_0c984551) {
        (*pcVar9)(param_2,0x83,0);
      }
    }
    else {
      (*pcVar9)(param_2,0x83,0);
    }
  }
  else {
    (**(code **)(*param_1 + 0x154))(param_1,param_2);
  }
  param_2[0xd] = 0;
  return;
}


