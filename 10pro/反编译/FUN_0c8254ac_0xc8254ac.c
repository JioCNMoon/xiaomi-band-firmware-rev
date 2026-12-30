// FUN_0c8254ac @ 0xc8254ac  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int * FUN_0c8254ac(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int **ppiVar4;
  int **ppiVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  code *pcVar10;
  int **ppiVar11;
  int iVar12;
  int **ppiVar13;
  uint uVar14;
  uint uVar15;
  int **ppiVar16;
  int **ppiVar17;
  int *piStack_2c;
  int *piStack_28;
  
  iVar12 = *(int *)(param_1 + 4);
  piVar1 = (int *)FUN_0c689664(0x1e0);
  if (piVar1 != (int *)0x0) {
    uVar2 = FUN_0c824c88(param_1);
    FUN_0c819d88(piVar1,param_2,uVar2);
  }
  pcVar10 = *(code **)(*piVar1 + 0x98);
  piStack_2c = piVar1;
  iVar3 = FUN_0c824cb8(param_1);
  if (pcVar10 == (code *)0xc8d7205) {
    piVar1[0x18] = iVar3;
  }
  else {
    (*pcVar10)(piVar1,iVar3);
  }
  fusion_center_page_control_next(iVar12 + 0x15c);
  ppiVar4 = *(int ***)(iVar12 + 0x1d0);
  ppiVar11 = *(int ***)(iVar12 + 0x1cc);
  if (ppiVar4 < *(int ***)(iVar12 + 0x1d4)) {
    if (ppiVar4 == ppiVar11) {
      if (ppiVar4 != (int **)0x0) {
        *ppiVar4 = piVar1;
      }
      *(int ***)(iVar12 + 0x1d0) = ppiVar4 + 1;
    }
    else {
      iVar3 = (int)ppiVar4 - (int)(ppiVar11 + 1);
      ppiVar16 = (int **)((int)ppiVar11 + iVar3);
      ppiVar13 = ppiVar4;
      if (ppiVar16 < ppiVar4) {
        uVar15 = (int)ppiVar4 + (-1 - (int)ppiVar16);
        if (uVar15 < 0x1c) {
          *ppiVar4 = *ppiVar16;
          goto joined_r0x0c8256ae;
        }
        ppiVar13 = (int **)(iVar3 + 4 + (int)ppiVar11);
        if (ppiVar4 == ppiVar13) {
          do {
            *ppiVar13 = *ppiVar16;
joined_r0x0c8256ae:
            ppiVar16 = ppiVar16 + 1;
            ppiVar13 = ppiVar13 + 1;
          } while (ppiVar16 < ppiVar4);
        }
        else {
          uVar14 = (uVar15 >> 2) + 1;
          ppiVar13 = ppiVar4;
          ppiVar5 = ppiVar16;
          do {
            piVar6 = *ppiVar5;
            piVar7 = ppiVar5[1];
            ppiVar5 = ppiVar5 + 2;
            *ppiVar13 = piVar6;
            ppiVar13[1] = piVar7;
            ppiVar13 = ppiVar13 + 2;
          } while (ppiVar5 != ppiVar16 + (uVar14 & 0xfffffffe));
          if ((uVar14 & 1) != 0) {
            ppiVar4[uVar14 & 0xfffffffe] = ppiVar16[uVar14 & 0xfffffffe];
          }
        }
        ppiVar13 = ppiVar4 + (uVar15 >> 2) + 1;
      }
      *(int ***)(iVar12 + 0x1d0) = ppiVar13;
      if (iVar3 != 0) {
        func_0x0c4c7d80((int)ppiVar4 - iVar3,ppiVar11);
      }
      piVar6 = piVar1;
      if ((ppiVar11 <= &piStack_2c) && (&piStack_2c < *(int ***)(iVar12 + 0x1d0))) {
        piVar6 = piStack_28;
      }
      *ppiVar11 = piVar6;
    }
    goto LAB_0c82562c;
  }
  uVar15 = ((int)ppiVar4 - (int)ppiVar11 >> 2) + 1;
  if (0x3fffffff < uVar15) {
    iVar12 = heapcheck();
    *(char *)(iVar12 + 8) = (char)piVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar8 = (int)*(int ***)(iVar12 + 0x1d4) - (int)ppiVar11;
  uVar14 = (int)uVar8 >> 2;
  if (uVar8 < 0x7ffffff9) {
    if (uVar14 * 2 < uVar15) {
      iVar3 = ((int)ppiVar4 - (int)ppiVar11) + 4;
      goto LAB_0c8255a0;
    }
    if ((uVar14 & 0x7fffffff) != 0) {
      iVar3 = uVar14 << 3;
      goto LAB_0c8255a0;
    }
    piVar6 = (int *)FUN_0c689664(4);
    ppiVar16 = (int **)(piVar6 + 1);
    ppiVar4 = ppiVar16;
  }
  else {
    iVar3 = -4;
LAB_0c8255a0:
    piVar6 = (int *)FUN_0c689664(iVar3);
    ppiVar16 = (int **)((int)piVar6 + iVar3);
    ppiVar4 = (int **)(piVar6 + 1);
  }
  if (piVar6 != (int *)0x0) {
    *piVar6 = (int)piVar1;
  }
  ppiVar5 = *(int ***)(iVar12 + 0x1cc);
  ppiVar13 = ppiVar11;
  piVar7 = piVar6;
  if (ppiVar5 != ppiVar11) {
    do {
      ppiVar17 = ppiVar13;
      ppiVar13 = ppiVar17 + -1;
      piVar7[-1] = (int)*ppiVar13;
      piVar7 = piVar7 + -1;
    } while (ppiVar5 != ppiVar13);
    piVar6 = (int *)((int)piVar6 + ~((int)ppiVar11 - (int)ppiVar17 & 0xfffffffcU ^ 3));
  }
  if (*(int ***)(iVar12 + 0x1d0) != ppiVar11) {
    iVar3 = (int)*(int ***)(iVar12 + 0x1d0) - (int)ppiVar11;
    if ((iVar3 - 4U < 0x19) || (ppiVar4 == ppiVar11 + 1)) {
      ppiVar11 = ppiVar11 + -1;
      ppiVar13 = ppiVar4;
      do {
        ppiVar11 = ppiVar11 + 1;
        ppiVar17 = ppiVar13 + 1;
        *ppiVar13 = *ppiVar11;
        ppiVar13 = ppiVar17;
      } while ((int **)(iVar3 + (int)ppiVar4) != ppiVar17);
    }
    else {
      uVar15 = (iVar3 - 4U >> 2) + 1;
      ppiVar13 = ppiVar4;
      ppiVar17 = ppiVar11;
      do {
        piVar7 = *ppiVar17;
        piVar9 = ppiVar17[1];
        ppiVar17 = ppiVar17 + 2;
        *ppiVar13 = piVar7;
        ppiVar13[1] = piVar9;
        ppiVar13 = ppiVar13 + 2;
      } while (ppiVar11 + (uVar15 & 0xfffffffe) != ppiVar17);
      if ((uVar15 & 1) != 0) {
        ppiVar4[uVar15 & 0xfffffffe] = ppiVar11[uVar15 & 0xfffffffe];
      }
    }
    ppiVar4 = (int **)(iVar3 + (int)ppiVar4);
  }
  iVar3 = *(int *)(iVar12 + 0x1d4);
  *(int **)(iVar12 + 0x1cc) = piVar6;
  *(int ***)(iVar12 + 0x1d0) = ppiVar4;
  *(int ***)(iVar12 + 0x1d4) = ppiVar16;
  if (ppiVar5 != (int **)0x0) {
    FUN_0c688864(ppiVar5,iVar3 - (int)ppiVar5);
  }
LAB_0c82562c:
  FUN_0c21cdc4(iVar12 + 0x15c);
  return piVar1;
}


