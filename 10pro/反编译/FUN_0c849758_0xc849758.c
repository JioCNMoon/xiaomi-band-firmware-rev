// FUN_0c849758 @ 0xc849758  (thumb)

/* WARNING: Type propagation algorithm not settling */

code * FUN_0c849758(uint param_1,uint param_2,code *param_3)

{
  ushort uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  ushort *puVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined2 *puVar8;
  ushort *puVar9;
  undefined1 *puVar10;
  code *extraout_r1;
  uint uVar11;
  ushort *puVar12;
  undefined1 *puVar13;
  int iVar14;
  code *pcVar15;
  undefined1 *puVar16;
  uint uVar17;
  ushort *puVar18;
  undefined1 *puVar19;
  code *pcVar20;
  undefined4 uVar21;
  code *pcVar22;
  code *pcVar23;
  ushort *puVar24;
  undefined2 *puVar25;
  code *pcVar26;
  uint *puVar27;
  int unaff_r6;
  ushort *puVar28;
  uint *puVar29;
  ushort *puVar30;
  code *pcVar31;
  undefined1 *puVar32;
  uint *puVar33;
  undefined2 *puVar34;
  code *unaff_r9;
  uint *puVar35;
  int iVar36;
  uint uVar37;
  uint *puVar38;
  uint *puVar39;
  undefined1 *puVar40;
  undefined1 *puVar41;
  int iVar42;
  undefined8 uVar43;
  undefined4 uStack_90;
  code *pcStack_8c;
  ushort *puStack_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  code *pcStack_74;
  code *pcStack_70;
  int iStack_6c;
  code **ppcStack_68;
  code *pcStack_64;
  code *pcStack_60;
  code *pcStack_50;
  code *pcStack_4c;
  uint uStack_48;
  
  if ((param_2 & 0xf8) == 0x30) {
    if (8 < param_2 - 0x31) {
      return (code *)0x0;
    }
  }
  else if ((param_2 & 0xfe) != 0x38) {
    return (code *)0x0;
  }
  pcVar20 = *(code **)(param_1 + 0x10);
  pcVar26 = (code *)(param_2 - 0x30);
  if (pcVar26 <= pcVar20) {
    if ((int)((uint)*(ushort *)(param_1 + 0xc) << 0x1f) < 0) {
      puVar4 = (undefined4 *)FUN_0c689664(0x18);
      if (puVar4 != (undefined4 *)0x0) {
        iVar14 = *(int *)(param_1 + 0x24);
        uVar21 = 0x2cd00890;
LAB_0c84979c:
        puVar4[1] = *(undefined4 *)(iVar14 + 4);
        *puVar4 = uVar21;
        FUN_0c150f80(puVar4 + 2,param_1);
        uVar21 = *(undefined4 *)(param_1 + 8);
        puVar4[3] = *(undefined4 *)(param_1 + 4);
        puVar4[4] = uVar21;
        puVar4[5] = pcVar26;
      }
    }
    else {
      if (-1 < (int)((uint)*(ushort *)(param_1 + 0xc) << 0x1c)) {
        puVar4 = (undefined4 *)FUN_0c689664(0xc);
        iVar14 = *(int *)(param_1 + 0x24);
        if (puVar4 != (undefined4 *)0x0) {
          uVar21 = *(undefined4 *)(iVar14 + 4);
          puVar4[2] = pcVar26;
          *puVar4 = 0x2cd008c0;
          puVar4[1] = uVar21;
        }
        *(undefined4 **)(iVar14 + 4) = puVar4;
        goto LAB_0c8497d0;
      }
      puVar4 = (undefined4 *)FUN_0c689664(0x18);
      if (puVar4 != (undefined4 *)0x0) {
        iVar14 = *(int *)(param_1 + 0x24);
        uVar21 = 0x2cd008a8;
        goto LAB_0c84979c;
      }
    }
    *(undefined4 **)(*(int *)(param_1 + 0x24) + 4) = puVar4;
LAB_0c8497d0:
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
    return (code *)0x1;
  }
  heapcheck();
  pcVar22 = pcVar20;
  if (param_3 == extraout_r1) goto LAB_0c8498fe;
  uVar11 = (uint)(byte)*extraout_r1;
  if (uVar11 == 0x22) goto LAB_0c84986c;
  pcVar22 = (code *)(uVar11 - 0x2f);
  param_1 = (uint)pcVar22 & 0xff;
  pcVar26 = extraout_r1;
  if (param_1 < 0x48) {
    switch(uVar11) {
    default:
      pcVar22 = (code *)(uVar11 - 0x30);
      uVar11 = (uint)pcVar22 & 0xff;
      if (uVar11 < 8) {
        pcVar26 = extraout_r1 + 1;
        if ((param_3 != pcVar26) && (((byte)extraout_r1[1] - 0x30 & 0xff) < 8)) {
          pcVar26 = extraout_r1 + 2;
          uVar11 = ((byte)extraout_r1[1] - 0x30) + (int)pcVar22 * 8;
          if ((param_3 == pcVar26) || (7 < ((byte)extraout_r1[2] - 0x30 & 0xff))) {
            uVar11 = uVar11 & 0xff;
          }
          else {
            pcVar26 = extraout_r1 + 3;
            uVar11 = ((byte)extraout_r1[2] - 0x30) + uVar11 * 8 & 0xff;
          }
        }
        if (pcVar20 == (code *)0x0) {
          FUN_0c30dcd4((uint)param_3 >> 2,uVar11);
          return pcVar26;
        }
        FUN_0c15cecc();
        return pcVar26;
      }
      goto LAB_0c8498fe;
    case 0x61:
      uVar11 = 7;
      break;
    case 0x62:
      uVar11 = 8;
      break;
    case 0x66:
      uVar11 = 0xc;
      break;
    case 0x6e:
      uVar11 = 10;
      break;
    case 0x72:
      uVar11 = 0xd;
      break;
    case 0x74:
      uVar11 = 9;
      break;
    case 0x76:
      uVar11 = 0xb;
    case 0x2f:
    case 0x5c:
LAB_0c84986c:
    }
    if (pcVar20 == (code *)0x0) {
      FUN_0c30dcd4((uint)param_3 >> 2,uVar11);
    }
    else {
      FUN_0c15cecc();
    }
    return extraout_r1 + 1;
  }
LAB_0c8498fe:
  uVar43 = heapcheck();
  pcVar20 = (code *)((ulonglong)uVar43 >> 0x20);
  iVar14 = (int)uVar43;
  if (param_3 == pcVar20) {
    return pcVar20;
  }
  if (*pcVar20 != (code)0x5c) {
    return pcVar20;
  }
  pcVar31 = pcVar20 + 1;
  pcVar23 = (code *)0x5c;
  pcVar15 = param_3;
  pcStack_50 = pcVar22;
  pcStack_4c = pcVar26;
  uStack_48 = param_1;
  if (param_3 == pcVar31) {
LAB_0c8499b4:
    uVar21 = heapcheck();
    uVar43 = CONCAT44(pcVar23 + unaff_r6,uVar21);
    pcVar26 = pcVar15 + -(int)(pcVar23 + unaff_r6);
    pcStack_74 = pcVar20;
    pcStack_70 = param_3;
    iStack_6c = unaff_r6;
    ppcStack_68 = &pcStack_50;
    pcStack_64 = pcVar31;
    pcStack_60 = unaff_r9;
    if (1 < (int)pcVar26) goto LAB_0c8499d0;
LAB_0c8499cc:
    uVar43 = heapcheck();
LAB_0c8499d0:
    pcVar22 = (code *)((ulonglong)uVar43 >> 0x20);
    pcVar26 = pcVar26 + -1 + (int)pcVar22;
    pcVar20 = pcVar22;
LAB_0c8499de:
    pcVar31 = pcVar20 + 1;
    if ((*pcVar20 != (code)0x3d) || (pcVar20[1] != (code)0x5d)) goto LAB_0c8499da;
    if (pcVar20 == pcVar15) goto LAB_0c8499cc;
    FUN_0c8480ac(&uStack_90,(int)uVar43,pcVar22,pcVar20);
    pcVar15 = (code *)(uStack_90 << 0x1f);
    if ((int)pcVar15 < 0) {
      puVar12 = puStack_88;
      pcVar26 = pcStack_8c;
      if (pcStack_8c == (code *)0x0) goto LAB_0c8499cc;
    }
    else {
      pcVar26 = (code *)(uStack_90 >> 1 & 0x7f);
      if (pcVar26 == (code *)0x0) goto LAB_0c8499cc;
      puVar12 = (ushort *)((int)&uStack_90 + 1);
    }
    FUN_0c847fd8(&uStack_84,(int)uVar43,puVar12,pcVar26 + (int)puVar12);
    uVar11 = uStack_7c;
    pcVar15 = (code *)(uStack_84 & 1);
    uVar37 = uStack_80;
    if ((uStack_84 & 1) == 0) {
      uVar37 = (uStack_84 & 0xff) >> 1;
    }
    if (uVar37 != 0) {
      pcVar22 = *(code **)(pcVar23 + 0x48);
      if (pcVar22 != *(code **)(pcVar23 + 0x4c)) {
        if (pcVar22 != (code *)0x0) {
          if ((uStack_84 & 1) == 0) {
            *(uint *)pcVar22 = uStack_84;
            *(uint *)(pcVar22 + 4) = uStack_80;
            *(uint *)(pcVar22 + 8) = uStack_7c;
            pcVar15 = (code *)(uStack_84 & 1);
          }
          else {
            if (uStack_80 < 0xb) {
              pcVar26 = pcVar22 + 1;
              *pcVar22 = SUB41(uStack_80 << 1,0);
            }
            else {
              pcVar26 = *(code **)(pcVar23 + 0x4c);
              if (0xffffffef < uStack_80) goto LAB_0c8499cc;
              uVar37 = uStack_80 + 0x10 & 0xfffffff0;
              pcVar26 = (code *)FUN_0c689664(uVar37);
              *(uint *)pcVar22 = uVar37 | 1;
              *(uint *)(pcVar22 + 4) = uStack_80;
              *(code **)(pcVar22 + 8) = pcVar26;
            }
            func_0x0c4c7d80(pcVar26,uVar11,uStack_80 + 1);
            pcVar15 = (code *)(uStack_84 & 1);
          }
        }
        *(code **)(pcVar23 + 0x48) = pcVar22 + 0xc;
        goto LAB_0c849a56;
      }
      uVar11 = (int)pcVar22 - *(int *)(pcVar23 + 0x44);
      iVar14 = (int)uVar11 >> 2;
      pcVar15 = (code *)0x15555555;
      pcVar22 = (code *)(iVar14 * -0x55555555) + 1;
      pcVar26 = (code *)(iVar14 * -0x55555555);
      if ((code *)0x15555555 < pcVar22) goto LAB_0c8499cc;
      pcVar15 = (code *)0x7fffffec;
      if (uVar11 < 0x7fffffed) {
        pcVar15 = (code *)(iVar14 * 0x55555556);
        if ((code *)(iVar14 * 0x55555556) < pcVar22) {
          iVar14 = uVar11 + 0xc;
          goto LAB_0c849bb0;
        }
        if (pcVar15 != (code *)0x0) {
          iVar14 = iVar14 << 3;
          goto LAB_0c849bb0;
        }
        iVar6 = 0;
        iVar14 = 0;
      }
      else {
        iVar14 = -4;
LAB_0c849bb0:
        iVar6 = FUN_0c689664(iVar14);
        iVar14 = iVar14 + iVar6;
      }
      uVar37 = uStack_7c;
      puVar35 = (uint *)(iVar6 + uVar11);
      if (puVar35 != (uint *)0x0) {
        if ((int)(uStack_84 & 0xff) << 0x1f < 0) {
          if (uStack_80 < 0xb) {
            puVar10 = (undefined1 *)((int)puVar35 + 1);
            *(char *)puVar35 = (char)(uStack_80 << 1);
          }
          else {
            pcVar26 = (code *)(uStack_84 & 0xff);
            if (0xffffffef < uStack_80) goto LAB_0c8499cc;
            uVar11 = uStack_80 + 0x10 & 0xfffffff0;
            puVar10 = (undefined1 *)FUN_0c689664(uVar11);
            *puVar35 = uVar11 | 1;
            puVar35[1] = uStack_80;
            puVar35[2] = (uint)puVar10;
          }
          func_0x0c4c7d80(puVar10,uVar37,uStack_80 + 1);
        }
        else {
          *puVar35 = uStack_84;
          puVar35[1] = uStack_80;
          puVar35[2] = uStack_7c;
        }
      }
      puVar33 = *(uint **)(pcVar23 + 0x44);
      puVar39 = *(uint **)(pcVar23 + 0x48);
      puVar29 = puVar39;
      puVar38 = puVar35;
      if (puVar39 != puVar33) goto LAB_0c849be8;
      *(uint **)(pcVar23 + 0x44) = puVar35;
      iVar36 = *(int *)(pcVar23 + 0x4c);
      *(uint **)(pcVar23 + 0x48) = puVar35 + 3;
      *(int *)(pcVar23 + 0x4c) = iVar14;
      goto LAB_0c84a03a;
    }
    if ((int)(uStack_90 << 0x1f) < 0) {
      if (pcStack_8c == (code *)0x1) {
        uVar2 = (char)*puStack_88;
        if (pcVar23[0x55] == (code)0x0) goto FUN_0c849a94;
LAB_0c849b30:
        pcVar26 = *(code **)(**(int **)(pcVar23 + 0xc) + 0x14);
        uVar2 = (*pcVar26)(*(int **)(pcVar23 + 0xc),uVar2);
        puVar16 = *(undefined1 **)(pcVar23 + 0x18);
        puVar10 = *(undefined1 **)(pcVar23 + 0x1c);
        if (puVar16 < puVar10) {
          if (puVar16 != (undefined1 *)0x0) {
            *puVar16 = uVar2;
          }
          *(undefined1 **)(pcVar23 + 0x18) = puVar16 + 1;
          pcVar15 = (code *)(uStack_84 & 1);
          goto LAB_0c849a56;
        }
        puVar13 = *(undefined1 **)(pcVar23 + 0x14);
        puVar32 = puVar16 + (1 - (int)puVar13);
        if (-1 < (int)puVar32) {
          uVar11 = (int)puVar10 - (int)puVar13;
          if (uVar11 < 0x3fffffff) {
            puVar19 = (undefined1 *)(uVar11 * 2);
            if (((undefined1 *)(uVar11 * 2) < puVar32) ||
               (puVar41 = puVar13, puVar32 = puVar19, puVar40 = puVar16,
               puVar19 != (undefined1 *)0x0)) goto LAB_0c849ff0;
          }
          else {
            puVar32 = (undefined1 *)0x7fffffff;
LAB_0c849ff0:
            puVar19 = (undefined1 *)FUN_0c689664(puVar32);
            puVar41 = *(undefined1 **)(pcVar23 + 0x14);
            puVar40 = *(undefined1 **)(pcVar23 + 0x18);
            puVar10 = *(undefined1 **)(pcVar23 + 0x1c);
            puVar32 = puVar32 + (int)puVar19;
          }
          puVar7 = puVar16 + ((int)puVar19 - (int)puVar13);
          if (puVar7 != (undefined1 *)0x0) {
            puVar16[(int)puVar19 - (int)puVar13] = uVar2;
          }
          puVar19 = puVar7 + 1;
          puVar13 = puVar7;
          puVar16 = puVar40;
          if (puVar40 != puVar41) {
            do {
              puVar16 = puVar16 + -1;
              puVar13[-1] = *puVar16;
              puVar13 = puVar13 + -1;
            } while (puVar41 != puVar16);
            puVar7 = puVar7 + ((int)puVar41 - (int)puVar40);
          }
          *(undefined1 **)(pcVar23 + 0x14) = puVar7;
          *(undefined1 **)(pcVar23 + 0x18) = puVar19;
          *(undefined1 **)(pcVar23 + 0x1c) = puVar32;
joined_r0x0c849e06:
          if (puVar41 != (undefined1 *)0x0) {
            FUN_0c688864(puVar41,(int)puVar10 - (int)puVar41);
            pcVar15 = (code *)(uStack_84 & 1);
            goto LAB_0c849a56;
          }
          goto LAB_0c849edc;
        }
      }
      else {
        puVar12 = puStack_88;
        pcVar26 = pcStack_8c;
        if (pcStack_8c == (code *)0x2) goto LAB_0c849c68;
      }
      goto LAB_0c8499cc;
    }
    pcVar26 = (code *)(uStack_90 >> 1 & 0x7f);
    if (pcVar26 != (code *)0x1) {
      if (pcVar26 == (code *)0x2) {
        puVar12 = (ushort *)((int)&uStack_90 + 1);
LAB_0c849c68:
        uVar1 = *puVar12;
        if (pcVar23[0x55] == (code)0x0) {
          puVar28 = *(ushort **)(pcVar23 + 0x3c);
          puVar12 = *(ushort **)(pcVar23 + 0x40);
          if (pcVar23[0x56] == (code)0x0) {
            if (puVar28 < puVar12) goto LAB_0c849d1c;
            puVar9 = *(ushort **)(pcVar23 + 0x38);
            iVar14 = (int)puVar28 - (int)puVar9;
            pcVar26 = (code *)(iVar14 >> 1);
            pcVar15 = pcVar26 + 1;
            if (-1 < (int)pcVar15) {
              pcVar26 = (code *)((int)puVar12 - (int)puVar9);
              if (pcVar26 < (code *)0x7ffffffd) {
                if (pcVar26 < pcVar15) {
                  iVar6 = iVar14 + 2;
                  goto LAB_0c849f68;
                }
                if (pcVar26 != (code *)0x0) {
                  iVar6 = (int)pcVar26 * 2;
                  goto LAB_0c849f68;
                }
                iVar36 = 0;
                iVar6 = 0;
              }
              else {
                iVar6 = -2;
LAB_0c849f68:
                iVar36 = FUN_0c689664(iVar6);
                puVar9 = *(ushort **)(pcVar23 + 0x38);
                puVar28 = *(ushort **)(pcVar23 + 0x3c);
                puVar12 = *(ushort **)(pcVar23 + 0x40);
                iVar6 = iVar6 + iVar36;
              }
              iVar42 = iVar36 + iVar14;
              if (iVar42 != 0) {
                *(ushort *)(iVar36 + iVar14) = uVar1;
              }
              iVar36 = iVar42 + 2;
              iVar14 = iVar42;
              puVar5 = puVar28;
              if (puVar28 != puVar9) {
                do {
                  puVar30 = puVar5;
                  *(ushort *)(iVar14 + -2) = puVar30[-1];
                  iVar14 = iVar14 + -2;
                  puVar5 = puVar30 + -1;
                } while (puVar9 != puVar30 + -1);
                iVar42 = iVar42 + ~((int)puVar28 - (int)puVar30 & 0xfffffffeU ^ 1);
              }
              *(int *)(pcVar23 + 0x38) = iVar42;
              *(int *)(pcVar23 + 0x3c) = iVar36;
              *(int *)(pcVar23 + 0x40) = iVar6;
              goto joined_r0x0c849b06;
            }
          }
          else {
            if (puVar28 < puVar12) {
LAB_0c849d1c:
              if (puVar28 != (ushort *)0x0) {
                *puVar28 = uVar1;
              }
              pcVar15 = (code *)(uStack_84 & 1);
              *(ushort **)(pcVar23 + 0x3c) = puVar28 + 1;
              goto LAB_0c849a56;
            }
            puVar9 = *(ushort **)(pcVar23 + 0x38);
            iVar14 = (int)puVar28 - (int)puVar9;
            pcVar26 = (code *)(iVar14 >> 1);
            pcVar15 = pcVar26 + 1;
            if (-1 < (int)pcVar15) {
              pcVar26 = (code *)((int)puVar12 - (int)puVar9);
              if (pcVar26 < (code *)0x7ffffffd) {
                if (pcVar26 < pcVar15) {
                  iVar6 = iVar14 + 2;
                  goto LAB_0c849cac;
                }
                if (pcVar26 != (code *)0x0) {
                  iVar6 = (int)pcVar26 * 2;
                  goto LAB_0c849cac;
                }
                iVar36 = 0;
                iVar6 = 0;
              }
              else {
                iVar6 = -2;
LAB_0c849cac:
                iVar36 = FUN_0c689664(iVar6);
                puVar9 = *(ushort **)(pcVar23 + 0x38);
                puVar28 = *(ushort **)(pcVar23 + 0x3c);
                puVar12 = *(ushort **)(pcVar23 + 0x40);
                iVar6 = iVar6 + iVar36;
              }
              puVar5 = (ushort *)(iVar36 + iVar14);
              if (puVar5 != (ushort *)0x0) {
                *(ushort *)(iVar36 + iVar14) = uVar1;
              }
              puVar30 = puVar5 + 1;
              if (puVar28 != puVar9) {
                puVar18 = puVar28;
                puVar24 = puVar5;
                do {
                  puVar24 = puVar24 + -1;
                  *puVar24 = puVar18[-1];
                  puVar18 = puVar18 + -1;
                } while ((ushort *)(((int)puVar5 - (int)puVar28) + (int)puVar9) != puVar24);
                puVar5 = (ushort *)
                         ((int)puVar5 +
                         ~((uint)((int)puVar28 + (-2 - (int)puVar9)) & 0xfffffffe ^ 1));
              }
              *(ushort **)(pcVar23 + 0x38) = puVar5;
              *(ushort **)(pcVar23 + 0x3c) = puVar30;
              *(int *)(pcVar23 + 0x40) = iVar6;
              if (puVar9 == (ushort *)0x0) goto LAB_0c849edc;
              goto LAB_0c849b0a;
            }
          }
        }
        else {
          uVar2 = (**(code **)(**(int **)(pcVar23 + 0xc) + 0x14))
                            (*(int **)(pcVar23 + 0xc),(char)uVar1);
          uVar3 = (**(code **)(**(int **)(pcVar23 + 0xc) + 0x14))
                            (*(int **)(pcVar23 + 0xc),uVar1 >> 8);
          puVar16 = *(undefined1 **)(pcVar23 + 0x3c);
          puVar10 = *(undefined1 **)(pcVar23 + 0x40);
          if (puVar16 < puVar10) {
            if (puVar16 != (undefined1 *)0x0) {
              *puVar16 = uVar2;
              puVar16[1] = uVar3;
            }
            *(undefined1 **)(pcVar23 + 0x3c) = puVar16 + 2;
            pcVar15 = (code *)(uStack_84 & 1);
            goto LAB_0c849a56;
          }
          puVar41 = *(undefined1 **)(pcVar23 + 0x38);
          iVar14 = (int)puVar16 - (int)puVar41;
          pcVar26 = (code *)(iVar14 >> 1);
          pcVar15 = pcVar26 + 1;
          if (-1 < (int)pcVar15) {
            pcVar26 = (code *)(puVar10 + -(int)puVar41);
            if (pcVar26 < (code *)0x7ffffffd) {
              if (pcVar26 < pcVar15) {
                iVar6 = iVar14 + 2;
                goto LAB_0c849e7c;
              }
              if (pcVar26 != (code *)0x0) {
                iVar6 = (int)pcVar26 * 2;
                goto LAB_0c849e7c;
              }
              iVar36 = 0;
              iVar6 = 0;
            }
            else {
              iVar6 = -2;
LAB_0c849e7c:
              iVar36 = FUN_0c689664(iVar6);
              puVar41 = *(undefined1 **)(pcVar23 + 0x38);
              puVar16 = *(undefined1 **)(pcVar23 + 0x3c);
              puVar10 = *(undefined1 **)(pcVar23 + 0x40);
              iVar6 = iVar6 + iVar36;
            }
            puVar8 = (undefined2 *)(iVar36 + iVar14);
            if (puVar8 != (undefined2 *)0x0) {
              *(undefined1 *)(iVar36 + iVar14) = uVar2;
              *(undefined1 *)((int)puVar8 + 1) = uVar3;
            }
            puVar34 = puVar8 + 1;
            if (puVar16 != puVar41) {
              puVar32 = puVar16;
              puVar25 = puVar8;
              do {
                puVar25 = puVar25 + -1;
                *puVar25 = *(undefined2 *)(puVar32 + -2);
                puVar32 = puVar32 + -2;
              } while ((undefined2 *)(puVar41 + ((int)puVar8 - (int)puVar16)) != puVar25);
              puVar8 = (undefined2 *)
                       ((int)puVar8 + ~((uint)(puVar16 + (-2 - (int)puVar41)) & 0xfffffffe ^ 1));
            }
            *(undefined2 **)(pcVar23 + 0x38) = puVar8;
            *(undefined2 **)(pcVar23 + 0x3c) = puVar34;
            *(int *)(pcVar23 + 0x40) = iVar6;
            goto joined_r0x0c849e06;
          }
        }
      }
      goto LAB_0c8499cc;
    }
    uVar2 = uStack_90._1_1_;
    if (pcVar23[0x55] != (code)0x0) goto LAB_0c849b30;
FUN_0c849a94:
    puVar28 = *(ushort **)(pcVar23 + 0x18);
    puVar12 = *(ushort **)(pcVar23 + 0x1c);
    pcVar26 = (code *)(uint)(byte)pcVar23[0x56];
    if (pcVar26 == (code *)0x0) {
      if (puVar28 != puVar12) goto LAB_0c849d46;
      puVar9 = *(ushort **)(pcVar23 + 0x14);
      uVar11 = (int)puVar28 - (int)puVar9;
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
        puVar9 = *(ushort **)(pcVar23 + 0x14);
        puVar28 = *(ushort **)(pcVar23 + 0x18);
        puVar12 = *(ushort **)(pcVar23 + 0x1c);
        puVar10 = puVar10 + (int)puVar16;
      }
      puVar41 = puVar16 + uVar11;
      if (puVar41 != (undefined1 *)0x0) {
        puVar16[uVar11] = uVar2;
      }
      puVar32 = puVar41 + 1;
      puVar16 = puVar41;
      puVar5 = puVar28;
      if (puVar28 == puVar9) goto LAB_0c849afc;
      do {
        puVar5 = (ushort *)((int)puVar5 + -1);
        puVar16[-1] = *(undefined1 *)puVar5;
        puVar16 = puVar16 + -1;
      } while (puVar9 != puVar5);
    }
    else {
      if (puVar28 < puVar12) {
LAB_0c849d46:
        if (puVar28 != (ushort *)0x0) {
          *(undefined1 *)puVar28 = uVar2;
        }
        pcVar15 = (code *)(uStack_84 & 1);
        *(undefined1 **)(pcVar23 + 0x18) = (undefined1 *)((int)puVar28 + 1);
        goto LAB_0c849a56;
      }
      puVar5 = *(ushort **)(pcVar23 + 0x14);
      puVar10 = (undefined1 *)((int)puVar28 + (1 - (int)puVar5));
      if ((int)puVar10 < 0) goto LAB_0c8499cc;
      uVar11 = (int)puVar12 - (int)puVar5;
      if (uVar11 < 0x3fffffff) {
        puVar16 = (undefined1 *)(uVar11 * 2);
        if (((undefined1 *)(uVar11 * 2) < puVar10) ||
           (puVar9 = puVar5, puVar30 = puVar28, puVar10 = puVar16, puVar16 != (undefined1 *)0x0))
        goto LAB_0c849fda;
      }
      else {
        puVar10 = (undefined1 *)0x7fffffff;
LAB_0c849fda:
        puVar16 = (undefined1 *)FUN_0c689664(puVar10);
        puVar9 = *(ushort **)(pcVar23 + 0x14);
        puVar30 = *(ushort **)(pcVar23 + 0x18);
        puVar12 = *(ushort **)(pcVar23 + 0x1c);
        puVar10 = puVar10 + (int)puVar16;
      }
      puVar41 = (undefined1 *)((int)puVar28 + ((int)puVar16 - (int)puVar5));
      if (puVar41 != (undefined1 *)0x0) {
        *(undefined1 *)((int)puVar28 + ((int)puVar16 - (int)puVar5)) = uVar2;
      }
      puVar32 = puVar41 + 1;
      puVar16 = puVar41;
      puVar5 = puVar30;
      if (puVar30 == puVar9) goto LAB_0c849afc;
      do {
        puVar5 = (ushort *)((int)puVar5 + -1);
        puVar16[-1] = *(undefined1 *)puVar5;
        puVar16 = puVar16 + -1;
        puVar28 = puVar30;
      } while (puVar5 != puVar9);
    }
    puVar41 = puVar41 + ((int)puVar9 - (int)puVar28);
LAB_0c849afc:
    *(undefined1 **)(pcVar23 + 0x14) = puVar41;
    *(undefined1 **)(pcVar23 + 0x18) = puVar32;
    *(undefined1 **)(pcVar23 + 0x1c) = puVar10;
joined_r0x0c849b06:
    if (puVar9 != (ushort *)0x0) {
LAB_0c849b0a:
      FUN_0c688864(puVar9,(int)puVar12 - (int)puVar9);
      pcVar15 = (code *)(uStack_84 & 1);
      goto LAB_0c849a56;
    }
    goto LAB_0c849edc;
  }
  uVar11 = (uint)(byte)pcVar20[1];
  if (uVar11 == 0x30) {
    FUN_0c30dcd4(iVar14,0);
    unaff_r9 = pcVar20 + 2;
  }
  else {
    if (8 < uVar11 - 0x31) goto LAB_0c84998a;
    unaff_r9 = pcVar20 + 2;
    pcVar26 = (code *)(uVar11 - 0x30);
    unaff_r6 = iVar14;
    if (param_3 != unaff_r9) {
      do {
        pcVar23 = unaff_r9 + 1;
        pcVar15 = (code *)(uint)(byte)*unaff_r9;
        if ((code *)0x9 < pcVar15 + -0x30) break;
        if ((code *)0x19999998 < pcVar26) goto LAB_0c8499b4;
        pcVar15 = pcVar15 + (int)pcVar26 * 10;
        pcVar26 = pcVar15 + -0x30;
        unaff_r9 = pcVar23;
      } while (param_3 != pcVar23);
      if (pcVar26 == (code *)0x0) goto LAB_0c8499b4;
    }
    pcVar23 = *(code **)(iVar14 + 0x10);
    if (pcVar23 < pcVar26) goto LAB_0c8499b4;
    FUN_0c30e040(iVar14);
  }
  if (pcVar31 != unaff_r9) {
    return unaff_r9;
  }
LAB_0c84998a:
  pcVar26 = (code *)FUN_0c8491ac(iVar14,pcVar31,param_3);
  if (pcVar31 != pcVar26) {
    return pcVar26;
  }
  pcVar26 = (code *)FUN_0c849584(iVar14,pcVar26,param_3,0);
  if (pcVar31 == pcVar26) {
    return pcVar20;
  }
  return pcVar26;
LAB_0c8499da:
  pcVar20 = pcVar31;
  if (pcVar26 == pcVar31) goto LAB_0c8499cc;
  goto LAB_0c8499de;
LAB_0c849be8:
  do {
    puVar27 = puVar29 + -3;
    uVar11 = *puVar27;
    uVar37 = puVar29[-2];
    uVar17 = puVar29[-1];
    puVar29[-3] = 0;
    puVar38[-3] = uVar11;
    puVar38[-2] = uVar37;
    puVar38[-1] = uVar17;
    puVar29[-2] = 0;
    puVar29[-1] = 0;
    puVar29 = puVar27;
    puVar38 = puVar38 + -3;
  } while (puVar33 != puVar27);
  iVar6 = -0xc - (int)puVar33;
  puVar33 = *(uint **)(pcVar23 + 0x44);
  puVar29 = *(uint **)(pcVar23 + 0x48);
  iVar36 = *(int *)(pcVar23 + 0x4c);
  *(uint **)(pcVar23 + 0x44) =
       puVar35 + ((((uint)((int)puVar39 + iVar6) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
  *(int *)(pcVar23 + 0x4c) = iVar14;
  *(uint **)(pcVar23 + 0x48) = puVar35 + 3;
  if (puVar33 == puVar29) {
LAB_0c84a03a:
    if (puVar33 == (uint *)0x0) {
LAB_0c849edc:
      pcVar15 = (code *)(uStack_84 & 1);
      goto LAB_0c849a56;
    }
  }
  else {
    do {
      while (puVar35 = puVar29 + -3, (int)((uint)(byte)*puVar35 << 0x1f) < 0) {
        FUN_0c688864(puVar29[-1],*puVar35 & 0xfffffffe);
        puVar29 = puVar35;
        if (puVar35 == puVar33) goto LAB_0c849c4e;
      }
      puVar29 = puVar35;
    } while (puVar35 != puVar33);
  }
LAB_0c849c4e:
  FUN_0c688864(puVar33,iVar36 - (int)puVar33);
  pcVar15 = (code *)(uStack_84 & 1);
LAB_0c849a56:
  if (pcVar15 != (code *)0x0) {
    FUN_0c688864(uStack_7c,uStack_84 & 0xfffffffe);
  }
  if (-1 < (int)(uStack_90 << 0x1f)) {
    return pcVar20 + 2;
  }
  FUN_0c688864(puStack_88,uStack_90 & 0xfffffffe);
  return pcVar20 + 2;
}


