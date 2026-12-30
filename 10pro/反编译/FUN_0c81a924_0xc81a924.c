// FUN_0c81a924 @ 0xc81a924  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c81a924(int *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar11;
  int *piVar12;
  int *piVar13;
  int iStack_38;
  int *piStack_34;
  int *piStack_28;
  int *piVar10;
  
  if (param_2 == 0) {
    return;
  }
  piVar6 = (int *)param_1[0x31];
  piVar13 = (int *)param_1[0x32];
  if (piVar6 < piVar13) {
    piVar10 = piVar6 + 1;
    if (piVar6 != (int *)0x0) {
      *piVar6 = param_2;
    }
    piVar5 = (int *)param_1[0x30];
    param_1[0x31] = (int)piVar10;
  }
  else {
    piVar3 = (int *)param_1[0x30];
    iVar9 = (int)piVar6 - (int)piVar3;
    uVar7 = (iVar9 >> 2) + 1;
    if (0x3fffffff < uVar7) {
      heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar1 = (int)piVar13 - (int)piVar3 >> 2;
    if ((uint)((int)piVar13 - (int)piVar3) < 0x7ffffff9) {
      if (uVar1 * 2 < uVar7) {
        iVar11 = iVar9 + 4;
        goto LAB_0c81aa08;
      }
      if ((uVar1 & 0x7fffffff) != 0) {
        iVar11 = uVar1 << 3;
        goto LAB_0c81aa08;
      }
      iVar4 = 0;
      iVar11 = 0;
    }
    else {
      iVar11 = -4;
LAB_0c81aa08:
      iVar4 = FUN_0c689664(iVar11);
      piVar6 = (int *)param_1[0x31];
      piVar3 = (int *)param_1[0x30];
      piVar13 = (int *)param_1[0x32];
      iVar11 = iVar11 + iVar4;
    }
    piVar5 = (int *)(iVar4 + iVar9);
    if (piVar5 != (int *)0x0) {
      *(int *)(iVar4 + iVar9) = param_2;
    }
    piVar10 = piVar5 + 1;
    piVar2 = piVar6;
    piVar12 = piVar5;
    if (piVar6 != piVar3) {
      do {
        piVar8 = piVar2;
        piVar2 = piVar8 + -1;
        piVar12[-1] = *piVar2;
        piVar12 = piVar12 + -1;
      } while (piVar3 != piVar2);
      piVar5 = (int *)((int)piVar5 + ~((int)piVar6 - (int)piVar8 & 0xfffffffcU ^ 3));
    }
    param_1[0x30] = (int)piVar5;
    param_1[0x31] = (int)piVar10;
    param_1[0x32] = iVar11;
    if (piVar3 != (int *)0x0) {
      FUN_0c688864(piVar3,(int)piVar13 - (int)piVar3);
      iVar9 = param_1[0x31] - param_1[0x30];
      goto joined_r0x0c81a9d6;
    }
  }
  iVar9 = (int)piVar10 - (int)piVar5;
joined_r0x0c81a9d6:
  if (iVar9 == 4) {
    iStack_38 = 0x2cda7f40;
    piStack_34 = param_1;
    piStack_28 = &iStack_38;
    (**(code **)(*param_1 + 0x50))(param_1,&iStack_38);
    if (piStack_28 == &iStack_38) {
      (**(code **)(iStack_38 + 0x10))();
    }
    else if (piStack_28 != (int *)0x0) {
      (**(code **)(*piStack_28 + 0x14))();
      return;
    }
  }
  return;
}


