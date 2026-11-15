//  @ 0xc095054  (thumb)

int FUN_0c095054(int param_1,int param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int ****ppppiVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int **ppiVar15;
  int ***pppiVar16;
  int ****ppppiVar17;
  uint uVar18;
  int ***pppiVar19;
  int ****ppppiVar20;
  int ****ppppiVar21;
  int ****ppppiVar22;
  int ****ppppiVar23;
  int ****unaff_r10;
  bool bVar24;
  undefined8 uVar25;
  uint uStack_34;
  int ***pppiStack_30;
  int ***pppiStack_2c;
  
  if (((*(int *)(param_1 + 4) == 0) && (*(int *)(param_1 + 0x10) == 0)) &&
     (*(int *)(param_1 + 0xd4) == 0)) {
    FUN_0c094de8();
    iVar8 = 0;
  }
  else {
LAB_0c095492:
    if (*(int *)(param_1 + 0x18) == 0) {
      FUN_0c094de8(param_1);
      func_0x0c099ba0(param_1);
      pppiStack_30 = *(int ****)(param_1 + 0x24);
      ppppiVar21 = (int ****)(param_1 + 0x24);
      ppppiVar9 = &pppiStack_30;
      if (ppppiVar21 != (int ****)pppiStack_30) {
        pppiStack_2c = *(int ****)(param_1 + 0x28);
        *pppiStack_2c = (int **)ppppiVar9;
        pppiVar19 = ((int ****)pppiStack_30)[1];
        *(int ****)(param_1 + 0x28) = pppiVar19;
        *pppiVar19 = (int **)ppppiVar21;
        ((int ****)pppiStack_30)[1] = (int ***)ppppiVar9;
        while ((int ****)pppiStack_30 != ppppiVar9) {
          pppiVar19 = (int ***)*pppiStack_30;
          *pppiStack_30[1] = (int *)pppiVar19;
          pppiVar19[1] = pppiStack_30[1];
          *pppiStack_30 = (int **)pppiStack_30;
          pppiStack_30[1] = (int **)pppiStack_30;
          (*(code *)pppiStack_30[-1])(param_1,pppiStack_30 + -1,4);
        }
      }
      ppppiVar17 = *(int *****)(param_1 + 0xf0);
      ppppiVar22 = (int ****)(param_1 + 0xf0);
      pppiStack_30 = (int ***)ppppiVar9;
      pppiStack_2c = (int ***)ppppiVar9;
      if (ppppiVar22 != ppppiVar17) {
        pppiStack_2c = *(int ****)(param_1 + 0xf4);
        *pppiStack_2c = (int **)ppppiVar9;
        pppiVar19 = ppppiVar17[1];
        *(int ****)(param_1 + 0xf4) = pppiVar19;
        *pppiVar19 = (int **)ppppiVar22;
        ppppiVar17[1] = (int ***)ppppiVar9;
        pppiStack_30 = (int ***)ppppiVar17;
      }
      while (pppiVar19 = pppiStack_30, (int ****)pppiStack_30 != ppppiVar9) {
        pppiVar16 = (int ***)*pppiStack_30;
        *pppiStack_30[1] = (int *)pppiVar16;
        pppiVar16[1] = pppiStack_30[1];
        *pppiStack_30 = (int **)ppppiVar22;
        pppiVar16 = *(int ****)(param_1 + 0xf4);
        pppiVar19[1] = (int **)pppiVar16;
        *pppiVar16 = (int **)pppiVar19;
        *(int ****)(param_1 + 0xf4) = pppiVar19;
        (*(code *)pppiVar19[-1])(pppiVar19 + -0xd);
      }
      ppppiVar17 = *(int *****)(param_1 + 0xe0);
      ppppiVar23 = (int ****)(param_1 + 0xe0);
      pppiStack_2c = (int ***)ppppiVar9;
      if (ppppiVar23 != ppppiVar17) {
        pppiStack_2c = *(int ****)(param_1 + 0xe4);
        *pppiStack_2c = (int **)ppppiVar9;
        pppiVar19 = ppppiVar17[1];
        *(int ****)(param_1 + 0xe4) = pppiVar19;
        *pppiVar19 = (int **)ppppiVar23;
        ppppiVar17[1] = (int ***)ppppiVar9;
        pppiStack_30 = (int ***)ppppiVar17;
      }
      while (pppiVar19 = pppiStack_30, (int ****)pppiStack_30 != ppppiVar9) {
        pppiVar16 = (int ***)*pppiStack_30;
        *pppiStack_30[1] = (int *)pppiVar16;
        pppiVar16[1] = pppiStack_30[1];
        *pppiStack_30 = (int **)ppppiVar23;
        pppiVar16 = *(int ****)(param_1 + 0xe4);
        pppiVar19[1] = (int **)pppiVar16;
        *pppiVar16 = (int **)pppiVar19;
        *(int ****)(param_1 + 0xe4) = pppiVar19;
        (*(code *)pppiVar19[-1])(pppiVar19 + -0xd);
      }
      if (((((param_2 == 0) && (*(int *)(param_1 + 0x18) == 0)) &&
           ((*(int *)(param_1 + 4) != 0 || (*(int *)(param_1 + 0x10) != 0)))) &&
          ((ppppiVar22 == *(int *****)(param_1 + 0xf0) &&
           (ppppiVar21 == *(int *****)(param_1 + 0x24))))) && (*(int *)(param_1 + 0xd4) == 0)) {
        iVar8 = *(int *)(param_1 + 0x130);
        if (iVar8 == 0) {
          ppppiVar21 = (int ****)0xffffffff;
        }
        else {
          uVar18 = *(uint *)(iVar8 + 0xc);
          uVar12 = *(uint *)(iVar8 + 0x10);
          uVar10 = *(uint *)(param_1 + 0x140);
          uVar3 = *(uint *)(param_1 + 0x144);
          ppppiVar22 = (int ****)((uVar3 - uVar12) - (uint)(uVar18 > uVar10));
          ppppiVar21 = (int ****)0x0;
          if ((uVar3 <= uVar12 && (uint)(uVar18 <= uVar10) <= uVar3 - uVar12) &&
             (ppppiVar21 = (int ****)(uVar18 - uVar10),
             uVar12 - uVar3 != (uint)(uVar18 < uVar10) ||
             (uVar12 - uVar3) - (uint)(uVar18 < uVar10) < (uint)((int ****)0x7fffffff < ppppiVar21))
             ) {
            ppppiVar21 = (int ****)0x7fffffff;
          }
        }
      }
      else {
        ppppiVar21 = (int ****)0x0;
      }
      ppppiVar17 = (int ****)(param_1 + 0x2c);
      if (*(int *)(param_1 + 0x3c) != 0) {
        unaff_r10 = (int ****)0x18;
        ppppiVar23 = ppppiVar21;
        goto LAB_0c095158;
      }
      if ((int ****)*ppppiVar17 != ppppiVar17) {
        uVar11 = 0xb8;
        goto LAB_0c09525e;
      }
LAB_0c095434:
      algo_af(param_1);
      ppppiVar21 = *(int *****)(param_1 + 0xe8);
      ppppiVar22 = (int ****)(param_1 + 0xe8);
      pppiStack_30 = (int ***)&pppiStack_30;
      pppiStack_2c = (int ***)&pppiStack_30;
      if (ppppiVar22 != ppppiVar21) {
        pppiStack_2c = *(int ****)(param_1 + 0xec);
        *pppiStack_2c = (int **)&pppiStack_30;
        pppiVar19 = ppppiVar21[1];
        *(int ****)(param_1 + 0xec) = pppiVar19;
        *pppiVar19 = (int **)ppppiVar22;
        ppppiVar21[1] = (int ***)&pppiStack_30;
        pppiStack_30 = (int ***)ppppiVar21;
      }
      while (pppiVar19 = pppiStack_30, (int ****)pppiStack_30 != &pppiStack_30) {
        pppiVar16 = (int ***)*pppiStack_30;
        *pppiStack_30[1] = (int *)pppiVar16;
        pppiVar16[1] = pppiStack_30[1];
        *pppiStack_30 = (int **)ppppiVar22;
        pppiVar16 = *(int ****)(param_1 + 0xec);
        pppiVar19[1] = (int **)pppiVar16;
        *pppiVar16 = (int **)pppiVar19;
        *(int ****)(param_1 + 0xec) = pppiVar19;
        (*(code *)pppiVar19[-1])(pppiVar19 + -0xd);
      }
      ppppiVar22 = (int ****)0x0;
      ppppiVar23 = *(int *****)(param_1 + 0xd4);
      *(undefined4 *)(param_1 + 0xd4) = 0;
LAB_0c095462:
      ppppiVar21 = ppppiVar23;
      if (ppppiVar21 == (int ****)0x0) {
        if ((*(int *)(param_1 + 4) == 0) && (*(int *)(param_1 + 0x10) == 0)) {
          iVar8 = *(int *)(param_1 + 0xd4);
          if (iVar8 != 0) {
            iVar8 = 1;
          }
        }
        else {
          iVar8 = 1;
        }
        if ((param_2 - 1U < 2) || (iVar8 == 0)) goto LAB_0c095080;
        goto LAB_0c095492;
      }
      pppiVar19 = ppppiVar21[0xb];
      if ((~(uint)pppiVar19 & 1) != 0) {
        uVar11 = 0x104;
        goto LAB_0c09564e;
      }
      ppppiVar17 = (int ****)((uint)pppiVar19 & 2);
      if (ppppiVar17 != (int ****)0x0) {
        uVar11 = 0x105;
        goto LAB_0c09564e;
      }
      ppppiVar21[0xb] = (int ***)((uint)pppiVar19 | 2);
      bVar1 = *(byte *)(ppppiVar21 + 2);
      ppppiVar23 = (int ****)ppppiVar21[10];
      if (bVar1 == 0xf) {
        ppppiVar9 = ppppiVar21 + 0x10;
        iVar8 = FUN_0c092e20(ppppiVar9,5);
        if (iVar8 == 0) {
          if (ppppiVar21[0x19] == (int ***)0xffffffff) {
            ppppiVar17 = ppppiVar21 + 0x1a;
            unaff_r10 = ppppiVar21 + 0x1c;
            while (ppppiVar20 = (int ****)ppppiVar21[0x1a], ppppiVar20 != ppppiVar17) {
              pppiVar19 = *ppppiVar20;
              *ppppiVar20[1] = (int **)pppiVar19;
              pppiVar19[1] = (int **)ppppiVar20[1];
              ppppiVar20[0x24] = (int ***)0xffffff83;
              *ppppiVar20 = (int ***)unaff_r10;
              pppiVar19 = ppppiVar21[0x1d];
              ppppiVar20[1] = pppiVar19;
              *pppiVar19 = (int **)ppppiVar20;
              ppppiVar21[0x1d] = (int ***)ppppiVar20;
            }
            if ((int)ppppiVar21[0xb] << 7 < 0) {
              uVar11 = 0x84;
            }
            else {
              ppppiVar21[0xb] = (int ***)((uint)ppppiVar21[0xb] | 0x1000000);
              while (ppppiVar20 = (int ****)ppppiVar21[0x1c], ppppiVar20 != unaff_r10) {
                pppiVar19 = *ppppiVar20;
                *ppppiVar20[1] = (int **)pppiVar19;
                pppiVar19[1] = (int **)ppppiVar20[1];
                ppiVar15 = ppppiVar21[1][4];
                if (ppiVar15 == (int **)0x0) {
                  uVar11 = 0x8c;
                  goto LAB_0c095740;
                }
                ppppiVar21[1][4] = (int **)((int)ppiVar15 + -1);
                iVar8 = 0;
                for (pppiVar19 = (int ***)0x0; ppppiVar20[0x22] != pppiVar19;
                    pppiVar19 = (int ***)((int)pppiVar19 + 1)) {
                  iVar8 = iVar8 + (int)ppppiVar20[0x23][(int)pppiVar19 * 2 + 1];
                }
                ppppiVar21[0xc] = (int ***)((int)ppppiVar21[0xc] - iVar8);
                ppppiVar21[0xd] = (int ***)((int)ppppiVar21[0xd] + -1);
                if ((int ****)ppppiVar20[0x23] != ppppiVar20 + 0x26) {
                  FUN_0c091e2c();
                }
                ppppiVar20[0x23] = (int ***)0x0;
                if (ppppiVar20[0x25] != (int ***)0x0) {
                  pppiVar19 = ppppiVar20[0x24];
                  if (-1 < (int)pppiVar19) {
                    pppiVar19 = (int ***)0x0;
                  }
                  (*(code *)ppppiVar20[0x25])(ppppiVar20 + -10,pppiVar19);
                }
              }
              if (ppppiVar17 == (int ****)ppppiVar21[0x1a]) {
                FUN_0c092b88(ppppiVar21[1],ppppiVar9,4);
                iVar8 = FUN_0c092e20(ppppiVar9,1);
                if ((iVar8 == 0) && (pppiVar19 = ppppiVar21[0xb], (int)pppiVar19 << 0x1d < 0)) {
                  pppiVar16 = (int ***)((uint)pppiVar19 & 0xfffffffb);
                  bVar24 = (int)pppiVar19 << 0x1c < 0;
                  ppppiVar21[0xb] = pppiVar16;
                  if (bVar24) {
                    pppiVar16 = ppppiVar21[1];
                    pppiVar19 = (int ***)((int)pppiVar16[1] - 1);
                  }
                  if (bVar24) {
                    pppiVar16[1] = (int **)pppiVar19;
                  }
                }
              }
              ppppiVar21[0xb] = (int ***)((uint)ppppiVar21[0xb] & 0xfeffffff);
              if (ppppiVar21[0xc] == (int ***)0x0) {
                if (ppppiVar21[0xd] == (int ***)0x0) {
                  ppppiVar21[0xe] = (int ***)0x0;
                  ppppiVar21[0xf] = (int ***)0x0;
                  goto LAB_0c095858;
                }
                uVar11 = 0x77;
              }
              else {
                uVar11 = 0x76;
              }
            }
          }
          else {
            uVar11 = 0x69;
          }
        }
        else {
          uVar11 = 0x68;
        }
LAB_0c095740:
        uVar4 = 0x2c624ee4;
        goto LAB_0c095260;
      }
      if (0xf < bVar1) {
        if (bVar1 != 0x10) goto LAB_0c095690;
        if (ppppiVar21[0x13] < ppppiVar21[0x12]) {
          ppppiVar21[0xb] = (int ***)((uint)pppiVar19 & 0xfffffffd);
          FUN_0c0927d0(ppppiVar21);
        }
        else {
LAB_0c095858:
          pppiVar19 = ppppiVar21[0xb];
          if ((int)pppiVar19 << 0x1c < 0) {
            ppppiVar21[0xb] = (int ***)((uint)pppiVar19 & 0xfffffff7);
            pppiVar16 = (int ***)((int)pppiVar19 << 0x1f);
            if (-1 < (int)pppiVar16) {
              ppiVar15 = (int **)((int)pppiVar19 << 0x1d);
              bVar24 = (int)ppiVar15 < 0;
              if (bVar24) {
                pppiVar16 = ppppiVar21[1];
                ppiVar15 = (int **)((int)pppiVar16[1] + -1);
              }
              if (bVar24) {
                pppiVar16[1] = ppiVar15;
              }
            }
          }
          pppiVar19 = ppppiVar21[4];
          *ppppiVar21[5] = (int **)pppiVar19;
          pppiVar19[1] = (int **)ppppiVar21[5];
          if (ppppiVar21[3] != (int ***)0x0) {
            (*(code *)ppppiVar21[3])(ppppiVar21);
          }
        }
        goto LAB_0c095462;
      }
      if (bVar1 != 0xe) {
        if (bVar1 == 0) goto LAB_0c095690;
        uVar3 = 1 << (uint)(byte)(bVar1 - 1);
        if ((uVar3 & 0x13af) != 0) goto LAB_0c095858;
        if ((uVar3 & 0x840) == 0) {
LAB_0c095690:
          uVar11 = 0x12d;
LAB_0c09564e:
          uVar4 = 0x2c62466a;
LAB_0c095260:
          func_0x0c064b8a(uVar4,uVar11,0);
          do {
            pppiVar19 = *ppppiVar22;
            *ppppiVar22[1] = (int **)pppiVar19;
            pppiVar19[1] = (int **)ppppiVar22[1];
            *ppppiVar22 = (int ***)ppppiVar22;
            ppppiVar22[1] = (int ***)ppppiVar22;
            if (ppppiVar22[4] == (int ***)0x0) {
              uVar11 = 0xc3;
              goto LAB_0c09525e;
            }
            pppiVar19 = ppppiVar22[6];
            if ((int)pppiVar19 < 0) {
              uVar11 = 0xc4;
              goto LAB_0c09525e;
            }
            if (*(int *)(param_1 + 0x38) <= (int)pppiVar19) {
              uVar11 = 0xc5;
              goto LAB_0c09525e;
            }
            if (*(char *)(param_1 + 0x1d8) != '\0') {
              uVar11 = 0x5b;
              goto LAB_0c09525e;
            }
            iVar8 = *(int *)(param_1 + 0x1cc);
            for (uVar3 = 0; uVar3 != *(uint *)(param_1 + 0x1d0); uVar3 = uVar3 + 1) {
              iVar6 = (int)unaff_r10 * uVar3;
              if (pppiVar19 == *(int ****)(iVar8 + iVar6)) {
                if (*(int *)(param_1 + 0x34) + (int)pppiVar19 * 8 ==
                    *(int *)(*(int *)(param_1 + 0x34) + (int)pppiVar19 * 8)) {
                  *(int ****)(iVar8 + iVar6 + 4) = ppppiVar22[4];
                }
                else {
                  *(undefined4 *)(iVar8 + iVar6 + 4) = 0;
                  for (piVar5 = *(int **)(*(int *)(param_1 + 0x34) + (int)ppppiVar22[6] * 8);
                      piVar5 != (int *)(*(int *)(param_1 + 0x34) + (int)ppppiVar22[6] * 8);
                      piVar5 = (int *)*piVar5) {
                    iVar8 = *(int *)(param_1 + 0x1cc) + iVar6;
                    *(uint *)(iVar8 + 4) = *(uint *)(iVar8 + 4) | piVar5[2];
                  }
                }
                goto LAB_0c095308;
              }
            }
            uVar10 = *(uint *)(param_1 + 0x1d4);
            if (uVar10 <= uVar3) {
              if (uVar10 == 0) {
                uVar10 = 0x40;
              }
              else {
                uVar10 = uVar10 << 1;
              }
              iVar6 = FUN_0c091f60(iVar8);
              if (iVar6 == 0) {
                if ((int)unaff_r10 * uVar10 != 0) {
                  FUN_0c091e2c(iVar8);
                }
                uVar11 = 0x42;
                goto LAB_0c09525e;
              }
              uVar3 = *(uint *)(param_1 + 0x1d4);
              *(int *)(param_1 + 0x1cc) = iVar6;
              for (; uVar3 < uVar10; uVar3 = uVar3 + 1) {
                iVar8 = (int)unaff_r10 * uVar3;
                *(undefined4 *)(*(int *)(param_1 + 0x1cc) + iVar8) = 0xffffffff;
                *(undefined4 *)(*(int *)(param_1 + 0x1cc) + iVar8 + 4) = 0;
                *(undefined4 *)(*(int *)(param_1 + 0x1cc) + iVar8 + 8) = 0;
              }
              *(uint *)(param_1 + 0x1d4) = uVar10;
            }
            iVar8 = *(int *)(param_1 + 0x1cc);
            iVar6 = (int)unaff_r10 * *(int *)(param_1 + 0x1d0);
            *(int *)(param_1 + 0x1d0) = *(int *)(param_1 + 0x1d0) + 1;
            *(int ****)(iVar8 + iVar6) = ppppiVar22[6];
            *(int ****)(iVar8 + iVar6 + 4) = ppppiVar22[4];
LAB_0c095308:
            ppppiVar22[5] = ppppiVar22[4];
            ppppiVar23 = ppppiVar21;
LAB_0c095158:
            ppppiVar22 = *(int *****)(param_1 + 0x2c);
            ppppiVar21 = ppppiVar23;
          } while (ppppiVar22 != ppppiVar17);
          if ((*(uint *)(param_1 + 0x1c) & 1) == 0) {
            ppppiVar9 = (int ****)0x0;
          }
          else {
            pppiStack_30 = (int ***)0x0;
            func_0x0c064a32(ppppiVar9,0x1b);
          }
          uVar3 = *(uint *)(param_1 + 0x140);
          iVar8 = *(int *)(param_1 + 0x144);
          if ((**(uint **)(param_1 + 0x14) & 1) != 0) {
            ppppiVar17 = (int ****)0x1;
            ppppiVar22 = (int ****)0x0;
            goto LAB_0c095396;
          }
          ppppiVar21 = (int ****)0x0;
LAB_0c095192:
          ppppiVar17 = (int ****)0x0;
          ppppiVar22 = ppppiVar23;
LAB_0c095396:
          if (ppppiVar22 == (int ****)0x0) goto LAB_0c0953c2;
          do {
            if (**(int **)(param_1 + 0x14) << 0x1f < 0) {
              uVar25 = FUN_0c094e28();
              unaff_r10 = *(int *****)(param_1 + 0x14);
              FUN_0c094f54();
              *(undefined8 *)(unaff_r10 + 2) = uVar25;
              FUN_0c094f70(unaff_r10 + 6);
            }
LAB_0c0953c2:
            if ((ppppiVar9 != (int ****)0x0) && (iVar6 = func_0x0c03c460(1,ppppiVar9,0), iVar6 != 0)
               ) {
              uVar11 = 0xf0;
              goto LAB_0c09525e;
            }
            unaff_r10 = (int ****)
                        func_0x0c2fe34c(*(undefined4 *)(param_1 + 0x1cc),
                                        *(undefined4 *)(param_1 + 0x1d0),ppppiVar22);
            if ((ppppiVar9 != (int ****)0x0) && (iVar6 = func_0x0c03c460(2,ppppiVar9,0), iVar6 != 0)
               ) {
              uVar11 = 0xf4;
              goto LAB_0c09525e;
            }
            puVar7 = (undefined4 *)func_0x0c064120();
            uVar11 = *puVar7;
            FUN_0c094de8(param_1);
            puVar7 = (undefined4 *)func_0x0c064120();
            *puVar7 = uVar11;
            if (unaff_r10 == (int ****)0x0) {
              if (ppppiVar17 == (int ****)0x0) {
                if (ppppiVar22 != (int ****)0xffffffff) goto LAB_0c095434;
                uVar11 = 0x106;
                ppppiVar22 = (int ****)0x0;
                goto LAB_0c09525e;
              }
              if (ppppiVar21 != (int ****)0xffffffff) goto LAB_0c09542e;
            }
            else if (unaff_r10 == (int ****)0xffffffff) {
              piVar5 = (int *)func_0x0c064120();
              if (*piVar5 != 4) {
                uVar11 = 0x10c;
                goto LAB_0c09525e;
              }
              if (ppppiVar17 != (int ****)0x0) {
                ppppiVar22 = ppppiVar21;
              }
              if (ppppiVar22 != (int ****)0xffffffff) {
                if (ppppiVar22 != (int ****)0x0) goto LAB_0c0954d2;
                goto LAB_0c095434;
              }
            }
            else {
              unaff_r10 = (int ****)0x0;
              uStack_34 = 0;
              *(undefined1 *)(param_1 + 0x1d8) = 1;
              bVar24 = false;
              for (; uStack_34 < *(uint *)(param_1 + 0x1d0); uStack_34 = uStack_34 + 1) {
                uVar10 = *(uint *)(*(int *)(param_1 + 0x1cc) + uStack_34 * 0x18);
                iVar6 = *(int *)(param_1 + 0x1cc) + uStack_34 * 0x18;
                if (uVar10 != 0xffffffff) {
                  if ((int)uVar10 < 0) {
                    uVar11 = 0x133;
                    goto LAB_0c09525e;
                  }
                  if (*(uint *)(param_1 + 0x38) <= uVar10) {
                    uVar11 = 0x134;
                    goto LAB_0c09525e;
                  }
                  puVar13 = (undefined4 *)(*(int *)(param_1 + 0x34) + uVar10 * 8);
                  puVar7 = *(undefined4 **)(*(int *)(param_1 + 0x34) + uVar10 * 8);
                  if (puVar13 == puVar7) {
                    FUN_0c092f80(param_1);
                  }
                  else {
                    puVar2 = (undefined4 *)*puVar7;
                    while( true ) {
                      puVar14 = puVar2;
                      if (((puVar7[2] | 0x18) & *(uint *)(iVar6 + 8)) != 0) {
                        if (puVar7 + -5 == (undefined4 *)(param_1 + 0x150)) {
                          bVar24 = true;
                        }
                        else {
                          algo_af(param_1);
                          (*(code *)puVar7[-5])
                                    (param_1,puVar7 + -5,(puVar7[2] | 0x18) & *(uint *)(iVar6 + 8));
                        }
                        unaff_r10 = (int ****)((int)unaff_r10 + 1);
                      }
                      if (puVar13 == puVar14) break;
                      puVar2 = (undefined4 *)*puVar14;
                      puVar7 = puVar14;
                    }
                  }
                }
              }
              if (ppppiVar17 != (int ****)0x0) {
                ppppiVar22 = ppppiVar21;
              }
              if (bVar24) {
                algo_af(param_1);
                (**(code **)(param_1 + 0x150))(param_1,(undefined4 *)(param_1 + 0x150),1);
              }
              *(undefined1 *)(param_1 + 0x1d8) = 0;
              FUN_0c092e9c(param_1,0xffffffff);
              if ((bVar24 || unaff_r10 != (int ****)0x0) || (ppppiVar22 == (int ****)0x0))
              goto LAB_0c095434;
              if (ppppiVar22 != (int ****)0xffffffff) goto LAB_0c0954d2;
            }
            ppppiVar17 = (int ****)0x0;
            ppppiVar22 = (int ****)0xffffffff;
          } while( true );
        }
      }
      ppppiVar9 = (int ****)FUN_0c092e20(ppppiVar21 + 0x11,5);
      if (ppppiVar9 == (int ****)0x0) {
        if (ppppiVar21[0xf] != (int ***)0x0) {
          ppiVar15 = ppppiVar21[1][4];
          if (ppiVar15 == (int **)0x0) {
            uVar11 = 0x1cf;
            goto LAB_0c0956ca;
          }
          ppppiVar21[1][4] = (int **)((int)ppiVar15 + -1);
          (*(code *)ppppiVar21[0xf][8])(ppppiVar21[0xf],0xffffff83);
          ppppiVar21[0xf] = (int ***)0x0;
        }
        func_0x0c450da4(ppppiVar21);
        FUN_0c09374c(ppppiVar21);
        if (ppppiVar21[0x10] != (int ***)0x0) {
          ppiVar15 = ppppiVar21[1][4];
          if (ppiVar15 == (int **)0x0) {
            uVar11 = 0x1dd;
            goto LAB_0c0956ca;
          }
          ppppiVar21[1][4] = (int **)((int)ppiVar15 + -1);
          (*(code *)ppppiVar21[0x10][9])(ppppiVar21[0x10],0xffffff83);
          ppppiVar21[0x10] = (int ***)0x0;
        }
        if (ppppiVar21[0xc] == (int ***)0x0) goto LAB_0c095858;
        uVar11 = 0x1e2;
      }
      else {
        uVar11 = 0x1cb;
      }
LAB_0c0956ca:
      uVar4 = 0x2c62468a;
      goto LAB_0c095260;
    }
    iVar8 = 1;
  }
LAB_0c095080:
  if (*(int *)(param_1 + 0x18) != 0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return iVar8;
LAB_0c09542e:
  ppppiVar22 = ppppiVar21;
  if (ppppiVar21 == (int ****)0x0) goto LAB_0c095434;
LAB_0c0954d2:
  if ((int)ppppiVar22 < 1) goto code_r0x0c0954d8;
  ppppiVar23 = (int ****)(*(uint *)(param_1 + 0x140) - uVar3);
  uVar10 = (*(int *)(param_1 + 0x144) - iVar8) - (uint)(*(uint *)(param_1 + 0x140) < uVar3);
  if ((uint)((int)ppppiVar22 >> 0x1f) < uVar10 ||
      uVar10 - ((int)ppppiVar22 >> 0x1f) < (uint)(ppppiVar22 <= ppppiVar23)) goto LAB_0c095434;
  ppppiVar23 = (int ****)((int)ppppiVar22 - (int)ppppiVar23);
  goto LAB_0c095192;
code_r0x0c0954d8:
  uVar11 = 0x173;
LAB_0c09525e:
  uVar4 = 0x2c6246a2;
  goto LAB_0c095260;
}


