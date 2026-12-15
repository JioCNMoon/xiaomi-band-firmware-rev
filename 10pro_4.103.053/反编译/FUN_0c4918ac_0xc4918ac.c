// FUN_0c4918ac @ 0xc4918ac  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c4918ac(int *param_1,int *param_2,int *param_3)

{
  int **ppiVar1;
  int *piVar2;
  int iVar3;
  int **ppiVar4;
  int **ppiVar5;
  int **ppiVar6;
  int *piVar7;
  int **ppiVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int **ppiVar14;
  int iVar15;
  int **ppiVar16;
  int iStack_34;
  int *piStack_2c;
  int *piStack_28;
  
  ppiVar1 = (int **)param_1[0x2b];
  ppiVar8 = (int **)param_1[0x2c];
  ppiVar4 = ppiVar1;
  piStack_2c = param_2;
  if (ppiVar8 == ppiVar1) {
    ppiVar5 = (int **)param_1[0x2d];
    ppiVar4 = ppiVar8;
    if (ppiVar8 < ppiVar5) {
      if (ppiVar8 != (int **)0x0) goto LAB_0c491b30;
      ppiVar1 = (int **)0x4;
      goto LAB_0c491b32;
    }
    piVar2 = (int *)0x0;
    uVar13 = 1;
    iStack_34 = 0;
  }
  else {
    do {
      ppiVar5 = ppiVar4 + 1;
      if (*ppiVar4 == param_2) {
        if (ppiVar8 != ppiVar4) {
          return 2;
        }
        break;
      }
      ppiVar4 = ppiVar5;
    } while (ppiVar8 != ppiVar5);
    ppiVar5 = (int **)param_1[0x2d];
    ppiVar4 = ppiVar1;
    do {
      ppiVar6 = ppiVar4 + 1;
      if (*ppiVar4 == param_3) break;
      ppiVar4 = ppiVar6;
    } while (ppiVar8 != ppiVar6);
    if (ppiVar8 < ppiVar5) {
      if (ppiVar8 != ppiVar4) {
        iVar15 = (int)ppiVar8 - (int)(ppiVar4 + 1);
        ppiVar1 = (int **)((int)ppiVar4 + iVar15);
        ppiVar5 = ppiVar8;
        if (ppiVar1 < ppiVar8) {
          uVar13 = (int)ppiVar8 + (-1 - (int)ppiVar1);
          if ((uVar13 < 0x1c) || (ppiVar5 = (int **)(iVar15 + 4 + (int)ppiVar4), ppiVar8 == ppiVar5)
             ) {
            do {
              ppiVar6 = ppiVar1 + 1;
              *ppiVar5 = *ppiVar1;
              ppiVar5 = ppiVar5 + 1;
              ppiVar1 = ppiVar6;
            } while (ppiVar6 < ppiVar8);
          }
          else {
            uVar12 = (uVar13 >> 2) + 1;
            ppiVar5 = ppiVar1;
            ppiVar6 = ppiVar8;
            do {
              piVar10 = *ppiVar5;
              piVar2 = ppiVar5[1];
              ppiVar5 = ppiVar5 + 2;
              *ppiVar6 = piVar10;
              ppiVar6[1] = piVar2;
              ppiVar6 = ppiVar6 + 2;
            } while (ppiVar5 != ppiVar1 + (uVar12 & 0xfffffffe));
            if ((uVar12 & 1) != 0) {
              ppiVar8[uVar12 & 0xfffffffe] = ppiVar1[uVar12 & 0xfffffffe];
            }
          }
          ppiVar5 = ppiVar8 + (uVar13 >> 2) + 1;
        }
        param_1[0x2c] = (int)ppiVar5;
        if (iVar15 != 0) {
          func_0x0c595c58((int)ppiVar8 - iVar15,ppiVar4);
        }
        piVar2 = param_2;
        if ((ppiVar4 <= &piStack_2c) && (&piStack_2c < (int **)param_1[0x2c])) {
          piVar2 = piStack_28;
        }
        *ppiVar4 = piVar2;
        goto LAB_0c491a40;
      }
LAB_0c491b30:
      ppiVar1 = ppiVar4 + 1;
      *ppiVar4 = param_2;
LAB_0c491b32:
      param_1[0x2c] = (int)ppiVar1;
      goto LAB_0c491a40;
    }
    uVar13 = ((int)ppiVar8 - (int)ppiVar1 >> 2) + 1;
    piVar2 = (int *)((int)ppiVar4 - (int)ppiVar1);
    iStack_34 = (int)piVar2 >> 2;
    if (0x3fffffff < uVar13) goto LAB_0c491bbc;
  }
  uVar12 = (int)ppiVar5 - (int)ppiVar1 >> 2;
  if ((uint)((int)ppiVar5 - (int)ppiVar1) < 0x7ffffff9) {
    if (uVar12 * 2 < uVar13) {
      iVar15 = uVar13 << 2;
      goto LAB_0c491a6e;
    }
    if ((uVar12 & 0x7fffffff) != 0) {
      iVar15 = uVar12 << 3;
      goto LAB_0c491a6e;
    }
    piVar10 = (int *)0x0;
    if (piVar2 != (int *)0x0) goto LAB_0c4919ce;
    piVar2 = (int *)FUN_0c9c1e5c(4);
    piVar10 = piVar2 + 1;
LAB_0c491a80:
    ppiVar8 = (int **)param_1[0x2c];
    ppiVar5 = (int **)param_1[0x2d];
    ppiVar1 = (int **)param_1[0x2b];
    if (piVar2 != (int *)0x0) goto LAB_0c4919ce;
    ppiVar6 = (int **)0x4;
  }
  else {
    iVar15 = -4;
LAB_0c491a6e:
    piVar7 = (int *)FUN_0c9c1e5c(iVar15);
    piVar2 = (int *)((int)piVar2 + (int)piVar7);
    piVar10 = (int *)((int)piVar7 + iVar15);
    if (piVar2 != piVar10) goto LAB_0c491a80;
    if (piVar2 <= piVar7) {
      if (0x3fffffff < (uint)(iVar15 >> 1)) {
LAB_0c491bbc:
        FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      iVar11 = (iVar15 >> 2) * 8;
      iVar3 = FUN_0c9c1e5c(iVar11);
      piVar2 = (int *)((iVar15 >> 1 & 0xfffffffcU) + iVar3);
      piVar10 = (int *)(iVar3 + iVar11);
      FUN_0c9c1eac(piVar7,iVar15);
      goto LAB_0c491a80;
    }
    ppiVar1 = (int **)param_1[0x2b];
    piVar2 = piVar2 + -(iStack_34 + 1 >> 1);
    ppiVar8 = (int **)param_1[0x2c];
    ppiVar5 = (int **)param_1[0x2d];
LAB_0c4919ce:
    ppiVar6 = (int **)(piVar2 + 1);
    *piVar2 = (int)param_2;
  }
  ppiVar16 = ppiVar4;
  piVar7 = piVar2;
  if (ppiVar4 != ppiVar1) {
    do {
      ppiVar14 = ppiVar16;
      ppiVar16 = ppiVar14 + -1;
      piVar7[-1] = (int)*ppiVar16;
      piVar7 = piVar7 + -1;
    } while (ppiVar1 != ppiVar16);
    piVar2 = (int *)((int)piVar2 + ~((int)ppiVar4 - (int)ppiVar14 & 0xfffffffcU ^ 3));
  }
  if (ppiVar4 != ppiVar8) {
    iVar15 = (int)ppiVar8 - (int)ppiVar4;
    if ((iVar15 - 4U < 0x19) || (ppiVar6 == ppiVar4 + 1)) {
      ppiVar4 = ppiVar4 + -1;
      ppiVar8 = ppiVar6;
      do {
        ppiVar4 = ppiVar4 + 1;
        ppiVar16 = ppiVar8 + 1;
        *ppiVar8 = *ppiVar4;
        ppiVar8 = ppiVar16;
      } while ((int **)(iVar15 + (int)ppiVar6) != ppiVar16);
    }
    else {
      uVar13 = (iVar15 - 4U >> 2) + 1;
      ppiVar8 = ppiVar4;
      ppiVar16 = ppiVar6;
      do {
        piVar9 = *ppiVar8;
        piVar7 = ppiVar8[1];
        ppiVar8 = ppiVar8 + 2;
        *ppiVar16 = piVar9;
        ppiVar16[1] = piVar7;
        ppiVar16 = ppiVar16 + 2;
      } while (ppiVar4 + (uVar13 & 0xfffffffe) != ppiVar8);
      if ((uVar13 & 1) != 0) {
        ppiVar6[uVar13 & 0xfffffffe] = ppiVar4[uVar13 & 0xfffffffe];
      }
    }
    ppiVar6 = (int **)(iVar15 + (int)ppiVar6);
  }
  param_1[0x2b] = (int)piVar2;
  param_1[0x2c] = (int)ppiVar6;
  param_1[0x2d] = (int)piVar10;
  if (ppiVar1 != (int **)0x0) {
    FUN_0c9c1eac(ppiVar1,(int)ppiVar5 - (int)ppiVar1);
  }
LAB_0c491a40:
  (**(code **)(*param_2 + 0xd4))(param_2,param_1);
  func_0x0c5963f0(param_2[2],param_1[2]);
  (**(code **)(*param_1 + 0xe4))(param_1,0x10);
  return 0;
}


