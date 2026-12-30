// FUN_0c398140 @ 0xc398140  (thumb)

void FUN_0c398140(int param_1)

{
  int *****pppppiVar1;
  int *piVar2;
  int *piVar3;
  int ****ppppiVar4;
  int *piVar5;
  byte *pbVar6;
  int ****ppppiVar7;
  int *piVar8;
  int iVar9;
  byte bVar10;
  undefined1 uVar11;
  int *****pppppiVar12;
  int *****pppppiVar13;
  int *****pppppiVar14;
  int **ppiVar15;
  int *****pppppiVar16;
  int iVar17;
  int *piVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  int *piVar21;
  undefined4 *puVar22;
  int *piVar23;
  bool bVar24;
  int ****ppppiStack_184;
  int ****ppppiStack_180;
  int iStack_17c;
  undefined2 auStack_178 [170];
  
  func_0x0c4c8980(auStack_178,0,0x150);
  puVar19 = *(undefined4 **)(param_1 + 0x2d8);
  auStack_178[0] = 0x2e08;
  puVar20 = (undefined4 *)(param_1 + 0x2d8);
  puVar22 = puVar20;
  if (puVar19 != (undefined4 *)0x0) {
    bVar10 = *(byte *)(puVar19 + 4);
    pbVar6 = (byte *)(puVar19 + 4);
    bVar24 = bVar10 == 8;
    if (bVar24) goto LAB_0c398194;
LAB_0c398176:
    puVar20 = puVar19;
    if (bVar10 < 8 || bVar24) {
      bVar24 = false;
    }
    else {
      bVar24 = true;
    }
    do {
      if (bVar24) {
        puVar19 = (undefined4 *)*puVar20;
        puVar22 = puVar20;
      }
      else {
        if (*pbVar6 == 8) {
          if (0x2d < pbVar6[1]) goto LAB_0c3981be;
        }
        else if (7 < *pbVar6) {
LAB_0c3981be:
          piVar2 = (int *)*puVar22;
          if (piVar2 == (int *)0x0) break;
          piVar21 = piVar2 + 4;
          goto LAB_0c3981ce;
        }
        puVar19 = (undefined4 *)puVar20[1];
        puVar22 = puVar20 + 1;
      }
      if (puVar19 == (undefined4 *)0x0) break;
      bVar10 = *(byte *)(puVar19 + 4);
      pbVar6 = (byte *)(puVar19 + 4);
      bVar24 = bVar10 == 8;
      if (!bVar24) goto LAB_0c398176;
LAB_0c398194:
      bVar24 = 0x2e < pbVar6[1];
      puVar20 = puVar19;
    } while( true );
  }
  piVar2 = (int *)FUN_0c689664(0x20);
  piVar21 = piVar2 + 4;
  if (piVar21 != (int *)0x0) {
    *(undefined2 *)(piVar2 + 4) = 0x2e08;
    piVar2[6] = 0;
    piVar2[7] = 0;
    piVar2[5] = (int)(piVar2 + 6);
  }
  piVar2[2] = (int)puVar20;
  *piVar2 = 0;
  piVar2[1] = 0;
  *puVar22 = piVar2;
  iVar17 = **(int **)(param_1 + 0x2d4);
  piVar3 = piVar2;
  if (iVar17 != 0) {
    *(int *)(param_1 + 0x2d4) = iVar17;
    piVar3 = (int *)*puVar22;
  }
  piVar23 = *(int **)(param_1 + 0x2d8);
  bVar24 = piVar23 == piVar3;
  if (bVar24) {
    iVar17 = 1;
  }
  uVar11 = (undefined1)iVar17;
  if (!bVar24) {
    uVar11 = 0;
  }
  *(undefined1 *)(piVar3 + 3) = uVar11;
  if (!bVar24) {
    do {
      piVar8 = (int *)piVar3[2];
      if ((char)piVar8[3] != '\0') break;
      piVar18 = (int *)piVar8[2];
      piVar5 = (int *)*piVar18;
      if (piVar8 == piVar5) {
        piVar5 = (int *)piVar18[1];
        if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
          if ((int *)*piVar8 != piVar3) {
            piVar3 = (int *)piVar8[1];
            iVar17 = *piVar3;
            piVar8[1] = iVar17;
            if (iVar17 != 0) {
              *(int **)(iVar17 + 8) = piVar8;
              piVar18 = (int *)piVar8[2];
            }
            piVar3[2] = (int)piVar18;
            piVar23 = (int *)*piVar18;
            if (piVar8 == piVar23) {
              *piVar18 = (int)piVar3;
            }
            if (piVar8 != piVar23) {
              piVar18[1] = (int)piVar3;
            }
            *piVar3 = (int)piVar8;
            piVar8[2] = (int)piVar3;
            piVar18 = (int *)piVar3[2];
            piVar8 = piVar3;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          iVar9 = *piVar18;
          *(undefined1 *)(piVar18 + 3) = 0;
          iVar17 = *(int *)(iVar9 + 4);
          *piVar18 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar18;
          }
          piVar23 = (int *)piVar18[2];
          *(int **)(iVar9 + 8) = piVar23;
          piVar3 = (int *)*piVar23;
          if (piVar3 == piVar18) {
            *piVar23 = iVar9;
          }
          if (piVar3 != piVar18) {
            piVar23[1] = iVar9;
          }
          *(int **)(iVar9 + 4) = piVar18;
          piVar18[2] = iVar9;
          break;
        }
      }
      else if ((piVar5 == (int *)0x0) || ((char)piVar5[3] != '\0')) {
        if ((int *)*piVar8 == piVar3) {
          iVar17 = piVar3[1];
          *piVar8 = iVar17;
          if (iVar17 != 0) {
            *(int **)(iVar17 + 8) = piVar8;
            piVar18 = (int *)piVar8[2];
          }
          piVar3[2] = (int)piVar18;
          piVar23 = (int *)*piVar18;
          if (piVar8 == piVar23) {
            *piVar18 = (int)piVar3;
          }
          if (piVar8 != piVar23) {
            piVar18[1] = (int)piVar3;
          }
          piVar3[1] = (int)piVar8;
          piVar8[2] = (int)piVar3;
          piVar18 = (int *)piVar3[2];
          piVar8 = piVar3;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar3 = (int *)piVar18[1];
        *(undefined1 *)(piVar18 + 3) = 0;
        iVar17 = *piVar3;
        piVar18[1] = iVar17;
        if (iVar17 != 0) {
          *(int **)(iVar17 + 8) = piVar18;
        }
        puVar19 = (undefined4 *)piVar18[2];
        piVar3[2] = (int)puVar19;
        piVar23 = (int *)*puVar19;
        if (piVar23 == piVar18) {
          *puVar19 = piVar3;
        }
        if (piVar23 != piVar18) {
          puVar19[1] = piVar3;
        }
        *piVar3 = (int)piVar18;
        piVar18[2] = (int)piVar3;
        break;
      }
      *(undefined1 *)(piVar8 + 3) = 1;
      *(bool *)(piVar18 + 3) = piVar23 == piVar18;
      *(undefined1 *)(piVar5 + 3) = 1;
      piVar3 = piVar18;
    } while (piVar23 != piVar18);
  }
  *(int *)(param_1 + 0x2dc) = *(int *)(param_1 + 0x2dc) + 1;
LAB_0c3981ce:
  piVar2 = piVar2 + 6;
  ppppiStack_180 = (int ****)0x0;
  iStack_17c = 0;
  piVar21 = (int *)piVar21[1];
  pppppiVar13 = &ppppiStack_180;
  ppppiStack_184 = (int ****)&ppppiStack_180;
  if (piVar21 != piVar2) {
LAB_0c39831e:
    pppppiVar1 = pppppiVar13;
    pppppiVar16 = &ppppiStack_180;
    pppppiVar14 = &ppppiStack_180;
    if ((int *****)ppppiStack_180 == (int *****)0x0) goto LAB_0c398232;
LAB_0c398328:
    ppppiVar4 = pppppiVar13[1];
    pppppiVar14 = pppppiVar13 + 1;
LAB_0c39832e:
    pppppiVar16 = pppppiVar13;
    if (ppppiVar4 == (int ****)0x0) goto LAB_0c398232;
    piVar3 = (int *)piVar21[1];
    piVar23 = piVar21;
    if ((int *)piVar21[1] == (int *)0x0) goto LAB_0c398308;
LAB_0c39833c:
    do {
      piVar21 = piVar3;
      piVar3 = (int *)*piVar21;
    } while ((int *)*piVar21 != (int *)0x0);
    pppppiVar13 = (int *****)ppppiStack_180;
    if (piVar21 != piVar2) {
      do {
        pppppiVar13 = pppppiVar1;
        if (pppppiVar1 == &ppppiStack_180) goto LAB_0c39831e;
        pppppiVar12 = (int *****)ppppiStack_180;
        pppppiVar16 = &ppppiStack_180;
        pppppiVar14 = &ppppiStack_180;
        if ((int *****)ppppiStack_180 != (int *****)0x0) {
          do {
            pppppiVar13 = pppppiVar12;
            pppppiVar12 = (int *****)pppppiVar13[1];
          } while ((int *****)pppppiVar13[1] != (int *****)0x0);
          ppppiVar4 = (int ****)piVar21[4];
          if (pppppiVar13[4] < ppppiVar4) goto LAB_0c398328;
          bVar24 = ppppiVar4 <= ppppiStack_180[4];
          pppppiVar16 = (int *****)ppppiStack_180;
          pppppiVar13 = (int *****)ppppiStack_180;
          if (!bVar24 || (int ****)ppppiStack_180[4] == ppppiVar4) goto LAB_0c398220;
          while (pppppiVar12 = (int *****)*pppppiVar16, pppppiVar14 = pppppiVar16,
                pppppiVar12 != (int *****)0x0) {
            while (bVar24 = ppppiVar4 <= pppppiVar12[4], pppppiVar16 = pppppiVar12,
                  pppppiVar13 = pppppiVar12, pppppiVar12[4] <= ppppiVar4) {
LAB_0c398220:
              if (bVar24) {
                ppppiVar4 = *pppppiVar14;
                goto LAB_0c39832e;
              }
              pppppiVar12 = (int *****)pppppiVar13[1];
              pppppiVar14 = pppppiVar13 + 1;
              if (pppppiVar12 == (int *****)0x0) {
                pppppiVar16 = pppppiVar13;
                pppppiVar14 = pppppiVar13 + 1;
                goto LAB_0c398232;
              }
            }
          }
        }
LAB_0c398232:
        pppppiVar13 = (int *****)ppppiStack_184;
        pppppiVar1 = (int *****)FUN_0c689664(0x14);
        ppppiVar4 = (int ****)piVar21[4];
        *pppppiVar1 = (int ****)0x0;
        pppppiVar1[1] = (int ****)0x0;
        pppppiVar1[4] = ppppiVar4;
        pppppiVar1[2] = (int ****)pppppiVar16;
        *pppppiVar14 = (int ****)pppppiVar1;
        if ((int *****)*ppppiStack_184 != (int *****)0x0) {
          pppppiVar1 = (int *****)*pppppiVar14;
          ppppiStack_184 = (int ****)*ppppiStack_184;
        }
        bVar24 = (int *****)ppppiStack_180 == pppppiVar1;
        if (bVar24) {
          pppppiVar13 = (int *****)0x1;
        }
        uVar11 = SUB41(pppppiVar13,0);
        if (!bVar24) {
          uVar11 = 0;
        }
        *(undefined1 *)(pppppiVar1 + 3) = uVar11;
        if (!bVar24) {
          do {
            pppppiVar13 = (int *****)pppppiVar1[2];
            if (*(char *)(pppppiVar13 + 3) != '\0') break;
            pppppiVar14 = (int *****)pppppiVar13[2];
            pppppiVar16 = (int *****)*pppppiVar14;
            if (pppppiVar13 == pppppiVar16) {
              pppppiVar16 = (int *****)pppppiVar14[1];
              if ((pppppiVar16 == (int *****)0x0) || (*(char *)(pppppiVar16 + 3) != '\0')) {
                if ((int *****)*pppppiVar13 != pppppiVar1) {
                  pppppiVar1 = (int *****)pppppiVar13[1];
                  ppppiVar4 = *pppppiVar1;
                  pppppiVar13[1] = ppppiVar4;
                  if (ppppiVar4 != (int ****)0x0) {
                    ppppiVar4[2] = (int ***)pppppiVar13;
                    pppppiVar14 = (int *****)pppppiVar13[2];
                  }
                  pppppiVar1[2] = (int ****)pppppiVar14;
                  pppppiVar16 = (int *****)*pppppiVar14;
                  if (pppppiVar13 == pppppiVar16) {
                    *pppppiVar14 = (int ****)pppppiVar1;
                  }
                  if (pppppiVar13 != pppppiVar16) {
                    pppppiVar14[1] = (int ****)pppppiVar1;
                  }
                  *pppppiVar1 = (int ****)pppppiVar13;
                  pppppiVar13[2] = (int ****)pppppiVar1;
                  pppppiVar14 = (int *****)pppppiVar1[2];
                  pppppiVar13 = pppppiVar1;
                }
                *(undefined1 *)(pppppiVar13 + 3) = 1;
                *(undefined1 *)(pppppiVar14 + 3) = 0;
                ppppiVar7 = *pppppiVar14;
                ppppiVar4 = (int ****)ppppiVar7[1];
                *pppppiVar14 = ppppiVar4;
                if (ppppiVar4 != (int ****)0x0) {
                  ppppiVar4[2] = (int ***)pppppiVar14;
                }
                ppppiVar4 = pppppiVar14[2];
                ppppiVar7[2] = (int ***)ppppiVar4;
                pppppiVar13 = (int *****)*ppppiVar4;
                if (pppppiVar13 == pppppiVar14) {
                  *ppppiVar4 = (int ***)ppppiVar7;
                }
                if (pppppiVar13 != pppppiVar14) {
                  ppppiVar4[1] = (int ***)ppppiVar7;
                }
                ppppiVar7[1] = (int ***)pppppiVar14;
                pppppiVar14[2] = ppppiVar7;
                break;
              }
            }
            else if ((pppppiVar16 == (int *****)0x0) || (*(char *)(pppppiVar16 + 3) != '\0')) {
              if ((int *****)*pppppiVar13 == pppppiVar1) {
                ppppiVar4 = pppppiVar1[1];
                *pppppiVar13 = ppppiVar4;
                if (ppppiVar4 != (int ****)0x0) {
                  ppppiVar4[2] = (int ***)pppppiVar13;
                  pppppiVar14 = (int *****)pppppiVar13[2];
                }
                pppppiVar1[2] = (int ****)pppppiVar14;
                pppppiVar16 = (int *****)*pppppiVar14;
                if (pppppiVar13 == pppppiVar16) {
                  *pppppiVar14 = (int ****)pppppiVar1;
                }
                if (pppppiVar13 != pppppiVar16) {
                  pppppiVar14[1] = (int ****)pppppiVar1;
                }
                pppppiVar1[1] = (int ****)pppppiVar13;
                pppppiVar13[2] = (int ****)pppppiVar1;
                pppppiVar14 = (int *****)pppppiVar1[2];
                pppppiVar13 = pppppiVar1;
              }
              *(undefined1 *)(pppppiVar13 + 3) = 1;
              *(undefined1 *)(pppppiVar14 + 3) = 0;
              ppppiVar7 = pppppiVar14[1];
              ppppiVar4 = (int ****)*ppppiVar7;
              pppppiVar14[1] = ppppiVar4;
              if (ppppiVar4 != (int ****)0x0) {
                ppppiVar4[2] = (int ***)pppppiVar14;
              }
              ppppiVar4 = pppppiVar14[2];
              ppppiVar7[2] = (int ***)ppppiVar4;
              pppppiVar13 = (int *****)*ppppiVar4;
              if (pppppiVar13 == pppppiVar14) {
                *ppppiVar4 = (int ***)ppppiVar7;
              }
              if (pppppiVar13 != pppppiVar14) {
                ppppiVar4[1] = (int ***)ppppiVar7;
              }
              *ppppiVar7 = (int ***)pppppiVar14;
              pppppiVar14[2] = ppppiVar7;
              iStack_17c = iStack_17c + 1;
              goto LAB_0c398304;
            }
            *(undefined1 *)(pppppiVar13 + 3) = 1;
            *(bool *)(pppppiVar14 + 3) = (int *****)ppppiStack_180 == pppppiVar14;
            *(undefined1 *)(pppppiVar16 + 3) = 1;
            pppppiVar1 = pppppiVar14;
          } while ((int *****)ppppiStack_180 != pppppiVar14);
        }
        iStack_17c = iStack_17c + 1;
LAB_0c398304:
        piVar3 = (int *)piVar21[1];
        pppppiVar1 = (int *****)ppppiStack_184;
        piVar23 = piVar21;
        if ((int *)piVar21[1] != (int *)0x0) goto LAB_0c39833c;
LAB_0c398308:
        do {
          piVar21 = (int *)piVar23[2];
          bVar24 = piVar23 != (int *)*piVar21;
          piVar23 = piVar21;
        } while (bVar24);
        pppppiVar13 = (int *****)ppppiStack_180;
        if (piVar21 == piVar2) break;
      } while( true );
    }
joined_r0x0c39834a:
    ppppiStack_180 = (int ****)pppppiVar13;
    if (pppppiVar1 != &ppppiStack_180) {
      ppiVar15 = (*pppppiVar1[4])[0xb];
      if (ppiVar15 != (int **)&UNK_0c430d19) {
        (*(code *)ppiVar15)(pppppiVar1[4],auStack_178);
      }
      pppppiVar16 = (int *****)pppppiVar1[1];
      pppppiVar13 = (int *****)ppppiStack_180;
      if ((int *****)pppppiVar1[1] == (int *****)0x0) {
        do {
          pppppiVar16 = (int *****)pppppiVar1[2];
          bVar24 = pppppiVar1 == (int *****)*pppppiVar16;
          pppppiVar1 = pppppiVar16;
          if (bVar24) break;
          pppppiVar1 = (int *****)pppppiVar16[2];
        } while (pppppiVar16 != (int *****)*pppppiVar1);
      }
      else {
        do {
          pppppiVar1 = pppppiVar16;
          pppppiVar16 = (int *****)*pppppiVar1;
        } while (pppppiVar16 != (int *****)0x0);
      }
      goto joined_r0x0c39834a;
    }
    if (pppppiVar13 != (int *****)0x0) {
      if (*pppppiVar13 != (int ****)0x0) {
        FUN_0c394d9c();
      }
      if (pppppiVar13[1] != (int ****)0x0) {
        FUN_0c394d9c();
      }
      FUN_0c688864(pppppiVar13,0x14);
    }
  }
  return;
}


