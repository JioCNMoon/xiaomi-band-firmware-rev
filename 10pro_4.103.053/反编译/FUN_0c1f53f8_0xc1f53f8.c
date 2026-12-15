// FUN_0c1f53f8 @ 0xc1f53f8  (thumb)

int **** FUN_0c1f53f8(int *param_1)

{
  int *****pppppiVar1;
  int ***pppiVar2;
  int ****ppppiVar3;
  int *****pppppiVar4;
  uint uVar5;
  int ****ppppiVar6;
  int iVar7;
  uint *puVar8;
  int ****ppppiVar9;
  int *****pppppiVar10;
  int **ppiVar11;
  int ******ppppppiVar12;
  int ****ppppiVar13;
  uint *puVar14;
  int iVar15;
  int iVar16;
  uint auStack_d0 [4];
  int *****pppppiStack_c0;
  int *piStack_bc;
  char cStack_b1;
  undefined4 auStack_b0 [2];
  int ****ppppiStack_a8;
  uint uStack_a0;
  uint uStack_9c;
  int **ppiStack_98;
  uint uStack_94;
  uint uStack_88;
  int iStack_84;
  undefined1 auStack_48 [36];
  
  iVar7 = *param_1;
  puVar8 = auStack_d0 + iVar7 * -8;
  pppppiStack_c0 = (int *****)(&pppppiStack_c0 + iVar7 * -8);
  func_0x0c596e18(&uStack_88,0,0x60);
  if (ppppiRam200cf97c == (int ****)0x200cf97c) {
    ppppiVar13 = (int ****)0x0;
  }
  else {
    ppppiVar13 = (int ****)0x0;
    iVar15 = -1;
    ppppiVar3 = ppppiRam200cf97c;
    do {
      pppppiVar10 = (int *****)(ppppiVar3 + -8);
      ppiStack_98 = (int **)0x1;
      ppppiVar3 = (int ****)FUN_0c2874a0(**pppppiVar10[4],pppppiVar10[4][1],0);
      if ((int)ppppiVar3 < 1) {
        ppppiVar9 = pppppiVar10[4];
        goto LAB_0c1f54ac;
      }
      FUN_0c2875b4(ppppiVar3,&uStack_a0);
      iVar15 = FUN_0c2876e4(ppppiVar3,&uStack_88);
      if (iVar15 < 0) {
        FUN_0ca4ef40(3,0,0x2cbd56bc,iVar15);
        FUN_0c2874e0(ppppiVar3);
LAB_0c1f5488:
        ppppiVar3 = pppppiVar10[8];
      }
      else {
        ppppiVar9 = pppppiVar10[4];
        if (ppppiVar9[0xb] == (int ***)0x0) {
LAB_0c1f54ac:
          *pppppiVar10 = ppppiVar3;
          if ((ppppiVar9[4] == (int ***)0x0) ||
             (ppppiVar13 = (int ****)(*(code *)ppppiVar9[4])(pppppiVar10), -1 < (int)ppppiVar13)) {
            FUN_0c2874e0(ppppiVar3);
            ppppiVar13 = pppppiVar10[4];
            if (ppppiVar13[10] != (int ***)0x0) {
              ppiStack_98 = (int **)ppppiVar13[10];
            }
            ppiVar11 = ppiStack_98;
            puVar14 = &uStack_88;
            if (iVar15 < 0) {
              puVar14 = (uint *)0x0;
            }
            pppiVar2 = ppppiVar13[2];
            *puVar8 = (uint)puVar14;
            ppppiVar13 = (int ****)FUN_0c287824(pppiVar2,0,ppppiVar13 + 3,ppiVar11);
            if ((int)ppppiVar13 < 0) {
              FUN_0ca4ef40(3,0,0x2cbd56f8,ppppiVar13);
            }
            else {
              pppppiVar10[1] = ppppiVar13;
              pppppiVar10[3] = (int ****)0x1;
              auStack_b0[0] = 2;
              ppppiStack_a8 = (int ****)pppppiVar10;
              ppppiVar13 = (int ****)FUN_0ca27048(param_1[1],1,ppppiVar13,auStack_b0);
              if (-1 < (int)ppppiVar13) {
                pppppiVar10[6] = (int ****)(pppppiVar10 + 6);
                pppppiVar10[7] = (int ****)(pppppiVar10 + 6);
                goto LAB_0c1f5488;
              }
            }
          }
          else {
            FUN_0c2874e0(ppppiVar3);
          }
          goto LAB_0c1f58a4;
        }
        iVar16 = func_0x0c597140(ppppiVar9[0xb],auStack_48);
        ppppiVar9 = pppppiVar10[4];
        if (iVar16 == 0) goto LAB_0c1f54ac;
        pppiVar2 = ppppiVar9[0xb];
        *puVar8 = (uint)auStack_48;
        FUN_0ca4ef40(6,0,0x2cbd56d8,pppiVar2);
        FUN_0c2874e0(ppppiVar3);
        ppppiVar3 = pppppiVar10[8];
      }
    } while (ppppiVar3 != (int ****)0x200cf97c);
    if ((int)ppppiVar13 < 0) {
LAB_0c1f58a4:
      FUN_0ca4ef40(3,0,0x2cbd5714,ppppiVar13);
      return ppppiVar13;
    }
  }
  do {
    pppppiVar10 = pppppiStack_c0;
    iVar15 = FUN_0ca27578(param_1[1],pppppiStack_c0,1,0xffffffff);
    iVar16 = iVar15 + -1;
    if (0 < iVar15) {
      ppppppiVar12 = (int ******)(pppppiVar10 + iVar15 * 4);
      piStack_bc = param_1;
      do {
        while( true ) {
          pppppiVar10 = ppppppiVar12[-4];
          if ((int)pppppiVar10 << 0x1f < 0) {
            pppppiVar4 = ppppppiVar12[-2];
            if (pppppiVar4[2][2] != (int ***)0x0) {
              FUN_0c1f52ac(pppppiVar4[2],pppppiVar4[3],pppppiVar4[4]);
              pppppiVar10 = ppppppiVar12[-4];
            }
          }
          if ((int)pppppiVar10 << 0x1e < 0) break;
LAB_0c1f5552:
          iVar16 = iVar16 + -1;
          ppppppiVar12 = ppppppiVar12 + -4;
          param_1 = piStack_bc;
          if (iVar16 == -1) goto LAB_0c1f5640;
        }
        pppppiVar10 = ppppppiVar12[-2];
        ppppiVar13 = (int ****)FUN_0c2875b4(pppppiVar10[1],&uStack_a0);
        uVar5 = uStack_9c;
        if ((int)ppppiVar13 < 0) {
          FUN_0ca4ef40(3,0,0x2cbd5730,ppppiVar13);
          goto LAB_0c1f5552;
        }
        ppiVar11 = *pppppiVar10[4][2];
        auStack_d0[iVar7 * -8 + 1] = uStack_a0;
        auStack_d0[iVar7 * -8 + 2] = uVar5;
        *puVar8 = uStack_94;
        cStack_b1 = '\0';
        FUN_0ca4ef40(6,0,0x2cbd574c,ppiVar11);
        if (pppppiVar10[2] != (int ****)0x0) {
          pppppiVar4 = (int *****)0x0;
LAB_0c1f566c:
          if (uStack_94 == 0) {
            pppppiVar10[2] = (int ****)0x0;
            ppppiVar3 = *pppppiVar10;
            pppppiVar1 = (int *****)pppppiVar10[6];
            do {
              pppppiVar4 = pppppiVar1;
              if (pppppiVar10 + 6 == pppppiVar4) goto LAB_0c1f56a0;
              pppppiVar1 = (int *****)*pppppiVar4;
            } while (pppppiVar4[4] != ppppiVar3);
            ppppiVar3 = pppppiVar4[1];
            (*pppppiVar4)[1] = (int ***)ppppiVar3;
            *ppppiVar3 = (int ***)*pppppiVar4;
            FUN_0ca57f88(pppppiVar4);
            ppppiVar3 = *pppppiVar10;
LAB_0c1f56a0:
            FUN_0ca27048(piStack_bc[1],2,ppppiVar3,0);
            if ((pppppiVar10[4][7] != (int ***)0x0) &&
               (iVar15 = (*(code *)pppppiVar10[4][7])(pppppiVar10), iVar15 < 0)) {
              FUN_0ca4ef40(3,0,0x2cbd57b0);
            }
            FUN_0c2874e0(*pppppiVar10);
            *pppppiVar10 = (int ****)0xffffffff;
            if ((pppppiVar10[2] == (int ****)0x0) || (uStack_94 == 0)) goto LAB_0c1f5552;
          }
          ppppiVar3 = *pppppiVar10;
          if (uStack_a0 == 0) {
LAB_0c1f5706:
            iVar15 = FUN_0c2875b4(ppppiVar3,&uStack_88);
            if (iVar15 < 0) {
LAB_0c1f57cc:
              FUN_0ca4ef40(3,0,0x2cbd5730);
            }
            else {
              iVar15 = FUN_0c287704(*pppppiVar10,uStack_9c);
              if (iVar15 < 0) {
                FUN_0ca4ef40(3,0,0x2cbd5808);
              }
              else {
                iVar15 = FUN_0c2875b4(*pppppiVar10,&uStack_88);
                if (iVar15 < 0) goto LAB_0c1f57cc;
                if ((iStack_84 - 1U < 0xfffffffd || iStack_84 == -2) &&
                   (uStack_88 - 1 < 0xfffffffd || uStack_88 == 0xfffffffe)) {
                  ppppiVar9 = pppppiVar10[4];
                  ppppiVar3 = (int ****)((uStack_88 * iStack_84) / 1000000);
                  pppppiVar10[3] = ppppiVar3;
                  uVar5 = (uint)*(ushort *)(*ppppiVar9 + 1);
                  if ((uint)*(ushort *)(*ppppiVar9 + 1) < (uint)*(ushort *)(ppppiVar9[2] + 1)) {
                    uVar5 = (uint)*(ushort *)(ppppiVar9[2] + 1);
                  }
                  ppppiVar3 = (int ****)(uVar5 * (int)ppppiVar3);
                  ppppiVar6 = ppppiVar3;
                  if ((int ****)0x3e8 < ppppiVar3) {
                    ppppiVar6 = (int ****)(1000 / uVar5);
                  }
                  if ((int ****)0x3e8 < ppppiVar3) {
                    pppppiVar10[3] = ppppiVar6;
                  }
                  if ((uStack_a0 != uStack_88) && (uStack_a0 != 0)) {
                    ppppiVar3 = pppppiVar10[1];
LAB_0c1f5780:
                    iVar15 = FUN_0c287694(ppppiVar3,1000000 / uStack_88);
joined_r0x0c1f5836:
                    if (iVar15 < 0) goto LAB_0c1f5838;
                    goto LAB_0c1f578e;
                  }
                }
                else {
                  pppppiVar10[3] = (int ****)0x1;
                  if ((uStack_a0 != uStack_88) && (uStack_a0 != 0)) {
                    ppppiVar3 = pppppiVar10[1];
                    if (uStack_88 != 0) goto LAB_0c1f5780;
                    iVar15 = FUN_0c287694(ppppiVar3);
                    goto joined_r0x0c1f5836;
                  }
LAB_0c1f578e:
                  ppppiVar9 = pppppiVar10[4];
                }
                if (ppppiVar9[8] != (int ***)0x0) {
                  iVar15 = (*(code *)ppppiVar9[8])(uStack_88);
                  if (iVar15 < 0) {
                    FUN_0ca4ef40(3,0,0x2cbd5824);
                    goto LAB_0c1f57d6;
                  }
                  ppppiVar9 = pppppiVar10[4];
                }
                if ((ppppiVar9[9] == (int ***)0x0) ||
                   (iVar15 = (*(code *)ppppiVar9[9])(iStack_84), -1 < iVar15)) goto LAB_0c1f5552;
                FUN_0ca4ef40(3,0,0x2cbd5844);
              }
            }
          }
          else {
            FUN_0c287638(ppppiVar3,&cStack_b1);
            if (cStack_b1 == '\0') {
LAB_0c1f56ee:
              ppppiVar3 = *pppppiVar10;
            }
            else {
              FUN_0ca4ef40(6,0,0x2cbd57cc);
              ppppiVar3 = *pppppiVar10;
              if (pppppiVar10[2] != (int ****)0x0) {
                FUN_0c1f52ac(pppppiVar10,*pppppiVar10[4],ppppiVar3);
                goto LAB_0c1f56ee;
              }
            }
            uVar5 = uStack_a0;
            if (uStack_a0 != 0) {
              uVar5 = 1000000 / uStack_a0;
            }
            iVar15 = FUN_0c287694(ppppiVar3,uVar5);
            if (-1 < iVar15) {
              ppppiVar3 = *pppppiVar10;
              goto LAB_0c1f5706;
            }
LAB_0c1f5838:
            FUN_0ca4ef40(3,0,0x2cbd57ec);
          }
LAB_0c1f57d6:
          FUN_0ca27048(piStack_bc[1],2,*pppppiVar10,0);
          if (pppppiVar4 != (int *****)0x0) {
LAB_0c1f57e6:
            ppppiVar3 = pppppiVar4[1];
            (*pppppiVar4)[1] = (int ***)ppppiVar3;
            *ppppiVar3 = (int ***)*pppppiVar4;
            FUN_0ca57f88(pppppiVar4);
          }
LAB_0c1f57f6:
          FUN_0c2874e0(*pppppiVar10);
          *pppppiVar10 = (int ****)0xffffffff;
          goto LAB_0c1f5552;
        }
        if (uStack_94 == 0) goto LAB_0c1f5552;
        ppppiVar3 = (int ****)FUN_0c28756c(*pppppiVar10[4],pppppiVar10[4][1]);
        if ((int)ppppiVar3 < 0) {
          FUN_0ca4ef40(3,0,0x2cbd5778,ppppiVar3);
          goto LAB_0c1f5552;
        }
        pppppiVar10[2] = (int ****)0x1;
        *pppppiVar10 = ppppiVar3;
        if ((pppppiVar10[4][6] != (int ***)0x0) &&
           (iVar15 = (*(code *)pppppiVar10[4][6])(pppppiVar10), iVar15 < 0)) {
          FUN_0ca4ef40(3,0,0x2cbd5794);
          goto LAB_0c1f57f6;
        }
        pppppiVar4 = (int *****)FUN_0ca58054(0x14);
        pppppiVar4[2] = (int ****)pppppiVar10;
        pppppiVar4[3] = (int ****)*pppppiVar10[4];
        pppppiVar4[4] = ppppiVar3;
        auStack_b0[0] = 1;
        ppppiVar3 = pppppiVar10[7];
        *pppppiVar4 = (int ****)(pppppiVar10 + 6);
        pppppiVar4[1] = ppppiVar3;
        *pppppiVar10[7] = (int ***)pppppiVar4;
        pppppiVar10[7] = (int ****)pppppiVar4;
        ppppiStack_a8 = (int ****)pppppiVar4;
        iVar15 = FUN_0ca27048(piStack_bc[1],1,*pppppiVar10,auStack_b0);
        if (iVar15 < 0) goto LAB_0c1f57e6;
        if (pppppiVar10[2] != (int ****)0x0) goto LAB_0c1f566c;
        iVar16 = iVar16 + -1;
        ppppppiVar12 = ppppppiVar12 + -4;
        param_1 = piStack_bc;
      } while (iVar16 != -1);
    }
LAB_0c1f5640:
    if (param_1[2] != 0) {
      return ppppiVar13;
    }
  } while( true );
}


