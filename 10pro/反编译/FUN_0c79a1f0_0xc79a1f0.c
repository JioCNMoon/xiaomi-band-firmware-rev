// FUN_0c79a1f0 @ 0xc79a1f0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c79a1f0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  undefined1 uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int extraout_r1;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  
  if (param_2 == 0) {
    FUN_0c130d20(6,0x2cc87560,0x2cc8758c,0x2cc87588,param_4);
    return 2;
  }
  piVar7 = *(int **)(param_1 + 0x3c);
  piVar14 = *(int **)(param_1 + 0x40);
  if (piVar7 < piVar14) {
    piVar6 = piVar7 + 1;
    if (piVar7 != (int *)0x0) {
      *piVar7 = param_2;
    }
    piVar4 = *(int **)(param_1 + 0x38);
    *(int **)(param_1 + 0x3c) = piVar6;
  }
  else {
    piVar11 = *(int **)(param_1 + 0x38);
    iVar8 = (int)piVar7 - (int)piVar11;
    uVar9 = (iVar8 >> 2) + 1;
    if (0x3fffffff < uVar9) {
      uVar3 = heapcheck();
      *(undefined1 *)(extraout_r1 + 0x16) = uVar3;
      *(char *)(extraout_r1 + 0x16) = (char)param_1;
      *(undefined1 *)(param_1 + 0x15) = uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar1 = (int)piVar14 - (int)piVar11 >> 2;
    if ((uint)((int)piVar14 - (int)piVar11) < 0x7ffffff9) {
      if (uVar1 * 2 < uVar9) {
        iVar12 = iVar8 + 4;
        goto LAB_0c79a2c0;
      }
      if ((uVar1 & 0x7fffffff) != 0) {
        iVar12 = uVar1 << 3;
        goto LAB_0c79a2c0;
      }
      iVar5 = 0;
      iVar12 = 0;
    }
    else {
      iVar12 = -4;
LAB_0c79a2c0:
      iVar5 = FUN_0c689664(iVar12);
      piVar7 = *(int **)(param_1 + 0x3c);
      piVar11 = *(int **)(param_1 + 0x38);
      piVar14 = *(int **)(param_1 + 0x40);
      iVar12 = iVar12 + iVar5;
    }
    piVar4 = (int *)(iVar5 + iVar8);
    if (piVar4 != (int *)0x0) {
      *(int *)(iVar5 + iVar8) = param_2;
    }
    piVar6 = piVar4 + 1;
    piVar2 = piVar7;
    piVar13 = piVar4;
    if (piVar7 != piVar11) {
      do {
        piVar10 = piVar2;
        piVar2 = piVar10 + -1;
        piVar13[-1] = *piVar2;
        piVar13 = piVar13 + -1;
      } while (piVar11 != piVar2);
      piVar4 = (int *)((int)piVar4 + ~((int)piVar7 - (int)piVar10 & 0xfffffffcU ^ 3));
    }
    *(int **)(param_1 + 0x38) = piVar4;
    *(int **)(param_1 + 0x3c) = piVar6;
    *(int *)(param_1 + 0x40) = iVar12;
    if (piVar11 != (int *)0x0) {
      FUN_0c688864(piVar11,(int)piVar14 - (int)piVar11);
      piVar4 = *(int **)(param_1 + 0x38);
      piVar6 = *(int **)(param_1 + 0x3c);
      uVar9 = (int)piVar6 - (int)piVar4;
      goto joined_r0x0c79a2a2;
    }
  }
  uVar9 = (int)piVar6 - (int)piVar4;
joined_r0x0c79a2a2:
  if (4 < uVar9) {
    if (piVar6 == piVar4) {
      iVar8 = 0;
    }
    else {
      iVar8 = (0x1f - LZCOUNT((int)uVar9 >> 2)) * 2;
    }
    FUN_0c798a4c(piVar4,piVar6,iVar8,1);
  }
  return 0;
}


