// FUN_0c4a6d70 @ 0xc4a6d70  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c4a6d70(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int **ppiVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int **ppiVar6;
  int **ppiVar7;
  int **ppiVar8;
  int *piVar9;
  int iVar10;
  int **ppiVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  int **ppiVar15;
  int **ppiVar16;
  int iStack_34;
  int *piStack_2c;
  int *piStack_28;
  
  iVar1 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar1 != 0x31) {
    return 1;
  }
  ppiVar2 = (int **)param_1[0x2f];
  ppiVar8 = (int **)param_1[0x30];
  ppiVar6 = ppiVar2;
  ppiVar11 = ppiVar2;
  piStack_2c = param_2;
  if (ppiVar2 == ppiVar8) {
    ppiVar6 = (int **)param_1[0x31];
    if (ppiVar2 < ppiVar6) {
      if (ppiVar2 != (int **)0x0) goto LAB_0c4a7040;
      ppiVar6 = (int **)0x4;
      goto LAB_0c4a7042;
    }
    piVar4 = (int *)0x0;
    uVar14 = 1;
    iStack_34 = 0;
  }
  else {
    do {
      ppiVar7 = ppiVar6 + 1;
      if (param_2 == *ppiVar6) {
        if (ppiVar8 != ppiVar6) {
          return 2;
        }
        break;
      }
      ppiVar6 = ppiVar7;
    } while (ppiVar8 != ppiVar7);
    ppiVar6 = (int **)param_1[0x31];
    do {
      ppiVar7 = ppiVar11 + 1;
      if (param_3 == *ppiVar11) break;
      ppiVar11 = ppiVar7;
    } while (ppiVar8 != ppiVar7);
    if (ppiVar8 < ppiVar6) {
      if (ppiVar8 != ppiVar11) {
        iVar1 = (int)ppiVar8 - (int)(ppiVar11 + 1);
        ppiVar6 = (int **)((int)ppiVar11 + iVar1);
        ppiVar2 = ppiVar8;
        if (ppiVar6 < ppiVar8) {
          uVar14 = (int)ppiVar8 + (-1 - (int)ppiVar6);
          if ((uVar14 < 0x1c) || (ppiVar2 = (int **)(iVar1 + 4 + (int)ppiVar11), ppiVar8 == ppiVar2)
             ) {
            do {
              ppiVar7 = ppiVar6 + 1;
              *ppiVar2 = *ppiVar6;
              ppiVar2 = ppiVar2 + 1;
              ppiVar6 = ppiVar7;
            } while (ppiVar7 < ppiVar8);
          }
          else {
            uVar13 = (uVar14 >> 2) + 1;
            ppiVar2 = ppiVar6;
            ppiVar7 = ppiVar8;
            do {
              piVar9 = *ppiVar2;
              piVar4 = ppiVar2[1];
              ppiVar2 = ppiVar2 + 2;
              *ppiVar7 = piVar9;
              ppiVar7[1] = piVar4;
              ppiVar7 = ppiVar7 + 2;
            } while (ppiVar2 != ppiVar6 + (uVar13 & 0xfffffffe));
            if ((uVar13 & 1) != 0) {
              ppiVar8[uVar13 & 0xfffffffe] = ppiVar6[uVar13 & 0xfffffffe];
            }
          }
          ppiVar2 = ppiVar8 + (uVar14 >> 2) + 1;
        }
        param_1[0x30] = (int)ppiVar2;
        if (iVar1 != 0) {
          func_0x0c595c58((int)ppiVar8 - iVar1,ppiVar11);
        }
        piVar4 = param_2;
        if ((ppiVar11 <= &piStack_2c) && (&piStack_2c < (int **)param_1[0x30])) {
          piVar4 = piStack_28;
        }
        *ppiVar11 = piVar4;
        goto LAB_0c4a6f1e;
      }
LAB_0c4a7040:
      ppiVar6 = ppiVar11 + 1;
      *ppiVar11 = param_2;
LAB_0c4a7042:
      param_1[0x30] = (int)ppiVar6;
      goto LAB_0c4a6f1e;
    }
    uVar14 = ((int)ppiVar8 - (int)ppiVar2 >> 2) + 1;
    piVar4 = (int *)((int)ppiVar11 - (int)ppiVar2);
    iStack_34 = (int)piVar4 >> 2;
    if (0x3fffffff < uVar14) goto LAB_0c4a7086;
  }
  uVar13 = (int)ppiVar6 - (int)ppiVar2 >> 2;
  if ((uint)((int)ppiVar6 - (int)ppiVar2) < 0x7ffffff9) {
    if (uVar13 * 2 < uVar14) {
      iVar1 = uVar14 << 2;
      goto LAB_0c4a6e90;
    }
    if ((uVar13 & 0x7fffffff) != 0) {
      iVar1 = uVar13 << 3;
      goto LAB_0c4a6e90;
    }
    piVar9 = (int *)0x0;
    if (piVar4 != (int *)0x0) goto LAB_0c4a6f60;
    piVar4 = (int *)FUN_0c9c1e5c(4);
    piVar9 = piVar4 + 1;
LAB_0c4a6ea2:
    ppiVar8 = (int **)param_1[0x30];
    ppiVar6 = (int **)param_1[0x31];
    ppiVar2 = (int **)param_1[0x2f];
    if (piVar4 != (int *)0x0) goto LAB_0c4a6f60;
    ppiVar7 = (int **)0x4;
  }
  else {
    iVar1 = -4;
LAB_0c4a6e90:
    piVar3 = (int *)FUN_0c9c1e5c(iVar1);
    piVar4 = (int *)((int)piVar4 + (int)piVar3);
    piVar9 = (int *)((int)piVar3 + iVar1);
    if (piVar4 != piVar9) goto LAB_0c4a6ea2;
    if (piVar4 <= piVar3) {
      if (0x3fffffff < (uint)(iVar1 >> 1)) {
LAB_0c4a7086:
        FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      iVar10 = (iVar1 >> 2) * 8;
      iVar5 = FUN_0c9c1e5c(iVar10);
      piVar4 = (int *)((iVar1 >> 1 & 0xfffffffcU) + iVar5);
      piVar9 = (int *)(iVar5 + iVar10);
      FUN_0c9c1eac(piVar3,iVar1);
      goto LAB_0c4a6ea2;
    }
    ppiVar2 = (int **)param_1[0x2f];
    piVar4 = piVar4 + -(iStack_34 + 1 >> 1);
    ppiVar8 = (int **)param_1[0x30];
    ppiVar6 = (int **)param_1[0x31];
LAB_0c4a6f60:
    ppiVar7 = (int **)(piVar4 + 1);
    *piVar4 = (int)param_2;
  }
  ppiVar16 = ppiVar11;
  piVar3 = piVar4;
  if (ppiVar11 != ppiVar2) {
    do {
      ppiVar15 = ppiVar16;
      ppiVar16 = ppiVar15 + -1;
      piVar3[-1] = (int)*ppiVar16;
      piVar3 = piVar3 + -1;
    } while (ppiVar2 != ppiVar16);
    piVar4 = (int *)((int)piVar4 + ~((int)ppiVar11 - (int)ppiVar15 & 0xfffffffcU ^ 3));
  }
  if (ppiVar8 != ppiVar11) {
    iVar1 = (int)ppiVar8 - (int)ppiVar11;
    if ((iVar1 - 4U < 0x19) || (ppiVar7 == ppiVar11 + 1)) {
      ppiVar11 = ppiVar11 + -1;
      ppiVar8 = ppiVar7;
      do {
        ppiVar11 = ppiVar11 + 1;
        ppiVar16 = ppiVar8 + 1;
        *ppiVar8 = *ppiVar11;
        ppiVar8 = ppiVar16;
      } while ((int **)(iVar1 + (int)ppiVar7) != ppiVar16);
    }
    else {
      uVar14 = (iVar1 - 4U >> 2) + 1;
      ppiVar8 = ppiVar11;
      ppiVar16 = ppiVar7;
      do {
        piVar3 = *ppiVar8;
        piVar12 = ppiVar8[1];
        ppiVar8 = ppiVar8 + 2;
        *ppiVar16 = piVar3;
        ppiVar16[1] = piVar12;
        ppiVar16 = ppiVar16 + 2;
      } while (ppiVar11 + (uVar14 & 0xfffffffe) != ppiVar8);
      if ((uVar14 & 1) != 0) {
        ppiVar7[uVar14 & 0xfffffffe] = ppiVar11[uVar14 & 0xfffffffe];
      }
    }
    ppiVar7 = (int **)(iVar1 + (int)ppiVar7);
  }
  param_1[0x2f] = (int)piVar4;
  param_1[0x30] = (int)ppiVar7;
  param_1[0x31] = (int)piVar9;
  if (ppiVar2 != (int **)0x0) {
    FUN_0c9c1eac(ppiVar2,(int)ppiVar6 - (int)ppiVar2);
  }
LAB_0c4a6f1e:
  (**(code **)(*param_2 + 0xd4))(param_2,param_1);
  func_0x0c5963f0(param_2[2],param_1[2]);
  (**(code **)(*param_1 + 0xe4))(param_1,0x10);
  return 0;
}


