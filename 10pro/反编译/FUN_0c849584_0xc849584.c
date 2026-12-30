// FUN_0c849584 @ 0xc849584  (thumb)

/* WARNING: Type propagation algorithm not settling */

code * FUN_0c849584(int param_1,code *param_2,code *param_3,int param_4)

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
  uint uVar11;
  code *extraout_r1;
  uint uVar12;
  ushort *puVar13;
  undefined1 *puVar14;
  int iVar15;
  code *pcVar16;
  undefined1 *puVar17;
  uint uVar18;
  ushort *puVar19;
  undefined1 *puVar20;
  code *pcVar21;
  undefined4 uVar22;
  code *pcVar23;
  code *pcVar24;
  ushort *puVar25;
  undefined2 *puVar26;
  code *pcVar27;
  uint *puVar28;
  int unaff_r6;
  ushort *puVar29;
  uint *puVar30;
  ushort *puVar31;
  code *pcVar32;
  undefined1 *puVar33;
  uint *puVar34;
  undefined2 *puVar35;
  code *unaff_r9;
  uint *puVar36;
  int iVar37;
  uint *puVar38;
  uint *puVar39;
  undefined1 *puVar40;
  undefined1 *puVar41;
  int iVar42;
  undefined8 uVar43;
  undefined4 uStack_a0;
  code *pcStack_9c;
  ushort *puStack_98;
  uint uStack_94;
  uint uStack_90;
  uint uStack_8c;
  code *pcStack_84;
  code *pcStack_80;
  int iStack_7c;
  code **ppcStack_78;
  code *pcStack_74;
  code *pcStack_70;
  code *pcStack_60;
  code *pcStack_5c;
  uint uStack_58;
  
  if (param_2 == param_3) {
    return param_3;
  }
  uVar11 = (uint)(byte)*param_2;
  if (uVar11 == 0x30) {
    if (param_4 == 0) {
      FUN_0c30dcd4(param_1,0);
    }
    else {
      FUN_0c15cecc(param_4,0);
    }
    goto LAB_0c8495ea;
  }
  if (0x15 < (uVar11 - 99 & 0xff)) {
LAB_0c8495c6:
    if ((uVar11 != 0x5f) &&
       (((int)(uVar11 << 0x18) < 0 ||
        (param_3 = *(code **)(*(int *)(*(int *)(param_1 + 4) + 8) + uVar11 * 4),
        ((uint)param_3 & 0x60) == 0)))) goto joined_r0x0c8496f8;
    goto LAB_0c849754;
  }
  switch(uVar11) {
  case 99:
    if (((param_3 != param_2 + 1) && (uVar11 = (uint)(byte)param_2[1], 0x40 < uVar11)) &&
       ((uVar11 < 0x5b || (param_3 = (code *)(uVar11 - 0x61), param_3 < (code *)0x1a)))) {
      if (param_4 == 0) {
        FUN_0c30dcd4(param_1,uVar11 & 0x1f);
      }
      else {
        FUN_0c15cecc(param_4);
      }
      return param_2 + 2;
    }
    break;
  default:
    goto LAB_0c8495c6;
  case 0x66:
    uVar11 = 0xc;
    goto joined_r0x0c849634;
  case 0x6e:
    uVar11 = 10;
    goto joined_r0x0c849634;
  case 0x72:
    uVar11 = 0xd;
    goto joined_r0x0c8496f8;
  case 0x74:
    uVar11 = 9;
joined_r0x0c849634:
    if (param_4 == 0) {
LAB_0c849628:
      FUN_0c30dcd4(param_1,uVar11);
    }
    else {
code_r0x0c8495e4:
      FUN_0c15cecc(param_4);
    }
LAB_0c8495ea:
    return param_2 + 1;
  case 0x75:
    if (param_3 != param_2 + 1) {
      uVar11 = (uint)(byte)param_2[1];
      if (((uVar11 & 0xf8) == 0x30) || ((uVar11 & 0xfe) == 0x38)) {
        iVar6 = uVar11 - 0x30;
      }
      else {
        if (5 < (uVar11 | 0x20) - 0x61) break;
        iVar6 = (uVar11 | 0x20) - 0x57;
      }
      pcVar27 = param_2 + 2;
      if (param_3 != pcVar27) {
        uVar11 = (uint)(byte)param_2[2];
        if (((uVar11 & 0xf8) == 0x30) || ((uVar11 & 0xfe) == 0x38)) {
          iVar15 = uVar11 - 0x30;
        }
        else {
          if (5 < (uVar11 | 0x20) - 0x61) break;
          iVar15 = (uVar11 | 0x20) - 0x57;
        }
        iVar15 = iVar15 + iVar6 * 0x10;
        goto code_r0x0c84968e;
      }
    }
    break;
  case 0x76:
    uVar11 = 0xb;
joined_r0x0c8496f8:
    if (param_4 != 0) goto code_r0x0c8495e4;
    goto LAB_0c849628;
  case 0x78:
    iVar15 = 0;
    pcVar27 = param_2;
code_r0x0c84968e:
    if (param_3 != pcVar27 + 1) {
      uVar11 = (uint)(byte)pcVar27[1];
      if (((uVar11 & 0xf8) == 0x30) || ((uVar11 & 0xfe) == 0x38)) {
        iVar6 = uVar11 - 0x30;
      }
      else {
        if (5 < (uVar11 | 0x20) - 0x61) break;
        iVar6 = (uVar11 | 0x20) - 0x57;
      }
      if (param_3 != pcVar27 + 2) {
        uVar11 = (uint)(byte)pcVar27[2];
        if (((uVar11 & 0xf8) == 0x30) || ((uVar11 & 0xfe) == 0x38)) {
          iVar37 = uVar11 - 0x30;
code_r0x0c8496e0:
          if (param_4 == 0) {
            FUN_0c30dcd4(param_1,iVar37 + (iVar6 + iVar15 * 0x10) * 0x10 & 0xff);
          }
          else {
            FUN_0c15cecc(param_4);
          }
          return pcVar27 + 3;
        }
        param_3 = (code *)((uVar11 | 0x20) - 0x61);
        if (param_3 < (code *)0x6) {
          iVar37 = (uVar11 | 0x20) - 0x57;
          goto code_r0x0c8496e0;
        }
      }
    }
  }
LAB_0c849754:
  uVar43 = heapcheck();
  uVar12 = (uint)((ulonglong)uVar43 >> 0x20);
  uVar11 = (uint)uVar43;
  if ((uVar12 & 0xf8) == 0x30) {
    if (8 < uVar12 - 0x31) {
      return (code *)0x0;
    }
  }
  else if ((uVar12 & 0xfe) != 0x38) {
    return (code *)0x0;
  }
  pcVar21 = *(code **)(uVar11 + 0x10);
  pcVar27 = (code *)(uVar12 - 0x30);
  if (pcVar27 <= pcVar21) {
    if ((int)((uint)*(ushort *)(uVar11 + 0xc) << 0x1f) < 0) {
      puVar4 = (undefined4 *)FUN_0c689664(0x18);
      if (puVar4 != (undefined4 *)0x0) {
        iVar15 = *(int *)(uVar11 + 0x24);
        uVar22 = 0x2cd00890;
LAB_0c84979c:
        puVar4[1] = *(undefined4 *)(iVar15 + 4);
        *puVar4 = uVar22;
        FUN_0c150f80(puVar4 + 2,uVar11);
        uVar22 = *(undefined4 *)(uVar11 + 8);
        puVar4[3] = *(undefined4 *)(uVar11 + 4);
        puVar4[4] = uVar22;
        puVar4[5] = pcVar27;
      }
    }
    else {
      if (-1 < (int)((uint)*(ushort *)(uVar11 + 0xc) << 0x1c)) {
        puVar4 = (undefined4 *)FUN_0c689664(0xc);
        iVar15 = *(int *)(uVar11 + 0x24);
        if (puVar4 != (undefined4 *)0x0) {
          uVar22 = *(undefined4 *)(iVar15 + 4);
          puVar4[2] = pcVar27;
          *puVar4 = 0x2cd008c0;
          puVar4[1] = uVar22;
        }
        *(undefined4 **)(iVar15 + 4) = puVar4;
        goto LAB_0c8497d0;
      }
      puVar4 = (undefined4 *)FUN_0c689664(0x18);
      if (puVar4 != (undefined4 *)0x0) {
        iVar15 = *(int *)(uVar11 + 0x24);
        uVar22 = 0x2cd008a8;
        goto LAB_0c84979c;
      }
    }
    *(undefined4 **)(*(int *)(uVar11 + 0x24) + 4) = puVar4;
LAB_0c8497d0:
    *(undefined4 *)(uVar11 + 0x24) = *(undefined4 *)(*(int *)(uVar11 + 0x24) + 4);
    return (code *)0x1;
  }
  heapcheck();
  pcVar23 = pcVar21;
  if (param_3 == extraout_r1) goto LAB_0c8498fe;
  uVar12 = (uint)(byte)*extraout_r1;
  if (uVar12 == 0x22) goto LAB_0c84986c;
  pcVar23 = (code *)(uVar12 - 0x2f);
  uVar11 = (uint)pcVar23 & 0xff;
  pcVar27 = extraout_r1;
  if (uVar11 < 0x48) {
    switch(uVar12) {
    default:
      pcVar23 = (code *)(uVar12 - 0x30);
      uVar12 = (uint)pcVar23 & 0xff;
      if (uVar12 < 8) {
        pcVar27 = extraout_r1 + 1;
        if ((param_3 != pcVar27) && (((byte)extraout_r1[1] - 0x30 & 0xff) < 8)) {
          pcVar27 = extraout_r1 + 2;
          uVar12 = ((byte)extraout_r1[1] - 0x30) + (int)pcVar23 * 8;
          if ((param_3 == pcVar27) || (7 < ((byte)extraout_r1[2] - 0x30 & 0xff))) {
            uVar12 = uVar12 & 0xff;
          }
          else {
            pcVar27 = extraout_r1 + 3;
            uVar12 = ((byte)extraout_r1[2] - 0x30) + uVar12 * 8 & 0xff;
          }
        }
        if (pcVar21 == (code *)0x0) {
          FUN_0c30dcd4((uint)param_3 >> 2,uVar12);
          return pcVar27;
        }
        FUN_0c15cecc();
        return pcVar27;
      }
      goto LAB_0c8498fe;
    case 0x61:
      uVar12 = 7;
      break;
    case 0x62:
      uVar12 = 8;
      break;
    case 0x66:
      uVar12 = 0xc;
      break;
    case 0x6e:
      uVar12 = 10;
      break;
    case 0x72:
      uVar12 = 0xd;
      break;
    case 0x74:
      uVar12 = 9;
      break;
    case 0x76:
      uVar12 = 0xb;
    case 0x2f:
    case 0x5c:
LAB_0c84986c:
    }
    if (pcVar21 == (code *)0x0) {
      FUN_0c30dcd4((uint)param_3 >> 2,uVar12);
    }
    else {
      FUN_0c15cecc();
    }
    return extraout_r1 + 1;
  }
LAB_0c8498fe:
  uVar43 = heapcheck();
  pcVar21 = (code *)((ulonglong)uVar43 >> 0x20);
  iVar15 = (int)uVar43;
  if (param_3 == pcVar21) {
    return pcVar21;
  }
  if (*pcVar21 != (code)0x5c) {
    return pcVar21;
  }
  pcVar32 = pcVar21 + 1;
  pcVar24 = (code *)0x5c;
  pcVar16 = param_3;
  pcStack_60 = pcVar23;
  pcStack_5c = pcVar27;
  uStack_58 = uVar11;
  if (param_3 == pcVar32) {
LAB_0c8499b4:
    uVar22 = heapcheck();
    uVar43 = CONCAT44(pcVar24 + unaff_r6,uVar22);
    pcVar27 = pcVar16 + -(int)(pcVar24 + unaff_r6);
    pcStack_84 = pcVar21;
    pcStack_80 = param_3;
    iStack_7c = unaff_r6;
    ppcStack_78 = &pcStack_60;
    pcStack_74 = pcVar32;
    pcStack_70 = unaff_r9;
    if (1 < (int)pcVar27) goto LAB_0c8499d0;
LAB_0c8499cc:
    uVar43 = heapcheck();
LAB_0c8499d0:
    pcVar23 = (code *)((ulonglong)uVar43 >> 0x20);
    pcVar27 = pcVar27 + -1 + (int)pcVar23;
    pcVar21 = pcVar23;
LAB_0c8499de:
    pcVar32 = pcVar21 + 1;
    if ((*pcVar21 != (code)0x3d) || (pcVar21[1] != (code)0x5d)) goto LAB_0c8499da;
    if (pcVar21 == pcVar16) goto LAB_0c8499cc;
    FUN_0c8480ac(&uStack_a0,(int)uVar43,pcVar23,pcVar21);
    pcVar16 = (code *)(uStack_a0 << 0x1f);
    if ((int)pcVar16 < 0) {
      puVar13 = puStack_98;
      pcVar27 = pcStack_9c;
      if (pcStack_9c == (code *)0x0) goto LAB_0c8499cc;
    }
    else {
      pcVar27 = (code *)(uStack_a0 >> 1 & 0x7f);
      if (pcVar27 == (code *)0x0) goto LAB_0c8499cc;
      puVar13 = (ushort *)((int)&uStack_a0 + 1);
    }
    FUN_0c847fd8(&uStack_94,(int)uVar43,puVar13,pcVar27 + (int)puVar13);
    uVar11 = uStack_8c;
    pcVar16 = (code *)(uStack_94 & 1);
    uVar12 = uStack_90;
    if ((uStack_94 & 1) == 0) {
      uVar12 = (uStack_94 & 0xff) >> 1;
    }
    if (uVar12 != 0) {
      pcVar23 = *(code **)(pcVar24 + 0x48);
      if (pcVar23 != *(code **)(pcVar24 + 0x4c)) {
        if (pcVar23 != (code *)0x0) {
          if ((uStack_94 & 1) == 0) {
            *(uint *)pcVar23 = uStack_94;
            *(uint *)(pcVar23 + 4) = uStack_90;
            *(uint *)(pcVar23 + 8) = uStack_8c;
            pcVar16 = (code *)(uStack_94 & 1);
          }
          else {
            if (uStack_90 < 0xb) {
              pcVar27 = pcVar23 + 1;
              *pcVar23 = SUB41(uStack_90 << 1,0);
            }
            else {
              pcVar27 = *(code **)(pcVar24 + 0x4c);
              if (0xffffffef < uStack_90) goto LAB_0c8499cc;
              uVar12 = uStack_90 + 0x10 & 0xfffffff0;
              pcVar27 = (code *)FUN_0c689664(uVar12);
              *(uint *)pcVar23 = uVar12 | 1;
              *(uint *)(pcVar23 + 4) = uStack_90;
              *(code **)(pcVar23 + 8) = pcVar27;
            }
            func_0x0c4c7d80(pcVar27,uVar11,uStack_90 + 1);
            pcVar16 = (code *)(uStack_94 & 1);
          }
        }
        *(code **)(pcVar24 + 0x48) = pcVar23 + 0xc;
        goto LAB_0c849a56;
      }
      uVar11 = (int)pcVar23 - *(int *)(pcVar24 + 0x44);
      iVar15 = (int)uVar11 >> 2;
      pcVar16 = (code *)0x15555555;
      pcVar23 = (code *)(iVar15 * -0x55555555) + 1;
      pcVar27 = (code *)(iVar15 * -0x55555555);
      if ((code *)0x15555555 < pcVar23) goto LAB_0c8499cc;
      pcVar16 = (code *)0x7fffffec;
      if (uVar11 < 0x7fffffed) {
        pcVar16 = (code *)(iVar15 * 0x55555556);
        if ((code *)(iVar15 * 0x55555556) < pcVar23) {
          iVar15 = uVar11 + 0xc;
          goto LAB_0c849bb0;
        }
        if (pcVar16 != (code *)0x0) {
          iVar15 = iVar15 << 3;
          goto LAB_0c849bb0;
        }
        iVar6 = 0;
        iVar15 = 0;
      }
      else {
        iVar15 = -4;
LAB_0c849bb0:
        iVar6 = FUN_0c689664(iVar15);
        iVar15 = iVar15 + iVar6;
      }
      uVar12 = uStack_8c;
      puVar36 = (uint *)(iVar6 + uVar11);
      if (puVar36 != (uint *)0x0) {
        if ((int)(uStack_94 & 0xff) << 0x1f < 0) {
          if (uStack_90 < 0xb) {
            puVar10 = (undefined1 *)((int)puVar36 + 1);
            *(char *)puVar36 = (char)(uStack_90 << 1);
          }
          else {
            pcVar27 = (code *)(uStack_94 & 0xff);
            if (0xffffffef < uStack_90) goto LAB_0c8499cc;
            uVar11 = uStack_90 + 0x10 & 0xfffffff0;
            puVar10 = (undefined1 *)FUN_0c689664(uVar11);
            *puVar36 = uVar11 | 1;
            puVar36[1] = uStack_90;
            puVar36[2] = (uint)puVar10;
          }
          func_0x0c4c7d80(puVar10,uVar12,uStack_90 + 1);
        }
        else {
          *puVar36 = uStack_94;
          puVar36[1] = uStack_90;
          puVar36[2] = uStack_8c;
        }
      }
      puVar34 = *(uint **)(pcVar24 + 0x44);
      puVar39 = *(uint **)(pcVar24 + 0x48);
      puVar30 = puVar39;
      puVar38 = puVar36;
      if (puVar39 != puVar34) goto LAB_0c849be8;
      *(uint **)(pcVar24 + 0x44) = puVar36;
      iVar37 = *(int *)(pcVar24 + 0x4c);
      *(uint **)(pcVar24 + 0x48) = puVar36 + 3;
      *(int *)(pcVar24 + 0x4c) = iVar15;
      goto LAB_0c84a03a;
    }
    if (-1 < (int)(uStack_a0 << 0x1f)) {
      pcVar27 = (code *)(uStack_a0 >> 1 & 0x7f);
      if (pcVar27 == (code *)0x1) {
        uVar2 = uStack_a0._1_1_;
        if (pcVar24[0x55] == (code)0x0) goto FUN_0c849a94;
LAB_0c849b30:
        pcVar27 = *(code **)(**(int **)(pcVar24 + 0xc) + 0x14);
        uVar2 = (*pcVar27)(*(int **)(pcVar24 + 0xc),uVar2);
        puVar17 = *(undefined1 **)(pcVar24 + 0x18);
        puVar10 = *(undefined1 **)(pcVar24 + 0x1c);
        if (puVar17 < puVar10) {
          if (puVar17 != (undefined1 *)0x0) {
            *puVar17 = uVar2;
          }
          *(undefined1 **)(pcVar24 + 0x18) = puVar17 + 1;
          pcVar16 = (code *)(uStack_94 & 1);
          goto LAB_0c849a56;
        }
        puVar14 = *(undefined1 **)(pcVar24 + 0x14);
        puVar33 = puVar17 + (1 - (int)puVar14);
        if (-1 < (int)puVar33) {
          uVar11 = (int)puVar10 - (int)puVar14;
          if (uVar11 < 0x3fffffff) {
            puVar20 = (undefined1 *)(uVar11 * 2);
            if (((undefined1 *)(uVar11 * 2) < puVar33) ||
               (puVar41 = puVar14, puVar33 = puVar20, puVar40 = puVar17,
               puVar20 != (undefined1 *)0x0)) goto LAB_0c849ff0;
          }
          else {
            puVar33 = (undefined1 *)0x7fffffff;
LAB_0c849ff0:
            puVar20 = (undefined1 *)FUN_0c689664(puVar33);
            puVar41 = *(undefined1 **)(pcVar24 + 0x14);
            puVar40 = *(undefined1 **)(pcVar24 + 0x18);
            puVar10 = *(undefined1 **)(pcVar24 + 0x1c);
            puVar33 = puVar33 + (int)puVar20;
          }
          puVar7 = puVar17 + ((int)puVar20 - (int)puVar14);
          if (puVar7 != (undefined1 *)0x0) {
            puVar17[(int)puVar20 - (int)puVar14] = uVar2;
          }
          puVar20 = puVar7 + 1;
          puVar14 = puVar7;
          puVar17 = puVar40;
          if (puVar40 != puVar41) {
            do {
              puVar17 = puVar17 + -1;
              puVar14[-1] = *puVar17;
              puVar14 = puVar14 + -1;
            } while (puVar41 != puVar17);
            puVar7 = puVar7 + ((int)puVar41 - (int)puVar40);
          }
          *(undefined1 **)(pcVar24 + 0x14) = puVar7;
          *(undefined1 **)(pcVar24 + 0x18) = puVar20;
          *(undefined1 **)(pcVar24 + 0x1c) = puVar33;
joined_r0x0c849e06:
          if (puVar41 != (undefined1 *)0x0) {
            FUN_0c688864(puVar41,(int)puVar10 - (int)puVar41);
            pcVar16 = (code *)(uStack_94 & 1);
            goto LAB_0c849a56;
          }
          goto LAB_0c849edc;
        }
      }
      else if (pcVar27 == (code *)0x2) {
        puVar13 = (ushort *)((int)&uStack_a0 + 1);
        goto LAB_0c849c68;
      }
      goto LAB_0c8499cc;
    }
    if (pcStack_9c != (code *)0x1) {
      puVar13 = puStack_98;
      pcVar27 = pcStack_9c;
      if (pcStack_9c == (code *)0x2) {
LAB_0c849c68:
        uVar1 = *puVar13;
        if (pcVar24[0x55] == (code)0x0) {
          puVar29 = *(ushort **)(pcVar24 + 0x3c);
          puVar13 = *(ushort **)(pcVar24 + 0x40);
          if (pcVar24[0x56] == (code)0x0) {
            if (puVar29 < puVar13) goto LAB_0c849d1c;
            puVar9 = *(ushort **)(pcVar24 + 0x38);
            iVar15 = (int)puVar29 - (int)puVar9;
            pcVar27 = (code *)(iVar15 >> 1);
            pcVar16 = pcVar27 + 1;
            if (-1 < (int)pcVar16) {
              pcVar27 = (code *)((int)puVar13 - (int)puVar9);
              if (pcVar27 < (code *)0x7ffffffd) {
                if (pcVar27 < pcVar16) {
                  iVar6 = iVar15 + 2;
                  goto LAB_0c849f68;
                }
                if (pcVar27 != (code *)0x0) {
                  iVar6 = (int)pcVar27 * 2;
                  goto LAB_0c849f68;
                }
                iVar37 = 0;
                iVar6 = 0;
              }
              else {
                iVar6 = -2;
LAB_0c849f68:
                iVar37 = FUN_0c689664(iVar6);
                puVar9 = *(ushort **)(pcVar24 + 0x38);
                puVar29 = *(ushort **)(pcVar24 + 0x3c);
                puVar13 = *(ushort **)(pcVar24 + 0x40);
                iVar6 = iVar6 + iVar37;
              }
              iVar42 = iVar37 + iVar15;
              if (iVar42 != 0) {
                *(ushort *)(iVar37 + iVar15) = uVar1;
              }
              iVar37 = iVar42 + 2;
              iVar15 = iVar42;
              puVar5 = puVar29;
              if (puVar29 != puVar9) {
                do {
                  puVar31 = puVar5;
                  *(ushort *)(iVar15 + -2) = puVar31[-1];
                  iVar15 = iVar15 + -2;
                  puVar5 = puVar31 + -1;
                } while (puVar9 != puVar31 + -1);
                iVar42 = iVar42 + ~((int)puVar29 - (int)puVar31 & 0xfffffffeU ^ 1);
              }
              *(int *)(pcVar24 + 0x38) = iVar42;
              *(int *)(pcVar24 + 0x3c) = iVar37;
              *(int *)(pcVar24 + 0x40) = iVar6;
              goto joined_r0x0c849b06;
            }
          }
          else {
            if (puVar29 < puVar13) {
LAB_0c849d1c:
              if (puVar29 != (ushort *)0x0) {
                *puVar29 = uVar1;
              }
              pcVar16 = (code *)(uStack_94 & 1);
              *(ushort **)(pcVar24 + 0x3c) = puVar29 + 1;
              goto LAB_0c849a56;
            }
            puVar9 = *(ushort **)(pcVar24 + 0x38);
            iVar15 = (int)puVar29 - (int)puVar9;
            pcVar27 = (code *)(iVar15 >> 1);
            pcVar16 = pcVar27 + 1;
            if (-1 < (int)pcVar16) {
              pcVar27 = (code *)((int)puVar13 - (int)puVar9);
              if (pcVar27 < (code *)0x7ffffffd) {
                if (pcVar27 < pcVar16) {
                  iVar6 = iVar15 + 2;
                  goto LAB_0c849cac;
                }
                if (pcVar27 != (code *)0x0) {
                  iVar6 = (int)pcVar27 * 2;
                  goto LAB_0c849cac;
                }
                iVar37 = 0;
                iVar6 = 0;
              }
              else {
                iVar6 = -2;
LAB_0c849cac:
                iVar37 = FUN_0c689664(iVar6);
                puVar9 = *(ushort **)(pcVar24 + 0x38);
                puVar29 = *(ushort **)(pcVar24 + 0x3c);
                puVar13 = *(ushort **)(pcVar24 + 0x40);
                iVar6 = iVar6 + iVar37;
              }
              puVar5 = (ushort *)(iVar37 + iVar15);
              if (puVar5 != (ushort *)0x0) {
                *(ushort *)(iVar37 + iVar15) = uVar1;
              }
              puVar31 = puVar5 + 1;
              if (puVar29 != puVar9) {
                puVar19 = puVar29;
                puVar25 = puVar5;
                do {
                  puVar25 = puVar25 + -1;
                  *puVar25 = puVar19[-1];
                  puVar19 = puVar19 + -1;
                } while ((ushort *)(((int)puVar5 - (int)puVar29) + (int)puVar9) != puVar25);
                puVar5 = (ushort *)
                         ((int)puVar5 +
                         ~((uint)((int)puVar29 + (-2 - (int)puVar9)) & 0xfffffffe ^ 1));
              }
              *(ushort **)(pcVar24 + 0x38) = puVar5;
              *(ushort **)(pcVar24 + 0x3c) = puVar31;
              *(int *)(pcVar24 + 0x40) = iVar6;
              if (puVar9 == (ushort *)0x0) goto LAB_0c849edc;
              goto LAB_0c849b0a;
            }
          }
        }
        else {
          uVar2 = (**(code **)(**(int **)(pcVar24 + 0xc) + 0x14))
                            (*(int **)(pcVar24 + 0xc),(char)uVar1);
          uVar3 = (**(code **)(**(int **)(pcVar24 + 0xc) + 0x14))
                            (*(int **)(pcVar24 + 0xc),uVar1 >> 8);
          puVar17 = *(undefined1 **)(pcVar24 + 0x3c);
          puVar10 = *(undefined1 **)(pcVar24 + 0x40);
          if (puVar17 < puVar10) {
            if (puVar17 != (undefined1 *)0x0) {
              *puVar17 = uVar2;
              puVar17[1] = uVar3;
            }
            *(undefined1 **)(pcVar24 + 0x3c) = puVar17 + 2;
            pcVar16 = (code *)(uStack_94 & 1);
            goto LAB_0c849a56;
          }
          puVar41 = *(undefined1 **)(pcVar24 + 0x38);
          iVar15 = (int)puVar17 - (int)puVar41;
          pcVar27 = (code *)(iVar15 >> 1);
          pcVar16 = pcVar27 + 1;
          if (-1 < (int)pcVar16) {
            pcVar27 = (code *)(puVar10 + -(int)puVar41);
            if (pcVar27 < (code *)0x7ffffffd) {
              if (pcVar27 < pcVar16) {
                iVar6 = iVar15 + 2;
                goto LAB_0c849e7c;
              }
              if (pcVar27 != (code *)0x0) {
                iVar6 = (int)pcVar27 * 2;
                goto LAB_0c849e7c;
              }
              iVar37 = 0;
              iVar6 = 0;
            }
            else {
              iVar6 = -2;
LAB_0c849e7c:
              iVar37 = FUN_0c689664(iVar6);
              puVar41 = *(undefined1 **)(pcVar24 + 0x38);
              puVar17 = *(undefined1 **)(pcVar24 + 0x3c);
              puVar10 = *(undefined1 **)(pcVar24 + 0x40);
              iVar6 = iVar6 + iVar37;
            }
            puVar8 = (undefined2 *)(iVar37 + iVar15);
            if (puVar8 != (undefined2 *)0x0) {
              *(undefined1 *)(iVar37 + iVar15) = uVar2;
              *(undefined1 *)((int)puVar8 + 1) = uVar3;
            }
            puVar35 = puVar8 + 1;
            if (puVar17 != puVar41) {
              puVar33 = puVar17;
              puVar26 = puVar8;
              do {
                puVar26 = puVar26 + -1;
                *puVar26 = *(undefined2 *)(puVar33 + -2);
                puVar33 = puVar33 + -2;
              } while ((undefined2 *)(puVar41 + ((int)puVar8 - (int)puVar17)) != puVar26);
              puVar8 = (undefined2 *)
                       ((int)puVar8 + ~((uint)(puVar17 + (-2 - (int)puVar41)) & 0xfffffffe ^ 1));
            }
            *(undefined2 **)(pcVar24 + 0x38) = puVar8;
            *(undefined2 **)(pcVar24 + 0x3c) = puVar35;
            *(int *)(pcVar24 + 0x40) = iVar6;
            goto joined_r0x0c849e06;
          }
        }
      }
      goto LAB_0c8499cc;
    }
    uVar2 = (char)*puStack_98;
    if (pcVar24[0x55] != (code)0x0) goto LAB_0c849b30;
FUN_0c849a94:
    puVar29 = *(ushort **)(pcVar24 + 0x18);
    puVar13 = *(ushort **)(pcVar24 + 0x1c);
    pcVar27 = (code *)(uint)(byte)pcVar24[0x56];
    if (pcVar27 == (code *)0x0) {
      if (puVar29 != puVar13) goto LAB_0c849d46;
      puVar9 = *(ushort **)(pcVar24 + 0x14);
      uVar11 = (int)puVar29 - (int)puVar9;
      puVar10 = (undefined1 *)(uVar11 + 1);
      if ((int)puVar10 < 0) goto LAB_0c8499cc;
      if (uVar11 < 0x3fffffff) {
        puVar17 = (undefined1 *)(uVar11 * 2);
        if (((undefined1 *)(uVar11 * 2) < puVar10) ||
           (puVar10 = puVar17, puVar17 != (undefined1 *)0x0)) goto LAB_0c84a048;
      }
      else {
        puVar10 = (undefined1 *)0x7fffffff;
LAB_0c84a048:
        puVar17 = (undefined1 *)FUN_0c689664(puVar10);
        puVar9 = *(ushort **)(pcVar24 + 0x14);
        puVar29 = *(ushort **)(pcVar24 + 0x18);
        puVar13 = *(ushort **)(pcVar24 + 0x1c);
        puVar10 = puVar10 + (int)puVar17;
      }
      puVar41 = puVar17 + uVar11;
      if (puVar41 != (undefined1 *)0x0) {
        puVar17[uVar11] = uVar2;
      }
      puVar33 = puVar41 + 1;
      puVar17 = puVar41;
      puVar5 = puVar29;
      if (puVar29 == puVar9) goto LAB_0c849afc;
      do {
        puVar5 = (ushort *)((int)puVar5 + -1);
        puVar17[-1] = *(undefined1 *)puVar5;
        puVar17 = puVar17 + -1;
      } while (puVar9 != puVar5);
    }
    else {
      if (puVar29 < puVar13) {
LAB_0c849d46:
        if (puVar29 != (ushort *)0x0) {
          *(undefined1 *)puVar29 = uVar2;
        }
        pcVar16 = (code *)(uStack_94 & 1);
        *(undefined1 **)(pcVar24 + 0x18) = (undefined1 *)((int)puVar29 + 1);
        goto LAB_0c849a56;
      }
      puVar5 = *(ushort **)(pcVar24 + 0x14);
      puVar10 = (undefined1 *)((int)puVar29 + (1 - (int)puVar5));
      if ((int)puVar10 < 0) goto LAB_0c8499cc;
      uVar11 = (int)puVar13 - (int)puVar5;
      if (uVar11 < 0x3fffffff) {
        puVar17 = (undefined1 *)(uVar11 * 2);
        if (((undefined1 *)(uVar11 * 2) < puVar10) ||
           (puVar9 = puVar5, puVar31 = puVar29, puVar10 = puVar17, puVar17 != (undefined1 *)0x0))
        goto LAB_0c849fda;
      }
      else {
        puVar10 = (undefined1 *)0x7fffffff;
LAB_0c849fda:
        puVar17 = (undefined1 *)FUN_0c689664(puVar10);
        puVar9 = *(ushort **)(pcVar24 + 0x14);
        puVar31 = *(ushort **)(pcVar24 + 0x18);
        puVar13 = *(ushort **)(pcVar24 + 0x1c);
        puVar10 = puVar10 + (int)puVar17;
      }
      puVar41 = (undefined1 *)((int)puVar29 + ((int)puVar17 - (int)puVar5));
      if (puVar41 != (undefined1 *)0x0) {
        *(undefined1 *)((int)puVar29 + ((int)puVar17 - (int)puVar5)) = uVar2;
      }
      puVar33 = puVar41 + 1;
      puVar17 = puVar41;
      puVar5 = puVar31;
      if (puVar31 == puVar9) goto LAB_0c849afc;
      do {
        puVar5 = (ushort *)((int)puVar5 + -1);
        puVar17[-1] = *(undefined1 *)puVar5;
        puVar17 = puVar17 + -1;
        puVar29 = puVar31;
      } while (puVar5 != puVar9);
    }
    puVar41 = puVar41 + ((int)puVar9 - (int)puVar29);
LAB_0c849afc:
    *(undefined1 **)(pcVar24 + 0x14) = puVar41;
    *(undefined1 **)(pcVar24 + 0x18) = puVar33;
    *(undefined1 **)(pcVar24 + 0x1c) = puVar10;
joined_r0x0c849b06:
    if (puVar9 != (ushort *)0x0) {
LAB_0c849b0a:
      FUN_0c688864(puVar9,(int)puVar13 - (int)puVar9);
      pcVar16 = (code *)(uStack_94 & 1);
      goto LAB_0c849a56;
    }
    goto LAB_0c849edc;
  }
  uVar11 = (uint)(byte)pcVar21[1];
  if (uVar11 == 0x30) {
    FUN_0c30dcd4(iVar15,0);
    unaff_r9 = pcVar21 + 2;
  }
  else {
    if (8 < uVar11 - 0x31) goto LAB_0c84998a;
    unaff_r9 = pcVar21 + 2;
    pcVar27 = (code *)(uVar11 - 0x30);
    unaff_r6 = iVar15;
    if (param_3 != unaff_r9) {
      do {
        pcVar24 = unaff_r9 + 1;
        pcVar16 = (code *)(uint)(byte)*unaff_r9;
        if ((code *)0x9 < pcVar16 + -0x30) break;
        if ((code *)0x19999998 < pcVar27) goto LAB_0c8499b4;
        pcVar16 = pcVar16 + (int)pcVar27 * 10;
        pcVar27 = pcVar16 + -0x30;
        unaff_r9 = pcVar24;
      } while (param_3 != pcVar24);
      if (pcVar27 == (code *)0x0) goto LAB_0c8499b4;
    }
    pcVar24 = *(code **)(iVar15 + 0x10);
    if (pcVar24 < pcVar27) goto LAB_0c8499b4;
    FUN_0c30e040(iVar15);
  }
  if (pcVar32 != unaff_r9) {
    return unaff_r9;
  }
LAB_0c84998a:
  pcVar27 = (code *)FUN_0c8491ac(iVar15,pcVar32,param_3);
  if (pcVar32 != pcVar27) {
    return pcVar27;
  }
  pcVar27 = (code *)FUN_0c849584(iVar15,pcVar27,param_3,0);
  if (pcVar32 == pcVar27) {
    return pcVar21;
  }
  return pcVar27;
LAB_0c8499da:
  pcVar21 = pcVar32;
  if (pcVar27 == pcVar32) goto LAB_0c8499cc;
  goto LAB_0c8499de;
LAB_0c849be8:
  do {
    puVar28 = puVar30 + -3;
    uVar11 = *puVar28;
    uVar12 = puVar30[-2];
    uVar18 = puVar30[-1];
    puVar30[-3] = 0;
    puVar38[-3] = uVar11;
    puVar38[-2] = uVar12;
    puVar38[-1] = uVar18;
    puVar30[-2] = 0;
    puVar30[-1] = 0;
    puVar30 = puVar28;
    puVar38 = puVar38 + -3;
  } while (puVar34 != puVar28);
  iVar6 = -0xc - (int)puVar34;
  puVar34 = *(uint **)(pcVar24 + 0x44);
  puVar30 = *(uint **)(pcVar24 + 0x48);
  iVar37 = *(int *)(pcVar24 + 0x4c);
  *(uint **)(pcVar24 + 0x44) =
       puVar36 + ((((uint)((int)puVar39 + iVar6) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
  *(int *)(pcVar24 + 0x4c) = iVar15;
  *(uint **)(pcVar24 + 0x48) = puVar36 + 3;
  if (puVar34 == puVar30) {
LAB_0c84a03a:
    if (puVar34 == (uint *)0x0) {
LAB_0c849edc:
      pcVar16 = (code *)(uStack_94 & 1);
      goto LAB_0c849a56;
    }
  }
  else {
    do {
      while (puVar36 = puVar30 + -3, -1 < (int)((uint)(byte)*puVar36 << 0x1f)) {
        puVar30 = puVar36;
        if (puVar36 == puVar34) goto LAB_0c849c4e;
      }
      FUN_0c688864(puVar30[-1],*puVar36 & 0xfffffffe);
      puVar30 = puVar36;
    } while (puVar36 != puVar34);
  }
LAB_0c849c4e:
  FUN_0c688864(puVar34,iVar37 - (int)puVar34);
  pcVar16 = (code *)(uStack_94 & 1);
LAB_0c849a56:
  if (pcVar16 != (code *)0x0) {
    FUN_0c688864(uStack_8c,uStack_94 & 0xfffffffe);
  }
  if ((int)(uStack_a0 << 0x1f) < 0) {
    FUN_0c688864(puStack_98,uStack_a0 & 0xfffffffe);
    return pcVar21 + 2;
  }
  return pcVar21 + 2;
}


