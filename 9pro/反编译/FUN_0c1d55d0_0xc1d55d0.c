//  @ 0xc1d55d0  (thumb)

void FUN_0c1d55d0(undefined4 param_1,int *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  byte bVar19;
  ushort uVar20;
  int iVar21;
  undefined4 uVar22;
  short *psVar23;
  int iVar24;
  int iVar25;
  undefined1 *puVar27;
  undefined2 *puVar28;
  int *piVar29;
  uint uVar30;
  ushort uVar31;
  undefined1 *unaff_r11;
  int iVar32;
  uint uVar33;
  bool bVar34;
  short sStack_110;
  uint uStack_108;
  int iStack_104;
  undefined1 *puStack_100;
  short sStack_fc;
  short sStack_f4;
  short sStack_f2;
  short sStack_f0;
  short sStack_ee;
  short sStack_ec;
  short sStack_ea;
  short sStack_e4;
  short sStack_e2;
  short sStack_dc;
  short sStack_da;
  short sStack_d8;
  short sStack_d6;
  undefined4 uStack_d4;
  short sStack_d0;
  short sStack_ce;
  byte bStack_c9;
  undefined1 auStack_c8 [4];
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  short *psStack_bc;
  short *psStack_b8;
  undefined4 *puStack_b0;
  short *psStack_a4;
  short *psStack_a0;
  undefined4 uStack_94;
  uint uStack_90;
  int iStack_88;
  int *piStack_84;
  short sStack_80;
  undefined1 uStack_7d;
  int iStack_7c;
  undefined4 uStack_78;
  undefined1 *puStack_68;
  short *psStack_5c;
  short *psStack_58;
  undefined4 uStack_4c;
  uint uStack_48;
  int iVar26;
  
  iVar9 = FUN_0c1c098c(0x2c6833d0);
  if (iVar9 != 1) {
    return;
  }
  iVar9 = *param_2;
  bVar19 = *(byte *)(param_2 + 2) & 0x7f;
  if (bVar19 == 1) {
    FUN_0c1b9f2c(uRam200bf388,&sStack_80);
    sVar3 = sStack_80 - *(short *)(iVar9 + 0x14);
    sStack_80 = sVar3;
    sVar2 = interconnect_state_set(iVar9);
    uVar10 = FUN_0c1d20a4(iVar9,(int)(short)(sVar2 + sVar3));
    if (uVar10 == (int)*(short *)(iVar9 + 0x7c)) {
      return;
    }
    if ((uVar10 & 0xffff) < (uint)*(ushort *)(iVar9 + 0x82)) {
      FUN_0c1d546c(iVar9);
    }
    if (*(ushort *)(iVar9 + 0x7c) < *(ushort *)(iVar9 + 0x82)) {
      FUN_0c1d546c(iVar9);
    }
    *(short *)(iVar9 + 0x7c) = (short)uVar10;
    FUN_0c1c0ad4(iVar9,0x1d,0);
    return;
  }
  if (bVar19 == 8) {
    if (*(ushort *)(iVar9 + 0x7c) < *(ushort *)(iVar9 + 0x82)) {
      FUN_0c1d546c(iVar9);
    }
    *(undefined2 *)(iVar9 + 0x7c) = 0x7fff;
    return;
  }
  if (bVar19 == 0x2b) {
    FUN_0c1bb0da(iVar9);
    return;
  }
  if (bVar19 == 0x14) {
    iVar11 = (int)*(short *)(iVar9 + 100);
    if ((int)*(short *)(iVar9 + 100) < (int)*(short *)(iVar9 + 0x58)) {
      iVar11 = (int)*(short *)(iVar9 + 0x58);
    }
    if (iVar11 < *(short *)(iVar9 + 0x4c)) {
      iVar11 = (int)*(short *)(iVar9 + 0x4c);
    }
    if (iVar11 < *(short *)(iVar9 + 0x40)) {
      iVar11 = (int)*(short *)(iVar9 + 0x40);
    }
    FUN_0c1c1308(param_2,iVar11);
    return;
  }
  if (bVar19 == 0x2e) {
    puVar28 = (undefined2 *)param_2[4];
    iVar11 = watch_sleep(iVar9);
    *puVar28 = (short)((uint)*(ushort *)(iVar9 + 0x84) * iVar11 >> 8);
    iVar11 = FUN_0c1bb024(iVar9);
    puVar28[1] = (short)((uint)*(ushort *)(iVar9 + 0x86) * iVar11 >> 8);
    return;
  }
  if (bVar19 != 0x16) {
    return;
  }
  iVar11 = sort_devices(param_2);
  iVar21 = iVar9 + 0x14;
  uVar22 = *(undefined4 *)(iVar11 + 0xc);
  iVar12 = func_0x0c1d7a44(&uStack_d4,iVar21,uVar22);
  if (iVar12 != 0) {
    *(undefined4 **)(iVar11 + 0xc) = &uStack_d4;
    sVar3 = FUN_0c1ba6ac(iVar9,0);
    sVar4 = FUN_0c1ba2b8(iVar9,0);
    sVar5 = FUN_0c1ba18c(iVar9,0);
    iVar12 = watch_sleep(iVar9);
    uVar31 = *(ushort *)(iVar9 + 0x84);
    iVar13 = FUN_0c1bb024(iVar9);
    unaff_r11 = auStack_c8;
    uVar20 = *(ushort *)(iVar9 + 0x86);
    FUN_0c1c3e60(unaff_r11);
    FUN_0c1bac18(iVar9,0,unaff_r11);
    FUN_0c1bf0b8(&sStack_80,iVar11);
    uStack_48 = 0xffffffff;
    iStack_7c = 0x2c6833d0;
    uStack_78 = 0;
    psStack_5c = (short *)0x0;
    psStack_58 = (short *)0x0;
    uStack_4c = 0;
    puStack_68 = unaff_r11;
    FUN_0c1c0ad4(iVar9,0x1b,&sStack_80);
    uVar10 = FUN_0c1ba69e(iVar9,0);
    iVar14 = FUN_0c1ba6ac(iVar9,0);
    uVar15 = FUN_0c1ba74a(iVar9,0);
    sVar6 = interconnect_state_set(iVar9);
    sVar2 = *(short *)(iVar9 + 0x7e);
    if (sVar2 != 0) {
      sVar8 = FUN_0c1bbd02(iVar9);
      unaff_r11 = (undefined1 *)(int)sVar2;
      sVar7 = *(short *)(iVar9 + 0x16);
      sStack_e4 = *(short *)(iVar9 + 0x14);
      sStack_dc = *(short *)(iVar9 + 0x18);
      if ((uVar10 < 3) || (iVar14 < 1)) {
        uVar17 = 0;
      }
      else {
        uVar17 = uVar15 & 2;
        if (uVar17 != 0) {
          iVar24 = FUN_0c1ba18c(iVar9,0);
          uVar17 = (uint)(iVar24 == 0);
        }
        if (((int)(uVar15 << 0x1f) < 0) && (iVar24 = FUN_0c1ba19a(iVar9,0), iVar24 == 0)) {
          unaff_r11 = (undefined1 *)(int)(short)(sVar2 + -1);
        }
      }
      for (; (int)uVar17 < (int)unaff_r11; uVar17 = (uint)(short)((short)uVar17 + 1)) {
        sStack_e2 = (short)((int)(((int)((uint)uVar20 * iVar13 * 0x100) >> 0x10) * uVar17) /
                           (int)(*(ushort *)(iVar9 + 0x7e) - 1)) + ((sVar5 + sVar3 + sVar7) - sVar8)
        ;
        iStack_7c = 0x2c6833d0;
        uStack_78 = 1;
        psStack_58 = &sStack_dc;
        sStack_da = sStack_e2;
        psStack_5c = &sStack_e4;
        uStack_48 = uVar17;
        FUN_0c1c0ad4(iVar9,0x1b,&sStack_80);
        disconnect_all_devices(iVar11,auStack_c8,&sStack_e4,&sStack_dc);
        FUN_0c1c0ad4(iVar9,0x1c,&sStack_80);
      }
    }
    sVar2 = *(short *)(iVar9 + 0x80);
    if (sVar2 != 0) {
      iVar13 = (int)sVar2;
      uVar20 = (sVar3 + sVar4 + *(short *)(iVar9 + 0x14)) - sVar6;
      unaff_r11 = (undefined1 *)(uint)uVar20;
      sStack_e2 = *(short *)(iVar9 + 0x16);
      sStack_da = *(short *)(iVar9 + 0x1a);
      if ((uVar10 < 3) || (iVar14 < 1)) {
        uVar10 = 0;
      }
      else {
        uVar10 = uVar15 & 4;
        if (uVar10 != 0) {
          iVar14 = FUN_0c1ba2b8(iVar9,0);
          uVar10 = (uint)(iVar14 == 0);
        }
        if (((int)(uVar15 << 0x1c) < 0) && (iVar14 = FUN_0c1ba2c6(iVar9,0), iVar14 == 0)) {
          iVar13 = (int)(short)(sVar2 + -1);
        }
      }
      for (; (int)uVar10 < iVar13; uVar10 = (uint)(short)((short)uVar10 + 1)) {
        sStack_e4 = (short)((int)(((int)((uint)uVar31 * iVar12 * 0x100) >> 0x10) * uVar10) /
                           (int)(*(ushort *)(iVar9 + 0x80) - 1)) + uVar20;
        iStack_7c = 0x2c6833d0;
        uStack_78 = 2;
        psStack_58 = &sStack_dc;
        sStack_dc = sStack_e4;
        psStack_5c = &sStack_e4;
        uStack_48 = uVar10;
        FUN_0c1c0ad4(iVar9,0x1b,&sStack_80);
        disconnect_all_devices(iVar11,auStack_c8,&sStack_e4,&sStack_dc);
        FUN_0c1c0ad4(iVar9,0x1c,&sStack_80);
      }
    }
    uStack_48 = 0xffffffff;
    psStack_5c = (short *)0x0;
    psStack_58 = (short *)0x0;
    FUN_0c1c0ad4(iVar9,0x1c,&sStack_80);
    *(undefined4 *)(iVar11 + 0xc) = uVar22;
  }
  FUN_0c1d4284(iVar9,iVar11,0);
  FUN_0c1d4284(iVar9,iVar11,1);
  FUN_0c1d2138(iVar9,iVar11,2);
  FUN_0c1d2138(iVar9,iVar11,4);
  iVar12 = func_0x0c1d7fe2(iVar9 + 0x24);
  if (iVar12 != 0) goto LAB_0c1d6004;
  bVar19 = *(byte *)(iVar9 + 0x88) & 7;
  if (bVar19 == 1) {
    psVar23 = *(short **)(iVar11 + 0xc);
    iVar12 = func_0x0c1d7a44(&sStack_ec,iVar21,psVar23);
    if ((iVar12 == 0) || (*(short **)(iVar11 + 0xc) = &sStack_ec, *(ushort *)(iVar9 + 0x82) < 2))
    goto LAB_0c1d6004;
    sVar5 = FUN_0c1ba6ac(iVar9,0);
    sVar6 = FUN_0c1ba2b8(iVar9,0);
    sVar7 = FUN_0c1ba18c(iVar9,0);
    iVar12 = watch_sleep(iVar9);
    uVar31 = *(ushort *)(iVar9 + 0x84);
    iVar13 = FUN_0c1bb024(iVar9);
    sVar2 = *(short *)(iVar9 + 0x14);
    uVar20 = *(ushort *)(iVar9 + 0x86);
    sVar4 = interconnect_state_set(iVar9);
    sVar3 = *(short *)(iVar9 + 0x16);
    sVar8 = FUN_0c1bbd02(iVar9);
    iVar21 = func_0x0c1d7a44(&sStack_e4,iVar21,*(undefined4 *)(iVar11 + 0xc));
    if (iVar21 == 0) goto LAB_0c1d6004;
    FUN_0c1c3e60(&uStack_d4);
    FUN_0c1bac18(iVar9,0x50000,&uStack_d4);
    long_label(&sStack_80);
    FUN_0c1ba83a(iVar9,0x20000,&sStack_80);
    iVar21 = FUN_0c1ba64c(iVar9,0x20000);
    iVar24 = (iVar21 - (iVar21 >> 0x1f)) * 0x8000;
    iVar14 = iVar24 >> 0x10;
    iVar21 = FUN_0c1ba65a(iVar9,0x20000);
    iVar25 = (iVar21 - (iVar21 >> 0x1f)) * 0x8000;
    iVar26 = iVar25 >> 0x10;
    uVar10 = (uint)sStack_d0;
    iVar21 = iVar14;
    if (iVar26 <= iVar14) {
      iVar21 = iVar26;
    }
    uVar17 = (uint)(short)iVar21;
    uVar15 = uVar17;
    if ((int)uVar10 / 2 < (int)uVar17) {
      uVar15 = (uint)bStack_c9;
    }
    iVar13 = (uint)uVar20 * iVar13;
    if ((int)uVar10 / 2 < (int)uVar17) {
      bStack_c9 = (byte)uVar15 | 0x10;
    }
    bVar34 = uVar10 == 1;
    if (bVar34) {
      uVar10 = (uint)bStack_c9;
    }
    if (bVar34) {
      bStack_c9 = (byte)uVar10 | 0x10;
    }
    iVar21 = iVar13 * 0x100 >> 0x10;
    sVar4 = (sVar6 + sVar5 + sVar2) - sVar4;
    uVar20 = *(ushort *)(iVar9 + 0x82);
    sVar2 = ((sVar7 + sVar5 + sVar3) - sVar8) + (short)((uint)iVar13 >> 8);
    iVar12 = (int)((uint)uVar31 * iVar12 * 0x100) >> 0x10;
    for (piVar29 = *(int **)(iVar9 + 0x2c); piVar29 != (int *)0x0;
        piVar29 = *(int **)((int)piVar29 + *(int *)(iVar9 + 0x24))) {
      uVar10 = *(byte *)((int)piVar29 + 0xe) & 1;
      if ((*(byte *)((int)piVar29 + 0xe) & 1) == 0) {
        uStack_d4 = piVar29[2];
        iStack_7c = piVar29[2];
        if (-1 < (int)((uint)*(byte *)(iVar9 + 0x88) << 0x1c)) {
          uVar10 = (uint)(short)piVar29[3];
        }
        iVar18 = iVar9 + ((int)((uint)*(byte *)((int)piVar29 + 0xe) << 0x1b) >> 0x1f) * -2;
        iVar13 = (int)*(short *)(iVar18 + 0x6c);
        sStack_ee = sVar2 - (short)((iVar21 * (*(short *)(piVar29[1] + uVar10 * 2) - iVar13)) /
                                   (*(short *)(iVar18 + 0x70) - iVar13));
        sStack_f4 = sVar4;
        sStack_f0 = sVar4;
        FUN_0c1bf0b8(auStack_c8,iVar11);
        iVar13 = (int)sStack_ee;
        uStack_c4 = 0x2c6833d0;
        uStack_c0 = 3;
        uStack_94 = 0x50000;
        puStack_b0 = &uStack_d4;
        psStack_b8 = &sStack_80;
        uStack_108 = 0;
        uVar15 = uVar10;
        iStack_104 = iVar13;
        piStack_84 = piVar29;
        while( true ) {
          uVar30 = uStack_108 & 0xffff;
          uVar17 = (uint)*(ushort *)(iVar9 + 0x82);
          sStack_fc = (short)((uint)iVar24 >> 0x10);
          sStack_110 = (short)((uint)iVar25 >> 0x10);
          if (uVar17 <= uVar30) break;
          sStack_f2 = sStack_ee;
          sStack_f4 = sStack_f0;
          if (psVar23[2] + iVar14 + 1 < (int)sStack_f0) goto LAB_0c1d5b78;
          uVar33 = uStack_108 & 0xffff;
          sVar5 = (short)((int)(uVar33 * iVar12) / (int)(uVar17 - 1)) + sVar4;
          uVar17 = (uint)(short)((short)(uVar10 + uVar33) -
                                *(ushort *)(iVar9 + 0x82) *
                                (short)((int)(uVar10 + uVar33) / (int)uVar17));
          iVar18 = piVar29[1];
          iVar32 = iVar9 + ((int)((uint)*(byte *)((int)piVar29 + 0xe) << 0x1b) >> 0x1f) * -2;
          iVar16 = (int)*(short *)(iVar32 + 0x6c);
          sVar3 = sVar2 - (short)((iVar21 * (*(short *)(iVar18 + uVar17 * 2) - iVar16)) /
                                 (*(short *)(iVar32 + 0x70) - iVar16));
          iVar16 = (int)sVar3;
          if (((*psVar23 - iVar14) + -1 <= (int)sVar5) && (uVar30 != 0)) {
            iVar32 = uVar15 * 2;
            if ((int)(uint)uVar20 < iVar12) {
              sStack_dc = sStack_f0 - sStack_fc;
              sStack_d8 = sStack_f0 + sStack_fc;
              sStack_da = sStack_ee - sStack_110;
              sStack_d6 = sStack_ee + sStack_110;
              uStack_90 = uVar33 - 1;
              if (*(short *)(piVar29[1] + uVar15 * 2) == 0x7fff) {
                psStack_a4 = (short *)0x0;
              }
              else {
                psStack_a4 = &sStack_f4;
              }
              if (*(short *)(piVar29[1] + uVar17 * 2) == 0x7fff) {
                psStack_a0 = (short *)0x0;
              }
              else {
                psStack_a0 = &sStack_f0;
              }
              psStack_bc = &sStack_dc;
              iStack_88 = (int)*(short *)(piVar29[1] + iVar32);
              sStack_f0 = sVar5;
              sStack_ee = sVar3;
              FUN_0c1c0ad4(iVar9,0x1b,auStack_c8);
              if ((*(short *)(piVar29[1] + iVar32) != 0x7fff) &&
                 (*(short *)(piVar29[1] + uVar17 * 2) != 0x7fff)) {
                disconnect_all_devices(iVar11,&uStack_d4,&sStack_f4,&sStack_f0);
              }
              if (((iVar14 != 0) && (iVar26 != 0)) && (*(short *)(piVar29[1] + iVar32) != 0x7fff)) {
                inquire_list_num(iVar11,&sStack_80,&sStack_dc);
              }
              FUN_0c1c0ad4(iVar9,0x1c,auStack_c8);
              sVar5 = sStack_f0;
              sVar3 = sStack_ee;
            }
            else if ((*(short *)(iVar18 + uVar15 * 2) != 0x7fff) &&
                    (*(short *)(iVar18 + uVar17 * 2) != 0x7fff)) {
              if (iVar13 < iVar16) {
                iVar13 = iVar16;
              }
              if (iVar16 <= iStack_104) {
                iStack_104 = iVar16;
              }
              if ((int)sStack_f0 != (int)sVar5) {
                sStack_f4 = sVar5 + -1;
                if (iVar13 != iStack_104) {
                  iVar18 = iStack_104;
                  sStack_ee = (short)iVar13;
                }
                else {
                  iVar18 = iVar13 + 1;
                  sStack_ee = sVar3;
                }
                sStack_f2 = (short)iStack_104;
                if (iVar13 == iStack_104) {
                  sStack_ee = (short)iVar18;
                }
                sStack_f0 = sStack_f4;
                disconnect_all_devices(iVar11,&uStack_d4,&sStack_f4,&sStack_f0);
                iVar13 = iVar16;
                iStack_104 = iVar16;
                sVar5 = sStack_f0 + 1;
                sVar3 = sStack_ee;
              }
            }
          }
          sStack_ee = sVar3;
          sStack_f0 = sVar5;
          uStack_108 = uStack_108 + 1;
          uVar15 = uVar17;
        }
        if ((((int)(uint)uVar20 < iVar12) && (uVar17 == uVar30)) &&
           (*(short *)(piVar29[1] + uVar15 * 2) != 0x7fff)) {
          sStack_dc = sStack_f0 - sStack_fc;
          sStack_d8 = sStack_f0 + sStack_fc;
          sStack_da = sStack_ee - sStack_110;
          sStack_d6 = sStack_ee + sStack_110;
          uStack_90 = uVar30 - 1;
          psStack_a4 = (short *)0x0;
          psStack_a0 = (short *)0x0;
          iStack_88 = (int)*(short *)(piVar29[1] + uVar15 * 2);
          psStack_bc = &sStack_dc;
          FUN_0c1c0ad4(iVar9,0x1b,auStack_c8);
          inquire_list_num(iVar11,&sStack_80,&sStack_dc);
          FUN_0c1c0ad4(iVar9,0x1c,auStack_c8);
        }
      }
LAB_0c1d5b78:
    }
  }
  else if (bVar19 == 2) {
    psVar23 = *(short **)(iVar11 + 0xc);
    iVar12 = func_0x0c1d7a44(&sStack_dc,iVar21,psVar23);
    if (iVar12 == 0) goto LAB_0c1d6004;
    *(short **)(iVar11 + 0xc) = &sStack_dc;
    sVar3 = FUN_0c1ba2b8(iVar9,0);
    sVar4 = FUN_0c1ba18c(iVar9,0);
    iVar12 = watch_sleep(iVar9);
    iVar13 = (int)((uint)*(ushort *)(iVar9 + 0x84) * iVar12 * 0x100) >> 0x10;
    iVar12 = FUN_0c1bb024(iVar9);
    iVar12 = (uint)*(ushort *)(iVar9 + 0x86) * iVar12;
    uVar10 = func_0x0c1d7f7a(iVar9 + 0x24);
    iVar21 = FUN_0c1c96b0(iVar9,0);
    iVar14 = (int)(short)((int)(iVar13 - (*(ushort *)(iVar9 + 0x82) - 1) *
                                         ((int)(iVar21 * (uint)*(ushort *)(iVar9 + 0x84)) >> 8)) /
                         (int)(uint)*(ushort *)(iVar9 + 0x82));
    iVar21 = FUN_0c1c96b0(iVar9,0x50000);
    iVar21 = (uint)*(ushort *)(iVar9 + 0x84) * iVar21;
    sVar5 = FUN_0c1ba6ac(iVar9,0);
    sVar6 = interconnect_state_set(iVar9);
    sVar7 = FUN_0c1bbd02(iVar9);
    long_label(&sStack_80);
    FUN_0c1ba83a(iVar9,0x50000,&sStack_80);
    puStack_68 = (undefined1 *)((uint)puStack_68 & 0xfffff8ff);
    uStack_7d = 0xff;
    sStack_ce = *(short *)(iVar9 + 0x1a) + sStack_80;
    FUN_0c1bf0b8(auStack_c8,iVar11);
    uStack_94 = 0x50000;
    uStack_c4 = 0x2c6833d0;
    uStack_c0 = 4;
    sVar2 = (short)((iVar14 - (iVar21 >> 8) * (uVar10 - 1)) / uVar10);
    for (uVar10 = 0; (uVar10 & 0xffff) < (uint)*(ushort *)(iVar9 + 0x82); uVar10 = uVar10 + 1) {
      uVar15 = uVar10 & 0xffff;
      sVar8 = (short)((int)(uVar15 * (iVar13 - iVar14)) / (int)(*(ushort *)(iVar9 + 0x82) - 1)) +
              *(short *)(iVar9 + 0x14) + ((sVar3 + sVar5) - sVar6);
      uStack_90 = uVar15;
      for (piVar29 = *(int **)(iVar9 + 0x2c); piVar29 != (int *)0x0;
          piVar29 = *(int **)((int)piVar29 + *(int *)(iVar9 + 0x24))) {
        uVar17 = *(byte *)((int)piVar29 + 0xe) & 1;
        sVar1 = sVar8;
        if ((*(byte *)((int)piVar29 + 0xe) & 1) == 0) {
          sVar1 = sVar2 + (short)((uint)iVar21 >> 8) + sVar8;
          sStack_d0 = sVar2 + -1 + sVar8;
          if (-1 < (int)((uint)*(byte *)(iVar9 + 0x88) << 0x1c)) {
            uVar17 = (uint)(short)piVar29[3];
          }
          uStack_d4 = CONCAT22(uStack_d4._2_2_,sVar8);
          if (sStack_dc <= sStack_d0) {
            if (sStack_d8 < sVar8) break;
            iStack_7c = piVar29[2];
            iVar26 = (int)(short)((short)(uVar17 + uVar15) -
                                 *(ushort *)(iVar9 + 0x82) *
                                 (short)((int)(uVar17 + uVar15) /
                                        (int)(uint)*(ushort *)(iVar9 + 0x82)));
            iVar24 = iVar9 + ((int)((uint)*(byte *)((int)piVar29 + 0xe) << 0x1b) >> 0x1f) * -2;
            iVar25 = (int)*(short *)(iVar24 + 0x6c);
            uStack_d4 = CONCAT22((*(short *)(iVar9 + 0x16) + ((sVar5 + sVar4) - sVar7) +
                                 (short)((uint)iVar12 >> 8)) -
                                 (short)(((iVar12 * 0x100 >> 0x10) *
                                         (*(short *)(piVar29[1] + iVar26 * 2) - iVar25)) /
                                        (*(short *)(iVar24 + 0x70) - iVar25)),sVar8);
            if (*(short *)(piVar29[1] + iVar26 * 2) != 0x7fff) {
              iStack_88 = (int)*(short *)(piVar29[1] + iVar26 * 2);
              psStack_bc = (short *)&uStack_d4;
              psStack_b8 = &sStack_80;
              piStack_84 = piVar29;
              FUN_0c1c0ad4(iVar9,0x1b,auStack_c8);
              inquire_list_num(iVar11,&sStack_80,&uStack_d4);
              FUN_0c1c0ad4(iVar9,0x1c,auStack_c8);
            }
          }
        }
        sVar8 = sVar1;
      }
    }
  }
  else {
    if (bVar19 != 3) goto LAB_0c1d6004;
    psVar23 = *(short **)(iVar11 + 0xc);
    iVar12 = func_0x0c1d7a44(&sStack_e4,iVar21,psVar23);
    if (iVar12 == 0) goto LAB_0c1d6004;
    *(short **)(iVar11 + 0xc) = &sStack_e4;
    sVar5 = FUN_0c1ba6ac(iVar9,0);
    sVar4 = FUN_0c1ba2b8(iVar9,0);
    sVar6 = FUN_0c1ba18c(iVar9,0);
    iVar12 = watch_sleep(iVar9);
    iVar13 = (int)((uint)*(ushort *)(iVar9 + 0x84) * iVar12 * 0x100) >> 0x10;
    iVar21 = FUN_0c1bb024(iVar9);
    iVar21 = (uint)*(ushort *)(iVar9 + 0x86) * iVar21;
    iVar14 = iVar21 * 0x100 >> 0x10;
    sVar2 = *(short *)(iVar9 + 0x14);
    sVar3 = interconnect_state_set(iVar9);
    sVar3 = (sVar4 + sVar5 + sVar2) - sVar3;
    sVar2 = *(short *)(iVar9 + 0x16);
    sVar4 = FUN_0c1bbd02(iVar9);
    sVar4 = (sVar5 + sVar6 + sVar2) - sVar4;
    FUN_0c1c3e60(&uStack_d4);
    FUN_0c1bac18(iVar9,0x50000,&uStack_d4);
    long_label(&sStack_80);
    FUN_0c1ba83a(iVar9,0x20000,&sStack_80);
    iVar12 = FUN_0c1ba64c(iVar9,0x20000);
    iVar24 = (iVar12 - (iVar12 >> 0x1f)) * 0x8000;
    iVar26 = iVar24 >> 0x10;
    iVar12 = FUN_0c1ba65a(iVar9,0x20000);
    iVar18 = (iVar12 - (iVar12 >> 0x1f)) * 0x8000;
    iVar25 = iVar18 >> 0x10;
    iVar12 = iVar26;
    if (iVar25 <= iVar26) {
      iVar12 = iVar25;
    }
    if ((int)sStack_d0 / 2 < (int)(short)iVar12) {
      bStack_c9 = bStack_c9 | 0x10;
    }
    if (sStack_d0 == 1) {
      bStack_c9 = bStack_c9 | 0x10;
    }
    for (piVar29 = *(int **)(iVar9 + 0x2c); piVar29 != (int *)0x0;
        piVar29 = *(int **)((int)piVar29 + *(int *)(iVar9 + 0x24))) {
      if ((*(byte *)((int)piVar29 + 0xe) & 1) == 0) {
        uStack_d4 = piVar29[2];
        iStack_7c = piVar29[2];
        bVar34 = (int)((uint)*(byte *)(iVar9 + 0x88) << 0x1c) < 0;
        if (bVar34) {
          unaff_r11 = (undefined1 *)(*(byte *)((int)piVar29 + 0xe) & 1);
        }
        if (!bVar34) {
          unaff_r11 = (undefined1 *)(int)(short)piVar29[3];
        }
        iVar12 = piVar29[1];
        sVar2 = (short)((uint)iVar21 >> 8);
        sStack_f0 = sVar3;
        if (*(short *)(iVar12 + (int)unaff_r11 * 2) == 10) {
          sStack_ea = -0x1fff;
          sStack_ec = -0x1fff;
        }
        else {
          iVar16 = iVar9 + ((int)((uint)*(byte *)((int)piVar29 + 0xe) << 0x1c) >> 0x1f) * -2;
          sStack_ec = sVar3;
          sStack_ec = func_0x0c1d8286((int)*(short *)(*piVar29 + (int)unaff_r11 * 2),
                                      (int)*(short *)(iVar16 + 0x74),(int)*(short *)(iVar16 + 0x78),
                                      0,iVar13);
          sStack_ec = sStack_ec + sVar3;
          iVar16 = iVar9 + ((int)((uint)*(byte *)((int)piVar29 + 0xe) << 0x1b) >> 0x1f) * -2;
          sStack_ea = func_0x0c1d8286((int)*(short *)(iVar12 + (int)unaff_r11 * 2),
                                      (int)*(short *)(iVar16 + 0x6c),(int)*(short *)(iVar16 + 0x70),
                                      0,iVar14);
          sStack_ea = (sVar4 + sVar2) - sStack_ea;
        }
        FUN_0c1bf0b8(auStack_c8,iVar11);
        uStack_94 = 0x50000;
        uVar31 = 0;
        uStack_c4 = 0x2c6833d0;
        uStack_c0 = 3;
        puStack_b0 = &uStack_d4;
        psStack_b8 = &sStack_80;
        puStack_100 = unaff_r11;
        piStack_84 = piVar29;
        while( true ) {
          sVar6 = sStack_ea;
          sVar5 = sStack_ec;
          uVar10 = (uint)*(ushort *)(iVar9 + 0x82);
          uVar15 = (uint)uVar31;
          iStack_104._0_2_ = (short)((uint)iVar24 >> 0x10);
          uStack_108._0_2_ = (short)((uint)iVar18 >> 0x10);
          if (uVar10 <= uVar15) break;
          puVar27 = (undefined1 *)
                    (int)(short)((short)(unaff_r11 + uVar31) -
                                *(ushort *)(iVar9 + 0x82) *
                                (short)((int)(unaff_r11 + uVar31) / (int)uVar10));
          sStack_f0 = sStack_ec;
          sStack_ee = sStack_ea;
          iVar12 = (int)*(short *)(piVar29[1] + (int)puVar27 * 2);
          if (iVar12 != 0x7fff) {
            iVar16 = iVar9 + ((int)((uint)*(byte *)((int)piVar29 + 0xe) << 0x1b) >> 0x1f) * -2;
            sStack_ea = func_0x0c1d8286(iVar12,(int)*(short *)(iVar16 + 0x6c),
                                        (int)*(short *)(iVar16 + 0x70),0,iVar14);
            sStack_ea = (sVar4 + sVar2) - sStack_ea;
            iVar12 = iVar9 + ((int)((uint)*(byte *)((int)piVar29 + 0xe) << 0x1c) >> 0x1f) * -2;
            sStack_ec = func_0x0c1d8286((int)*(short *)(*piVar29 + (int)puVar27 * 2),
                                        (int)*(short *)(iVar12 + 0x74),
                                        (int)*(short *)(iVar12 + 0x78),0,iVar13);
            sStack_ec = sStack_ec + sVar3;
            if (uVar15 != 0) {
              sStack_dc = sVar5 - (short)iStack_104;
              sStack_d8 = sVar5 + (short)iStack_104;
              sStack_da = sVar6 - (short)uStack_108;
              sStack_d6 = sVar6 + (short)uStack_108;
              uStack_90 = uVar31 - 1;
              if (*(short *)(piVar29[1] + (int)puStack_100 * 2) == 0x7fff) {
                psStack_a4 = (short *)0x0;
              }
              else {
                psStack_a4 = &sStack_f0;
              }
              if (*(short *)(piVar29[1] + (int)puVar27 * 2) == 0x7fff) {
                psStack_a0 = (short *)0x0;
              }
              else {
                psStack_a0 = &sStack_ec;
              }
              iStack_88 = (int)*(short *)(piVar29[1] + (int)puStack_100 * 2);
              psStack_bc = &sStack_dc;
              FUN_0c1c0ad4(iVar9,0x1b,auStack_c8);
              if ((((*(short *)(piVar29[1] + (int)puStack_100 * 2) != 0x7fff) &&
                   (*(short *)(piVar29[1] + (int)puVar27 * 2) != 0x7fff)) &&
                  (disconnect_all_devices(iVar11,&uStack_d4,&sStack_f0,&sStack_ec), iVar26 != 0)) &&
                 (iVar25 != 0)) {
                inquire_list_num(iVar11,&sStack_80,&sStack_dc);
              }
              FUN_0c1c0ad4(iVar9,0x1c,auStack_c8);
            }
          }
          uVar31 = uVar31 + 1;
          puStack_100 = puVar27;
        }
        if ((uVar10 == uVar15) && (*(short *)(piVar29[1] + (int)puStack_100 * 2) != 0x7fff)) {
          sStack_dc = sStack_ec - (short)iStack_104;
          sStack_d8 = sStack_ec + (short)iStack_104;
          sStack_da = sStack_ea - (short)uStack_108;
          sStack_d6 = sStack_ea + (short)uStack_108;
          uStack_90 = uVar31 - 1;
          psStack_a4 = (short *)0x0;
          psStack_a0 = (short *)0x0;
          iStack_88 = (int)*(short *)(piVar29[1] + (int)puStack_100 * 2);
          psStack_bc = &sStack_dc;
          FUN_0c1c0ad4(iVar9,0x1b,auStack_c8);
          inquire_list_num(iVar11,&sStack_80,&sStack_dc);
          FUN_0c1c0ad4(iVar9,0x1c,auStack_c8);
        }
      }
    }
  }
  *(short **)(iVar11 + 0xc) = psVar23;
LAB_0c1d6004:
  FUN_0c1d4598(iVar9,iVar11);
  return;
}


