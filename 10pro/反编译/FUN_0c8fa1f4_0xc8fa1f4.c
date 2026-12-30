// FUN_0c8fa1f4 @ 0xc8fa1f4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c8fa1f4(int *param_1,int *param_2,int *param_3)

{
  int **ppiVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  int **ppiVar5;
  int **ppiVar6;
  int **ppiVar7;
  int **ppiVar8;
  int *piVar9;
  int iVar10;
  int unaff_r4;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  int **ppiVar15;
  int iVar16;
  int **ppiVar17;
  int iStack_34;
  int *piStack_2c;
  int *piStack_28;
  int iStack_24;
  
  iStack_24 = unaff_r4 << ((uint)param_2 & 0xff);
  ppiVar1 = (int **)param_1[0x97];
  ppiVar8 = (int **)param_1[0x98];
  ppiVar5 = ppiVar1;
  piStack_2c = param_2;
  if (ppiVar8 == ppiVar1) {
    ppiVar6 = (int **)param_1[0x99];
    ppiVar5 = ppiVar8;
    if (ppiVar8 < ppiVar6) {
      if (ppiVar8 != (int **)0x0) goto LAB_0c8fa47c;
      ppiVar1 = (int **)0x4;
      goto LAB_0c8fa47e;
    }
    puVar13 = (uint *)0x0;
    uVar14 = 1;
    iStack_34 = 0;
  }
  else {
    do {
      ppiVar6 = ppiVar5 + 1;
      if (*ppiVar5 == param_2) {
        if (ppiVar8 != ppiVar5) {
          return 2;
        }
        break;
      }
      ppiVar5 = ppiVar6;
    } while (ppiVar8 != ppiVar6);
    ppiVar6 = (int **)param_1[0x99];
    ppiVar5 = ppiVar1;
    do {
      ppiVar7 = ppiVar5 + 1;
      if (*ppiVar5 == param_3) break;
      ppiVar5 = ppiVar7;
    } while (ppiVar8 != ppiVar7);
    if (ppiVar8 < ppiVar6) {
      if (ppiVar8 != ppiVar5) {
        iVar16 = (int)ppiVar8 - (int)(ppiVar5 + 1);
        ppiVar1 = (int **)((int)ppiVar5 + iVar16);
        ppiVar6 = ppiVar8;
        if (ppiVar1 < ppiVar8) {
          uVar14 = (int)ppiVar8 + (-1 - (int)ppiVar1);
          if ((uVar14 < 0x1c) || (ppiVar6 = (int **)(iVar16 + 4 + (int)ppiVar5), ppiVar8 == ppiVar6)
             ) {
            do {
              ppiVar7 = ppiVar1 + 1;
              *ppiVar6 = *ppiVar1;
              ppiVar6 = ppiVar6 + 1;
              ppiVar1 = ppiVar7;
            } while (ppiVar7 < ppiVar8);
          }
          else {
            uVar12 = (uVar14 >> 2) + 1;
            ppiVar6 = ppiVar1;
            ppiVar7 = ppiVar8;
            do {
              piVar9 = *ppiVar6;
              piVar3 = ppiVar6[1];
              ppiVar6 = ppiVar6 + 2;
              *ppiVar7 = piVar9;
              ppiVar7[1] = piVar3;
              ppiVar7 = ppiVar7 + 2;
            } while (ppiVar6 != ppiVar1 + (uVar12 & 0xfffffffe));
            if ((uVar12 & 1) != 0) {
              ppiVar8[uVar12 & 0xfffffffe] = ppiVar1[uVar12 & 0xfffffffe];
            }
          }
          ppiVar6 = ppiVar8 + (uVar14 >> 2) + 1;
        }
        param_1[0x98] = (int)ppiVar6;
        if (iVar16 != 0) {
          func_0x0ca00680((int)ppiVar8 - iVar16,ppiVar5);
        }
        piVar3 = param_2;
        if ((ppiVar5 <= &piStack_2c) && (&piStack_2c < (int **)param_1[0x98])) {
          piVar3 = piStack_28;
        }
        *ppiVar5 = piVar3;
        goto LAB_0c8fa38c;
      }
LAB_0c8fa47c:
      ppiVar1 = ppiVar5 + 1;
      *ppiVar5 = param_2;
LAB_0c8fa47e:
      param_1[0x98] = (int)ppiVar1;
      goto LAB_0c8fa38c;
    }
    uVar14 = ((int)ppiVar8 - (int)ppiVar1 >> 2) + 1;
    puVar13 = (uint *)((int)ppiVar5 - (int)ppiVar1);
    iStack_34 = (int)puVar13 >> 2;
    if (0x3fffffff < uVar14) goto LAB_0c8fa508;
  }
  uVar12 = (int)ppiVar6 - (int)ppiVar1 >> 2;
  if ((uint)((int)ppiVar6 - (int)ppiVar1) < 0x7ffffff9) {
    if (uVar12 * 2 < uVar14) {
      iVar16 = uVar14 << 2;
      goto LAB_0c8fa3ba;
    }
    if ((uVar12 & 0x7fffffff) != 0) {
      iVar16 = uVar12 << 3;
      goto LAB_0c8fa3ba;
    }
    puVar11 = (uint *)0x0;
    if (puVar13 != (uint *)0x0) goto LAB_0c8fa31a;
    puVar13 = (uint *)FUN_0c689664(4);
    puVar11 = puVar13 + 1;
LAB_0c8fa3cc:
    ppiVar8 = (int **)param_1[0x98];
    ppiVar6 = (int **)param_1[0x99];
    ppiVar1 = (int **)param_1[0x97];
    if (puVar13 != (uint *)0x0) goto LAB_0c8fa31a;
    ppiVar7 = (int **)0x4;
  }
  else {
    iVar16 = -4;
LAB_0c8fa3ba:
    puVar2 = (uint *)FUN_0c689664(iVar16);
    puVar13 = (uint *)((int)puVar13 + (int)puVar2);
    puVar11 = (uint *)((int)puVar2 + iVar16);
    if (puVar13 != puVar11) goto LAB_0c8fa3cc;
    if (puVar13 <= puVar2) {
      if (0x3fffffff < (uint)(iVar16 >> 1)) {
LAB_0c8fa508:
        heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      iVar10 = (iVar16 >> 2) * 8;
      iVar4 = FUN_0c689664(iVar10);
      puVar13 = (uint *)((iVar16 >> 1 & 0xfffffffcU) + iVar4);
      puVar11 = (uint *)(iVar4 + iVar10);
      FUN_0c688864(puVar2,iVar16);
      goto LAB_0c8fa3cc;
    }
    ppiVar1 = (int **)param_1[0x97];
    puVar13 = puVar13 + -(iStack_34 + 1 >> 1);
    ppiVar8 = (int **)param_1[0x98];
    ppiVar6 = (int **)param_1[0x99];
LAB_0c8fa31a:
    ppiVar7 = (int **)(puVar13 + 1);
    *puVar13 = (uint)param_2;
  }
  ppiVar17 = ppiVar5;
  puVar2 = puVar13;
  if (ppiVar5 != ppiVar1) {
    do {
      ppiVar15 = ppiVar17;
      ppiVar17 = ppiVar15 + -1;
      puVar2[-1] = (uint)*ppiVar17;
      puVar2 = puVar2 + -1;
    } while (ppiVar1 != ppiVar17);
    puVar13 = (uint *)((int)puVar13 + ~((int)ppiVar5 - (int)ppiVar15 & 0xfffffffcU ^ 3));
  }
  if (ppiVar5 != ppiVar8) {
    iVar16 = (int)ppiVar8 - (int)ppiVar5;
    if ((iVar16 - 4U < 0x19) || (ppiVar7 == ppiVar5 + 1)) {
      ppiVar5 = ppiVar5 + -1;
      ppiVar8 = ppiVar7;
      do {
        ppiVar5 = ppiVar5 + 1;
        ppiVar17 = ppiVar8 + 1;
        *ppiVar8 = *ppiVar5;
        ppiVar8 = ppiVar17;
      } while ((int **)(iVar16 + (int)ppiVar7) != ppiVar17);
    }
    else {
      uVar14 = (iVar16 - 4U >> 2) + 1;
      ppiVar8 = ppiVar5;
      ppiVar17 = ppiVar7;
      do {
        piVar9 = *ppiVar8;
        piVar3 = ppiVar8[1];
        ppiVar8 = ppiVar8 + 2;
        *ppiVar17 = piVar9;
        ppiVar17[1] = piVar3;
        ppiVar17 = ppiVar17 + 2;
      } while (ppiVar5 + (uVar14 & 0xfffffffe) != ppiVar8);
      if ((uVar14 & 1) != 0) {
        ppiVar7[uVar14 & 0xfffffffe] = ppiVar5[uVar14 & 0xfffffffe];
      }
    }
    ppiVar7 = (int **)(iVar16 + (int)ppiVar7);
  }
  param_1[0x97] = (int)puVar13;
  param_1[0x98] = (int)ppiVar7;
  param_1[0x99] = (int)puVar11;
  if (ppiVar1 != (int **)0x0) {
    FUN_0c688864(ppiVar1,(int)ppiVar6 - (int)ppiVar1);
  }
LAB_0c8fa38c:
  (**(code **)(*param_2 + 0xd0))(param_2,param_1);
  func_0x0ca00748(param_2[5],param_1[5]);
  (**(code **)(*param_1 + 0xdc))(param_1,0x10);
  return 0;
}


