//  @ 0xc1d4c70  (thumb)

void FUN_0c1d4c70(undefined4 param_1,int *param_2)

{
  short sVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  undefined1 uVar7;
  short sVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 uVar14;
  short *psVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  byte bVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int *piVar24;
  int iVar25;
  int iVar26;
  short sVar27;
  bool bVar28;
  uint uStack_184;
  undefined4 *puStack_180;
  short sStack_174;
  short sStack_172;
  short sStack_170;
  short sStack_16e;
  short sStack_16c;
  short sStack_16a;
  short sStack_168;
  short sStack_166;
  ushort uStack_164;
  ushort uStack_162;
  ushort uStack_160;
  ushort uStack_15e;
  short sStack_15c;
  short sStack_15a;
  short sStack_158;
  short sStack_156;
  short sStack_154;
  short sStack_152;
  short sStack_150;
  short sStack_14e;
  short sStack_14c;
  short sStack_14a;
  short sStack_148;
  short sStack_146;
  short sStack_144;
  short sStack_142;
  short sStack_140;
  short sStack_13e;
  int iStack_13c;
  short sStack_138;
  byte bStack_131;
  undefined4 auStack_130 [4];
  short sStack_120;
  short sStack_11e;
  undefined4 uStack_108;
  short sStack_f0;
  short sStack_ee;
  short sStack_ec;
  short sStack_ea;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 uStack_ce;
  short sStack_bc;
  short sStack_ba;
  undefined4 uStack_ac;
  short sStack_a8;
  short sStack_a6;
  undefined1 uStack_9f;
  undefined1 uStack_9c;
  byte bStack_9b;
  undefined1 auStack_80 [4];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 *puStack_6c;
  int *piStack_68;
  undefined4 *puStack_64;
  undefined4 *puStack_60;
  short *psStack_5c;
  short *psStack_58;
  undefined4 *puStack_54;
  undefined4 uStack_4c;
  uint uStack_48;
  short sStack_44;
  int iStack_40;
  int *piStack_3c;
  
  iVar11 = FUN_0c1c098c(0x2c683690);
  if ((iVar11 == 1) && ((*(byte *)(param_2 + 2) & 0x7f) == 0x16)) {
    iVar23 = *param_2;
    uVar12 = sort_devices(param_2);
    FUN_0c1bb046(iVar23,&uStack_164);
    FUN_0c1c3dd8(&uStack_ac);
    uVar13 = FUN_0c1ba7bc(iVar23,0x50000);
    bStack_9b = bStack_9b & 0xfb | (byte)((uVar13 & 1) << 2);
    iVar11 = (uStack_160 + 1) - (uint)uStack_164;
    iVar21 = (int)(short)iVar11 - (iVar11 * 0x10000 >> 0x1f);
    iVar11 = iVar21 >> 1;
    sVar6 = (short)((uint)(iVar21 * 0x8000) >> 0x10);
    sVar3 = uStack_164 + sVar6;
    sVar4 = sVar6 + uStack_162;
    uStack_d8 = CONCAT22(sVar4,sVar3);
    sVar8 = FUN_0c1ba6c8(iVar23,0);
    FUN_0c1bf0b8(auStack_80,uVar12);
    uStack_4c = 0x20000;
    uStack_7c = 0x2c683690;
    uStack_78 = 0;
    puStack_60 = &uStack_ac;
    for (piVar24 = *(int **)(iVar23 + 0x38); piVar24 != (int *)0x0;
        piVar24 = *(int **)((int)piVar24 + *(int *)(iVar23 + 0x30))) {
      if ((char)piVar24[1] == '\x03') {
        uStack_ac = piVar24[6];
        sStack_a8 = (short)piVar24[4];
        if (*(byte *)((int)piVar24 + 5) < 0xfe) {
          uStack_9c = (undefined1)
                      ((uint)((int)sVar8 * (int)(short)(ushort)*(byte *)((int)piVar24 + 5) * 0x10000
                             ) >> 0x18);
        }
        else {
          uStack_9c = (undefined1)sVar8;
        }
        iVar21 = *piVar24;
        sVar1 = *(short *)(iVar21 + 0x28);
        uVar2 = *(ushort *)(iVar21 + 0x26);
        uVar14 = *(undefined4 *)(iVar21 + 0x1c);
        uVar16 = *(undefined4 *)(iVar21 + 0x20);
        uVar9 = func_0x0c1d8286(piVar24[2]);
        uVar10 = func_0x0c1d8286(piVar24[3],uVar14,uVar16,(int)sVar1,(uint)uVar2 + (int)sVar1);
        sStack_44 = (short)piVar24[7] + sVar6;
        psStack_5c = (short *)&uStack_d8;
        piStack_3c = piVar24;
        FUN_0c1c0ad4(iVar23,0x1b,auStack_80);
        on_destroy(uVar12,&uStack_ac,&uStack_d8,sStack_44,uVar9,uVar10);
        FUN_0c1c0ad4(iVar23,0x1c);
      }
    }
    iVar21 = (uStack_15e + 1) - (uint)uStack_162;
    iVar21 = (int)(short)iVar21 - (iVar21 * 0x10000 >> 0x1f) >> 1;
    if (iVar11 <= iVar21) {
      iVar21 = iVar11;
    }
    sVar8 = (short)iVar21;
    sStack_174 = uStack_164 + sVar8;
    sStack_172 = uStack_162 + sVar8;
    FUN_0c1c3e60(&iStack_13c);
    FUN_0c1bac18(iVar23,0x60000,&iStack_13c);
    bStack_131 = bStack_131 | 0x10;
    FUN_0c1c3e1c(&uStack_d8);
    FUN_0c1baae4(iVar23,0x60000,&uStack_d8);
    FUN_0c1bf0b8(auStack_80,uVar12);
    uStack_7c = 0x2c683690;
    uStack_4c = 0x60000;
    uStack_78 = 3;
    if (iVar21 < 0x82) {
      iVar21 = 0x82;
    }
    piStack_68 = &iStack_13c;
    for (piVar24 = *(int **)(iVar23 + 0x2c); piVar24 != (int *)0x0;
        piVar24 = *(int **)((int)piVar24 + *(int *)(iVar23 + 0x24))) {
      sVar1 = *(short *)((int)piVar24 + 0x12);
      sStack_156 = sVar8 - *(short *)((int)piVar24 + 6);
      sVar5 = sVar8 - sVar1;
      sStack_15a = *(short *)((int)piVar24 + 6) - sVar8;
      sStack_15c = sStack_174 + sStack_15a;
      sStack_158 = sStack_174 + sStack_156;
      sStack_15a = sStack_172 + sStack_15a;
      sStack_156 = sStack_172 + sStack_156;
      piStack_3c = piVar24;
      FUN_0c1c4b88(&sStack_120,&sStack_15c,0x7fff,1);
      sVar1 = sVar1 - sVar8;
      sStack_154 = sStack_174 + sVar1;
      sStack_150 = sStack_174 + -1 + sVar5;
      sStack_152 = sStack_172 + sVar1;
      sStack_14e = sVar5 + sStack_172 + -1;
      FUN_0c1c4b88(&uStack_108,&sStack_154,0x7fff,1);
      sStack_14c = sStack_174 - sVar8;
      sStack_14a = sStack_172 - sVar8;
      sStack_148 = sStack_174 + -1 + sVar8;
      sStack_146 = sStack_172 + -1 + sVar8;
      FUN_0c1c4b88(&sStack_f0,&sStack_14c,0x7fff,0);
      uVar14 = FUN_0c1c191c(&sStack_f0,0);
      if (*(ushort *)(piVar24 + 4) == 0) {
        uStack_184 = 0xffff;
      }
      else {
        uStack_184 = *(ushort *)(piVar24 + 4) - 1;
      }
      for (uVar13 = 0; (uVar13 & 0xffff) < (uint)*(ushort *)(piVar24 + 1); uVar13 = uVar13 + 1) {
        uStack_184 = uStack_184 + 1;
        bVar28 = uStack_184 == *(ushort *)(piVar24 + 4);
        if (bVar28) {
          uStack_184 = 0;
        }
        puStack_180 = (undefined4 *)(uint)bVar28;
        iVar11 = func_0x0c1d8286(uVar13 & 0xffff,0,*(ushort *)(piVar24 + 1) - 1,piVar24[7],
                                 piVar24[8]);
        if (puStack_180 == (undefined4 *)0x0) {
          iVar26 = *piVar24;
          sVar1 = (short)piVar24[2];
        }
        else {
          iVar26 = piVar24[3];
          sVar1 = (short)piVar24[5];
        }
        iVar17 = iVar26;
        iStack_40 = iVar11;
        sVar27 = sVar1;
        for (iVar25 = *(int *)(iVar23 + 0x38); iVar25 != 0;
            iVar25 = *(int *)(iVar25 + *(int *)(iVar23 + 0x30))) {
          if (((*(char *)(iVar25 + 4) == '\x02') &&
              (iVar18 = *(int *)(iVar25 + 8), iVar18 <= iVar11)) &&
             (iVar19 = *(int *)(iVar25 + 0xc), iVar11 <= iVar19)) {
            sVar27 = *(short *)(iVar25 + 0x10) + sVar27;
            iVar17 = *(int *)(iVar25 + 0x14);
            if (iVar17 != *(int *)(iVar25 + 0x18)) {
              bVar20 = *(byte *)(iVar25 + 0x1c) & 1;
              if ((*(byte *)(iVar25 + 0x1c) & 1) == 0) {
                iVar18 = piVar24[7];
                iVar19 = piVar24[8];
              }
              else {
                bVar20 = 0;
              }
              uVar7 = func_0x0c1d8286(iVar11,iVar18,iVar19,bVar20,0xff);
              iVar17 = func_0x0c4747bc(*(undefined1 *)(iVar25 + 0x18),*(undefined1 *)(iVar25 + 0x19)
                                       ,*(undefined1 *)(iVar25 + 0x1a),
                                       *(undefined1 *)(iVar25 + 0x14),*(undefined1 *)(iVar25 + 0x15)
                                       ,*(undefined1 *)(iVar25 + 0x16),uVar7);
            }
          }
        }
        iVar25 = (short)piVar24[10] * 10 +
                 (int)((uVar13 & 0xffff) * (uint)*(ushort *)((int)piVar24 + 0x26) * 10) /
                 (int)(*(ushort *)(piVar24 + 1) - 1);
        sStack_170 = sStack_174 + sVar8 + (short)iVar21;
        sStack_16e = sStack_172;
        iStack_13c = iVar17;
        sStack_138 = sVar27;
        func_0x0c1d8058(&sStack_170,iVar25,0x100,&sStack_174);
        uStack_48 = uVar13 & 0xffff;
        psStack_5c = &sStack_174;
        psStack_58 = &sStack_170;
        if (puStack_180 == (undefined4 *)0x0) {
          puStack_6c = puStack_180;
          puStack_54 = puStack_180;
          FUN_0c1c0ad4(iVar23,0x1b,auStack_80);
          psVar15 = &sStack_120;
        }
        else {
          puStack_6c = &uStack_d8;
          render_devices_list(uVar14);
          sStack_16c = (sVar5 - *(short *)((int)piVar24 + 0x16)) + sStack_174;
          sStack_16a = sStack_172;
          func_0x0c1d8058(&sStack_16c,iVar25,0x100,&sStack_174);
          watch_breath(&uStack_ac,&uStack_d8,0x2c);
          puStack_6c = &uStack_ac;
          func_0x0c068350(auStack_130,0x10,0x2c683dc1,iVar11);
          puStack_54 = auStack_130;
          FUN_0c1c0ad4(iVar23,0x1b,auStack_80);
          func_0x0c1d9f40(&sStack_168,puStack_54,uStack_d4,(int)sStack_ba,(int)sStack_bc,0x1fff,0);
          sStack_144 = sStack_16c - sStack_168 / 2;
          sStack_142 = sStack_16a - sStack_166 / 2;
          sStack_140 = sStack_144 + sStack_168;
          sStack_13e = sStack_142 + sStack_166;
          FUN_0c1c5d14(uVar12,puStack_6c,&sStack_144,puStack_54,0);
          uVar14 = FUN_0c1c191c(&sStack_f0,0);
          psVar15 = (short *)&uStack_108;
        }
        uVar16 = FUN_0c1c191c(psVar15,0);
        disconnect_all_devices(uVar12,&iStack_13c,&sStack_170,&sStack_174);
        render_devices_list(uVar16);
        FUN_0c1c0ad4(iVar23,0x17,auStack_80);
        iStack_13c = iVar26;
        sStack_138 = sVar1;
      }
      render_sport_list_item(&sStack_120);
      render_sport_list_item(&uStack_108);
      render_sport_list_item(&sStack_f0);
      render_devices_list(uVar14);
    }
    sStack_120 = sVar3;
    sStack_11e = sVar4;
    FUN_0c1c3e60(&uStack_d8);
    FUN_0c1bac18(iVar23,0x50000,&uStack_d8);
    FUN_0c1c3df4(&uStack_ac);
    FUN_0c1bab84(iVar23,0x50000,&uStack_ac);
    uVar13 = FUN_0c1ba6c8(iVar23,0);
    FUN_0c1bf0b8(auStack_80,uVar12);
    uStack_7c = 0x2c683690;
    psStack_5c = &sStack_120;
    for (piVar24 = *(int **)(iVar23 + 0x38); piVar24 != (int *)0x0;
        piVar24 = *(int **)((int)piVar24 + *(int *)(iVar23 + 0x30))) {
      iVar11 = *piVar24;
      piStack_3c = piVar24;
      if ((char)piVar24[1] == '\x01') {
        sVar8 = func_0x0c1d8286(piVar24[3],*(undefined4 *)(iVar11 + 0x1c),
                                *(undefined4 *)(iVar11 + 0x20),(int)*(short *)(iVar11 + 0x28),
                                (uint)*(ushort *)(iVar11 + 0x26) + (int)*(short *)(iVar11 + 0x28));
        iVar21 = func_0x0c1d8000((int)sVar8);
        iVar26 = (int)(short)(*(short *)((int)piVar24 + 0x12) + sVar6 + *(short *)(iVar11 + 0x24));
        sStack_ee = (short)((iVar26 * iVar21) / 0x7fff) + sStack_11e;
        iVar11 = func_0x0c1d8000((int)(short)(sVar8 + 0x5a));
        sStack_f0 = (short)((iVar11 * iVar26) / 0x7fff) + sStack_120;
        uStack_d8 = piVar24[5];
        uStack_d4 = CONCAT22(uStack_d4._2_2_,(short)piVar24[4]);
        uVar22 = uVar13;
        if (*(byte *)((int)piVar24 + 5) < 0xfe) {
          uVar22 = (uint)((int)(short)uVar13 * (int)(short)(ushort)*(byte *)((int)piVar24 + 5) *
                         0x10000) >> 0x18;
        }
        uStack_ce = (undefined1)uVar22;
        uStack_48 = 1;
        piStack_68 = &uStack_d8;
        psStack_58 = &sStack_f0;
        FUN_0c1c0ad4(iVar23,0x1b,auStack_80);
        disconnect_all_devices(uVar12,&uStack_d8,&sStack_120,&sStack_f0);
LAB_0c1d5398:
        FUN_0c1c0ad4(iVar23,0x1c,auStack_80);
      }
      else if (((char)piVar24[1] == '\0') && (iVar21 = piVar24[4], iVar21 != 0)) {
        iVar11 = func_0x0c1d8286(piVar24[3],*(undefined4 *)(iVar11 + 0x1c),
                                 *(undefined4 *)(iVar11 + 0x20),(int)*(short *)(iVar11 + 0x28),
                                 (uint)*(ushort *)(iVar11 + 0x26) + (int)*(short *)(iVar11 + 0x28));
        FUN_0c1c4020(iVar21,&uStack_108);
        sStack_a8 = (short)piVar24[5];
        sStack_f0 = sStack_120 - sStack_a8;
        sStack_ec = sStack_f0 + ((ushort)((uint)(uStack_108 << 0xb) >> 0x15) - 1);
        sStack_a6 = *(short *)((int)piVar24 + 0x16);
        sStack_ee = sStack_11e - sStack_a6;
        sStack_ea = sStack_ee + ((uStack_108._2_2_ >> 5) - 1);
        uVar22 = uVar13;
        if (*(byte *)((int)piVar24 + 5) < 0xfe) {
          uVar22 = (uint)((int)(short)uVar13 * (int)(short)(ushort)*(byte *)((int)piVar24 + 5) *
                         0x10000) >> 0x18;
        }
        uStack_9f = (undefined1)uVar22;
        iVar11 = iVar11 * 10;
        if (0xe10 < iVar11) {
          iVar11 = iVar11 + -0xe10;
        }
        uStack_ac = CONCAT22(uStack_ac._2_2_,(short)iVar11);
        puStack_64 = &uStack_ac;
        FUN_0c1c0ad4(iVar23,0x1b,auStack_80);
        FUN_0c1c6378(uVar12,&uStack_ac,&sStack_f0,piVar24[4]);
        goto LAB_0c1d5398;
      }
    }
    long_label(auStack_80);
    FUN_0c1ba83a(iVar23,0x20000,auStack_80);
    iVar11 = FUN_0c1ba64c(iVar23,0x20000);
    iVar21 = FUN_0c1ba65a(iVar23,0x20000);
    sStack_a8 = (short)((uint)((iVar11 - (iVar11 >> 0x1f)) * 0x8000) >> 0x10);
    sStack_a6 = (short)((uint)((iVar21 - (iVar21 >> 0x1f)) * 0x8000) >> 0x10);
    uStack_ac = CONCAT22(sVar4 - sStack_a6,sVar3 - sStack_a8);
    sStack_a8 = sStack_a8 + sVar3;
    sStack_a6 = sStack_a6 + sVar4;
    inquire_list_num(uVar12,auStack_80,&uStack_ac);
  }
  return;
}


