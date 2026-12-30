// FUN_0c849b9c @ 0xc849b9c  (thumb)

code * FUN_0c849b9c(undefined4 param_1,code *param_2,code *param_3,code *param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined2 *puVar9;
  ushort *puVar10;
  undefined1 *puVar11;
  ushort *puVar12;
  uint uVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  uint uVar16;
  uint uVar17;
  ushort *puVar18;
  undefined1 *puVar19;
  ushort *puVar20;
  undefined2 *puVar21;
  code *unaff_r4;
  uint *puVar22;
  int unaff_r5;
  code *pcVar23;
  ushort *puVar24;
  uint unaff_r6;
  uint *puVar25;
  ushort *puVar26;
  int *unaff_r7;
  undefined1 *puVar27;
  uint *unaff_r8;
  uint *puVar28;
  undefined2 *puVar29;
  uint *puVar30;
  int iVar31;
  uint *puVar32;
  code *pcVar33;
  uint *puVar34;
  undefined1 *puVar35;
  undefined1 *puVar36;
  int iVar37;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined8 uVar38;
  
code_r0x0c849b9c:
  if ((bool)in_CY && !(bool)in_ZR) {
    iVar31 = -4;
LAB_0c849bb0:
    iVar6 = FUN_0c689664(iVar31);
    iVar31 = iVar31 + iVar6;
  }
  else {
    param_3 = (code *)((int)param_4 * 2);
    if ((code *)((int)param_4 * 2) < param_2) {
      iVar31 = unaff_r6 + 0xc;
      goto LAB_0c849bb0;
    }
    if (param_3 != (code *)0x0) {
      iVar31 = (int)param_4 * 0x18;
      goto LAB_0c849bb0;
    }
    iVar6 = 0;
    iVar31 = 0;
  }
  puVar30 = (uint *)(iVar6 + unaff_r6);
  if (puVar30 != (uint *)0x0) {
    param_4 = (code *)(uint)*(byte *)(unaff_r7 + 5);
    if ((int)param_4 << 0x1f < 0) {
      uVar13 = unaff_r7[6];
      iVar6 = unaff_r7[7];
      if (uVar13 < 0xb) {
        puVar11 = (undefined1 *)((int)puVar30 + 1);
        *(char *)puVar30 = (char)(uVar13 << 1);
      }
      else {
        if (0xffffffef < uVar13) {
LAB_0c8499cc:
          uVar38 = heapcheck();
          pcVar23 = (code *)((ulonglong)uVar38 >> 0x20);
          param_4 = param_4 + -1 + (int)pcVar23;
          unaff_r4 = pcVar23;
LAB_0c8499de:
          pcVar33 = unaff_r4 + 1;
          if ((*unaff_r4 != (code)0x3d) || (unaff_r4[1] != (code)0x5d)) goto LAB_0c8499da;
          if (unaff_r4 == param_3) goto LAB_0c8499cc;
          FUN_0c8480ac(unaff_r7 + 2,(int)uVar38,pcVar23,unaff_r4);
          param_3 = (code *)((uint)*(byte *)(unaff_r7 + 2) << 0x1f);
          if ((int)param_3 < 0) {
            param_4 = (code *)unaff_r7[3];
            if (param_4 == (code *)0x0) goto LAB_0c8499cc;
            iVar31 = unaff_r7[4];
          }
          else {
            param_4 = (code *)(uint)(*(byte *)(unaff_r7 + 2) >> 1);
            if (param_4 == (code *)0x0) goto LAB_0c8499cc;
            iVar31 = (int)unaff_r7 + 9;
          }
          unaff_r8 = (uint *)(unaff_r7 + 5);
          FUN_0c847fd8(unaff_r8,(int)uVar38,iVar31,param_4 + iVar31);
          bVar1 = *(byte *)(unaff_r7 + 5);
          param_3 = (code *)(bVar1 & 1);
          if ((bVar1 & 1) == 0) {
            uVar13 = (uint)(bVar1 >> 1);
          }
          else {
            uVar13 = unaff_r7[6];
          }
          if (uVar13 != 0) {
            pcVar23 = *(code **)(unaff_r5 + 0x48);
            param_4 = *(code **)(unaff_r5 + 0x4c);
            if (pcVar23 == param_4) {
              unaff_r6 = (int)pcVar23 - *(int *)(unaff_r5 + 0x44);
              param_4 = (code *)(((int)unaff_r6 >> 2) * -0x55555555);
              param_3 = (code *)0x15555555;
              param_2 = param_4 + 1;
              if (param_2 < (code *)0x15555556) {
                param_3 = (code *)0x7fffffec;
                in_CY = 0x7fffffeb < unaff_r6;
                in_ZR = unaff_r6 == 0x7fffffec;
                goto code_r0x0c849b9c;
              }
              goto LAB_0c8499cc;
            }
            if (pcVar23 != (code *)0x0) {
              if ((bVar1 & 1) == 0) {
                uVar13 = unaff_r7[6];
                uVar16 = unaff_r7[7];
                *(uint *)pcVar23 = *unaff_r8;
                *(uint *)(pcVar23 + 4) = uVar13;
                *(uint *)(pcVar23 + 8) = uVar16;
                param_3 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
              }
              else {
                uVar13 = unaff_r7[6];
                iVar31 = unaff_r7[7];
                if (uVar13 < 0xb) {
                  pcVar33 = pcVar23 + 1;
                  *pcVar23 = SUB41(uVar13 << 1,0);
                }
                else {
                  if (0xffffffef < uVar13) goto LAB_0c8499cc;
                  uVar16 = uVar13 + 0x10 & 0xfffffff0;
                  pcVar33 = (code *)FUN_0c689664(uVar16);
                  *(uint *)pcVar23 = uVar16 | 1;
                  *(uint *)(pcVar23 + 4) = uVar13;
                  *(code **)(pcVar23 + 8) = pcVar33;
                }
                func_0x0c4c7d80(pcVar33,iVar31,uVar13 + 1);
                param_3 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
              }
            }
            *(code **)(unaff_r5 + 0x48) = pcVar23 + 0xc;
            goto LAB_0c849a56;
          }
          if ((int)((uint)*(byte *)(unaff_r7 + 2) << 0x1f) < 0) {
            param_4 = (code *)unaff_r7[3];
            if (param_4 == (code *)0x1) {
              uVar3 = *(undefined1 *)unaff_r7[4];
              if (*(char *)(unaff_r5 + 0x55) == '\0') goto FUN_0c849a94;
LAB_0c849b30:
              param_4 = *(code **)(**(int **)(unaff_r5 + 0xc) + 0x14);
              uVar3 = (*param_4)(*(int **)(unaff_r5 + 0xc),uVar3);
              puVar15 = *(undefined1 **)(unaff_r5 + 0x18);
              puVar11 = *(undefined1 **)(unaff_r5 + 0x1c);
              if (puVar15 < puVar11) {
                if (puVar15 != (undefined1 *)0x0) {
                  *puVar15 = uVar3;
                }
                bVar1 = *(byte *)(unaff_r7 + 5);
                *(undefined1 **)(unaff_r5 + 0x18) = puVar15 + 1;
                param_3 = (code *)(bVar1 & 1);
                goto LAB_0c849a56;
              }
              puVar27 = *(undefined1 **)(unaff_r5 + 0x14);
              puVar36 = puVar15 + (1 - (int)puVar27);
              if (-1 < (int)puVar36) {
                uVar13 = (int)puVar11 - (int)puVar27;
                if (uVar13 < 0x3fffffff) {
                  puVar19 = (undefined1 *)(uVar13 * 2);
                  if (((undefined1 *)(uVar13 * 2) < puVar36) ||
                     (puVar14 = puVar27, puVar36 = puVar19, puVar35 = puVar15,
                     puVar19 != (undefined1 *)0x0)) goto LAB_0c849ff0;
                }
                else {
                  puVar36 = (undefined1 *)0x7fffffff;
LAB_0c849ff0:
                  puVar19 = (undefined1 *)FUN_0c689664(puVar36);
                  puVar14 = *(undefined1 **)(unaff_r5 + 0x14);
                  puVar35 = *(undefined1 **)(unaff_r5 + 0x18);
                  puVar11 = *(undefined1 **)(unaff_r5 + 0x1c);
                  puVar36 = puVar36 + (int)puVar19;
                }
                puVar8 = puVar15 + ((int)puVar19 - (int)puVar27);
                if (puVar8 != (undefined1 *)0x0) {
                  puVar15[(int)puVar19 - (int)puVar27] = uVar3;
                }
                puVar19 = puVar8 + 1;
                puVar27 = puVar8;
                puVar15 = puVar35;
                if (puVar35 != puVar14) {
                  do {
                    puVar15 = puVar15 + -1;
                    puVar27[-1] = *puVar15;
                    puVar27 = puVar27 + -1;
                  } while (puVar14 != puVar15);
                  puVar8 = puVar8 + ((int)puVar14 - (int)puVar35);
                }
                *(undefined1 **)(unaff_r5 + 0x14) = puVar8;
                *(undefined1 **)(unaff_r5 + 0x18) = puVar19;
                *(undefined1 **)(unaff_r5 + 0x1c) = puVar36;
joined_r0x0c849e06:
                if (puVar14 != (undefined1 *)0x0) {
                  FUN_0c688864(puVar14,(int)puVar11 - (int)puVar14);
                  param_3 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
                  goto LAB_0c849a56;
                }
                goto LAB_0c849edc;
              }
            }
            else if (param_4 == (code *)0x2) {
              puVar12 = (ushort *)unaff_r7[4];
LAB_0c849c68:
              uVar2 = *puVar12;
              if (*(char *)(unaff_r5 + 0x55) == '\0') {
                puVar24 = *(ushort **)(unaff_r5 + 0x3c);
                puVar12 = *(ushort **)(unaff_r5 + 0x40);
                if (*(char *)(unaff_r5 + 0x56) == '\0') {
                  if (puVar24 < puVar12) goto LAB_0c849d1c;
                  puVar10 = *(ushort **)(unaff_r5 + 0x38);
                  iVar31 = (int)puVar24 - (int)puVar10;
                  param_4 = (code *)(iVar31 >> 1);
                  param_3 = param_4 + 1;
                  if (-1 < (int)param_3) {
                    pcVar23 = (code *)((int)puVar12 - (int)puVar10);
                    if (pcVar23 < (code *)0x7ffffffd) {
                      if (pcVar23 < param_3) {
                        iVar6 = iVar31 + 2;
                        goto LAB_0c849f68;
                      }
                      if (pcVar23 != (code *)0x0) {
                        iVar6 = (int)pcVar23 * 2;
                        goto LAB_0c849f68;
                      }
                      iVar7 = 0;
                      iVar6 = 0;
                    }
                    else {
                      iVar6 = -2;
LAB_0c849f68:
                      iVar7 = FUN_0c689664(iVar6);
                      puVar10 = *(ushort **)(unaff_r5 + 0x38);
                      puVar24 = *(ushort **)(unaff_r5 + 0x3c);
                      puVar12 = *(ushort **)(unaff_r5 + 0x40);
                      iVar6 = iVar6 + iVar7;
                    }
                    iVar37 = iVar7 + iVar31;
                    if (iVar37 != 0) {
                      *(ushort *)(iVar7 + iVar31) = uVar2;
                    }
                    iVar7 = iVar37 + 2;
                    iVar31 = iVar37;
                    puVar5 = puVar24;
                    if (puVar24 != puVar10) {
                      do {
                        puVar26 = puVar5;
                        *(ushort *)(iVar31 + -2) = puVar26[-1];
                        iVar31 = iVar31 + -2;
                        puVar5 = puVar26 + -1;
                      } while (puVar10 != puVar26 + -1);
                      iVar37 = iVar37 + ~((int)puVar24 - (int)puVar26 & 0xfffffffeU ^ 1);
                    }
                    *(int *)(unaff_r5 + 0x38) = iVar37;
                    *(int *)(unaff_r5 + 0x3c) = iVar7;
                    *(int *)(unaff_r5 + 0x40) = iVar6;
                    goto joined_r0x0c849b06;
                  }
                }
                else {
                  if (puVar24 < puVar12) {
LAB_0c849d1c:
                    if (puVar24 != (ushort *)0x0) {
                      *puVar24 = uVar2;
                      param_3 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
                    }
                    *(ushort **)(unaff_r5 + 0x3c) = puVar24 + 1;
                    goto LAB_0c849a56;
                  }
                  puVar10 = *(ushort **)(unaff_r5 + 0x38);
                  iVar31 = (int)puVar24 - (int)puVar10;
                  param_4 = (code *)(iVar31 >> 1);
                  param_3 = param_4 + 1;
                  if (-1 < (int)param_3) {
                    pcVar23 = (code *)((int)puVar12 - (int)puVar10);
                    if (pcVar23 < (code *)0x7ffffffd) {
                      if (pcVar23 < param_3) {
                        iVar6 = iVar31 + 2;
                        goto LAB_0c849cac;
                      }
                      if (pcVar23 != (code *)0x0) {
                        iVar6 = (int)pcVar23 * 2;
                        goto LAB_0c849cac;
                      }
                      iVar7 = 0;
                      iVar6 = 0;
                    }
                    else {
                      iVar6 = -2;
LAB_0c849cac:
                      iVar7 = FUN_0c689664(iVar6);
                      puVar10 = *(ushort **)(unaff_r5 + 0x38);
                      puVar24 = *(ushort **)(unaff_r5 + 0x3c);
                      puVar12 = *(ushort **)(unaff_r5 + 0x40);
                      iVar6 = iVar6 + iVar7;
                    }
                    puVar5 = (ushort *)(iVar7 + iVar31);
                    if (puVar5 != (ushort *)0x0) {
                      *(ushort *)(iVar7 + iVar31) = uVar2;
                    }
                    puVar26 = puVar5 + 1;
                    if (puVar24 != puVar10) {
                      puVar18 = puVar24;
                      puVar20 = puVar5;
                      do {
                        puVar20 = puVar20 + -1;
                        *puVar20 = puVar18[-1];
                        puVar18 = puVar18 + -1;
                      } while ((ushort *)(((int)puVar5 - (int)puVar24) + (int)puVar10) != puVar20);
                      puVar5 = (ushort *)
                               ((int)puVar5 +
                               ~((uint)((int)puVar24 + (-2 - (int)puVar10)) & 0xfffffffe ^ 1));
                    }
                    *(ushort **)(unaff_r5 + 0x38) = puVar5;
                    *(ushort **)(unaff_r5 + 0x3c) = puVar26;
                    *(int *)(unaff_r5 + 0x40) = iVar6;
                    if (puVar10 == (ushort *)0x0) goto LAB_0c849edc;
                    goto LAB_0c849b0a;
                  }
                }
              }
              else {
                uVar3 = (**(code **)(**(int **)(unaff_r5 + 0xc) + 0x14))
                                  (*(int **)(unaff_r5 + 0xc),(char)uVar2);
                uVar4 = (**(code **)(**(int **)(unaff_r5 + 0xc) + 0x14))
                                  (*(int **)(unaff_r5 + 0xc),uVar2 >> 8);
                puVar15 = *(undefined1 **)(unaff_r5 + 0x3c);
                puVar11 = *(undefined1 **)(unaff_r5 + 0x40);
                if (puVar15 < puVar11) {
                  if (puVar15 != (undefined1 *)0x0) {
                    *puVar15 = uVar3;
                    puVar15[1] = uVar4;
                  }
                  bVar1 = *(byte *)(unaff_r7 + 5);
                  *(undefined1 **)(unaff_r5 + 0x3c) = puVar15 + 2;
                  param_3 = (code *)(bVar1 & 1);
                  goto LAB_0c849a56;
                }
                puVar14 = *(undefined1 **)(unaff_r5 + 0x38);
                iVar31 = (int)puVar15 - (int)puVar14;
                param_4 = (code *)(iVar31 >> 1);
                param_3 = param_4 + 1;
                if (-1 < (int)param_3) {
                  pcVar23 = (code *)(puVar11 + -(int)puVar14);
                  if (pcVar23 < (code *)0x7ffffffd) {
                    if (pcVar23 < param_3) {
                      iVar6 = iVar31 + 2;
                      goto LAB_0c849e7c;
                    }
                    if (pcVar23 != (code *)0x0) {
                      iVar6 = (int)pcVar23 * 2;
                      goto LAB_0c849e7c;
                    }
                    iVar7 = 0;
                    iVar6 = 0;
                  }
                  else {
                    iVar6 = -2;
LAB_0c849e7c:
                    iVar7 = FUN_0c689664(iVar6);
                    puVar14 = *(undefined1 **)(unaff_r5 + 0x38);
                    puVar15 = *(undefined1 **)(unaff_r5 + 0x3c);
                    puVar11 = *(undefined1 **)(unaff_r5 + 0x40);
                    iVar6 = iVar6 + iVar7;
                  }
                  puVar9 = (undefined2 *)(iVar7 + iVar31);
                  if (puVar9 != (undefined2 *)0x0) {
                    *(undefined1 *)(iVar7 + iVar31) = uVar3;
                    *(undefined1 *)((int)puVar9 + 1) = uVar4;
                  }
                  puVar29 = puVar9 + 1;
                  if (puVar15 != puVar14) {
                    puVar36 = puVar15;
                    puVar21 = puVar9;
                    do {
                      puVar21 = puVar21 + -1;
                      *puVar21 = *(undefined2 *)(puVar36 + -2);
                      puVar36 = puVar36 + -2;
                    } while ((undefined2 *)(puVar14 + ((int)puVar9 - (int)puVar15)) != puVar21);
                    puVar9 = (undefined2 *)
                             ((int)puVar9 +
                             ~((uint)(puVar15 + (-2 - (int)puVar14)) & 0xfffffffe ^ 1));
                  }
                  *(undefined2 **)(unaff_r5 + 0x38) = puVar9;
                  *(undefined2 **)(unaff_r5 + 0x3c) = puVar29;
                  *(int *)(unaff_r5 + 0x40) = iVar6;
                  goto joined_r0x0c849e06;
                }
              }
            }
            goto LAB_0c8499cc;
          }
          param_4 = (code *)(uint)(*(byte *)(unaff_r7 + 2) >> 1);
          if (param_4 != (code *)0x1) {
            if (param_4 == (code *)0x2) {
              puVar12 = (ushort *)((int)unaff_r7 + 9);
              goto LAB_0c849c68;
            }
            goto LAB_0c8499cc;
          }
          uVar3 = *(undefined1 *)((int)unaff_r7 + 9);
          if (*(char *)(unaff_r5 + 0x55) != '\0') goto LAB_0c849b30;
FUN_0c849a94:
          puVar24 = *(ushort **)(unaff_r5 + 0x18);
          puVar12 = *(ushort **)(unaff_r5 + 0x1c);
          param_4 = (code *)(uint)*(byte *)(unaff_r5 + 0x56);
          if (param_4 == (code *)0x0) {
            if (puVar24 != puVar12) goto LAB_0c849d46;
            puVar10 = *(ushort **)(unaff_r5 + 0x14);
            uVar13 = (int)puVar24 - (int)puVar10;
            puVar11 = (undefined1 *)(uVar13 + 1);
            if ((int)puVar11 < 0) goto LAB_0c8499cc;
            if (uVar13 < 0x3fffffff) {
              puVar15 = (undefined1 *)(uVar13 * 2);
              if (((undefined1 *)(uVar13 * 2) < puVar11) ||
                 (puVar11 = puVar15, puVar15 != (undefined1 *)0x0)) goto LAB_0c84a048;
            }
            else {
              puVar11 = (undefined1 *)0x7fffffff;
LAB_0c84a048:
              puVar15 = (undefined1 *)FUN_0c689664(puVar11);
              puVar10 = *(ushort **)(unaff_r5 + 0x14);
              puVar24 = *(ushort **)(unaff_r5 + 0x18);
              puVar12 = *(ushort **)(unaff_r5 + 0x1c);
              puVar11 = puVar11 + (int)puVar15;
            }
            puVar36 = puVar15 + uVar13;
            if (puVar36 != (undefined1 *)0x0) {
              puVar15[uVar13] = uVar3;
            }
            puVar27 = puVar36 + 1;
            puVar15 = puVar36;
            puVar5 = puVar24;
            if (puVar24 == puVar10) goto LAB_0c849afc;
            do {
              puVar5 = (ushort *)((int)puVar5 + -1);
              puVar15[-1] = *(undefined1 *)puVar5;
              puVar15 = puVar15 + -1;
            } while (puVar10 != puVar5);
          }
          else {
            if (puVar24 < puVar12) {
LAB_0c849d46:
              if (puVar24 != (ushort *)0x0) {
                *(undefined1 *)puVar24 = uVar3;
                param_3 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
              }
              *(undefined1 **)(unaff_r5 + 0x18) = (undefined1 *)((int)puVar24 + 1);
              goto LAB_0c849a56;
            }
            puVar5 = *(ushort **)(unaff_r5 + 0x14);
            puVar11 = (undefined1 *)((int)puVar24 + (1 - (int)puVar5));
            if ((int)puVar11 < 0) goto LAB_0c8499cc;
            uVar13 = (int)puVar12 - (int)puVar5;
            if (uVar13 < 0x3fffffff) {
              puVar15 = (undefined1 *)(uVar13 * 2);
              if (((undefined1 *)(uVar13 * 2) < puVar11) ||
                 (puVar10 = puVar5, puVar26 = puVar24, puVar11 = puVar15,
                 puVar15 != (undefined1 *)0x0)) goto LAB_0c849fda;
            }
            else {
              puVar11 = (undefined1 *)0x7fffffff;
LAB_0c849fda:
              puVar15 = (undefined1 *)FUN_0c689664(puVar11);
              puVar10 = *(ushort **)(unaff_r5 + 0x14);
              puVar26 = *(ushort **)(unaff_r5 + 0x18);
              puVar12 = *(ushort **)(unaff_r5 + 0x1c);
              puVar11 = puVar11 + (int)puVar15;
            }
            puVar36 = (undefined1 *)((int)puVar24 + ((int)puVar15 - (int)puVar5));
            if (puVar36 != (undefined1 *)0x0) {
              *(undefined1 *)((int)puVar24 + ((int)puVar15 - (int)puVar5)) = uVar3;
            }
            puVar27 = puVar36 + 1;
            puVar15 = puVar36;
            puVar5 = puVar26;
            if (puVar26 == puVar10) goto LAB_0c849afc;
            do {
              puVar5 = (ushort *)((int)puVar5 + -1);
              puVar15[-1] = *(undefined1 *)puVar5;
              puVar15 = puVar15 + -1;
              puVar24 = puVar26;
            } while (puVar5 != puVar10);
          }
          puVar36 = puVar36 + ((int)puVar10 - (int)puVar24);
LAB_0c849afc:
          *(undefined1 **)(unaff_r5 + 0x14) = puVar36;
          *(undefined1 **)(unaff_r5 + 0x18) = puVar27;
          *(undefined1 **)(unaff_r5 + 0x1c) = puVar11;
joined_r0x0c849b06:
          if (puVar10 != (ushort *)0x0) {
LAB_0c849b0a:
            FUN_0c688864(puVar10,(int)puVar12 - (int)puVar10);
            param_3 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
            goto LAB_0c849a56;
          }
          goto LAB_0c849edc;
        }
        uVar16 = uVar13 + 0x10 & 0xfffffff0;
        puVar11 = (undefined1 *)FUN_0c689664(uVar16);
        *puVar30 = uVar16 | 1;
        puVar30[1] = uVar13;
        puVar30[2] = (uint)puVar11;
      }
      func_0x0c4c7d80(puVar11,iVar6,uVar13 + 1);
    }
    else {
      uVar13 = unaff_r8[1];
      uVar16 = unaff_r8[2];
      *puVar30 = *unaff_r8;
      puVar30[1] = uVar13;
      puVar30[2] = uVar16;
    }
  }
  puVar28 = *(uint **)(unaff_r5 + 0x44);
  puVar34 = *(uint **)(unaff_r5 + 0x48);
  if (puVar34 == puVar28) {
    *(uint **)(unaff_r5 + 0x44) = puVar30;
    iVar6 = *(int *)(unaff_r5 + 0x4c);
    *(uint **)(unaff_r5 + 0x48) = puVar30 + 3;
    *(int *)(unaff_r5 + 0x4c) = iVar31;
LAB_0c84a03a:
    if (puVar28 == (uint *)0x0) {
LAB_0c849edc:
      param_3 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
      goto LAB_0c849a56;
    }
  }
  else {
    *unaff_r7 = (int)puVar30;
    unaff_r7[1] = (int)unaff_r4;
    puVar25 = puVar34;
    puVar32 = puVar30;
    do {
      puVar22 = puVar25 + -3;
      uVar13 = *puVar22;
      uVar16 = puVar25[-2];
      uVar17 = puVar25[-1];
      puVar25[-3] = 0;
      puVar32[-3] = uVar13;
      puVar32[-2] = uVar16;
      puVar32[-1] = uVar17;
      puVar25[-2] = 0;
      puVar25[-1] = 0;
      puVar25 = puVar22;
      puVar32 = puVar32 + -3;
    } while (puVar28 != puVar22);
    unaff_r4 = (code *)unaff_r7[1];
    iVar7 = -0xc - (int)puVar28;
    puVar28 = *(uint **)(unaff_r5 + 0x44);
    puVar25 = *(uint **)(unaff_r5 + 0x48);
    iVar6 = *(int *)(unaff_r5 + 0x4c);
    *(uint *)(unaff_r5 + 0x44) =
         *unaff_r7 + ((((uint)((int)puVar34 + iVar7) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -0xc;
    *(int *)(unaff_r5 + 0x4c) = iVar31;
    *(uint **)(unaff_r5 + 0x48) = puVar30 + 3;
    if (puVar28 == puVar25) goto LAB_0c84a03a;
    do {
      while (puVar30 = puVar25 + -3, (int)((uint)(byte)*puVar30 << 0x1f) < 0) {
        FUN_0c688864(puVar25[-1],*puVar30 & 0xfffffffe);
        puVar25 = puVar30;
        if (puVar30 == puVar28) goto LAB_0c849c4e;
      }
      puVar25 = puVar30;
    } while (puVar30 != puVar28);
  }
LAB_0c849c4e:
  FUN_0c688864(puVar28,iVar6 - (int)puVar28);
  param_3 = (code *)(*(byte *)(unaff_r7 + 5) & 1);
LAB_0c849a56:
  if (param_3 != (code *)0x0) {
    FUN_0c688864(unaff_r7[7],unaff_r7[5] & 0xfffffffe);
  }
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 2) << 0x1f)) {
    return unaff_r4 + 2;
  }
  FUN_0c688864(unaff_r7[4],unaff_r7[2] & 0xfffffffe);
  return unaff_r4 + 2;
LAB_0c8499da:
  unaff_r4 = pcVar33;
  if (param_4 == pcVar33) goto LAB_0c8499cc;
  goto LAB_0c8499de;
}


