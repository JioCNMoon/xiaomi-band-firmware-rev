// FUN_0c8499bc @ 0xc8499bc  (thumb)

code * FUN_0c8499bc(undefined4 param_1,int param_2,code *param_3,int param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ushort *puVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined2 *puVar7;
  ushort *puVar8;
  undefined1 *puVar9;
  ushort *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  uint uVar13;
  ushort *puVar14;
  undefined1 *puVar15;
  code *pcVar16;
  int iVar17;
  ushort *puVar18;
  undefined2 *puVar19;
  uint *puVar20;
  code *pcVar21;
  ushort *puVar22;
  uint uVar23;
  uint *puVar24;
  ushort *puVar25;
  undefined1 *puVar26;
  uint *puVar27;
  undefined2 *puVar28;
  uint *puVar29;
  int iVar30;
  uint uVar31;
  uint *puVar32;
  code *pcVar33;
  code *pcVar34;
  uint *puVar35;
  undefined1 *puVar36;
  undefined1 *puVar37;
  int iVar38;
  undefined8 uVar39;
  undefined4 uStack_40;
  code *pcStack_3c;
  ushort *puStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uVar39 = CONCAT44(param_2,param_1);
  pcVar16 = param_3 + -param_2;
  if (1 < (int)pcVar16) goto LAB_0c8499d0;
LAB_0c8499cc:
  uVar39 = heapcheck();
LAB_0c8499d0:
  pcVar21 = (code *)((ulonglong)uVar39 >> 0x20);
  pcVar16 = pcVar16 + -1 + (int)pcVar21;
  pcVar33 = pcVar21;
LAB_0c8499de:
  pcVar34 = pcVar33 + 1;
  if ((*pcVar33 != (code)0x3d) || (pcVar33[1] != (code)0x5d)) goto LAB_0c8499da;
  if (pcVar33 == param_3) goto LAB_0c8499cc;
  FUN_0c8480ac(&uStack_40,(int)uVar39,pcVar21,pcVar33);
  param_3 = (code *)(uStack_40 << 0x1f);
  if ((int)param_3 < 0) {
    puVar10 = puStack_38;
    pcVar16 = pcStack_3c;
    if (pcStack_3c == (code *)0x0) goto LAB_0c8499cc;
  }
  else {
    pcVar16 = (code *)(uStack_40 >> 1 & 0x7f);
    if (pcVar16 == (code *)0x0) goto LAB_0c8499cc;
    puVar10 = (ushort *)((int)&uStack_40 + 1);
  }
  FUN_0c847fd8(&uStack_34,(int)uVar39,puVar10,pcVar16 + (int)puVar10);
  uVar23 = uStack_2c;
  param_3 = (code *)(uStack_34 & 1);
  uVar31 = uStack_30;
  if ((uStack_34 & 1) == 0) {
    uVar31 = (uStack_34 & 0xff) >> 1;
  }
  if (uVar31 != 0) {
    pcVar21 = *(code **)(param_4 + 0x48);
    if (pcVar21 != *(code **)(param_4 + 0x4c)) {
      if (pcVar21 != (code *)0x0) {
        if ((uStack_34 & 1) == 0) {
          *(uint *)pcVar21 = uStack_34;
          *(uint *)(pcVar21 + 4) = uStack_30;
          *(uint *)(pcVar21 + 8) = uStack_2c;
          param_3 = (code *)(uStack_34 & 1);
        }
        else {
          if (uStack_30 < 0xb) {
            pcVar16 = pcVar21 + 1;
            *pcVar21 = SUB41(uStack_30 << 1,0);
          }
          else {
            pcVar16 = *(code **)(param_4 + 0x4c);
            if (0xffffffef < uStack_30) goto LAB_0c8499cc;
            uVar31 = uStack_30 + 0x10 & 0xfffffff0;
            pcVar16 = (code *)FUN_0c689664(uVar31);
            *(uint *)pcVar21 = uVar31 | 1;
            *(uint *)(pcVar21 + 4) = uStack_30;
            *(code **)(pcVar21 + 8) = pcVar16;
          }
          func_0x0c4c7d80(pcVar16,uVar23,uStack_30 + 1);
          param_3 = (code *)(uStack_34 & 1);
        }
      }
      *(code **)(param_4 + 0x48) = pcVar21 + 0xc;
      goto LAB_0c849a56;
    }
    uVar23 = (int)pcVar21 - *(int *)(param_4 + 0x44);
    iVar17 = (int)uVar23 >> 2;
    param_3 = (code *)0x15555555;
    pcVar21 = (code *)(iVar17 * -0x55555555) + 1;
    pcVar16 = (code *)(iVar17 * -0x55555555);
    if ((code *)0x15555555 < pcVar21) goto LAB_0c8499cc;
    param_3 = (code *)0x7fffffec;
    if (uVar23 < 0x7fffffed) {
      param_3 = (code *)(iVar17 * 0x55555556);
      if ((code *)(iVar17 * 0x55555556) < pcVar21) {
        iVar17 = uVar23 + 0xc;
        goto LAB_0c849bb0;
      }
      if (param_3 != (code *)0x0) {
        iVar17 = iVar17 << 3;
        goto LAB_0c849bb0;
      }
      iVar5 = 0;
      iVar17 = 0;
    }
    else {
      iVar17 = -4;
LAB_0c849bb0:
      iVar5 = FUN_0c689664(iVar17);
      iVar17 = iVar17 + iVar5;
    }
    uVar31 = uStack_2c;
    puVar29 = (uint *)(iVar5 + uVar23);
    if (puVar29 != (uint *)0x0) {
      if ((int)(uStack_34 & 0xff) << 0x1f < 0) {
        if (uStack_30 < 0xb) {
          puVar9 = (undefined1 *)((int)puVar29 + 1);
          *(char *)puVar29 = (char)(uStack_30 << 1);
        }
        else {
          pcVar16 = (code *)(uStack_34 & 0xff);
          if (0xffffffef < uStack_30) goto LAB_0c8499cc;
          uVar23 = uStack_30 + 0x10 & 0xfffffff0;
          puVar9 = (undefined1 *)FUN_0c689664(uVar23);
          *puVar29 = uVar23 | 1;
          puVar29[1] = uStack_30;
          puVar29[2] = (uint)puVar9;
        }
        func_0x0c4c7d80(puVar9,uVar31,uStack_30 + 1);
      }
      else {
        *puVar29 = uStack_34;
        puVar29[1] = uStack_30;
        puVar29[2] = uStack_2c;
      }
    }
    puVar27 = *(uint **)(param_4 + 0x44);
    puVar35 = *(uint **)(param_4 + 0x48);
    puVar24 = puVar35;
    puVar32 = puVar29;
    if (puVar35 != puVar27) goto LAB_0c849be8;
    *(uint **)(param_4 + 0x44) = puVar29;
    iVar30 = *(int *)(param_4 + 0x4c);
    *(uint **)(param_4 + 0x48) = puVar29 + 3;
    *(int *)(param_4 + 0x4c) = iVar17;
    goto LAB_0c84a03a;
  }
  if ((int)(uStack_40 << 0x1f) < 0) {
    if (pcStack_3c == (code *)0x1) {
      uVar2 = (char)*puStack_38;
      if (*(char *)(param_4 + 0x55) == '\0') goto FUN_0c849a94;
LAB_0c849b30:
      pcVar16 = *(code **)(**(int **)(param_4 + 0xc) + 0x14);
      uVar2 = (*pcVar16)(*(int **)(param_4 + 0xc),uVar2);
      puVar12 = *(undefined1 **)(param_4 + 0x18);
      puVar9 = *(undefined1 **)(param_4 + 0x1c);
      if (puVar12 < puVar9) {
        if (puVar12 != (undefined1 *)0x0) {
          *puVar12 = uVar2;
        }
        *(undefined1 **)(param_4 + 0x18) = puVar12 + 1;
        param_3 = (code *)(uStack_34 & 1);
        goto LAB_0c849a56;
      }
      puVar26 = *(undefined1 **)(param_4 + 0x14);
      puVar37 = puVar12 + (1 - (int)puVar26);
      if (-1 < (int)puVar37) {
        uVar23 = (int)puVar9 - (int)puVar26;
        if (uVar23 < 0x3fffffff) {
          puVar15 = (undefined1 *)(uVar23 * 2);
          if (((undefined1 *)(uVar23 * 2) < puVar37) ||
             (puVar11 = puVar26, puVar37 = puVar15, puVar36 = puVar12, puVar15 != (undefined1 *)0x0)
             ) goto LAB_0c849ff0;
        }
        else {
          puVar37 = (undefined1 *)0x7fffffff;
LAB_0c849ff0:
          puVar15 = (undefined1 *)FUN_0c689664(puVar37);
          puVar11 = *(undefined1 **)(param_4 + 0x14);
          puVar36 = *(undefined1 **)(param_4 + 0x18);
          puVar9 = *(undefined1 **)(param_4 + 0x1c);
          puVar37 = puVar37 + (int)puVar15;
        }
        puVar6 = puVar12 + ((int)puVar15 - (int)puVar26);
        if (puVar6 != (undefined1 *)0x0) {
          puVar12[(int)puVar15 - (int)puVar26] = uVar2;
        }
        puVar15 = puVar6 + 1;
        puVar26 = puVar6;
        puVar12 = puVar36;
        if (puVar36 != puVar11) {
          do {
            puVar12 = puVar12 + -1;
            puVar26[-1] = *puVar12;
            puVar26 = puVar26 + -1;
          } while (puVar11 != puVar12);
          puVar6 = puVar6 + ((int)puVar11 - (int)puVar36);
        }
        *(undefined1 **)(param_4 + 0x14) = puVar6;
        *(undefined1 **)(param_4 + 0x18) = puVar15;
        *(undefined1 **)(param_4 + 0x1c) = puVar37;
joined_r0x0c849e06:
        if (puVar11 != (undefined1 *)0x0) {
          FUN_0c688864(puVar11,(int)puVar9 - (int)puVar11);
          param_3 = (code *)(uStack_34 & 1);
          goto LAB_0c849a56;
        }
        goto LAB_0c849edc;
      }
    }
    else {
      puVar10 = puStack_38;
      pcVar16 = pcStack_3c;
      if (pcStack_3c == (code *)0x2) {
LAB_0c849c68:
        uVar1 = *puVar10;
        if (*(char *)(param_4 + 0x55) == '\0') {
          puVar22 = *(ushort **)(param_4 + 0x3c);
          puVar10 = *(ushort **)(param_4 + 0x40);
          if (*(char *)(param_4 + 0x56) == '\0') {
            if (puVar22 < puVar10) goto LAB_0c849d1c;
            puVar8 = *(ushort **)(param_4 + 0x38);
            iVar17 = (int)puVar22 - (int)puVar8;
            pcVar16 = (code *)(iVar17 >> 1);
            param_3 = pcVar16 + 1;
            if (-1 < (int)param_3) {
              pcVar16 = (code *)((int)puVar10 - (int)puVar8);
              if (pcVar16 < (code *)0x7ffffffd) {
                if (pcVar16 < param_3) {
                  iVar5 = iVar17 + 2;
                  goto LAB_0c849f68;
                }
                if (pcVar16 != (code *)0x0) {
                  iVar5 = (int)pcVar16 * 2;
                  goto LAB_0c849f68;
                }
                iVar30 = 0;
                iVar5 = 0;
              }
              else {
                iVar5 = -2;
LAB_0c849f68:
                iVar30 = FUN_0c689664(iVar5);
                puVar8 = *(ushort **)(param_4 + 0x38);
                puVar22 = *(ushort **)(param_4 + 0x3c);
                puVar10 = *(ushort **)(param_4 + 0x40);
                iVar5 = iVar5 + iVar30;
              }
              iVar38 = iVar30 + iVar17;
              if (iVar38 != 0) {
                *(ushort *)(iVar30 + iVar17) = uVar1;
              }
              iVar30 = iVar38 + 2;
              iVar17 = iVar38;
              puVar4 = puVar22;
              if (puVar22 != puVar8) {
                do {
                  puVar25 = puVar4;
                  *(ushort *)(iVar17 + -2) = puVar25[-1];
                  iVar17 = iVar17 + -2;
                  puVar4 = puVar25 + -1;
                } while (puVar8 != puVar25 + -1);
                iVar38 = iVar38 + ~((int)puVar22 - (int)puVar25 & 0xfffffffeU ^ 1);
              }
              *(int *)(param_4 + 0x38) = iVar38;
              *(int *)(param_4 + 0x3c) = iVar30;
              *(int *)(param_4 + 0x40) = iVar5;
              goto joined_r0x0c849b06;
            }
          }
          else {
            if (puVar22 < puVar10) {
LAB_0c849d1c:
              if (puVar22 != (ushort *)0x0) {
                *puVar22 = uVar1;
              }
              param_3 = (code *)(uStack_34 & 1);
              *(ushort **)(param_4 + 0x3c) = puVar22 + 1;
              goto LAB_0c849a56;
            }
            puVar8 = *(ushort **)(param_4 + 0x38);
            iVar17 = (int)puVar22 - (int)puVar8;
            pcVar16 = (code *)(iVar17 >> 1);
            param_3 = pcVar16 + 1;
            if (-1 < (int)param_3) {
              pcVar16 = (code *)((int)puVar10 - (int)puVar8);
              if (pcVar16 < (code *)0x7ffffffd) {
                if (pcVar16 < param_3) {
                  iVar5 = iVar17 + 2;
                  goto LAB_0c849cac;
                }
                if (pcVar16 != (code *)0x0) {
                  iVar5 = (int)pcVar16 * 2;
                  goto LAB_0c849cac;
                }
                iVar30 = 0;
                iVar5 = 0;
              }
              else {
                iVar5 = -2;
LAB_0c849cac:
                iVar30 = FUN_0c689664(iVar5);
                puVar8 = *(ushort **)(param_4 + 0x38);
                puVar22 = *(ushort **)(param_4 + 0x3c);
                puVar10 = *(ushort **)(param_4 + 0x40);
                iVar5 = iVar5 + iVar30;
              }
              puVar4 = (ushort *)(iVar30 + iVar17);
              if (puVar4 != (ushort *)0x0) {
                *(ushort *)(iVar30 + iVar17) = uVar1;
              }
              puVar25 = puVar4 + 1;
              if (puVar22 != puVar8) {
                puVar14 = puVar22;
                puVar18 = puVar4;
                do {
                  puVar18 = puVar18 + -1;
                  *puVar18 = puVar14[-1];
                  puVar14 = puVar14 + -1;
                } while ((ushort *)(((int)puVar4 - (int)puVar22) + (int)puVar8) != puVar18);
                puVar4 = (ushort *)
                         ((int)puVar4 +
                         ~((uint)((int)puVar22 + (-2 - (int)puVar8)) & 0xfffffffe ^ 1));
              }
              *(ushort **)(param_4 + 0x38) = puVar4;
              *(ushort **)(param_4 + 0x3c) = puVar25;
              *(int *)(param_4 + 0x40) = iVar5;
              if (puVar8 == (ushort *)0x0) goto LAB_0c849edc;
              goto LAB_0c849b0a;
            }
          }
        }
        else {
          uVar2 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                            (*(int **)(param_4 + 0xc),(char)uVar1);
          uVar3 = (**(code **)(**(int **)(param_4 + 0xc) + 0x14))
                            (*(int **)(param_4 + 0xc),uVar1 >> 8);
          puVar12 = *(undefined1 **)(param_4 + 0x3c);
          puVar9 = *(undefined1 **)(param_4 + 0x40);
          if (puVar12 < puVar9) {
            if (puVar12 != (undefined1 *)0x0) {
              *puVar12 = uVar2;
              puVar12[1] = uVar3;
            }
            *(undefined1 **)(param_4 + 0x3c) = puVar12 + 2;
            param_3 = (code *)(uStack_34 & 1);
            goto LAB_0c849a56;
          }
          puVar11 = *(undefined1 **)(param_4 + 0x38);
          iVar17 = (int)puVar12 - (int)puVar11;
          pcVar16 = (code *)(iVar17 >> 1);
          param_3 = pcVar16 + 1;
          if (-1 < (int)param_3) {
            pcVar16 = (code *)(puVar9 + -(int)puVar11);
            if (pcVar16 < (code *)0x7ffffffd) {
              if (pcVar16 < param_3) {
                iVar5 = iVar17 + 2;
                goto LAB_0c849e7c;
              }
              if (pcVar16 != (code *)0x0) {
                iVar5 = (int)pcVar16 * 2;
                goto LAB_0c849e7c;
              }
              iVar30 = 0;
              iVar5 = 0;
            }
            else {
              iVar5 = -2;
LAB_0c849e7c:
              iVar30 = FUN_0c689664(iVar5);
              puVar11 = *(undefined1 **)(param_4 + 0x38);
              puVar12 = *(undefined1 **)(param_4 + 0x3c);
              puVar9 = *(undefined1 **)(param_4 + 0x40);
              iVar5 = iVar5 + iVar30;
            }
            puVar7 = (undefined2 *)(iVar30 + iVar17);
            if (puVar7 != (undefined2 *)0x0) {
              *(undefined1 *)(iVar30 + iVar17) = uVar2;
              *(undefined1 *)((int)puVar7 + 1) = uVar3;
            }
            puVar28 = puVar7 + 1;
            if (puVar12 != puVar11) {
              puVar37 = puVar12;
              puVar19 = puVar7;
              do {
                puVar19 = puVar19 + -1;
                *puVar19 = *(undefined2 *)(puVar37 + -2);
                puVar37 = puVar37 + -2;
              } while ((undefined2 *)(puVar11 + ((int)puVar7 - (int)puVar12)) != puVar19);
              puVar7 = (undefined2 *)
                       ((int)puVar7 + ~((uint)(puVar12 + (-2 - (int)puVar11)) & 0xfffffffe ^ 1));
            }
            *(undefined2 **)(param_4 + 0x38) = puVar7;
            *(undefined2 **)(param_4 + 0x3c) = puVar28;
            *(int *)(param_4 + 0x40) = iVar5;
            goto joined_r0x0c849e06;
          }
        }
      }
    }
    goto LAB_0c8499cc;
  }
  pcVar16 = (code *)(uStack_40 >> 1 & 0x7f);
  if (pcVar16 != (code *)0x1) {
    if (pcVar16 == (code *)0x2) {
      puVar10 = (ushort *)((int)&uStack_40 + 1);
      goto LAB_0c849c68;
    }
    goto LAB_0c8499cc;
  }
  uVar2 = uStack_40._1_1_;
  if (*(char *)(param_4 + 0x55) != '\0') goto LAB_0c849b30;
FUN_0c849a94:
  puVar22 = *(ushort **)(param_4 + 0x18);
  puVar10 = *(ushort **)(param_4 + 0x1c);
  pcVar16 = (code *)(uint)*(byte *)(param_4 + 0x56);
  if (pcVar16 == (code *)0x0) {
    if (puVar22 != puVar10) goto LAB_0c849d46;
    puVar8 = *(ushort **)(param_4 + 0x14);
    uVar23 = (int)puVar22 - (int)puVar8;
    puVar9 = (undefined1 *)(uVar23 + 1);
    if ((int)puVar9 < 0) goto LAB_0c8499cc;
    if (uVar23 < 0x3fffffff) {
      puVar12 = (undefined1 *)(uVar23 * 2);
      if (((undefined1 *)(uVar23 * 2) < puVar9) || (puVar9 = puVar12, puVar12 != (undefined1 *)0x0))
      goto LAB_0c84a048;
    }
    else {
      puVar9 = (undefined1 *)0x7fffffff;
LAB_0c84a048:
      puVar12 = (undefined1 *)FUN_0c689664(puVar9);
      puVar8 = *(ushort **)(param_4 + 0x14);
      puVar22 = *(ushort **)(param_4 + 0x18);
      puVar10 = *(ushort **)(param_4 + 0x1c);
      puVar9 = puVar9 + (int)puVar12;
    }
    puVar37 = puVar12 + uVar23;
    if (puVar37 != (undefined1 *)0x0) {
      puVar12[uVar23] = uVar2;
    }
    puVar26 = puVar37 + 1;
    puVar12 = puVar37;
    puVar4 = puVar22;
    if (puVar22 == puVar8) goto LAB_0c849afc;
    do {
      puVar4 = (ushort *)((int)puVar4 + -1);
      puVar12[-1] = *(undefined1 *)puVar4;
      puVar12 = puVar12 + -1;
    } while (puVar8 != puVar4);
  }
  else {
    if (puVar22 < puVar10) {
LAB_0c849d46:
      if (puVar22 != (ushort *)0x0) {
        *(undefined1 *)puVar22 = uVar2;
      }
      param_3 = (code *)(uStack_34 & 1);
      *(undefined1 **)(param_4 + 0x18) = (undefined1 *)((int)puVar22 + 1);
      goto LAB_0c849a56;
    }
    puVar4 = *(ushort **)(param_4 + 0x14);
    puVar9 = (undefined1 *)((int)puVar22 + (1 - (int)puVar4));
    if ((int)puVar9 < 0) goto LAB_0c8499cc;
    uVar23 = (int)puVar10 - (int)puVar4;
    if (uVar23 < 0x3fffffff) {
      puVar12 = (undefined1 *)(uVar23 * 2);
      if (((undefined1 *)(uVar23 * 2) < puVar9) ||
         (puVar8 = puVar4, puVar25 = puVar22, puVar9 = puVar12, puVar12 != (undefined1 *)0x0))
      goto LAB_0c849fda;
    }
    else {
      puVar9 = (undefined1 *)0x7fffffff;
LAB_0c849fda:
      puVar12 = (undefined1 *)FUN_0c689664(puVar9);
      puVar8 = *(ushort **)(param_4 + 0x14);
      puVar25 = *(ushort **)(param_4 + 0x18);
      puVar10 = *(ushort **)(param_4 + 0x1c);
      puVar9 = puVar9 + (int)puVar12;
    }
    puVar37 = (undefined1 *)((int)puVar22 + ((int)puVar12 - (int)puVar4));
    if (puVar37 != (undefined1 *)0x0) {
      *(undefined1 *)((int)puVar22 + ((int)puVar12 - (int)puVar4)) = uVar2;
    }
    puVar26 = puVar37 + 1;
    puVar12 = puVar37;
    puVar4 = puVar25;
    if (puVar25 == puVar8) goto LAB_0c849afc;
    do {
      puVar4 = (ushort *)((int)puVar4 + -1);
      puVar12[-1] = *(undefined1 *)puVar4;
      puVar12 = puVar12 + -1;
      puVar22 = puVar25;
    } while (puVar4 != puVar8);
  }
  puVar37 = puVar37 + ((int)puVar8 - (int)puVar22);
LAB_0c849afc:
  *(undefined1 **)(param_4 + 0x14) = puVar37;
  *(undefined1 **)(param_4 + 0x18) = puVar26;
  *(undefined1 **)(param_4 + 0x1c) = puVar9;
joined_r0x0c849b06:
  if (puVar8 != (ushort *)0x0) {
LAB_0c849b0a:
    FUN_0c688864(puVar8,(int)puVar10 - (int)puVar8);
    param_3 = (code *)(uStack_34 & 1);
    goto LAB_0c849a56;
  }
  goto LAB_0c849edc;
LAB_0c8499da:
  pcVar33 = pcVar34;
  if (pcVar16 == pcVar34) goto LAB_0c8499cc;
  goto LAB_0c8499de;
LAB_0c849be8:
  do {
    puVar20 = puVar24 + -3;
    uVar23 = *puVar20;
    uVar31 = puVar24[-2];
    uVar13 = puVar24[-1];
    puVar24[-3] = 0;
    puVar32[-3] = uVar23;
    puVar32[-2] = uVar31;
    puVar32[-1] = uVar13;
    puVar24[-2] = 0;
    puVar24[-1] = 0;
    puVar24 = puVar20;
    puVar32 = puVar32 + -3;
  } while (puVar27 != puVar20);
  iVar5 = -0xc - (int)puVar27;
  puVar27 = *(uint **)(param_4 + 0x44);
  puVar24 = *(uint **)(param_4 + 0x48);
  iVar30 = *(int *)(param_4 + 0x4c);
  *(uint **)(param_4 + 0x44) =
       puVar29 + ((((uint)((int)puVar35 + iVar5) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
  *(int *)(param_4 + 0x4c) = iVar17;
  *(uint **)(param_4 + 0x48) = puVar29 + 3;
  if (puVar27 == puVar24) {
LAB_0c84a03a:
    if (puVar27 == (uint *)0x0) {
LAB_0c849edc:
      param_3 = (code *)(uStack_34 & 1);
      goto LAB_0c849a56;
    }
  }
  else {
    do {
      while (puVar29 = puVar24 + -3, (int)((uint)(byte)*puVar29 << 0x1f) < 0) {
        FUN_0c688864(puVar24[-1],*puVar29 & 0xfffffffe);
        puVar24 = puVar29;
        if (puVar29 == puVar27) goto LAB_0c849c4e;
      }
      puVar24 = puVar29;
    } while (puVar29 != puVar27);
  }
LAB_0c849c4e:
  FUN_0c688864(puVar27,iVar30 - (int)puVar27);
  param_3 = (code *)(uStack_34 & 1);
LAB_0c849a56:
  if (param_3 != (code *)0x0) {
    FUN_0c688864(uStack_2c,uStack_34 & 0xfffffffe);
  }
  if (-1 < (int)(uStack_40 << 0x1f)) {
    return pcVar33 + 2;
  }
  FUN_0c688864(puStack_38,uStack_40 & 0xfffffffe);
  return pcVar33 + 2;
}


