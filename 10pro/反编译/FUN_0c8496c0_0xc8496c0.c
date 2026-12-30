// FUN_0c8496c0 @ 0xc8496c0  (thumb)

/* WARNING: Type propagation algorithm not settling */

code * FUN_0c8496c0(void)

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
  uint uVar14;
  code *pcVar15;
  int iVar16;
  code *pcVar17;
  undefined1 *puVar18;
  uint uVar19;
  ushort *puVar20;
  undefined1 *puVar21;
  int in_r3;
  code *pcVar22;
  undefined4 uVar23;
  code *pcVar24;
  code *pcVar25;
  ushort *puVar26;
  undefined2 *puVar27;
  code *pcVar28;
  uint *puVar29;
  int unaff_r5;
  int unaff_r6;
  ushort *puVar30;
  uint *puVar31;
  ushort *puVar32;
  code *pcVar33;
  undefined1 *puVar34;
  uint *puVar35;
  undefined2 *puVar36;
  code *unaff_r9;
  uint *puVar37;
  int iVar38;
  uint *puVar39;
  uint *puVar40;
  undefined1 *puVar41;
  undefined1 *puVar42;
  int iVar43;
  undefined8 uVar44;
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
  
  uVar14 = (uint)*(byte *)(unaff_r5 + 2);
  if ((((uVar14 & 0xf8) == 0x30) || ((uVar14 & 0xfe) == 0x38)) ||
     (pcVar15 = (code *)((uVar14 | 0x20) - 0x61), pcVar15 < (code *)0x6)) {
    if (in_r3 == 0) {
      FUN_0c30dcd4();
    }
    else {
      FUN_0c15cecc(in_r3);
    }
    return (code *)(unaff_r5 + 3);
  }
  uVar44 = heapcheck();
  uVar11 = (uint)((ulonglong)uVar44 >> 0x20);
  uVar14 = (uint)uVar44;
  if ((uVar11 & 0xf8) == 0x30) {
    if (8 < uVar11 - 0x31) {
      return (code *)0x0;
    }
  }
  else if ((uVar11 & 0xfe) != 0x38) {
    return (code *)0x0;
  }
  pcVar22 = *(code **)(uVar14 + 0x10);
  pcVar28 = (code *)(uVar11 - 0x30);
  if (pcVar28 <= pcVar22) {
    if ((int)((uint)*(ushort *)(uVar14 + 0xc) << 0x1f) < 0) {
      puVar4 = (undefined4 *)FUN_0c689664(0x18);
      if (puVar4 != (undefined4 *)0x0) {
        iVar16 = *(int *)(uVar14 + 0x24);
        uVar23 = 0x2cd00890;
LAB_0c84979c:
        puVar4[1] = *(undefined4 *)(iVar16 + 4);
        *puVar4 = uVar23;
        FUN_0c150f80(puVar4 + 2,uVar14);
        uVar23 = *(undefined4 *)(uVar14 + 8);
        puVar4[3] = *(undefined4 *)(uVar14 + 4);
        puVar4[4] = uVar23;
        puVar4[5] = pcVar28;
      }
    }
    else {
      if (-1 < (int)((uint)*(ushort *)(uVar14 + 0xc) << 0x1c)) {
        puVar4 = (undefined4 *)FUN_0c689664(0xc);
        iVar16 = *(int *)(uVar14 + 0x24);
        if (puVar4 != (undefined4 *)0x0) {
          uVar23 = *(undefined4 *)(iVar16 + 4);
          puVar4[2] = pcVar28;
          *puVar4 = 0x2cd008c0;
          puVar4[1] = uVar23;
        }
        *(undefined4 **)(iVar16 + 4) = puVar4;
        goto LAB_0c8497d0;
      }
      puVar4 = (undefined4 *)FUN_0c689664(0x18);
      if (puVar4 != (undefined4 *)0x0) {
        iVar16 = *(int *)(uVar14 + 0x24);
        uVar23 = 0x2cd008a8;
        goto LAB_0c84979c;
      }
    }
    *(undefined4 **)(*(int *)(uVar14 + 0x24) + 4) = puVar4;
LAB_0c8497d0:
    *(undefined4 *)(uVar14 + 0x24) = *(undefined4 *)(*(int *)(uVar14 + 0x24) + 4);
    return (code *)0x1;
  }
  heapcheck();
  pcVar24 = pcVar22;
  if (pcVar15 == extraout_r1) goto LAB_0c8498fe;
  uVar11 = (uint)(byte)*extraout_r1;
  if (uVar11 == 0x22) goto LAB_0c84986c;
  pcVar24 = (code *)(uVar11 - 0x2f);
  uVar14 = (uint)pcVar24 & 0xff;
  pcVar28 = extraout_r1;
  if (uVar14 < 0x48) {
    switch(uVar11) {
    default:
      pcVar24 = (code *)(uVar11 - 0x30);
      uVar11 = (uint)pcVar24 & 0xff;
      if (uVar11 < 8) {
        pcVar28 = extraout_r1 + 1;
        if ((pcVar15 != pcVar28) && (((byte)extraout_r1[1] - 0x30 & 0xff) < 8)) {
          pcVar28 = extraout_r1 + 2;
          uVar11 = ((byte)extraout_r1[1] - 0x30) + (int)pcVar24 * 8;
          if ((pcVar15 == pcVar28) || (7 < ((byte)extraout_r1[2] - 0x30 & 0xff))) {
            uVar11 = uVar11 & 0xff;
          }
          else {
            pcVar28 = extraout_r1 + 3;
            uVar11 = ((byte)extraout_r1[2] - 0x30) + uVar11 * 8 & 0xff;
          }
        }
        if (pcVar22 == (code *)0x0) {
          FUN_0c30dcd4((uint)pcVar15 >> 2,uVar11);
          return pcVar28;
        }
        FUN_0c15cecc();
        return pcVar28;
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
    if (pcVar22 == (code *)0x0) {
      FUN_0c30dcd4((uint)pcVar15 >> 2,uVar11);
    }
    else {
      FUN_0c15cecc();
    }
    return extraout_r1 + 1;
  }
LAB_0c8498fe:
  uVar44 = heapcheck();
  pcVar22 = (code *)((ulonglong)uVar44 >> 0x20);
  iVar16 = (int)uVar44;
  if (pcVar15 == pcVar22) {
    return pcVar22;
  }
  if (*pcVar22 != (code)0x5c) {
    return pcVar22;
  }
  pcVar33 = pcVar22 + 1;
  pcVar25 = (code *)0x5c;
  pcVar17 = pcVar15;
  pcStack_50 = pcVar24;
  pcStack_4c = pcVar28;
  uStack_48 = uVar14;
  if (pcVar15 == pcVar33) {
LAB_0c8499b4:
    uVar23 = heapcheck();
    uVar44 = CONCAT44(pcVar25 + unaff_r6,uVar23);
    pcVar28 = pcVar17 + -(int)(pcVar25 + unaff_r6);
    pcStack_74 = pcVar22;
    pcStack_70 = pcVar15;
    iStack_6c = unaff_r6;
    ppcStack_68 = &pcStack_50;
    pcStack_64 = pcVar33;
    pcStack_60 = unaff_r9;
    if (1 < (int)pcVar28) goto LAB_0c8499d0;
LAB_0c8499cc:
    uVar44 = heapcheck();
LAB_0c8499d0:
    pcVar22 = (code *)((ulonglong)uVar44 >> 0x20);
    pcVar28 = pcVar28 + -1 + (int)pcVar22;
    pcVar15 = pcVar22;
LAB_0c8499de:
    pcVar24 = pcVar15 + 1;
    if ((*pcVar15 != (code)0x3d) || (pcVar15[1] != (code)0x5d)) goto LAB_0c8499da;
    if (pcVar15 == pcVar17) goto LAB_0c8499cc;
    FUN_0c8480ac(&uStack_90,(int)uVar44,pcVar22,pcVar15);
    pcVar17 = (code *)(uStack_90 << 0x1f);
    if ((int)pcVar17 < 0) {
      puVar12 = puStack_88;
      pcVar28 = pcStack_8c;
      if (pcStack_8c == (code *)0x0) goto LAB_0c8499cc;
    }
    else {
      pcVar28 = (code *)(uStack_90 >> 1 & 0x7f);
      if (pcVar28 == (code *)0x0) goto LAB_0c8499cc;
      puVar12 = (ushort *)((int)&uStack_90 + 1);
    }
    FUN_0c847fd8(&uStack_84,(int)uVar44,puVar12,pcVar28 + (int)puVar12);
    uVar14 = uStack_7c;
    pcVar17 = (code *)(uStack_84 & 1);
    uVar11 = uStack_80;
    if ((uStack_84 & 1) == 0) {
      uVar11 = (uStack_84 & 0xff) >> 1;
    }
    if (uVar11 != 0) {
      pcVar22 = *(code **)(pcVar25 + 0x48);
      if (pcVar22 != *(code **)(pcVar25 + 0x4c)) {
        if (pcVar22 != (code *)0x0) {
          if ((uStack_84 & 1) == 0) {
            *(uint *)pcVar22 = uStack_84;
            *(uint *)(pcVar22 + 4) = uStack_80;
            *(uint *)(pcVar22 + 8) = uStack_7c;
            pcVar17 = (code *)(uStack_84 & 1);
          }
          else {
            if (uStack_80 < 0xb) {
              pcVar28 = pcVar22 + 1;
              *pcVar22 = SUB41(uStack_80 << 1,0);
            }
            else {
              pcVar28 = *(code **)(pcVar25 + 0x4c);
              if (0xffffffef < uStack_80) goto LAB_0c8499cc;
              uVar11 = uStack_80 + 0x10 & 0xfffffff0;
              pcVar28 = (code *)FUN_0c689664(uVar11);
              *(uint *)pcVar22 = uVar11 | 1;
              *(uint *)(pcVar22 + 4) = uStack_80;
              *(code **)(pcVar22 + 8) = pcVar28;
            }
            func_0x0c4c7d80(pcVar28,uVar14,uStack_80 + 1);
            pcVar17 = (code *)(uStack_84 & 1);
          }
        }
        *(code **)(pcVar25 + 0x48) = pcVar22 + 0xc;
        goto LAB_0c849a56;
      }
      uVar14 = (int)pcVar22 - *(int *)(pcVar25 + 0x44);
      iVar16 = (int)uVar14 >> 2;
      pcVar17 = (code *)0x15555555;
      pcVar22 = (code *)(iVar16 * -0x55555555) + 1;
      pcVar28 = (code *)(iVar16 * -0x55555555);
      if ((code *)0x15555555 < pcVar22) goto LAB_0c8499cc;
      pcVar17 = (code *)0x7fffffec;
      if (uVar14 < 0x7fffffed) {
        pcVar17 = (code *)(iVar16 * 0x55555556);
        if ((code *)(iVar16 * 0x55555556) < pcVar22) {
          iVar16 = uVar14 + 0xc;
          goto LAB_0c849bb0;
        }
        if (pcVar17 != (code *)0x0) {
          iVar16 = iVar16 << 3;
          goto LAB_0c849bb0;
        }
        iVar6 = 0;
        iVar16 = 0;
      }
      else {
        iVar16 = -4;
LAB_0c849bb0:
        iVar6 = FUN_0c689664(iVar16);
        iVar16 = iVar16 + iVar6;
      }
      uVar11 = uStack_7c;
      puVar37 = (uint *)(iVar6 + uVar14);
      if (puVar37 != (uint *)0x0) {
        if ((int)(uStack_84 & 0xff) << 0x1f < 0) {
          if (uStack_80 < 0xb) {
            puVar10 = (undefined1 *)((int)puVar37 + 1);
            *(char *)puVar37 = (char)(uStack_80 << 1);
          }
          else {
            pcVar28 = (code *)(uStack_84 & 0xff);
            if (0xffffffef < uStack_80) goto LAB_0c8499cc;
            uVar14 = uStack_80 + 0x10 & 0xfffffff0;
            puVar10 = (undefined1 *)FUN_0c689664(uVar14);
            *puVar37 = uVar14 | 1;
            puVar37[1] = uStack_80;
            puVar37[2] = (uint)puVar10;
          }
          func_0x0c4c7d80(puVar10,uVar11,uStack_80 + 1);
        }
        else {
          *puVar37 = uStack_84;
          puVar37[1] = uStack_80;
          puVar37[2] = uStack_7c;
        }
      }
      puVar35 = *(uint **)(pcVar25 + 0x44);
      puVar40 = *(uint **)(pcVar25 + 0x48);
      puVar31 = puVar40;
      puVar39 = puVar37;
      if (puVar40 != puVar35) goto LAB_0c849be8;
      *(uint **)(pcVar25 + 0x44) = puVar37;
      iVar38 = *(int *)(pcVar25 + 0x4c);
      *(uint **)(pcVar25 + 0x48) = puVar37 + 3;
      *(int *)(pcVar25 + 0x4c) = iVar16;
      goto LAB_0c84a03a;
    }
    if ((int)(uStack_90 << 0x1f) < 0) {
      if (pcStack_8c == (code *)0x1) {
        uVar2 = (char)*puStack_88;
        if (pcVar25[0x55] == (code)0x0) goto FUN_0c849a94;
LAB_0c849b30:
        pcVar28 = *(code **)(**(int **)(pcVar25 + 0xc) + 0x14);
        uVar2 = (*pcVar28)(*(int **)(pcVar25 + 0xc),uVar2);
        puVar18 = *(undefined1 **)(pcVar25 + 0x18);
        puVar10 = *(undefined1 **)(pcVar25 + 0x1c);
        if (puVar18 < puVar10) {
          if (puVar18 != (undefined1 *)0x0) {
            *puVar18 = uVar2;
          }
          *(undefined1 **)(pcVar25 + 0x18) = puVar18 + 1;
          pcVar17 = (code *)(uStack_84 & 1);
          goto LAB_0c849a56;
        }
        puVar13 = *(undefined1 **)(pcVar25 + 0x14);
        puVar34 = puVar18 + (1 - (int)puVar13);
        if (-1 < (int)puVar34) {
          uVar14 = (int)puVar10 - (int)puVar13;
          if (uVar14 < 0x3fffffff) {
            puVar21 = (undefined1 *)(uVar14 * 2);
            if (((undefined1 *)(uVar14 * 2) < puVar34) ||
               (puVar42 = puVar13, puVar34 = puVar21, puVar41 = puVar18,
               puVar21 != (undefined1 *)0x0)) goto LAB_0c849ff0;
          }
          else {
            puVar34 = (undefined1 *)0x7fffffff;
LAB_0c849ff0:
            puVar21 = (undefined1 *)FUN_0c689664(puVar34);
            puVar42 = *(undefined1 **)(pcVar25 + 0x14);
            puVar41 = *(undefined1 **)(pcVar25 + 0x18);
            puVar10 = *(undefined1 **)(pcVar25 + 0x1c);
            puVar34 = puVar34 + (int)puVar21;
          }
          puVar7 = puVar18 + ((int)puVar21 - (int)puVar13);
          if (puVar7 != (undefined1 *)0x0) {
            puVar18[(int)puVar21 - (int)puVar13] = uVar2;
          }
          puVar21 = puVar7 + 1;
          puVar13 = puVar7;
          puVar18 = puVar41;
          if (puVar41 != puVar42) {
            do {
              puVar18 = puVar18 + -1;
              puVar13[-1] = *puVar18;
              puVar13 = puVar13 + -1;
            } while (puVar42 != puVar18);
            puVar7 = puVar7 + ((int)puVar42 - (int)puVar41);
          }
          *(undefined1 **)(pcVar25 + 0x14) = puVar7;
          *(undefined1 **)(pcVar25 + 0x18) = puVar21;
          *(undefined1 **)(pcVar25 + 0x1c) = puVar34;
joined_r0x0c849e06:
          if (puVar42 != (undefined1 *)0x0) {
            FUN_0c688864(puVar42,(int)puVar10 - (int)puVar42);
            pcVar17 = (code *)(uStack_84 & 1);
            goto LAB_0c849a56;
          }
          goto LAB_0c849edc;
        }
      }
      else {
        puVar12 = puStack_88;
        pcVar28 = pcStack_8c;
        if (pcStack_8c == (code *)0x2) goto LAB_0c849c68;
      }
      goto LAB_0c8499cc;
    }
    pcVar28 = (code *)(uStack_90 >> 1 & 0x7f);
    if (pcVar28 != (code *)0x1) {
      if (pcVar28 == (code *)0x2) {
        puVar12 = (ushort *)((int)&uStack_90 + 1);
LAB_0c849c68:
        uVar1 = *puVar12;
        if (pcVar25[0x55] == (code)0x0) {
          puVar30 = *(ushort **)(pcVar25 + 0x3c);
          puVar12 = *(ushort **)(pcVar25 + 0x40);
          if (pcVar25[0x56] == (code)0x0) {
            if (puVar30 < puVar12) goto LAB_0c849d1c;
            puVar9 = *(ushort **)(pcVar25 + 0x38);
            iVar16 = (int)puVar30 - (int)puVar9;
            pcVar28 = (code *)(iVar16 >> 1);
            pcVar17 = pcVar28 + 1;
            if (-1 < (int)pcVar17) {
              pcVar28 = (code *)((int)puVar12 - (int)puVar9);
              if (pcVar28 < (code *)0x7ffffffd) {
                if (pcVar28 < pcVar17) {
                  iVar6 = iVar16 + 2;
                  goto LAB_0c849f68;
                }
                if (pcVar28 != (code *)0x0) {
                  iVar6 = (int)pcVar28 * 2;
                  goto LAB_0c849f68;
                }
                iVar38 = 0;
                iVar6 = 0;
              }
              else {
                iVar6 = -2;
LAB_0c849f68:
                iVar38 = FUN_0c689664(iVar6);
                puVar9 = *(ushort **)(pcVar25 + 0x38);
                puVar30 = *(ushort **)(pcVar25 + 0x3c);
                puVar12 = *(ushort **)(pcVar25 + 0x40);
                iVar6 = iVar6 + iVar38;
              }
              iVar43 = iVar38 + iVar16;
              if (iVar43 != 0) {
                *(ushort *)(iVar38 + iVar16) = uVar1;
              }
              iVar38 = iVar43 + 2;
              iVar16 = iVar43;
              puVar5 = puVar30;
              if (puVar30 != puVar9) {
                do {
                  puVar32 = puVar5;
                  *(ushort *)(iVar16 + -2) = puVar32[-1];
                  iVar16 = iVar16 + -2;
                  puVar5 = puVar32 + -1;
                } while (puVar9 != puVar32 + -1);
                iVar43 = iVar43 + ~((int)puVar30 - (int)puVar32 & 0xfffffffeU ^ 1);
              }
              *(int *)(pcVar25 + 0x38) = iVar43;
              *(int *)(pcVar25 + 0x3c) = iVar38;
              *(int *)(pcVar25 + 0x40) = iVar6;
              goto joined_r0x0c849b06;
            }
          }
          else {
            if (puVar30 < puVar12) {
LAB_0c849d1c:
              if (puVar30 != (ushort *)0x0) {
                *puVar30 = uVar1;
              }
              pcVar17 = (code *)(uStack_84 & 1);
              *(ushort **)(pcVar25 + 0x3c) = puVar30 + 1;
              goto LAB_0c849a56;
            }
            puVar9 = *(ushort **)(pcVar25 + 0x38);
            iVar16 = (int)puVar30 - (int)puVar9;
            pcVar28 = (code *)(iVar16 >> 1);
            pcVar17 = pcVar28 + 1;
            if (-1 < (int)pcVar17) {
              pcVar28 = (code *)((int)puVar12 - (int)puVar9);
              if (pcVar28 < (code *)0x7ffffffd) {
                if (pcVar28 < pcVar17) {
                  iVar6 = iVar16 + 2;
                  goto LAB_0c849cac;
                }
                if (pcVar28 != (code *)0x0) {
                  iVar6 = (int)pcVar28 * 2;
                  goto LAB_0c849cac;
                }
                iVar38 = 0;
                iVar6 = 0;
              }
              else {
                iVar6 = -2;
LAB_0c849cac:
                iVar38 = FUN_0c689664(iVar6);
                puVar9 = *(ushort **)(pcVar25 + 0x38);
                puVar30 = *(ushort **)(pcVar25 + 0x3c);
                puVar12 = *(ushort **)(pcVar25 + 0x40);
                iVar6 = iVar6 + iVar38;
              }
              puVar5 = (ushort *)(iVar38 + iVar16);
              if (puVar5 != (ushort *)0x0) {
                *(ushort *)(iVar38 + iVar16) = uVar1;
              }
              puVar32 = puVar5 + 1;
              if (puVar30 != puVar9) {
                puVar20 = puVar30;
                puVar26 = puVar5;
                do {
                  puVar26 = puVar26 + -1;
                  *puVar26 = puVar20[-1];
                  puVar20 = puVar20 + -1;
                } while ((ushort *)(((int)puVar5 - (int)puVar30) + (int)puVar9) != puVar26);
                puVar5 = (ushort *)
                         ((int)puVar5 +
                         ~((uint)((int)puVar30 + (-2 - (int)puVar9)) & 0xfffffffe ^ 1));
              }
              *(ushort **)(pcVar25 + 0x38) = puVar5;
              *(ushort **)(pcVar25 + 0x3c) = puVar32;
              *(int *)(pcVar25 + 0x40) = iVar6;
              if (puVar9 == (ushort *)0x0) goto LAB_0c849edc;
              goto LAB_0c849b0a;
            }
          }
        }
        else {
          uVar2 = (**(code **)(**(int **)(pcVar25 + 0xc) + 0x14))
                            (*(int **)(pcVar25 + 0xc),(char)uVar1);
          uVar3 = (**(code **)(**(int **)(pcVar25 + 0xc) + 0x14))
                            (*(int **)(pcVar25 + 0xc),uVar1 >> 8);
          puVar18 = *(undefined1 **)(pcVar25 + 0x3c);
          puVar10 = *(undefined1 **)(pcVar25 + 0x40);
          if (puVar18 < puVar10) {
            if (puVar18 != (undefined1 *)0x0) {
              *puVar18 = uVar2;
              puVar18[1] = uVar3;
            }
            *(undefined1 **)(pcVar25 + 0x3c) = puVar18 + 2;
            pcVar17 = (code *)(uStack_84 & 1);
            goto LAB_0c849a56;
          }
          puVar42 = *(undefined1 **)(pcVar25 + 0x38);
          iVar16 = (int)puVar18 - (int)puVar42;
          pcVar28 = (code *)(iVar16 >> 1);
          pcVar17 = pcVar28 + 1;
          if (-1 < (int)pcVar17) {
            pcVar28 = (code *)(puVar10 + -(int)puVar42);
            if (pcVar28 < (code *)0x7ffffffd) {
              if (pcVar28 < pcVar17) {
                iVar6 = iVar16 + 2;
                goto LAB_0c849e7c;
              }
              if (pcVar28 != (code *)0x0) {
                iVar6 = (int)pcVar28 * 2;
                goto LAB_0c849e7c;
              }
              iVar38 = 0;
              iVar6 = 0;
            }
            else {
              iVar6 = -2;
LAB_0c849e7c:
              iVar38 = FUN_0c689664(iVar6);
              puVar42 = *(undefined1 **)(pcVar25 + 0x38);
              puVar18 = *(undefined1 **)(pcVar25 + 0x3c);
              puVar10 = *(undefined1 **)(pcVar25 + 0x40);
              iVar6 = iVar6 + iVar38;
            }
            puVar8 = (undefined2 *)(iVar38 + iVar16);
            if (puVar8 != (undefined2 *)0x0) {
              *(undefined1 *)(iVar38 + iVar16) = uVar2;
              *(undefined1 *)((int)puVar8 + 1) = uVar3;
            }
            puVar36 = puVar8 + 1;
            if (puVar18 != puVar42) {
              puVar34 = puVar18;
              puVar27 = puVar8;
              do {
                puVar27 = puVar27 + -1;
                *puVar27 = *(undefined2 *)(puVar34 + -2);
                puVar34 = puVar34 + -2;
              } while ((undefined2 *)(puVar42 + ((int)puVar8 - (int)puVar18)) != puVar27);
              puVar8 = (undefined2 *)
                       ((int)puVar8 + ~((uint)(puVar18 + (-2 - (int)puVar42)) & 0xfffffffe ^ 1));
            }
            *(undefined2 **)(pcVar25 + 0x38) = puVar8;
            *(undefined2 **)(pcVar25 + 0x3c) = puVar36;
            *(int *)(pcVar25 + 0x40) = iVar6;
            goto joined_r0x0c849e06;
          }
        }
      }
      goto LAB_0c8499cc;
    }
    uVar2 = uStack_90._1_1_;
    if (pcVar25[0x55] != (code)0x0) goto LAB_0c849b30;
FUN_0c849a94:
    puVar30 = *(ushort **)(pcVar25 + 0x18);
    puVar12 = *(ushort **)(pcVar25 + 0x1c);
    pcVar28 = (code *)(uint)(byte)pcVar25[0x56];
    if (pcVar28 == (code *)0x0) {
      if (puVar30 != puVar12) goto LAB_0c849d46;
      puVar9 = *(ushort **)(pcVar25 + 0x14);
      uVar14 = (int)puVar30 - (int)puVar9;
      puVar10 = (undefined1 *)(uVar14 + 1);
      if ((int)puVar10 < 0) goto LAB_0c8499cc;
      if (uVar14 < 0x3fffffff) {
        puVar18 = (undefined1 *)(uVar14 * 2);
        if (((undefined1 *)(uVar14 * 2) < puVar10) ||
           (puVar10 = puVar18, puVar18 != (undefined1 *)0x0)) goto LAB_0c84a048;
      }
      else {
        puVar10 = (undefined1 *)0x7fffffff;
LAB_0c84a048:
        puVar18 = (undefined1 *)FUN_0c689664(puVar10);
        puVar9 = *(ushort **)(pcVar25 + 0x14);
        puVar30 = *(ushort **)(pcVar25 + 0x18);
        puVar12 = *(ushort **)(pcVar25 + 0x1c);
        puVar10 = puVar10 + (int)puVar18;
      }
      puVar42 = puVar18 + uVar14;
      if (puVar42 != (undefined1 *)0x0) {
        puVar18[uVar14] = uVar2;
      }
      puVar34 = puVar42 + 1;
      puVar18 = puVar42;
      puVar5 = puVar30;
      if (puVar30 == puVar9) goto LAB_0c849afc;
      do {
        puVar5 = (ushort *)((int)puVar5 + -1);
        puVar18[-1] = *(undefined1 *)puVar5;
        puVar18 = puVar18 + -1;
      } while (puVar9 != puVar5);
    }
    else {
      if (puVar30 < puVar12) {
LAB_0c849d46:
        if (puVar30 != (ushort *)0x0) {
          *(undefined1 *)puVar30 = uVar2;
        }
        pcVar17 = (code *)(uStack_84 & 1);
        *(undefined1 **)(pcVar25 + 0x18) = (undefined1 *)((int)puVar30 + 1);
        goto LAB_0c849a56;
      }
      puVar5 = *(ushort **)(pcVar25 + 0x14);
      puVar10 = (undefined1 *)((int)puVar30 + (1 - (int)puVar5));
      if ((int)puVar10 < 0) goto LAB_0c8499cc;
      uVar14 = (int)puVar12 - (int)puVar5;
      if (uVar14 < 0x3fffffff) {
        puVar18 = (undefined1 *)(uVar14 * 2);
        if (((undefined1 *)(uVar14 * 2) < puVar10) ||
           (puVar9 = puVar5, puVar32 = puVar30, puVar10 = puVar18, puVar18 != (undefined1 *)0x0))
        goto LAB_0c849fda;
      }
      else {
        puVar10 = (undefined1 *)0x7fffffff;
LAB_0c849fda:
        puVar18 = (undefined1 *)FUN_0c689664(puVar10);
        puVar9 = *(ushort **)(pcVar25 + 0x14);
        puVar32 = *(ushort **)(pcVar25 + 0x18);
        puVar12 = *(ushort **)(pcVar25 + 0x1c);
        puVar10 = puVar10 + (int)puVar18;
      }
      puVar42 = (undefined1 *)((int)puVar30 + ((int)puVar18 - (int)puVar5));
      if (puVar42 != (undefined1 *)0x0) {
        *(undefined1 *)((int)puVar30 + ((int)puVar18 - (int)puVar5)) = uVar2;
      }
      puVar34 = puVar42 + 1;
      puVar18 = puVar42;
      puVar5 = puVar32;
      if (puVar32 == puVar9) goto LAB_0c849afc;
      do {
        puVar5 = (ushort *)((int)puVar5 + -1);
        puVar18[-1] = *(undefined1 *)puVar5;
        puVar18 = puVar18 + -1;
        puVar30 = puVar32;
      } while (puVar5 != puVar9);
    }
    puVar42 = puVar42 + ((int)puVar9 - (int)puVar30);
LAB_0c849afc:
    *(undefined1 **)(pcVar25 + 0x14) = puVar42;
    *(undefined1 **)(pcVar25 + 0x18) = puVar34;
    *(undefined1 **)(pcVar25 + 0x1c) = puVar10;
joined_r0x0c849b06:
    if (puVar9 != (ushort *)0x0) {
LAB_0c849b0a:
      FUN_0c688864(puVar9,(int)puVar12 - (int)puVar9);
      pcVar17 = (code *)(uStack_84 & 1);
      goto LAB_0c849a56;
    }
    goto LAB_0c849edc;
  }
  uVar14 = (uint)(byte)pcVar22[1];
  if (uVar14 == 0x30) {
    FUN_0c30dcd4(iVar16,0);
    unaff_r9 = pcVar22 + 2;
  }
  else {
    if (8 < uVar14 - 0x31) goto LAB_0c84998a;
    unaff_r9 = pcVar22 + 2;
    pcVar28 = (code *)(uVar14 - 0x30);
    unaff_r6 = iVar16;
    if (pcVar15 != unaff_r9) {
      do {
        pcVar25 = unaff_r9 + 1;
        pcVar17 = (code *)(uint)(byte)*unaff_r9;
        if ((code *)0x9 < pcVar17 + -0x30) break;
        if ((code *)0x19999998 < pcVar28) goto LAB_0c8499b4;
        pcVar17 = pcVar17 + (int)pcVar28 * 10;
        pcVar28 = pcVar17 + -0x30;
        unaff_r9 = pcVar25;
      } while (pcVar15 != pcVar25);
      if (pcVar28 == (code *)0x0) goto LAB_0c8499b4;
    }
    pcVar25 = *(code **)(iVar16 + 0x10);
    if (pcVar25 < pcVar28) goto LAB_0c8499b4;
    FUN_0c30e040(iVar16);
  }
  if (pcVar33 != unaff_r9) {
    return unaff_r9;
  }
LAB_0c84998a:
  pcVar28 = (code *)FUN_0c8491ac(iVar16,pcVar33,pcVar15);
  if (pcVar33 != pcVar28) {
    return pcVar28;
  }
  pcVar15 = (code *)FUN_0c849584(iVar16,pcVar28,pcVar15,0);
  if (pcVar33 == pcVar15) {
    return pcVar22;
  }
  return pcVar15;
LAB_0c8499da:
  pcVar15 = pcVar24;
  if (pcVar28 == pcVar24) goto LAB_0c8499cc;
  goto LAB_0c8499de;
LAB_0c849be8:
  do {
    puVar29 = puVar31 + -3;
    uVar14 = *puVar29;
    uVar11 = puVar31[-2];
    uVar19 = puVar31[-1];
    puVar31[-3] = 0;
    puVar39[-3] = uVar14;
    puVar39[-2] = uVar11;
    puVar39[-1] = uVar19;
    puVar31[-2] = 0;
    puVar31[-1] = 0;
    puVar31 = puVar29;
    puVar39 = puVar39 + -3;
  } while (puVar35 != puVar29);
  iVar6 = -0xc - (int)puVar35;
  puVar35 = *(uint **)(pcVar25 + 0x44);
  puVar31 = *(uint **)(pcVar25 + 0x48);
  iVar38 = *(int *)(pcVar25 + 0x4c);
  *(uint **)(pcVar25 + 0x44) =
       puVar37 + ((((uint)((int)puVar40 + iVar6) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
  *(int *)(pcVar25 + 0x4c) = iVar16;
  *(uint **)(pcVar25 + 0x48) = puVar37 + 3;
  if (puVar35 == puVar31) {
LAB_0c84a03a:
    if (puVar35 == (uint *)0x0) {
LAB_0c849edc:
      pcVar17 = (code *)(uStack_84 & 1);
      goto LAB_0c849a56;
    }
  }
  else {
    do {
      while (puVar37 = puVar31 + -3, (int)((uint)(byte)*puVar37 << 0x1f) < 0) {
        FUN_0c688864(puVar31[-1],*puVar37 & 0xfffffffe);
        puVar31 = puVar37;
        if (puVar37 == puVar35) goto LAB_0c849c4e;
      }
      puVar31 = puVar37;
    } while (puVar37 != puVar35);
  }
LAB_0c849c4e:
  FUN_0c688864(puVar35,iVar38 - (int)puVar35);
  pcVar17 = (code *)(uStack_84 & 1);
LAB_0c849a56:
  if (pcVar17 != (code *)0x0) {
    FUN_0c688864(uStack_7c,uStack_84 & 0xfffffffe);
  }
  if (-1 < (int)(uStack_90 << 0x1f)) {
    return pcVar15 + 2;
  }
  FUN_0c688864(puStack_88,uStack_90 & 0xfffffffe);
  return pcVar15 + 2;
}


