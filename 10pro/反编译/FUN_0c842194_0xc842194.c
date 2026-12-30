// FUN_0c842194 @ 0xc842194  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c842194(undefined4 param_1,int param_2,char *param_3,int *param_4)

{
  char **ppcVar1;
  ushort uVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  char **ppcVar11;
  char **ppcVar12;
  undefined4 *puVar13;
  char **ppcVar14;
  undefined4 *puVar15;
  char **ppcVar16;
  undefined4 *puVar17;
  uint uVar18;
  uint uVar19;
  char **ppcVar20;
  int iVar21;
  undefined4 *puVar22;
  int iVar23;
  undefined4 *puVar24;
  bool bVar25;
  char *pcStack_58;
  char *pcStack_54;
  char *pcStack_50;
  char *pcStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  int *piStack_30;
  
  if (*param_3 != '\0') {
    do {
      uVar3 = func_0x0c4c85b0(param_3);
      if (uVar3 < 0xb) {
        uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar3 << 1));
        iVar23 = (int)&uStack_40 + 1;
        if (uVar3 != 0) goto LAB_0c842398;
      }
      else {
        uVar19 = uVar3 + 0x10 & 0xfffffff0;
        iVar23 = FUN_0c689664(uVar19);
        uStack_40 = uVar19 | 1;
        uStack_3c = uVar3;
        iStack_38 = iVar23;
LAB_0c842398:
        iVar23 = func_0x0c4c8db0(iVar23,param_3,uVar3);
      }
      *(undefined1 *)(iVar23 + uVar3) = 0;
      pcVar4 = (char *)FUN_0c841150(param_2 + 0x1c,&uStack_40);
      if ((int)(uStack_40 << 0x1f) < 0) {
        FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
      }
      if (pcVar4 != (char *)0x0) {
        iVar23 = *param_4;
        ppcVar14 = (char **)param_4[1];
        uStack_40 = 0x2cda91a8;
        piStack_30 = &uStack_40;
        uVar3 = (int)ppcVar14 - iVar23 >> 3;
        uVar2 = *(ushort *)(pcVar4 + 8);
        pcStack_58 = param_3;
        pcStack_54 = pcVar4;
        if (uVar3 == 0) {
          ppcVar11 = (char **)param_4[2];
          if (ppcVar14 == ppcVar11) {
            uVar3 = 1;
            iVar21 = 0;
LAB_0c8424c2:
            if ((uint)((int)ppcVar11 - iVar23) < 0x7ffffff1) {
              uVar19 = ((int)ppcVar11 - iVar23 >> 3) << 1;
              if (uVar19 < uVar3) {
                uVar19 = uVar3;
              }
              iVar23 = uVar19 << 3;
            }
            else {
              iVar23 = -8;
            }
            iVar6 = FUN_0c689664(iVar23);
            puVar15 = (undefined4 *)(iVar6 + iVar21);
            if (puVar15 != (undefined4 *)0x0) {
              *puVar15 = pcStack_58;
              puVar15[1] = pcStack_54;
            }
            puVar24 = puVar15 + 2;
            puVar8 = (undefined4 *)*param_4;
            puVar13 = (undefined4 *)param_4[1];
            puVar17 = puVar15;
            puVar22 = puVar13;
            if (puVar13 != puVar8) {
              do {
                puVar10 = puVar22 + -2;
                uVar9 = puVar22[-1];
                puVar17[-2] = *puVar10;
                puVar17[-1] = uVar9;
                puVar17 = puVar17 + -2;
                puVar22 = puVar10;
              } while (puVar10 != puVar8);
              puVar15 = (undefined4 *)
                        ((int)puVar15 + ~((int)puVar13 + (-8 - (int)puVar8) & 0xfffffff8U ^ 7));
            }
            iVar21 = param_4[2];
            *param_4 = (int)puVar15;
            param_4[1] = (int)puVar24;
            param_4[2] = iVar6 + iVar23;
            if (puVar8 != (undefined4 *)0x0) {
              FUN_0c688864(puVar8,iVar21 - (int)puVar8);
            }
            goto LAB_0c842318;
          }
LAB_0c8423ac:
          if (ppcVar14 != (char **)0x0) {
            *ppcVar14 = pcStack_58;
            ppcVar14[1] = pcStack_54;
          }
          param_4[1] = (int)(ppcVar14 + 2);
          if (piStack_30 == &uStack_40) goto LAB_0c8423cc;
        }
        else {
          uVar19 = 0;
          do {
            while( true ) {
              uVar18 = uVar19 + uVar3 >> 1;
              puVar15 = (undefined4 *)(iVar23 + uVar18 * 8);
              uStack_48 = *puVar15;
              iStack_44 = puVar15[1];
              if (piStack_30 == (int *)0x0) goto FUN_0c842608;
              if (*(code **)(*piStack_30 + 0x18) == (code *)&UNK_0c8ff521) {
                uVar5 = (uint)*(ushort *)(iStack_44 + 8);
              }
              else {
                uVar5 = (**(code **)(*piStack_30 + 0x18))(piStack_30,&uStack_48);
                iVar23 = *param_4;
              }
              if (uVar5 < uVar2) break;
              puVar15 = (undefined4 *)(iVar23 + uVar18 * 8);
              pcStack_50 = (char *)*puVar15;
              pcStack_4c = (char *)puVar15[1];
              if (piStack_30 == (int *)0x0) goto FUN_0c842608;
              if (*(code **)(*piStack_30 + 0x18) == (code *)&UNK_0c8ff521) {
                uVar3 = (uint)*(ushort *)(pcStack_4c + 8);
              }
              else {
                uVar3 = (**(code **)(*piStack_30 + 0x18))(piStack_30,&pcStack_50);
                iVar23 = *param_4;
              }
              if ((uVar3 <= uVar2) || (uVar3 = uVar18, uVar18 <= uVar19)) goto LAB_0c842284;
            }
            uVar19 = uVar18 + 1;
          } while (uVar19 < uVar3);
LAB_0c842284:
          ppcVar14 = (char **)param_4[1];
          ppcVar11 = (char **)param_4[2];
          iVar21 = (int)ppcVar14 - iVar23;
          uVar3 = iVar21 >> 3;
          if (uVar3 <= uVar19) {
            if (ppcVar14 == ppcVar11) {
              uVar3 = uVar3 + 1;
              if (0x1fffffff < uVar3) goto FUN_0c842608;
              goto LAB_0c8424c2;
            }
            goto LAB_0c8423ac;
          }
          puVar15 = (undefined4 *)(uVar19 * 8);
          ppcVar20 = (char **)(iVar23 + uVar19 * 8);
          if (ppcVar14 < ppcVar11) {
            if (ppcVar14 == ppcVar20) {
              if (ppcVar14 != (char **)0x0) {
                *ppcVar14 = pcStack_58;
                ppcVar14[1] = pcStack_54;
              }
              param_4[1] = (int)(ppcVar14 + 2);
            }
            else {
              ppcVar12 = ppcVar14 + -2;
              ppcVar11 = ppcVar14;
              if ((char **)0x7 < ppcVar14) {
                uVar3 = 0;
                uVar19 = (uint)((int)ppcVar14 + (-1 - (int)ppcVar12)) >> 3;
                do {
                  iVar23 = uVar3 * 2;
                  iVar21 = uVar3 * 2;
                  bVar25 = uVar3 != uVar19;
                  pcVar7 = (ppcVar12 + iVar21)[1];
                  uVar3 = uVar3 + 1;
                  ppcVar14[iVar23] = ppcVar12[iVar21];
                  (ppcVar14 + iVar23)[1] = pcVar7;
                } while (bVar25);
                ppcVar11 = ppcVar14 + (uVar19 + 1) * 2;
              }
              param_4[1] = (int)ppcVar11;
              if (ppcVar20 != ppcVar12) {
                ppcVar11 = (char **)(((int)ppcVar20 + (int)ppcVar14) - (int)ppcVar12);
                do {
                  ppcVar16 = ppcVar14 + -2;
                  *ppcVar16 = ppcVar12[-2];
                  ppcVar1 = ppcVar12 + -1;
                  ppcVar12 = ppcVar12 + -2;
                  ppcVar14[-1] = *ppcVar1;
                  ppcVar14 = ppcVar16;
                } while (ppcVar16 != ppcVar11);
              }
              pcVar7 = param_3;
              if ((ppcVar20 <= &pcStack_58) && (&pcStack_58 < (char **)param_4[1])) {
                pcVar7 = pcStack_50;
                pcVar4 = pcStack_4c;
              }
              *ppcVar20 = pcVar7;
              ppcVar20[1] = pcVar4;
            }
            goto LAB_0c842318;
          }
          if (0x1fffffff < uVar3 + 1) goto FUN_0c842608;
          uVar18 = (int)ppcVar11 - iVar23 >> 3;
          if ((uint)((int)ppcVar11 - iVar23) < 0x7ffffff1) {
            if (uVar18 * 2 < uVar3 + 1) {
              iVar21 = iVar21 + 8;
              goto LAB_0c842548;
            }
            if ((uVar18 & 0x7fffffff) != 0) {
              iVar21 = uVar18 << 4;
              goto LAB_0c842548;
            }
            if (puVar15 != (undefined4 *)0x0) {
              puVar17 = (undefined4 *)0x0;
              puVar22 = puVar15;
              goto LAB_0c842414;
            }
            puVar22 = (undefined4 *)FUN_0c689664(8);
            puVar17 = puVar22 + 2;
LAB_0c84255c:
            if (puVar22 != (undefined4 *)0x0) goto LAB_0c842414;
            puVar15 = (undefined4 *)0x8;
          }
          else {
            iVar21 = -8;
LAB_0c842548:
            puVar8 = (undefined4 *)FUN_0c689664(iVar21);
            puVar22 = puVar8 + uVar19 * 2;
            puVar17 = (undefined4 *)((int)puVar8 + iVar21);
            if (puVar22 != puVar17) goto LAB_0c84255c;
            if (puVar22 <= puVar8) {
              iVar23 = iVar21 >> 3;
              if (0x1fffffff < (uint)(iVar23 << 1)) {
FUN_0c842608:
                heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              iVar6 = FUN_0c689664(iVar23 * 0x10);
              puVar22 = (undefined4 *)(iVar6 + ((uint)(iVar23 << 1) >> 2) * 8);
              puVar17 = (undefined4 *)(iVar6 + iVar23 * 0x10);
              FUN_0c688864(puVar8,iVar21);
              goto LAB_0c84255c;
            }
            puVar22 = puVar22 + (((int)puVar15 >> 3) + 1 >> 1) * -2;
LAB_0c842414:
            *puVar22 = pcStack_58;
            puVar22[1] = pcStack_54;
            puVar15 = puVar22 + 2;
          }
          ppcVar14 = (char **)*param_4;
          if (ppcVar20 != ppcVar14) {
            puVar8 = puVar22;
            ppcVar11 = ppcVar20;
            do {
              puVar13 = puVar8 + -2;
              pcVar4 = ppcVar11[-1];
              *puVar13 = ppcVar11[-2];
              puVar8[-1] = pcVar4;
              puVar8 = puVar13;
              ppcVar11 = ppcVar11 + -2;
            } while (puVar13 != (undefined4 *)(((int)ppcVar14 - (int)ppcVar20) + (int)puVar22));
            puVar22 = (undefined4 *)
                      ((int)puVar22 + ~((int)ppcVar20 + (-8 - (int)ppcVar14) & 0xfffffff8U ^ 7));
          }
          ppcVar11 = (char **)param_4[1];
          if (ppcVar20 != ppcVar11) {
            iVar23 = 0;
            do {
              puVar13 = (undefined4 *)((int)puVar15 + iVar23);
              puVar8 = (undefined4 *)((int)ppcVar20 + iVar23);
              iVar23 = iVar23 + 8;
              uVar9 = puVar8[1];
              *puVar13 = *puVar8;
              puVar13[1] = uVar9;
            } while (iVar23 != (int)ppcVar11 - (int)ppcVar20);
            puVar15 = (undefined4 *)((int)puVar15 + iVar23);
          }
          iVar23 = param_4[2];
          *param_4 = (int)puVar22;
          param_4[1] = (int)puVar15;
          param_4[2] = (int)puVar17;
          if (ppcVar14 != (char **)0x0) {
            FUN_0c688864(ppcVar14,iVar23 - (int)ppcVar14);
          }
LAB_0c842318:
          if (piStack_30 == &uStack_40) {
LAB_0c8423cc:
            if (*(code **)(uStack_40 + 0x10) != (code *)&UNK_0c8ff509) {
              (**(code **)(uStack_40 + 0x10))(&uStack_40);
            }
            goto LAB_0c842336;
          }
        }
        if (piStack_30 != (int *)0x0) {
          if (*(code **)(*piStack_30 + 0x14) == (code *)&UNK_0c8ff515) {
            FUN_0c688864(piStack_30,8);
          }
          else {
            (**(code **)(*piStack_30 + 0x14))();
          }
        }
      }
LAB_0c842336:
      iVar23 = func_0x0c4c85b0(param_3);
      param_3 = param_3 + iVar23 + 1;
    } while (*param_3 != '\0');
  }
  return;
}


