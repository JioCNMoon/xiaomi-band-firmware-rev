// FUN_0c491780 @ 0xc491780  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c491780(int *param_1,int *param_2)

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
  int *piVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  
  piVar3 = (int *)param_1[0x2b];
  piVar5 = (int *)param_1[0x2c];
  piVar13 = piVar3;
  if (piVar5 == piVar3) {
    piVar13 = (int *)param_1[0x2d];
    if (piVar5 != piVar13) goto LAB_0c4917ba;
    uVar7 = 1;
    iVar9 = 0;
  }
  else {
    do {
      piVar10 = piVar13 + 1;
      if ((int *)*piVar13 == param_2) {
        if (piVar5 != piVar13) {
          return 2;
        }
        piVar13 = (int *)param_1[0x2d];
        if (piVar13 != piVar5) goto LAB_0c4917be;
        goto LAB_0c4917f4;
      }
      piVar13 = piVar10;
    } while (piVar5 != piVar10);
    piVar13 = (int *)param_1[0x2d];
    if (piVar5 != piVar13) {
LAB_0c4917ba:
      if (piVar5 == (int *)0x0) {
        piVar13 = (int *)0x4;
      }
      else {
LAB_0c4917be:
        piVar13 = piVar5 + 1;
        *piVar5 = (int)param_2;
      }
      param_1[0x2c] = (int)piVar13;
      goto LAB_0c4917c6;
    }
LAB_0c4917f4:
    iVar9 = (int)piVar5 - (int)piVar3;
    uVar7 = (iVar9 >> 2) + 1;
    if (0x3fffffff < uVar7) {
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  uVar1 = (int)piVar13 - (int)piVar3 >> 2;
  if ((uint)((int)piVar13 - (int)piVar3) < 0x7ffffff9) {
    if (uVar1 * 2 < uVar7) {
      iVar11 = uVar7 << 2;
      goto LAB_0c49181e;
    }
    if ((uVar1 & 0x7fffffff) != 0) {
      iVar11 = uVar1 << 3;
      goto LAB_0c49181e;
    }
    iVar4 = 0;
    iVar11 = 0;
  }
  else {
    iVar11 = -4;
LAB_0c49181e:
    iVar4 = FUN_0c9c1e5c(iVar11);
    piVar5 = (int *)param_1[0x2c];
    piVar3 = (int *)param_1[0x2b];
    piVar13 = (int *)param_1[0x2d];
    iVar11 = iVar11 + iVar4;
  }
  piVar10 = (int *)(iVar4 + iVar9);
  if (piVar10 != (int *)0x0) {
    *(int **)(iVar4 + iVar9) = param_2;
  }
  piVar12 = piVar10 + 1;
  piVar6 = piVar10;
  piVar2 = piVar5;
  if (piVar5 != piVar3) {
    do {
      piVar8 = piVar2;
      piVar2 = piVar8 + -1;
      piVar6[-1] = *piVar2;
      piVar6 = piVar6 + -1;
    } while (piVar3 != piVar2);
    piVar10 = (int *)((int)piVar10 + ~((int)piVar5 - (int)piVar8 & 0xfffffffcU ^ 3));
  }
  param_1[0x2b] = (int)piVar10;
  param_1[0x2c] = (int)piVar12;
  param_1[0x2d] = iVar11;
  if (piVar3 != (int *)0x0) {
    FUN_0c9c1eac(piVar3,(int)piVar13 - (int)piVar3);
  }
LAB_0c4917c6:
  (**(code **)(*param_2 + 0xd4))(param_2,param_1);
  func_0x0c5963f0(param_2[2],param_1[2]);
  (**(code **)(*param_1 + 0xe4))(param_1,0x10);
  return 0;
}


