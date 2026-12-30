// FUN_0c30f10a @ 0xc30f10a  (thumb)

code * FUN_0c30f10a(undefined4 param_1,undefined4 param_2,int param_3,code *param_4)

{
  byte bVar1;
  ushort uVar2;
  code cVar3;
  undefined1 uVar4;
  code *pcVar5;
  int iVar6;
  code *pcVar7;
  undefined1 *puVar8;
  code *pcVar9;
  undefined1 *puVar10;
  code *pcVar11;
  ushort *puVar12;
  undefined2 *puVar13;
  undefined1 *puVar14;
  uint uVar15;
  uint uVar16;
  int unaff_r4;
  code *pcVar17;
  undefined1 *puVar18;
  uint uVar19;
  code *unaff_r6;
  int unaff_r7;
  code *pcVar20;
  ushort *puVar21;
  undefined2 *puVar22;
  code *pcVar23;
  int iVar24;
  ushort *puVar25;
  undefined1 *puVar26;
  int iVar27;
  undefined1 *puVar28;
  undefined1 *puVar29;
  int iVar30;
  undefined2 *puVar31;
  code *pcVar32;
  char in_ZR;
  bool bVar33;
  undefined8 uVar34;
  
  if (in_ZR != '\0') {
    return unaff_r6;
  }
  pcVar11 = (code *)(unaff_r7 + 0x11);
  if (param_3 == 1) {
    cVar3 = *pcVar11;
    pcVar20 = (code *)(uint)(byte)cVar3;
    if (*(char *)(unaff_r4 + 0x55) == '\0') {
      pcVar11 = *(code **)(unaff_r4 + 0x18);
      pcVar9 = *(code **)(unaff_r4 + 0x1c);
      if (*(char *)(unaff_r4 + 0x56) != '\0') {
        if (pcVar11 < pcVar9) {
          if (pcVar11 != (code *)0x0) {
            *pcVar11 = cVar3;
            param_4 = (code *)(*(byte *)(unaff_r7 + 0x10) & 1);
          }
          *(code **)(unaff_r4 + 0x18) = pcVar11 + 1;
          goto LAB_0c30f0ec;
        }
        pcVar7 = *(code **)(unaff_r4 + 0x14);
        pcVar17 = pcVar11 + (1 - (int)pcVar7);
        if ((int)pcVar17 < 0) goto LAB_0c3100dc;
        uVar15 = (int)pcVar9 - (int)pcVar7;
        if (uVar15 < 0x3fffffff) {
          if (((code *)(uVar15 * 2) < pcVar17) ||
             (pcVar17 = (code *)(uVar15 * 2), (code *)(uVar15 * 2) != (code *)0x0))
          goto LAB_0c310014;
          iVar27 = 0;
          pcVar17 = (code *)0x0;
          pcVar5 = pcVar7;
          pcVar20 = pcVar11;
        }
        else {
          pcVar17 = (code *)0x7fffffff;
LAB_0c310014:
          iVar27 = FUN_0c689664(pcVar17);
          pcVar5 = *(code **)(unaff_r4 + 0x14);
          pcVar20 = *(code **)(unaff_r4 + 0x18);
          pcVar9 = *(code **)(unaff_r4 + 0x1c);
          pcVar17 = pcVar17 + iVar27;
        }
        pcVar32 = pcVar11 + (iVar27 - (int)pcVar7);
        if (pcVar32 != (code *)0x0) {
          pcVar11[iVar27 - (int)pcVar7] = cVar3;
        }
        pcVar23 = pcVar32 + 1;
        pcVar11 = pcVar20;
        pcVar7 = pcVar32;
        if (pcVar20 != pcVar5) {
          do {
            pcVar11 = pcVar11 + -1;
            pcVar7[-1] = *pcVar11;
            pcVar7 = pcVar7 + -1;
          } while (pcVar5 != pcVar11);
          pcVar32 = pcVar32 + ((int)pcVar5 - (int)pcVar20);
        }
        *(code **)(unaff_r4 + 0x14) = pcVar32;
        *(code **)(unaff_r4 + 0x18) = pcVar23;
        *(code **)(unaff_r4 + 0x1c) = pcVar17;
        if (pcVar5 == (code *)0x0) goto LAB_0c30f36a;
        goto LAB_0c30f1d4;
      }
      if (pcVar11 != pcVar9) {
        if (pcVar11 != (code *)0x0) {
          *pcVar11 = cVar3;
          param_4 = (code *)(*(byte *)(unaff_r7 + 0x10) & 1);
        }
        *(code **)(unaff_r4 + 0x18) = pcVar11 + 1;
        goto LAB_0c30f0ec;
      }
      pcVar7 = *(code **)(unaff_r4 + 0x14);
      uVar19 = (int)pcVar11 - (int)pcVar7;
      uVar15 = uVar19 + 1;
      if ((int)uVar15 < 0) goto LAB_0c3100dc;
      if (uVar19 < 0x3fffffff) {
        uVar16 = uVar19 * 2;
        if ((uVar19 * 2 < uVar15) || (uVar15 = uVar16, uVar16 != 0)) goto LAB_0c31007e;
      }
      else {
        uVar15 = 0x7fffffff;
LAB_0c31007e:
        uVar16 = FUN_0c689664(uVar15);
        pcVar11 = *(code **)(unaff_r4 + 0x18);
        pcVar9 = *(code **)(unaff_r4 + 0x1c);
        pcVar7 = *(code **)(unaff_r4 + 0x14);
      }
      pcVar20 = (code *)(uVar16 + uVar19);
      if (pcVar20 != (code *)0x0) {
        *(code *)(uVar16 + uVar19) = cVar3;
      }
      pcVar32 = pcVar20 + 1;
      pcVar5 = pcVar20;
      pcVar17 = pcVar11;
      if (pcVar11 != pcVar7) {
        do {
          pcVar17 = pcVar17 + -1;
          pcVar5[-1] = *pcVar17;
          pcVar5 = pcVar5 + -1;
        } while (pcVar17 != pcVar7);
        pcVar20 = pcVar20 + ((int)pcVar7 - (int)pcVar11);
      }
      *(code **)(unaff_r4 + 0x14) = pcVar20;
      *(code **)(unaff_r4 + 0x18) = pcVar32;
      *(uint *)(unaff_r4 + 0x1c) = uVar16 + uVar15;
    }
    else {
      param_4 = *(code **)(**(int **)(unaff_r4 + 0xc) + 0x14);
      cVar3 = (code)(*param_4)(*(int **)(unaff_r4 + 0xc),pcVar20);
      pcVar17 = *(code **)(unaff_r4 + 0x18);
      pcVar9 = *(code **)(unaff_r4 + 0x1c);
      if (pcVar17 < pcVar9) {
        if (pcVar17 != (code *)0x0) {
          *pcVar17 = cVar3;
        }
        bVar1 = *(byte *)(unaff_r7 + 0x10);
        *(code **)(unaff_r4 + 0x18) = pcVar17 + 1;
        param_4 = (code *)(bVar1 & 1);
        goto LAB_0c30f0ec;
      }
      pcVar7 = *(code **)(unaff_r4 + 0x14);
      pcVar20 = pcVar17 + -(int)pcVar7;
      pcVar5 = pcVar20 + 1;
      if ((int)pcVar5 < 0) goto LAB_0c3100dc;
      uVar15 = (int)pcVar9 - (int)pcVar7;
      if (uVar15 < 0x3fffffff) {
        pcVar11 = (code *)(uVar15 * 2);
        if (((code *)(uVar15 * 2) < pcVar5) || (pcVar5 = pcVar11, pcVar11 != (code *)0x0))
        goto LAB_0c31002c;
      }
      else {
        pcVar5 = (code *)0x7fffffff;
LAB_0c31002c:
        pcVar11 = (code *)FUN_0c689664(pcVar5);
        pcVar7 = *(code **)(unaff_r4 + 0x14);
        pcVar17 = *(code **)(unaff_r4 + 0x18);
        pcVar9 = *(code **)(unaff_r4 + 0x1c);
        pcVar5 = pcVar5 + (int)pcVar11;
      }
      pcVar32 = pcVar11 + (int)pcVar20;
      if (pcVar32 != (code *)0x0) {
        pcVar11[(int)pcVar20] = cVar3;
      }
      pcVar23 = pcVar32 + 1;
      pcVar20 = pcVar32;
      pcVar11 = pcVar17;
      if (pcVar17 != pcVar7) {
        do {
          pcVar11 = pcVar11 + -1;
          pcVar20[-1] = *pcVar11;
          pcVar20 = pcVar20 + -1;
        } while (pcVar11 != pcVar7);
        pcVar32 = pcVar32 + ((int)pcVar7 - (int)pcVar17);
      }
      *(code **)(unaff_r4 + 0x14) = pcVar32;
      *(code **)(unaff_r4 + 0x18) = pcVar23;
      *(code **)(unaff_r4 + 0x1c) = pcVar5;
    }
    if (pcVar7 != (code *)0x0) {
      FUN_0c688864(pcVar7,(int)pcVar9 - (int)pcVar7);
      param_4 = (code *)(*(byte *)(unaff_r7 + 0x10) & 1);
      goto LAB_0c30f0ec;
    }
  }
  else {
    uVar2 = *(ushort *)pcVar11;
    pcVar20 = (code *)(uint)uVar2;
    if (*(char *)(unaff_r4 + 0x55) == '\0') {
      pcVar17 = *(code **)(unaff_r4 + 0x3c);
      pcVar9 = *(code **)(unaff_r4 + 0x40);
      if (*(char *)(unaff_r4 + 0x56) == '\0') {
        if (pcVar17 < pcVar9) goto LAB_0c30f568;
        pcVar5 = *(code **)(unaff_r4 + 0x38);
        iVar27 = (int)pcVar17 - (int)pcVar5;
        param_4 = (code *)(iVar27 >> 1);
        pcVar11 = param_4 + 1;
        if ((int)pcVar11 < 0) goto LAB_0c3100dc;
        pcVar20 = pcVar9 + -(int)pcVar5;
        if (pcVar20 < (code *)0x7ffffffd) {
          if (pcVar20 < pcVar11) {
            iVar24 = iVar27 + 2;
            goto LAB_0c30f5a4;
          }
          if (pcVar20 != (code *)0x0) {
            iVar24 = (int)pcVar20 * 2;
            goto LAB_0c30f5a4;
          }
          iVar6 = 0;
          iVar24 = 0;
        }
        else {
          iVar24 = -2;
LAB_0c30f5a4:
          iVar6 = FUN_0c689664(iVar24);
          pcVar5 = *(code **)(unaff_r4 + 0x38);
          pcVar17 = *(code **)(unaff_r4 + 0x3c);
          pcVar9 = *(code **)(unaff_r4 + 0x40);
          iVar24 = iVar24 + iVar6;
        }
        iVar30 = iVar6 + iVar27;
        if (iVar30 != 0) {
          *(ushort *)(iVar6 + iVar27) = uVar2;
        }
        iVar6 = iVar30 + 2;
        iVar27 = iVar30;
        pcVar11 = pcVar17;
        if (pcVar17 != pcVar5) {
          do {
            pcVar20 = pcVar11;
            *(ushort *)(iVar27 + -2) = *(ushort *)(pcVar20 + -2);
            iVar27 = iVar27 + -2;
            pcVar11 = pcVar20 + -2;
          } while (pcVar5 != pcVar20 + -2);
          iVar30 = iVar30 + ~((int)pcVar17 - (int)pcVar20 & 0xfffffffeU ^ 1);
        }
        *(int *)(unaff_r4 + 0x38) = iVar30;
        *(int *)(unaff_r4 + 0x3c) = iVar6;
        *(int *)(unaff_r4 + 0x40) = iVar24;
      }
      else {
        if (pcVar17 < pcVar9) {
LAB_0c30f568:
          if (pcVar17 != (code *)0x0) {
            *(ushort *)pcVar17 = uVar2;
            param_4 = (code *)(*(byte *)(unaff_r7 + 0x10) & 1);
          }
          *(code **)(unaff_r4 + 0x3c) = pcVar17 + 2;
          goto LAB_0c30f0ec;
        }
        pcVar5 = *(code **)(unaff_r4 + 0x38);
        iVar27 = (int)pcVar17 - (int)pcVar5;
        param_4 = (code *)(iVar27 >> 1);
        pcVar11 = param_4 + 1;
        if ((int)pcVar11 < 0) {
LAB_0c3100dc:
          uVar34 = heapcheck();
          pcVar9 = (code *)((ulonglong)uVar34 >> 0x20);
          iVar27 = (int)uVar34;
          if ((pcVar9 == pcVar11) || (*pcVar9 != (code)0x5b)) {
            return pcVar9;
          }
          pcVar17 = pcVar9 + 1;
          if (pcVar11 == pcVar17) goto LAB_0c31029a;
          if (pcVar9[1] == (code)0x5e) {
            pcVar17 = pcVar9 + 2;
            pcVar20 = (code *)FUN_0c30d820(iVar27,1,0x5e,pcVar9,param_4);
            if (pcVar11 == pcVar17) goto LAB_0c31029a;
          }
          else {
            pcVar20 = (code *)FUN_0c30d820(iVar27,0,pcVar9[1],pcVar9,param_4);
          }
          pcVar9 = pcVar17;
          if (((*(ushort *)(iVar27 + 0xc) & 0x1f0) != 0) && (*pcVar17 == (code)0x5d)) {
            if (pcVar20[0x55] == (code)0x0) {
              puVar28 = *(undefined1 **)(pcVar20 + 0x18);
              puVar18 = *(undefined1 **)(pcVar20 + 0x1c);
              if (pcVar20[0x56] == (code)0x0) {
                if (puVar28 != puVar18) goto LAB_0c3102be;
                iVar24 = *(int *)(pcVar20 + 0x14);
                uVar19 = (int)puVar28 - iVar24;
                uVar15 = uVar19 + 1;
                if ((int)uVar15 < 0) goto LAB_0c31029a;
                if (uVar19 < 0x3fffffff) {
                  if ((uVar19 * 2 < uVar15) || (uVar15 = uVar19 * 2, uVar19 * 2 != 0))
                  goto LAB_0c3104ba;
                  iVar6 = 0;
                  puVar8 = (undefined1 *)0x0;
                }
                else {
                  uVar15 = 0x7fffffff;
LAB_0c3104ba:
                  iVar6 = FUN_0c689664(uVar15);
                  puVar8 = (undefined1 *)(iVar6 + uVar15);
                }
                uVar4 = (undefined1)iVar24;
                puVar18 = (undefined1 *)(iVar6 + uVar19);
                if (puVar18 != (undefined1 *)0x0) {
                  uVar4 = 0x5d;
                }
                if (puVar18 != (undefined1 *)0x0) {
                  *(undefined1 *)(iVar6 + uVar19) = uVar4;
                }
                puVar14 = *(undefined1 **)(pcVar20 + 0x14);
                puVar26 = *(undefined1 **)(pcVar20 + 0x18);
                puVar29 = puVar18 + 1;
                puVar10 = puVar18;
                puVar28 = puVar26;
                if (puVar26 != puVar14) {
                  do {
                    puVar28 = puVar28 + -1;
                    puVar10[-1] = *puVar28;
                    puVar10 = puVar10 + -1;
                  } while (puVar14 != puVar28);
                  goto LAB_0c31027a;
                }
              }
              else {
                if (puVar28 < puVar18) {
LAB_0c3102be:
                  if (puVar28 != (undefined1 *)0x0) {
                    *puVar28 = 0x5d;
                  }
                  *(undefined1 **)(pcVar20 + 0x18) = puVar28 + 1;
                  goto LAB_0c310292;
                }
                iVar24 = *(int *)(pcVar20 + 0x14);
                puVar8 = puVar28 + (1 - iVar24);
                if ((int)puVar8 < 0) goto LAB_0c31029a;
                puVar14 = (undefined1 *)0x3fffffff;
                uVar15 = (int)puVar18 - iVar24;
                if (uVar15 < 0x3fffffff) {
                  puVar14 = (undefined1 *)(uVar15 * 2);
                  if (((undefined1 *)(uVar15 * 2) < puVar8) ||
                     (puVar8 = puVar14, puVar14 != (undefined1 *)0x0)) goto LAB_0c31049c;
                  iVar6 = 0;
                  puVar8 = (undefined1 *)0x0;
                }
                else {
                  puVar8 = (undefined1 *)0x7fffffff;
LAB_0c31049c:
                  iVar6 = FUN_0c689664(puVar8);
                  puVar8 = puVar8 + iVar6;
                }
                uVar4 = SUB41(puVar14,0);
                puVar18 = puVar28 + (iVar6 - iVar24);
                if (puVar18 != (undefined1 *)0x0) {
                  uVar4 = 0x5d;
                }
                if (puVar18 != (undefined1 *)0x0) {
                  puVar28[iVar6 - iVar24] = uVar4;
                }
                puVar14 = *(undefined1 **)(pcVar20 + 0x14);
                puVar26 = *(undefined1 **)(pcVar20 + 0x18);
                puVar29 = puVar18 + 1;
                puVar10 = puVar18;
                puVar28 = puVar26;
                if (puVar26 != puVar14) {
                  do {
                    puVar28 = puVar28 + -1;
                    puVar10[-1] = *puVar28;
                    puVar10 = puVar10 + -1;
                  } while (puVar28 != puVar14);
LAB_0c31027a:
                  puVar18 = puVar18 + ((int)puVar14 - (int)puVar26);
                }
              }
              iVar24 = *(int *)(pcVar20 + 0x1c);
              *(undefined1 **)(pcVar20 + 0x14) = puVar18;
              *(undefined1 **)(pcVar20 + 0x18) = puVar29;
              *(undefined1 **)(pcVar20 + 0x1c) = puVar8;
joined_r0x0c310468:
              if (puVar14 != (undefined1 *)0x0) {
                FUN_0c688864(puVar14,iVar24 - (int)puVar14);
              }
            }
            else {
              uVar4 = (**(code **)(**(int **)(pcVar20 + 0xc) + 0x14))();
              puVar18 = *(undefined1 **)(pcVar20 + 0x18);
              if (*(undefined1 **)(pcVar20 + 0x1c) <= puVar18) {
                iVar24 = *(int *)(pcVar20 + 0x14);
                puVar28 = puVar18 + (1 - iVar24);
                if ((int)puVar28 < 0) goto LAB_0c31029a;
                uVar15 = (int)*(undefined1 **)(pcVar20 + 0x1c) - iVar24;
                if (uVar15 < 0x3fffffff) {
                  puVar14 = (undefined1 *)(uVar15 * 2);
                  if (((undefined1 *)(uVar15 * 2) < puVar28) ||
                     (puVar28 = puVar14, puVar14 != (undefined1 *)0x0)) goto LAB_0c3104ac;
                }
                else {
                  puVar28 = (undefined1 *)0x7fffffff;
LAB_0c3104ac:
                  puVar14 = (undefined1 *)FUN_0c689664(puVar28);
                  puVar28 = puVar28 + (int)puVar14;
                }
                puVar8 = puVar18 + ((int)puVar14 - iVar24);
                if (puVar8 != (undefined1 *)0x0) {
                  puVar18[(int)puVar14 - iVar24] = uVar4;
                }
                puVar14 = *(undefined1 **)(pcVar20 + 0x14);
                puVar26 = *(undefined1 **)(pcVar20 + 0x18);
                puVar29 = puVar8 + 1;
                puVar10 = puVar8;
                puVar18 = puVar26;
                if (puVar26 != puVar14) {
                  do {
                    puVar18 = puVar18 + -1;
                    puVar10[-1] = *puVar18;
                    puVar10 = puVar10 + -1;
                  } while (puVar14 != puVar18);
                  puVar8 = puVar8 + ((int)puVar14 - (int)puVar26);
                }
                iVar24 = *(int *)(pcVar20 + 0x1c);
                *(undefined1 **)(pcVar20 + 0x14) = puVar8;
                *(undefined1 **)(pcVar20 + 0x18) = puVar29;
                *(undefined1 **)(pcVar20 + 0x1c) = puVar28;
                goto joined_r0x0c310468;
              }
              if (puVar18 != (undefined1 *)0x0) {
                *puVar18 = uVar4;
              }
              *(undefined1 **)(pcVar20 + 0x18) = puVar18 + 1;
            }
LAB_0c310292:
            pcVar17 = pcVar17 + 1;
            pcVar9 = pcVar17;
            if (pcVar11 == pcVar17) goto LAB_0c31029a;
          }
          do {
            pcVar17 = (code *)FUN_0c30f028(iVar27,pcVar9,pcVar11,pcVar20);
            bVar33 = pcVar9 != pcVar17;
            pcVar9 = pcVar17;
          } while (bVar33);
          if (pcVar11 == pcVar17) goto LAB_0c31029a;
          cVar3 = *pcVar17;
          if (cVar3 != (code)0x2d) goto LAB_0c310142;
          if (pcVar20[0x55] != (code)0x0) goto LAB_0c31029e;
          puVar28 = *(undefined1 **)(pcVar20 + 0x18);
          puVar18 = *(undefined1 **)(pcVar20 + 0x1c);
          if (pcVar20[0x56] == (code)0x0) {
            if (puVar28 != puVar18) goto LAB_0c3101f0;
            uVar19 = (int)puVar28 - *(int *)(pcVar20 + 0x14);
            uVar15 = uVar19 + 1;
            if ((int)uVar15 < 0) goto LAB_0c31029a;
            uVar16 = 0x3fffffff;
            if (uVar19 < 0x3fffffff) {
              uVar16 = uVar19 * 2;
              if ((uVar19 * 2 < uVar15) || (uVar15 = uVar16, uVar16 != 0)) goto LAB_0c31048e;
              puVar14 = (undefined1 *)0x0;
              iVar27 = 0;
            }
            else {
              uVar15 = 0x7fffffff;
LAB_0c31048e:
              iVar27 = FUN_0c689664(uVar15);
              puVar14 = (undefined1 *)(uVar15 + iVar27);
            }
            uVar4 = (undefined1)uVar16;
            puVar18 = (undefined1 *)(iVar27 + uVar19);
            if (puVar18 != (undefined1 *)0x0) {
              uVar4 = 0x2d;
            }
            if (puVar18 != (undefined1 *)0x0) {
              *(undefined1 *)(iVar27 + uVar19) = uVar4;
            }
            puVar8 = *(undefined1 **)(pcVar20 + 0x14);
            puVar26 = *(undefined1 **)(pcVar20 + 0x18);
            puVar29 = puVar18 + 1;
            puVar10 = puVar18;
            puVar28 = puVar26;
            if (puVar26 == puVar8) goto LAB_0c3101d4;
            do {
              puVar28 = puVar28 + -1;
              puVar10[-1] = *puVar28;
              puVar10 = puVar10 + -1;
            } while (puVar8 != puVar28);
          }
          else {
            if (puVar28 < puVar18) {
LAB_0c3101f0:
              if (puVar28 != (undefined1 *)0x0) {
                *puVar28 = 0x2d;
              }
              *(undefined1 **)(pcVar20 + 0x18) = puVar28 + 1;
              goto LAB_0c3101fa;
            }
            iVar27 = *(int *)(pcVar20 + 0x14);
            puVar14 = puVar28 + (1 - iVar27);
            if ((int)puVar14 < 0) goto LAB_0c31029a;
            puVar8 = (undefined1 *)0x3fffffff;
            uVar15 = (int)puVar18 - iVar27;
            if (uVar15 < 0x3fffffff) {
              puVar8 = (undefined1 *)(uVar15 * 2);
              if (((undefined1 *)(uVar15 * 2) < puVar14) ||
                 (puVar14 = puVar8, puVar8 != (undefined1 *)0x0)) goto LAB_0c310472;
              puVar14 = (undefined1 *)0x0;
              iVar24 = 0;
            }
            else {
              puVar14 = (undefined1 *)0x7fffffff;
LAB_0c310472:
              iVar24 = FUN_0c689664(puVar14);
              puVar14 = puVar14 + iVar24;
            }
            uVar4 = SUB41(puVar8,0);
            puVar18 = puVar28 + (iVar24 - iVar27);
            if (puVar18 != (undefined1 *)0x0) {
              uVar4 = 0x2d;
            }
            if (puVar18 != (undefined1 *)0x0) {
              puVar28[iVar24 - iVar27] = uVar4;
            }
            puVar8 = *(undefined1 **)(pcVar20 + 0x14);
            puVar26 = *(undefined1 **)(pcVar20 + 0x18);
            puVar29 = puVar18 + 1;
            puVar10 = puVar18;
            puVar28 = puVar26;
            if (puVar26 == puVar8) goto LAB_0c3101d4;
            do {
              puVar28 = puVar28 + -1;
              puVar10[-1] = *puVar28;
              puVar10 = puVar10 + -1;
            } while (puVar8 != puVar28);
          }
          puVar18 = puVar18 + ((int)puVar8 - (int)puVar26);
LAB_0c3101d4:
          *(undefined1 **)(pcVar20 + 0x14) = puVar18;
          *(undefined1 **)(pcVar20 + 0x18) = puVar29;
          iVar27 = *(int *)(pcVar20 + 0x1c);
          *(undefined1 **)(pcVar20 + 0x1c) = puVar14;
          do {
            if (puVar8 != (undefined1 *)0x0) {
              FUN_0c688864(puVar8,iVar27 - (int)puVar8);
            }
LAB_0c3101fa:
            if (pcVar11 != pcVar17 + 1) {
              cVar3 = pcVar17[1];
              pcVar17 = pcVar17 + 1;
LAB_0c310142:
              if (cVar3 == (code)0x5d) {
                return pcVar17 + 1;
              }
            }
LAB_0c31029a:
            do {
              heapcheck();
LAB_0c31029e:
              uVar4 = (**(code **)(**(int **)(pcVar20 + 0xc) + 0x14))();
              puVar18 = *(undefined1 **)(pcVar20 + 0x18);
              if (puVar18 < *(undefined1 **)(pcVar20 + 0x1c)) goto code_r0x0c3102b2;
              iVar27 = *(int *)(pcVar20 + 0x14);
              puVar28 = puVar18 + (1 - iVar27);
            } while ((int)puVar28 < 0);
            uVar15 = (int)*(undefined1 **)(pcVar20 + 0x1c) - iVar27;
            if (uVar15 < 0x3fffffff) {
              puVar14 = (undefined1 *)(uVar15 * 2);
              if (((undefined1 *)(uVar15 * 2) < puVar28) ||
                 (puVar28 = puVar14, puVar14 != (undefined1 *)0x0)) goto LAB_0c310480;
            }
            else {
              puVar28 = (undefined1 *)0x7fffffff;
LAB_0c310480:
              puVar14 = (undefined1 *)FUN_0c689664(puVar28);
              puVar28 = puVar28 + (int)puVar14;
            }
            puVar10 = puVar18 + ((int)puVar14 - iVar27);
            if (puVar10 != (undefined1 *)0x0) {
              puVar18[(int)puVar14 - iVar27] = uVar4;
            }
            puVar8 = *(undefined1 **)(pcVar20 + 0x14);
            puVar29 = *(undefined1 **)(pcVar20 + 0x18);
            puVar26 = puVar10 + 1;
            puVar14 = puVar10;
            puVar18 = puVar29;
            if (puVar29 != puVar8) {
              do {
                puVar18 = puVar18 + -1;
                puVar14[-1] = *puVar18;
                puVar14 = puVar14 + -1;
              } while (puVar8 != puVar18);
              puVar10 = puVar10 + ((int)puVar8 - (int)puVar29);
            }
            *(undefined1 **)(pcVar20 + 0x14) = puVar10;
            *(undefined1 **)(pcVar20 + 0x18) = puVar26;
            iVar27 = *(int *)(pcVar20 + 0x1c);
            *(undefined1 **)(pcVar20 + 0x1c) = puVar28;
          } while( true );
        }
        pcVar20 = pcVar9 + -(int)pcVar5;
        if (pcVar20 < (code *)0x7ffffffd) {
          if (pcVar20 < pcVar11) {
            iVar24 = iVar27 + 2;
            goto LAB_0c30f312;
          }
          if (pcVar20 != (code *)0x0) {
            iVar24 = (int)pcVar20 * 2;
            goto LAB_0c30f312;
          }
          iVar6 = 0;
          iVar24 = 0;
        }
        else {
          iVar24 = -2;
LAB_0c30f312:
          iVar6 = FUN_0c689664(iVar24);
          pcVar5 = *(code **)(unaff_r4 + 0x38);
          pcVar17 = *(code **)(unaff_r4 + 0x3c);
          pcVar9 = *(code **)(unaff_r4 + 0x40);
          iVar24 = iVar6 + iVar24;
        }
        puVar25 = (ushort *)(iVar6 + iVar27);
        if (puVar25 != (ushort *)0x0) {
          *(ushort *)(iVar6 + iVar27) = uVar2;
        }
        puVar21 = puVar25 + 1;
        puVar12 = puVar25;
        pcVar11 = pcVar17;
        if (pcVar17 != pcVar5) {
          do {
            pcVar20 = pcVar11;
            puVar12[-1] = *(ushort *)(pcVar20 + -2);
            puVar12 = puVar12 + -1;
            pcVar11 = pcVar20 + -2;
          } while (pcVar5 != pcVar20 + -2);
          puVar25 = (ushort *)((int)puVar25 + ~((int)pcVar17 - (int)pcVar20 & 0xfffffffeU ^ 1));
        }
        *(ushort **)(unaff_r4 + 0x38) = puVar25;
        *(ushort **)(unaff_r4 + 0x3c) = puVar21;
        *(int *)(unaff_r4 + 0x40) = iVar24;
      }
      if (pcVar5 != (code *)0x0) {
LAB_0c30f1d4:
        FUN_0c688864(pcVar5,(int)pcVar9 - (int)pcVar5);
        param_4 = (code *)(*(byte *)(unaff_r7 + 0x10) & 1);
        goto LAB_0c30f0ec;
      }
    }
    else {
      pcVar20 = (code *)(**(code **)(**(int **)(unaff_r4 + 0xc) + 0x14))
                                  (*(int **)(unaff_r4 + 0xc),(char)uVar2);
      pcVar11 = pcVar20;
      uVar4 = (**(code **)(**(int **)(unaff_r4 + 0xc) + 0x14))(*(int **)(unaff_r4 + 0xc),uVar2 >> 8)
      ;
      puVar18 = *(undefined1 **)(unaff_r4 + 0x3c);
      puVar28 = *(undefined1 **)(unaff_r4 + 0x40);
      if (puVar18 < puVar28) {
        if (puVar18 != (undefined1 *)0x0) {
          *puVar18 = (char)pcVar20;
          puVar18[1] = uVar4;
        }
        bVar1 = *(byte *)(unaff_r7 + 0x10);
        *(undefined1 **)(unaff_r4 + 0x3c) = puVar18 + 2;
        param_4 = (code *)(bVar1 & 1);
        goto LAB_0c30f0ec;
      }
      puVar14 = *(undefined1 **)(unaff_r4 + 0x38);
      iVar27 = (int)puVar18 - (int)puVar14;
      param_4 = (code *)((iVar27 >> 1) + 1);
      if ((int)param_4 < 0) goto LAB_0c3100dc;
      pcVar11 = (code *)(puVar28 + -(int)puVar14);
      if (pcVar11 < (code *)0x7ffffffd) {
        if (pcVar11 < param_4) {
          iVar24 = iVar27 + 2;
          goto LAB_0c30fa9a;
        }
        if (pcVar11 != (code *)0x0) {
          iVar24 = (int)pcVar11 * 2;
          goto LAB_0c30fa9a;
        }
        iVar24 = 0;
        iVar6 = 0;
      }
      else {
        iVar24 = -2;
LAB_0c30fa9a:
        iVar6 = FUN_0c689664(iVar24);
        puVar14 = *(undefined1 **)(unaff_r4 + 0x38);
        puVar18 = *(undefined1 **)(unaff_r4 + 0x3c);
        puVar28 = *(undefined1 **)(unaff_r4 + 0x40);
        iVar24 = iVar6 + iVar24;
      }
      puVar31 = (undefined2 *)(iVar6 + iVar27);
      if (puVar31 != (undefined2 *)0x0) {
        *(char *)(iVar6 + iVar27) = (char)pcVar20;
        *(undefined1 *)((int)puVar31 + 1) = uVar4;
      }
      puVar22 = puVar31 + 1;
      puVar13 = puVar31;
      puVar8 = puVar18;
      if (puVar18 != puVar14) {
        do {
          puVar10 = puVar8;
          puVar13[-1] = *(undefined2 *)(puVar10 + -2);
          puVar13 = puVar13 + -1;
          puVar8 = puVar10 + -2;
        } while (puVar14 != puVar10 + -2);
        puVar31 = (undefined2 *)((int)puVar31 + ~((int)puVar18 - (int)puVar10 & 0xfffffffeU ^ 1));
      }
      *(undefined2 **)(unaff_r4 + 0x38) = puVar31;
      *(undefined2 **)(unaff_r4 + 0x3c) = puVar22;
      *(int *)(unaff_r4 + 0x40) = iVar24;
      if (puVar14 != (undefined1 *)0x0) {
        FUN_0c688864(puVar14,(int)puVar28 - (int)puVar14);
        param_4 = (code *)(*(byte *)(unaff_r7 + 0x10) & 1);
        goto LAB_0c30f0ec;
      }
    }
  }
LAB_0c30f36a:
  param_4 = (code *)(*(byte *)(unaff_r7 + 0x10) & 1);
LAB_0c30f0ec:
  if (param_4 == (code *)0x0) {
    return unaff_r6;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x18),*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
  return unaff_r6;
code_r0x0c3102b2:
  if (puVar18 != (undefined1 *)0x0) {
    *puVar18 = uVar4;
  }
  *(undefined1 **)(pcVar20 + 0x18) = puVar18 + 1;
  goto LAB_0c3101fa;
}


