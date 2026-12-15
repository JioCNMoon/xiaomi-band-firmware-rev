// FUN_0c5d02ec @ 0xc5d02ec  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c5d02ec(undefined4 *param_1)

{
  byte bVar1;
  int ***pppiVar2;
  int iVar3;
  int ****ppppiVar4;
  int ****ppppiVar5;
  int ***pppiVar6;
  undefined1 uVar7;
  int *piVar8;
  int ****ppppiVar9;
  int ****ppppiVar10;
  int *piVar11;
  int ***pppiVar12;
  int iVar13;
  int ***pppiVar14;
  bool bVar15;
  int ***pppiStack_34;
  int ***pppiStack_30;
  int iStack_2c;
  
  if (iRam20104d6c == 0) {
    iVar13 = FUN_0ca4efc4();
    if (iVar13 != 0) {
      FUN_0c9fbb04(3,0,0x2cc3c808,&stack0xffffffdc);
    }
    return;
  }
  piVar11 = (int *)*param_1;
  pppiStack_34 = (int ***)&pppiStack_30;
  pppiStack_30 = (int ***)0x0;
  iStack_2c = 0;
  if (param_1 + 1 != piVar11) {
LAB_0c5d03e6:
    ppppiVar9 = &pppiStack_30;
    ppppiVar4 = (int ****)pppiStack_30;
LAB_0c5d03ea:
    if (ppppiVar4 == (int ****)0x0) goto LAB_0c5d0434;
LAB_0c5d03ec:
    pppiVar14 = ppppiVar9[1];
    ppppiVar5 = ppppiVar9 + 1;
LAB_0c5d03c2:
    if (pppiVar14 == (int ***)0x0) goto LAB_0c5d043a;
LAB_0c5d03c6:
    do {
      ppppiVar4 = (int ****)pppiStack_30;
      piVar8 = (int *)piVar11[1];
      if ((int *)piVar11[1] == (int *)0x0) {
        do {
          piVar8 = (int *)piVar11[2];
          bVar15 = piVar11 == (int *)*piVar8;
          piVar11 = piVar8;
          if (bVar15) break;
          piVar11 = (int *)piVar8[2];
        } while (piVar8 != (int *)*piVar11);
      }
      else {
        do {
          piVar11 = piVar8;
          piVar8 = (int *)*piVar11;
        } while (piVar8 != (int *)0x0);
      }
      if (param_1 + 1 == piVar11) break;
      if ((int ****)pppiStack_34 == &pppiStack_30) goto LAB_0c5d03e6;
      ppppiVar5 = (int ****)pppiStack_30;
      if ((int ****)pppiStack_30 == (int ****)0x0) {
        ppppiVar5 = &pppiStack_30;
        do {
          ppppiVar9 = (int ****)ppppiVar5[2];
          bVar15 = ppppiVar5 == (int ****)*ppppiVar9;
          ppppiVar5 = ppppiVar9;
        } while (bVar15);
      }
      else {
        do {
          ppppiVar9 = ppppiVar5;
          ppppiVar5 = (int ****)ppppiVar9[1];
        } while ((int ****)ppppiVar9[1] != (int ****)0x0);
      }
      bVar1 = *(byte *)(piVar11 + 4);
      if ((*(byte *)(ppppiVar9 + 4) & 1) == 0) {
        pppiVar14 = (int ***)(uint)(*(byte *)(ppppiVar9 + 4) >> 1);
        pppiVar2 = (int ***)((int)ppppiVar9 + 0x11);
      }
      else {
        pppiVar14 = ppppiVar9[5];
        pppiVar2 = ppppiVar9[6];
      }
      bVar15 = (bVar1 & 1) == 0;
      if (bVar15) {
        bVar1 = bVar1 >> 1;
      }
      pppiVar12 = (int ***)(uint)bVar1;
      if (bVar15) {
        iVar13 = (int)piVar11 + 0x11;
      }
      else {
        pppiVar12 = (int ***)piVar11[5];
        iVar13 = piVar11[6];
      }
      pppiVar6 = pppiVar14;
      if (pppiVar12 <= pppiVar14) {
        pppiVar6 = pppiVar12;
      }
      iVar3 = FUN_0ca4ed90(pppiVar2,iVar13,pppiVar6);
      if (iVar3 == 0) {
        if (pppiVar14 < pppiVar12) goto LAB_0c5d03ea;
LAB_0c5d0376:
        if (ppppiVar4 == (int ****)0x0) goto LAB_0c5d0434;
        ppppiVar5 = &pppiStack_30;
LAB_0c5d0380:
        do {
          ppppiVar9 = ppppiVar4;
          if ((int)((uint)*(byte *)(ppppiVar9 + 4) << 0x1f) < 0) {
            pppiVar14 = ppppiVar9[5];
            pppiVar2 = ppppiVar9[6];
          }
          else {
            pppiVar14 = (int ***)(uint)(*(byte *)(ppppiVar9 + 4) >> 1);
            pppiVar2 = (int ***)((int)ppppiVar9 + 0x11);
          }
          pppiVar6 = pppiVar12;
          if (pppiVar14 <= pppiVar12) {
            pppiVar6 = pppiVar14;
          }
          iVar3 = FUN_0ca4ed90(iVar13,pppiVar2,pppiVar6);
          if (iVar3 == 0) {
            if (pppiVar14 <= pppiVar12) goto LAB_0c5d03aa;
          }
          else if (-1 < iVar3) {
LAB_0c5d03aa:
            iVar3 = FUN_0ca4ed90(pppiVar2,iVar13,pppiVar6);
            if (iVar3 == 0) {
              if (pppiVar12 <= pppiVar14) {
LAB_0c5d03bc:
                pppiVar14 = *ppppiVar5;
                goto LAB_0c5d03c2;
              }
            }
            else if (-1 < iVar3) goto LAB_0c5d03bc;
            if ((int ****)ppppiVar9[1] == (int ****)0x0) {
              ppppiVar5 = ppppiVar9 + 1;
              break;
            }
            ppppiVar4 = (int ****)ppppiVar9[1];
            ppppiVar5 = ppppiVar9 + 1;
            goto LAB_0c5d0380;
          }
          ppppiVar4 = (int ****)*ppppiVar9;
          ppppiVar5 = ppppiVar9;
        } while ((int ****)*ppppiVar9 != (int ****)0x0);
      }
      else {
        if (-1 < iVar3) goto LAB_0c5d0376;
        if (ppppiVar4 != (int ****)0x0) goto LAB_0c5d03ec;
LAB_0c5d0434:
        ppppiVar9 = &pppiStack_30;
        ppppiVar5 = ppppiVar9;
      }
LAB_0c5d043a:
      ppppiVar4 = (int ****)FUN_0c9c1e5c(0x1c);
      if ((int)((uint)*(byte *)(piVar11 + 4) << 0x1f) < 0) {
        pppiVar14 = (int ***)piVar11[5];
        iVar13 = piVar11[6];
        if (pppiVar14 < (int ***)0xb) {
          *(char *)(ppppiVar4 + 4) = (char)((int)pppiVar14 << 1);
          pppiVar2 = (int ***)((int)ppppiVar4 + 0x11);
        }
        else {
          if ((int ***)0xffffffef < pppiVar14) {
            FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          pppiVar2 = (int ***)FUN_0c9c1e5c((uint)(pppiVar14 + 4) & 0xfffffff0);
          ppppiVar4[4] = (int ***)((uint)(pppiVar14 + 4) & 0xfffffff0 | 1);
          ppppiVar4[5] = pppiVar14;
          ppppiVar4[6] = pppiVar2;
        }
        func_0x0c595c58(pppiVar2,iVar13,(int)pppiVar14 + 1);
      }
      else {
        pppiVar14 = (int ***)piVar11[5];
        pppiVar2 = (int ***)piVar11[6];
        ppppiVar4[4] = (int ***)piVar11[4];
        ppppiVar4[5] = pppiVar14;
        ppppiVar4[6] = pppiVar2;
      }
      ppppiVar4[2] = (int ***)ppppiVar9;
      *ppppiVar4 = (int ***)0x0;
      ppppiVar4[1] = (int ***)0x0;
      *ppppiVar5 = (int ***)ppppiVar4;
      ppppiVar9 = (int ****)*pppiStack_34;
      if (ppppiVar9 != (int ****)0x0) {
        ppppiVar4 = (int ****)*ppppiVar5;
        pppiStack_34 = (int ***)ppppiVar9;
      }
      bVar15 = (int ****)pppiStack_30 == ppppiVar4;
      if (bVar15) {
        ppppiVar9 = (int ****)0x1;
      }
      uVar7 = SUB41(ppppiVar9,0);
      if (!bVar15) {
        uVar7 = 0;
      }
      *(undefined1 *)(ppppiVar4 + 3) = uVar7;
      if (!bVar15) {
        do {
          ppppiVar9 = (int ****)ppppiVar4[2];
          if (*(char *)(ppppiVar9 + 3) != '\0') break;
          ppppiVar10 = (int ****)ppppiVar9[2];
          ppppiVar5 = (int ****)*ppppiVar10;
          if (ppppiVar9 == ppppiVar5) {
            ppppiVar5 = (int ****)ppppiVar10[1];
            if ((ppppiVar5 == (int ****)0x0) || (*(char *)(ppppiVar5 + 3) != '\0')) {
              if ((int ****)*ppppiVar9 != ppppiVar4) {
                ppppiVar4 = (int ****)ppppiVar9[1];
                pppiVar14 = *ppppiVar4;
                ppppiVar9[1] = pppiVar14;
                if (pppiVar14 != (int ***)0x0) {
                  pppiVar14[2] = (int **)ppppiVar9;
                  ppppiVar10 = (int ****)ppppiVar9[2];
                }
                ppppiVar4[2] = (int ***)ppppiVar10;
                ppppiVar5 = (int ****)*ppppiVar10;
                if (ppppiVar9 == ppppiVar5) {
                  *ppppiVar10 = (int ***)ppppiVar4;
                }
                if (ppppiVar9 != ppppiVar5) {
                  ppppiVar10[1] = (int ***)ppppiVar4;
                }
                *ppppiVar4 = (int ***)ppppiVar9;
                ppppiVar9[2] = (int ***)ppppiVar4;
                ppppiVar10 = (int ****)ppppiVar4[2];
                ppppiVar9 = ppppiVar4;
              }
              *(undefined1 *)(ppppiVar9 + 3) = 1;
              pppiVar2 = *ppppiVar10;
              *(undefined1 *)(ppppiVar10 + 3) = 0;
              pppiVar14 = (int ***)pppiVar2[1];
              *ppppiVar10 = pppiVar14;
              if (pppiVar14 != (int ***)0x0) {
                pppiVar14[2] = (int **)ppppiVar10;
              }
              pppiVar14 = ppppiVar10[2];
              pppiVar2[2] = (int **)pppiVar14;
              ppppiVar4 = (int ****)*pppiVar14;
              if (ppppiVar4 == ppppiVar10) {
                *pppiVar14 = (int **)pppiVar2;
              }
              if (ppppiVar4 != ppppiVar10) {
                pppiVar14[1] = (int **)pppiVar2;
              }
              pppiVar2[1] = (int **)ppppiVar10;
              ppppiVar10[2] = pppiVar2;
              break;
            }
          }
          else if ((ppppiVar5 == (int ****)0x0) || (*(char *)(ppppiVar5 + 3) != '\0')) {
            if ((int ****)*ppppiVar9 == ppppiVar4) {
              pppiVar14 = ppppiVar4[1];
              *ppppiVar9 = pppiVar14;
              if (pppiVar14 != (int ***)0x0) {
                pppiVar14[2] = (int **)ppppiVar9;
                ppppiVar10 = (int ****)ppppiVar9[2];
              }
              ppppiVar4[2] = (int ***)ppppiVar10;
              ppppiVar5 = (int ****)*ppppiVar10;
              if (ppppiVar9 == ppppiVar5) {
                *ppppiVar10 = (int ***)ppppiVar4;
              }
              if (ppppiVar9 != ppppiVar5) {
                ppppiVar10[1] = (int ***)ppppiVar4;
              }
              ppppiVar4[1] = (int ***)ppppiVar9;
              ppppiVar9[2] = (int ***)ppppiVar4;
              ppppiVar10 = (int ****)ppppiVar4[2];
              ppppiVar9 = ppppiVar4;
            }
            *(undefined1 *)(ppppiVar9 + 3) = 1;
            pppiVar2 = ppppiVar10[1];
            *(undefined1 *)(ppppiVar10 + 3) = 0;
            pppiVar14 = (int ***)*pppiVar2;
            ppppiVar10[1] = pppiVar14;
            if (pppiVar14 != (int ***)0x0) {
              pppiVar14[2] = (int **)ppppiVar10;
            }
            pppiVar14 = ppppiVar10[2];
            pppiVar2[2] = (int **)pppiVar14;
            ppppiVar4 = (int ****)*pppiVar14;
            if (ppppiVar4 == ppppiVar10) {
              *pppiVar14 = (int **)pppiVar2;
            }
            if (ppppiVar4 != ppppiVar10) {
              pppiVar14[1] = (int **)pppiVar2;
            }
            *pppiVar2 = (int **)ppppiVar10;
            ppppiVar10[2] = pppiVar2;
            iStack_2c = iStack_2c + 1;
            goto LAB_0c5d03c6;
          }
          *(undefined1 *)(ppppiVar9 + 3) = 1;
          *(bool *)(ppppiVar10 + 3) = (int ****)pppiStack_30 == ppppiVar10;
          *(undefined1 *)(ppppiVar5 + 3) = 1;
          ppppiVar4 = ppppiVar10;
        } while ((int ****)pppiStack_30 != ppppiVar10);
      }
      iStack_2c = iStack_2c + 1;
    } while( true );
  }
  FUN_0c561a7c(0x2cc2f81c,0xc5cf289,&pppiStack_34,0);
  pppiVar14 = pppiStack_30;
  if ((int ****)pppiStack_30 != (int ****)0x0) {
    if ((int ***)*pppiStack_30 != (int ***)0x0) {
      FUN_0c5cf508();
    }
    pppiVar2 = (int ***)pppiVar14[1];
    if (pppiVar2 != (int ***)0x0) {
      if (*pppiVar2 != (int **)0x0) {
        FUN_0c5cf508();
      }
      if (pppiVar2[1] != (int **)0x0) {
        FUN_0c5cf508();
      }
      if ((int)((uint)*(byte *)(pppiVar2 + 4) << 0x1f) < 0) {
        FUN_0c9c1eac(pppiVar2[6],(uint)pppiVar2[4] & 0xfffffffe);
      }
      FUN_0c9c1eac(pppiVar2,0x1c);
    }
    if ((int)((uint)*(byte *)(pppiVar14 + 4) << 0x1f) < 0) {
      FUN_0c9c1eac(pppiVar14[6],(uint)pppiVar14[4] & 0xfffffffe);
    }
    FUN_0c9c1eac(pppiVar14,0x1c);
  }
  return;
}


