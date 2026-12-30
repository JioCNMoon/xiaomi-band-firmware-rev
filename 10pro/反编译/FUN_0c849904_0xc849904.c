// FUN_0c849904 @ 0xc849904  (thumb)

code * FUN_0c849904(int param_1,code *param_2,code *param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  ushort *puVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined2 *puVar8;
  ushort *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  code *pcVar12;
  ushort *puVar13;
  undefined1 *puVar14;
  code *pcVar15;
  undefined1 *puVar16;
  uint uVar17;
  ushort *puVar18;
  undefined1 *puVar19;
  code *pcVar20;
  int iVar21;
  ushort *puVar22;
  undefined2 *puVar23;
  uint *puVar24;
  int unaff_r6;
  code *pcVar25;
  ushort *puVar26;
  uint *puVar27;
  ushort *puVar28;
  code *pcVar29;
  undefined1 *puVar30;
  uint *puVar31;
  undefined2 *puVar32;
  code *unaff_r9;
  uint *puVar33;
  int iVar34;
  uint uVar35;
  uint *puVar36;
  code *pcVar37;
  uint *puVar38;
  undefined1 *puVar39;
  undefined1 *puVar40;
  int iVar41;
  undefined8 uVar42;
  undefined4 uStack_60;
  code *pcStack_5c;
  ushort *puStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  code *pcStack_44;
  code *pcStack_40;
  int iStack_3c;
  undefined4 *puStack_38;
  code *pcStack_34;
  code *pcStack_30;
  undefined4 uStack_20;
  
  if (param_3 == param_2) {
    return param_2;
  }
  if (*param_2 != (code)0x5c) {
    return param_2;
  }
  pcVar29 = param_2 + 1;
  pcVar20 = (code *)0x5c;
  pcVar15 = param_3;
  uStack_20 = param_4;
  if (param_3 == pcVar29) {
LAB_0c8499b4:
    uVar4 = heapcheck();
    uVar42 = CONCAT44(pcVar20 + unaff_r6,uVar4);
    pcVar12 = pcVar15 + -(int)(pcVar20 + unaff_r6);
    pcStack_44 = param_2;
    pcStack_40 = param_3;
    iStack_3c = unaff_r6;
    puStack_38 = &uStack_20;
    pcStack_34 = pcVar29;
    pcStack_30 = unaff_r9;
    if (1 < (int)pcVar12) goto LAB_0c8499d0;
LAB_0c8499cc:
    uVar42 = heapcheck();
LAB_0c8499d0:
    pcVar25 = (code *)((ulonglong)uVar42 >> 0x20);
    pcVar12 = pcVar12 + -1 + (int)pcVar25;
    pcVar29 = pcVar25;
LAB_0c8499de:
    pcVar37 = pcVar29 + 1;
    if ((*pcVar29 != (code)0x3d) || (pcVar29[1] != (code)0x5d)) goto LAB_0c8499da;
    if (pcVar29 == pcVar15) goto LAB_0c8499cc;
    FUN_0c8480ac(&uStack_60,(int)uVar42,pcVar25,pcVar29);
    pcVar15 = (code *)(uStack_60 << 0x1f);
    if ((int)pcVar15 < 0) {
      puVar13 = puStack_58;
      pcVar12 = pcStack_5c;
      if (pcStack_5c == (code *)0x0) goto LAB_0c8499cc;
    }
    else {
      pcVar12 = (code *)(uStack_60 >> 1 & 0x7f);
      if (pcVar12 == (code *)0x0) goto LAB_0c8499cc;
      puVar13 = (ushort *)((int)&uStack_60 + 1);
    }
    FUN_0c847fd8(&uStack_54,(int)uVar42,puVar13,pcVar12 + (int)puVar13);
    uVar11 = uStack_4c;
    pcVar15 = (code *)(uStack_54 & 1);
    uVar35 = uStack_50;
    if ((uStack_54 & 1) == 0) {
      uVar35 = (uStack_54 & 0xff) >> 1;
    }
    if (uVar35 != 0) {
      pcVar25 = *(code **)(pcVar20 + 0x48);
      if (pcVar25 != *(code **)(pcVar20 + 0x4c)) {
        if (pcVar25 != (code *)0x0) {
          if ((uStack_54 & 1) == 0) {
            *(uint *)pcVar25 = uStack_54;
            *(uint *)(pcVar25 + 4) = uStack_50;
            *(uint *)(pcVar25 + 8) = uStack_4c;
            pcVar15 = (code *)(uStack_54 & 1);
          }
          else {
            if (uStack_50 < 0xb) {
              pcVar15 = pcVar25 + 1;
              *pcVar25 = SUB41(uStack_50 << 1,0);
            }
            else {
              pcVar12 = *(code **)(pcVar20 + 0x4c);
              if (0xffffffef < uStack_50) goto LAB_0c8499cc;
              uVar35 = uStack_50 + 0x10 & 0xfffffff0;
              pcVar15 = (code *)FUN_0c689664(uVar35);
              *(uint *)pcVar25 = uVar35 | 1;
              *(uint *)(pcVar25 + 4) = uStack_50;
              *(code **)(pcVar25 + 8) = pcVar15;
            }
            func_0x0c4c7d80(pcVar15,uVar11,uStack_50 + 1);
            pcVar15 = (code *)(uStack_54 & 1);
          }
        }
        *(code **)(pcVar20 + 0x48) = pcVar25 + 0xc;
        goto LAB_0c849a56;
      }
      uVar11 = (int)pcVar25 - *(int *)(pcVar20 + 0x44);
      iVar21 = (int)uVar11 >> 2;
      pcVar15 = (code *)0x15555555;
      pcVar25 = (code *)(iVar21 * -0x55555555) + 1;
      pcVar12 = (code *)(iVar21 * -0x55555555);
      if ((code *)0x15555555 < pcVar25) goto LAB_0c8499cc;
      pcVar15 = (code *)0x7fffffec;
      if (uVar11 < 0x7fffffed) {
        pcVar15 = (code *)(iVar21 * 0x55555556);
        if ((code *)(iVar21 * 0x55555556) < pcVar25) {
          iVar21 = uVar11 + 0xc;
          goto LAB_0c849bb0;
        }
        if (pcVar15 != (code *)0x0) {
          iVar21 = iVar21 << 3;
          goto LAB_0c849bb0;
        }
        iVar6 = 0;
        iVar21 = 0;
      }
      else {
        iVar21 = -4;
LAB_0c849bb0:
        iVar6 = FUN_0c689664(iVar21);
        iVar21 = iVar21 + iVar6;
      }
      uVar35 = uStack_4c;
      puVar33 = (uint *)(iVar6 + uVar11);
      if (puVar33 != (uint *)0x0) {
        if ((int)(uStack_54 & 0xff) << 0x1f < 0) {
          if (uStack_50 < 0xb) {
            puVar10 = (undefined1 *)((int)puVar33 + 1);
            *(char *)puVar33 = (char)(uStack_50 << 1);
          }
          else {
            pcVar12 = (code *)(uStack_54 & 0xff);
            if (0xffffffef < uStack_50) goto LAB_0c8499cc;
            uVar11 = uStack_50 + 0x10 & 0xfffffff0;
            puVar10 = (undefined1 *)FUN_0c689664(uVar11);
            *puVar33 = uVar11 | 1;
            puVar33[1] = uStack_50;
            puVar33[2] = (uint)puVar10;
          }
          func_0x0c4c7d80(puVar10,uVar35,uStack_50 + 1);
        }
        else {
          *puVar33 = uStack_54;
          puVar33[1] = uStack_50;
          puVar33[2] = uStack_4c;
        }
      }
      puVar31 = *(uint **)(pcVar20 + 0x44);
      puVar38 = *(uint **)(pcVar20 + 0x48);
      puVar27 = puVar38;
      puVar36 = puVar33;
      if (puVar38 != puVar31) goto LAB_0c849be8;
      *(uint **)(pcVar20 + 0x44) = puVar33;
      iVar34 = *(int *)(pcVar20 + 0x4c);
      *(uint **)(pcVar20 + 0x48) = puVar33 + 3;
      *(int *)(pcVar20 + 0x4c) = iVar21;
      goto LAB_0c84a03a;
    }
    if ((int)(uStack_60 << 0x1f) < 0) {
      if (pcStack_5c == (code *)0x1) {
        uVar2 = (char)*puStack_58;
        if (pcVar20[0x55] == (code)0x0) goto FUN_0c849a94;
LAB_0c849b30:
        pcVar12 = *(code **)(**(int **)(pcVar20 + 0xc) + 0x14);
        uVar2 = (*pcVar12)(*(int **)(pcVar20 + 0xc),uVar2);
        puVar16 = *(undefined1 **)(pcVar20 + 0x18);
        puVar10 = *(undefined1 **)(pcVar20 + 0x1c);
        if (puVar16 < puVar10) {
          if (puVar16 != (undefined1 *)0x0) {
            *puVar16 = uVar2;
          }
          *(undefined1 **)(pcVar20 + 0x18) = puVar16 + 1;
          pcVar15 = (code *)(uStack_54 & 1);
          goto LAB_0c849a56;
        }
        puVar14 = *(undefined1 **)(pcVar20 + 0x14);
        puVar30 = puVar16 + (1 - (int)puVar14);
        if (-1 < (int)puVar30) {
          uVar11 = (int)puVar10 - (int)puVar14;
          if (uVar11 < 0x3fffffff) {
            puVar19 = (undefined1 *)(uVar11 * 2);
            if (((undefined1 *)(uVar11 * 2) < puVar30) ||
               (puVar40 = puVar14, puVar30 = puVar19, puVar39 = puVar16,
               puVar19 != (undefined1 *)0x0)) goto LAB_0c849ff0;
          }
          else {
            puVar30 = (undefined1 *)0x7fffffff;
LAB_0c849ff0:
            puVar19 = (undefined1 *)FUN_0c689664(puVar30);
            puVar40 = *(undefined1 **)(pcVar20 + 0x14);
            puVar39 = *(undefined1 **)(pcVar20 + 0x18);
            puVar10 = *(undefined1 **)(pcVar20 + 0x1c);
            puVar30 = puVar30 + (int)puVar19;
          }
          puVar7 = puVar16 + ((int)puVar19 - (int)puVar14);
          if (puVar7 != (undefined1 *)0x0) {
            puVar16[(int)puVar19 - (int)puVar14] = uVar2;
          }
          puVar19 = puVar7 + 1;
          puVar14 = puVar7;
          puVar16 = puVar39;
          if (puVar39 != puVar40) {
            do {
              puVar16 = puVar16 + -1;
              puVar14[-1] = *puVar16;
              puVar14 = puVar14 + -1;
            } while (puVar40 != puVar16);
            puVar7 = puVar7 + ((int)puVar40 - (int)puVar39);
          }
          *(undefined1 **)(pcVar20 + 0x14) = puVar7;
          *(undefined1 **)(pcVar20 + 0x18) = puVar19;
          *(undefined1 **)(pcVar20 + 0x1c) = puVar30;
joined_r0x0c849e06:
          if (puVar40 != (undefined1 *)0x0) {
            FUN_0c688864(puVar40,(int)puVar10 - (int)puVar40);
            pcVar15 = (code *)(uStack_54 & 1);
            goto LAB_0c849a56;
          }
          goto LAB_0c849edc;
        }
      }
      else {
        puVar13 = puStack_58;
        pcVar12 = pcStack_5c;
        if (pcStack_5c == (code *)0x2) goto LAB_0c849c68;
      }
      goto LAB_0c8499cc;
    }
    pcVar12 = (code *)(uStack_60 >> 1 & 0x7f);
    if (pcVar12 != (code *)0x1) {
      if (pcVar12 == (code *)0x2) {
        puVar13 = (ushort *)((int)&uStack_60 + 1);
LAB_0c849c68:
        uVar1 = *puVar13;
        if (pcVar20[0x55] == (code)0x0) {
          puVar26 = *(ushort **)(pcVar20 + 0x3c);
          puVar13 = *(ushort **)(pcVar20 + 0x40);
          if (pcVar20[0x56] == (code)0x0) {
            if (puVar26 < puVar13) goto LAB_0c849d1c;
            puVar9 = *(ushort **)(pcVar20 + 0x38);
            iVar21 = (int)puVar26 - (int)puVar9;
            pcVar12 = (code *)(iVar21 >> 1);
            pcVar15 = pcVar12 + 1;
            if (-1 < (int)pcVar15) {
              pcVar12 = (code *)((int)puVar13 - (int)puVar9);
              if (pcVar12 < (code *)0x7ffffffd) {
                if (pcVar12 < pcVar15) {
                  iVar6 = iVar21 + 2;
                  goto LAB_0c849f68;
                }
                if (pcVar12 != (code *)0x0) {
                  iVar6 = (int)pcVar12 * 2;
                  goto LAB_0c849f68;
                }
                iVar34 = 0;
                iVar6 = 0;
              }
              else {
                iVar6 = -2;
LAB_0c849f68:
                iVar34 = FUN_0c689664(iVar6);
                puVar9 = *(ushort **)(pcVar20 + 0x38);
                puVar26 = *(ushort **)(pcVar20 + 0x3c);
                puVar13 = *(ushort **)(pcVar20 + 0x40);
                iVar6 = iVar6 + iVar34;
              }
              iVar41 = iVar34 + iVar21;
              if (iVar41 != 0) {
                *(ushort *)(iVar34 + iVar21) = uVar1;
              }
              iVar34 = iVar41 + 2;
              iVar21 = iVar41;
              puVar5 = puVar26;
              if (puVar26 != puVar9) {
                do {
                  puVar28 = puVar5;
                  *(ushort *)(iVar21 + -2) = puVar28[-1];
                  iVar21 = iVar21 + -2;
                  puVar5 = puVar28 + -1;
                } while (puVar9 != puVar28 + -1);
                iVar41 = iVar41 + ~((int)puVar26 - (int)puVar28 & 0xfffffffeU ^ 1);
              }
              *(int *)(pcVar20 + 0x38) = iVar41;
              *(int *)(pcVar20 + 0x3c) = iVar34;
              *(int *)(pcVar20 + 0x40) = iVar6;
              goto joined_r0x0c849b06;
            }
          }
          else {
            if (puVar26 < puVar13) {
LAB_0c849d1c:
              if (puVar26 != (ushort *)0x0) {
                *puVar26 = uVar1;
              }
              pcVar15 = (code *)(uStack_54 & 1);
              *(ushort **)(pcVar20 + 0x3c) = puVar26 + 1;
              goto LAB_0c849a56;
            }
            puVar9 = *(ushort **)(pcVar20 + 0x38);
            iVar21 = (int)puVar26 - (int)puVar9;
            pcVar12 = (code *)(iVar21 >> 1);
            pcVar15 = pcVar12 + 1;
            if (-1 < (int)pcVar15) {
              pcVar12 = (code *)((int)puVar13 - (int)puVar9);
              if (pcVar12 < (code *)0x7ffffffd) {
                if (pcVar12 < pcVar15) {
                  iVar6 = iVar21 + 2;
                  goto LAB_0c849cac;
                }
                if (pcVar12 != (code *)0x0) {
                  iVar6 = (int)pcVar12 * 2;
                  goto LAB_0c849cac;
                }
                iVar34 = 0;
                iVar6 = 0;
              }
              else {
                iVar6 = -2;
LAB_0c849cac:
                iVar34 = FUN_0c689664(iVar6);
                puVar9 = *(ushort **)(pcVar20 + 0x38);
                puVar26 = *(ushort **)(pcVar20 + 0x3c);
                puVar13 = *(ushort **)(pcVar20 + 0x40);
                iVar6 = iVar6 + iVar34;
              }
              puVar5 = (ushort *)(iVar34 + iVar21);
              if (puVar5 != (ushort *)0x0) {
                *(ushort *)(iVar34 + iVar21) = uVar1;
              }
              puVar28 = puVar5 + 1;
              if (puVar26 != puVar9) {
                puVar18 = puVar26;
                puVar22 = puVar5;
                do {
                  puVar22 = puVar22 + -1;
                  *puVar22 = puVar18[-1];
                  puVar18 = puVar18 + -1;
                } while ((ushort *)(((int)puVar5 - (int)puVar26) + (int)puVar9) != puVar22);
                puVar5 = (ushort *)
                         ((int)puVar5 +
                         ~((uint)((int)puVar26 + (-2 - (int)puVar9)) & 0xfffffffe ^ 1));
              }
              *(ushort **)(pcVar20 + 0x38) = puVar5;
              *(ushort **)(pcVar20 + 0x3c) = puVar28;
              *(int *)(pcVar20 + 0x40) = iVar6;
              if (puVar9 == (ushort *)0x0) goto LAB_0c849edc;
              goto LAB_0c849b0a;
            }
          }
        }
        else {
          uVar2 = (**(code **)(**(int **)(pcVar20 + 0xc) + 0x14))
                            (*(int **)(pcVar20 + 0xc),(char)uVar1);
          uVar3 = (**(code **)(**(int **)(pcVar20 + 0xc) + 0x14))
                            (*(int **)(pcVar20 + 0xc),uVar1 >> 8);
          puVar16 = *(undefined1 **)(pcVar20 + 0x3c);
          puVar10 = *(undefined1 **)(pcVar20 + 0x40);
          if (puVar16 < puVar10) {
            if (puVar16 != (undefined1 *)0x0) {
              *puVar16 = uVar2;
              puVar16[1] = uVar3;
            }
            *(undefined1 **)(pcVar20 + 0x3c) = puVar16 + 2;
            pcVar15 = (code *)(uStack_54 & 1);
            goto LAB_0c849a56;
          }
          puVar40 = *(undefined1 **)(pcVar20 + 0x38);
          iVar21 = (int)puVar16 - (int)puVar40;
          pcVar12 = (code *)(iVar21 >> 1);
          pcVar15 = pcVar12 + 1;
          if (-1 < (int)pcVar15) {
            pcVar12 = (code *)(puVar10 + -(int)puVar40);
            if (pcVar12 < (code *)0x7ffffffd) {
              if (pcVar12 < pcVar15) {
                iVar6 = iVar21 + 2;
                goto LAB_0c849e7c;
              }
              if (pcVar12 != (code *)0x0) {
                iVar6 = (int)pcVar12 * 2;
                goto LAB_0c849e7c;
              }
              iVar34 = 0;
              iVar6 = 0;
            }
            else {
              iVar6 = -2;
LAB_0c849e7c:
              iVar34 = FUN_0c689664(iVar6);
              puVar40 = *(undefined1 **)(pcVar20 + 0x38);
              puVar16 = *(undefined1 **)(pcVar20 + 0x3c);
              puVar10 = *(undefined1 **)(pcVar20 + 0x40);
              iVar6 = iVar6 + iVar34;
            }
            puVar8 = (undefined2 *)(iVar34 + iVar21);
            if (puVar8 != (undefined2 *)0x0) {
              *(undefined1 *)(iVar34 + iVar21) = uVar2;
              *(undefined1 *)((int)puVar8 + 1) = uVar3;
            }
            puVar32 = puVar8 + 1;
            if (puVar16 != puVar40) {
              puVar30 = puVar16;
              puVar23 = puVar8;
              do {
                puVar23 = puVar23 + -1;
                *puVar23 = *(undefined2 *)(puVar30 + -2);
                puVar30 = puVar30 + -2;
              } while ((undefined2 *)(puVar40 + ((int)puVar8 - (int)puVar16)) != puVar23);
              puVar8 = (undefined2 *)
                       ((int)puVar8 + ~((uint)(puVar16 + (-2 - (int)puVar40)) & 0xfffffffe ^ 1));
            }
            *(undefined2 **)(pcVar20 + 0x38) = puVar8;
            *(undefined2 **)(pcVar20 + 0x3c) = puVar32;
            *(int *)(pcVar20 + 0x40) = iVar6;
            goto joined_r0x0c849e06;
          }
        }
      }
      goto LAB_0c8499cc;
    }
    uVar2 = uStack_60._1_1_;
    if (pcVar20[0x55] != (code)0x0) goto LAB_0c849b30;
FUN_0c849a94:
    puVar26 = *(ushort **)(pcVar20 + 0x18);
    puVar13 = *(ushort **)(pcVar20 + 0x1c);
    pcVar12 = (code *)(uint)(byte)pcVar20[0x56];
    if (pcVar12 == (code *)0x0) {
      if (puVar26 != puVar13) goto LAB_0c849d46;
      puVar9 = *(ushort **)(pcVar20 + 0x14);
      uVar11 = (int)puVar26 - (int)puVar9;
      puVar10 = (undefined1 *)(uVar11 + 1);
      if ((int)puVar10 < 0) goto LAB_0c8499cc;
      if (uVar11 < 0x3fffffff) {
        puVar16 = (undefined1 *)(uVar11 * 2);
        if (((undefined1 *)(uVar11 * 2) < puVar10) ||
           (puVar10 = puVar16, puVar16 != (undefined1 *)0x0)) goto LAB_0c84a048;
      }
      else {
        puVar10 = (undefined1 *)0x7fffffff;
LAB_0c84a048:
        puVar16 = (undefined1 *)FUN_0c689664(puVar10);
        puVar9 = *(ushort **)(pcVar20 + 0x14);
        puVar26 = *(ushort **)(pcVar20 + 0x18);
        puVar13 = *(ushort **)(pcVar20 + 0x1c);
        puVar10 = puVar10 + (int)puVar16;
      }
      puVar40 = puVar16 + uVar11;
      if (puVar40 != (undefined1 *)0x0) {
        puVar16[uVar11] = uVar2;
      }
      puVar30 = puVar40 + 1;
      puVar16 = puVar40;
      puVar5 = puVar26;
      if (puVar26 == puVar9) goto LAB_0c849afc;
      do {
        puVar5 = (ushort *)((int)puVar5 + -1);
        puVar16[-1] = *(undefined1 *)puVar5;
        puVar16 = puVar16 + -1;
      } while (puVar9 != puVar5);
    }
    else {
      if (puVar26 < puVar13) {
LAB_0c849d46:
        if (puVar26 != (ushort *)0x0) {
          *(undefined1 *)puVar26 = uVar2;
        }
        pcVar15 = (code *)(uStack_54 & 1);
        *(undefined1 **)(pcVar20 + 0x18) = (undefined1 *)((int)puVar26 + 1);
        goto LAB_0c849a56;
      }
      puVar5 = *(ushort **)(pcVar20 + 0x14);
      puVar10 = (undefined1 *)((int)puVar26 + (1 - (int)puVar5));
      if ((int)puVar10 < 0) goto LAB_0c8499cc;
      uVar11 = (int)puVar13 - (int)puVar5;
      if (uVar11 < 0x3fffffff) {
        puVar16 = (undefined1 *)(uVar11 * 2);
        if (((undefined1 *)(uVar11 * 2) < puVar10) ||
           (puVar9 = puVar5, puVar28 = puVar26, puVar10 = puVar16, puVar16 != (undefined1 *)0x0))
        goto LAB_0c849fda;
      }
      else {
        puVar10 = (undefined1 *)0x7fffffff;
LAB_0c849fda:
        puVar16 = (undefined1 *)FUN_0c689664(puVar10);
        puVar9 = *(ushort **)(pcVar20 + 0x14);
        puVar28 = *(ushort **)(pcVar20 + 0x18);
        puVar13 = *(ushort **)(pcVar20 + 0x1c);
        puVar10 = puVar10 + (int)puVar16;
      }
      puVar40 = (undefined1 *)((int)puVar26 + ((int)puVar16 - (int)puVar5));
      if (puVar40 != (undefined1 *)0x0) {
        *(undefined1 *)((int)puVar26 + ((int)puVar16 - (int)puVar5)) = uVar2;
      }
      puVar30 = puVar40 + 1;
      puVar16 = puVar40;
      puVar5 = puVar28;
      if (puVar28 == puVar9) goto LAB_0c849afc;
      do {
        puVar5 = (ushort *)((int)puVar5 + -1);
        puVar16[-1] = *(undefined1 *)puVar5;
        puVar16 = puVar16 + -1;
        puVar26 = puVar28;
      } while (puVar5 != puVar9);
    }
    puVar40 = puVar40 + ((int)puVar9 - (int)puVar26);
LAB_0c849afc:
    *(undefined1 **)(pcVar20 + 0x14) = puVar40;
    *(undefined1 **)(pcVar20 + 0x18) = puVar30;
    *(undefined1 **)(pcVar20 + 0x1c) = puVar10;
joined_r0x0c849b06:
    if (puVar9 != (ushort *)0x0) {
LAB_0c849b0a:
      FUN_0c688864(puVar9,(int)puVar13 - (int)puVar9);
      pcVar15 = (code *)(uStack_54 & 1);
      goto LAB_0c849a56;
    }
    goto LAB_0c849edc;
  }
  uVar11 = (uint)(byte)param_2[1];
  if (uVar11 == 0x30) {
    FUN_0c30dcd4(param_1,0);
    unaff_r9 = param_2 + 2;
  }
  else {
    if (8 < uVar11 - 0x31) goto LAB_0c84998a;
    unaff_r9 = param_2 + 2;
    pcVar12 = (code *)(uVar11 - 0x30);
    unaff_r6 = param_1;
    if (param_3 != unaff_r9) {
      do {
        pcVar20 = unaff_r9 + 1;
        pcVar15 = (code *)(uint)(byte)*unaff_r9;
        if ((code *)0x9 < pcVar15 + -0x30) break;
        if ((code *)0x19999998 < pcVar12) goto LAB_0c8499b4;
        pcVar15 = pcVar15 + (int)pcVar12 * 10;
        pcVar12 = pcVar15 + -0x30;
        unaff_r9 = pcVar20;
      } while (param_3 != pcVar20);
      if (pcVar12 == (code *)0x0) goto LAB_0c8499b4;
    }
    pcVar20 = *(code **)(param_1 + 0x10);
    if (pcVar20 < pcVar12) goto LAB_0c8499b4;
    FUN_0c30e040(param_1);
  }
  if (pcVar29 != unaff_r9) {
    return unaff_r9;
  }
LAB_0c84998a:
  pcVar20 = (code *)FUN_0c8491ac(param_1,pcVar29,param_3);
  if (pcVar29 != pcVar20) {
    return pcVar20;
  }
  pcVar20 = (code *)FUN_0c849584(param_1,pcVar20,param_3,0);
  if (pcVar29 == pcVar20) {
    return param_2;
  }
  return pcVar20;
LAB_0c8499da:
  pcVar29 = pcVar37;
  if (pcVar12 == pcVar37) goto LAB_0c8499cc;
  goto LAB_0c8499de;
LAB_0c849be8:
  do {
    puVar24 = puVar27 + -3;
    uVar11 = *puVar24;
    uVar35 = puVar27[-2];
    uVar17 = puVar27[-1];
    puVar27[-3] = 0;
    puVar36[-3] = uVar11;
    puVar36[-2] = uVar35;
    puVar36[-1] = uVar17;
    puVar27[-2] = 0;
    puVar27[-1] = 0;
    puVar27 = puVar24;
    puVar36 = puVar36 + -3;
  } while (puVar31 != puVar24);
  iVar6 = -0xc - (int)puVar31;
  puVar31 = *(uint **)(pcVar20 + 0x44);
  puVar27 = *(uint **)(pcVar20 + 0x48);
  iVar34 = *(int *)(pcVar20 + 0x4c);
  *(uint **)(pcVar20 + 0x44) =
       puVar33 + ((((uint)((int)puVar38 + iVar6) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
  *(int *)(pcVar20 + 0x4c) = iVar21;
  *(uint **)(pcVar20 + 0x48) = puVar33 + 3;
  if (puVar31 == puVar27) {
LAB_0c84a03a:
    if (puVar31 == (uint *)0x0) {
LAB_0c849edc:
      pcVar15 = (code *)(uStack_54 & 1);
      goto LAB_0c849a56;
    }
  }
  else {
    do {
      while (puVar33 = puVar27 + -3, (int)((uint)(byte)*puVar33 << 0x1f) < 0) {
        FUN_0c688864(puVar27[-1],*puVar33 & 0xfffffffe);
        puVar27 = puVar33;
        if (puVar33 == puVar31) goto LAB_0c849c4e;
      }
      puVar27 = puVar33;
    } while (puVar33 != puVar31);
  }
LAB_0c849c4e:
  FUN_0c688864(puVar31,iVar34 - (int)puVar31);
  pcVar15 = (code *)(uStack_54 & 1);
LAB_0c849a56:
  if (pcVar15 != (code *)0x0) {
    FUN_0c688864(uStack_4c,uStack_54 & 0xfffffffe);
  }
  if (-1 < (int)(uStack_60 << 0x1f)) {
    return pcVar29 + 2;
  }
  FUN_0c688864(puStack_58,uStack_60 & 0xfffffffe);
  return pcVar29 + 2;
}


