// FUN_0c81aa40 @ 0xc81aa40  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c81aa40(int *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int iStack_38;
  int *piStack_34;
  int *piStack_28;
  
  if (param_2 == 0) {
    return;
  }
  if (*(char *)(param_2 + 0x30) != '\x06') {
    return;
  }
  piVar6 = (int *)param_1[0x34];
  piVar13 = (int *)param_1[0x35];
  if (piVar6 < piVar13) {
    piVar5 = piVar6 + 1;
    if (piVar6 != (int *)0x0) {
      *piVar6 = param_2;
    }
    piVar11 = (int *)param_1[0x33];
    param_1[0x34] = (int)piVar5;
    goto LAB_0c81ab14;
  }
  piVar3 = (int *)param_1[0x33];
  iVar12 = (int)piVar6 - (int)piVar3;
  uVar7 = (iVar12 >> 2) + 1;
  if (0x3fffffff < uVar7) {
    heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar1 = (int)piVar13 - (int)piVar3 >> 2;
  if ((uint)((int)piVar13 - (int)piVar3) < 0x7ffffff9) {
    if (uVar1 * 2 < uVar7) {
      iVar10 = iVar12 + 4;
      goto LAB_0c81aaa0;
    }
    if ((uVar1 & 0x7fffffff) != 0) {
      iVar10 = uVar1 << 3;
      goto LAB_0c81aaa0;
    }
    iVar4 = 0;
    iVar10 = 0;
  }
  else {
    iVar10 = -4;
LAB_0c81aaa0:
    iVar4 = FUN_0c689664(iVar10);
    piVar6 = (int *)param_1[0x34];
    piVar3 = (int *)param_1[0x33];
    piVar13 = (int *)param_1[0x35];
    iVar10 = iVar4 + iVar10;
  }
  piVar11 = (int *)(iVar4 + iVar12);
  if (piVar11 != (int *)0x0) {
    *(int *)(iVar4 + iVar12) = param_2;
  }
  piVar5 = piVar11 + 1;
  piVar2 = piVar6;
  piVar9 = piVar11;
  if (piVar6 != piVar3) {
    do {
      piVar8 = piVar2;
      piVar2 = piVar8 + -1;
      piVar9[-1] = *piVar2;
      piVar9 = piVar9 + -1;
    } while (piVar3 != piVar2);
    piVar11 = (int *)((int)piVar11 + ~((int)piVar6 - (int)piVar8 & 0xfffffffcU ^ 3));
  }
  param_1[0x33] = (int)piVar11;
  param_1[0x34] = (int)piVar5;
  param_1[0x35] = iVar10;
  if (piVar3 != (int *)0x0) {
    FUN_0c688864(piVar3,(int)piVar13 - (int)piVar3);
    piVar11 = (int *)param_1[0x33];
    piVar5 = (int *)param_1[0x34];
  }
LAB_0c81ab14:
  if ((int)piVar5 - (int)piVar11 == 4) {
    iStack_38 = 0x2cda7f64;
    piStack_34 = param_1;
    piStack_28 = &iStack_38;
    (**(code **)(*param_1 + 0x50))(param_1,&iStack_38);
    if (piStack_28 == &iStack_38) {
      (**(code **)(iStack_38 + 0x10))();
    }
    else if (piStack_28 != (int *)0x0) {
      (**(code **)(*piStack_28 + 0x14))();
    }
  }
  return;
}


