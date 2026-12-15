// FUN_0c38a9b0 @ 0xc38a9b0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c38a9b0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  
  if (param_2 == 0) {
    return 2;
  }
  piVar6 = *(int **)(param_1 + 0x3c);
  piVar13 = *(int **)(param_1 + 0x40);
  if (piVar6 < piVar13) {
    piVar5 = piVar6 + 1;
    if (piVar6 != (int *)0x0) {
      *piVar6 = param_2;
    }
    piVar3 = *(int **)(param_1 + 0x38);
    *(int **)(param_1 + 0x3c) = piVar5;
  }
  else {
    piVar10 = *(int **)(param_1 + 0x38);
    iVar7 = (int)piVar6 - (int)piVar10;
    uVar8 = (iVar7 >> 2) + 1;
    if (0x3fffffff < uVar8) {
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar1 = (int)piVar13 - (int)piVar10 >> 2;
    if ((uint)((int)piVar13 - (int)piVar10) < 0x7ffffff9) {
      if (uVar1 * 2 < uVar8) {
        iVar11 = iVar7 + 4;
        goto LAB_0c38aa84;
      }
      if ((uVar1 & 0x7fffffff) != 0) {
        iVar11 = uVar1 << 3;
        goto LAB_0c38aa84;
      }
      piVar4 = (int *)0x0;
      iVar11 = 0;
    }
    else {
      iVar11 = -4;
LAB_0c38aa84:
      piVar4 = (int *)FUN_0c9c1e5c(iVar11);
      piVar6 = *(int **)(param_1 + 0x3c);
      piVar10 = *(int **)(param_1 + 0x38);
      piVar13 = *(int **)(param_1 + 0x40);
      iVar11 = iVar11 + (int)piVar4;
    }
    piVar3 = (int *)((int)piVar4 + iVar7);
    if (piVar3 != (int *)0x0) {
      *(int *)((int)piVar4 + iVar7) = param_2;
    }
    piVar5 = piVar3 + 1;
    piVar2 = piVar6;
    piVar12 = piVar3;
    if (piVar6 != piVar10) {
      do {
        piVar9 = piVar2;
        piVar4 = piVar9 + -1;
        piVar12[-1] = *piVar4;
        piVar2 = piVar4;
        piVar12 = piVar12 + -1;
      } while (piVar10 != piVar4);
      piVar6 = (int *)~((int)piVar6 - (int)piVar9 & 0xfffffffcU ^ 3);
      piVar3 = (int *)((int)piVar3 + (int)piVar6);
    }
    *(int **)(param_1 + 0x38) = piVar3;
    *(int **)(param_1 + 0x3c) = piVar5;
    *(int *)(param_1 + 0x40) = iVar11;
    if (piVar10 != (int *)0x0) {
      FUN_0c9c1eac(piVar10,(int)piVar13 - (int)piVar10,piVar6,piVar4,param_4);
      piVar3 = *(int **)(param_1 + 0x38);
      piVar5 = *(int **)(param_1 + 0x3c);
      uVar8 = (int)piVar5 - (int)piVar3;
      goto joined_r0x0c38aa62;
    }
  }
  uVar8 = (int)piVar5 - (int)piVar3;
joined_r0x0c38aa62:
  if (4 < uVar8) {
    if (piVar5 == piVar3) {
      iVar7 = 0;
    }
    else {
      iVar7 = (0x1f - LZCOUNT((int)uVar8 >> 2)) * 2;
    }
    FUN_0c38920c(piVar3,piVar5,iVar7,1);
    return 0;
  }
  return 0;
}


