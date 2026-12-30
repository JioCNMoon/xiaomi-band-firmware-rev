// FUN_0c49b6c8 @ 0xc49b6c8  (thumb)

undefined4 FUN_0c49b6c8(ushort *param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  undefined2 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  ushort *puVar12;
  byte *pbVar13;
  undefined1 *puVar14;
  undefined4 *puVar15;
  int iVar16;
  int *piVar17;
  undefined1 *puVar18;
  undefined4 *puVar19;
  byte *pbVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  uint *puVar24;
  uint uVar25;
  undefined4 uVar26;
  byte *pbVar27;
  int iVar28;
  byte *pbVar29;
  byte *pbVar30;
  uint uVar31;
  uint *puVar32;
  byte **ppbVar33;
  byte **ppbVar34;
  byte **ppbVar35;
  byte **ppbVar36;
  byte **ppbVar37;
  bool bVar38;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 uVar39;
  undefined8 extraout_d1;
  undefined8 uVar40;
  undefined8 extraout_d1_00;
  undefined1 auStack_cf0 [900];
  undefined *puStack_96c;
  byte *pbStack_8a8;
  byte *pbStack_7ec;
  byte *pbStack_728;
  byte *pbStack_668;
  byte *pbStack_5ac;
  byte *pbStack_5a8;
  byte *pbStack_568;
  byte *pbStack_4ec;
  byte *pbStack_42c;
  byte *pbStack_3ec;
  byte *pbStack_368;
  byte *pbStack_26c;
  byte *pbStack_1ec;
  byte *pbStack_128;
  byte *pbStack_f0;
  byte *pbStack_ec;
  int iStack_e8;
  uint *puStack_e4;
  uint uStack_e0;
  byte *pbStack_dc;
  byte *pbStack_d8;
  uint uStack_d4;
  uint uStack_d0;
  byte *pbStack_cc;
  int iStack_c8;
  int iStack_c4;
  byte abStack_bc [64];
  undefined1 uStack_7c;
  char cStack_7b;
  ushort uStack_7a;
  ushort uStack_78;
  undefined2 uStack_76;
  undefined4 uStack_74;
  undefined1 auStack_70 [4];
  byte *pbStack_6c;
  byte *pbStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined *puStack_2c;
  
  ppbVar33 = &pbStack_f0;
  ppbVar36 = &pbStack_f0;
  ppbVar37 = &pbStack_f0;
  if (((((param_1 == (ushort *)0x0) || (*(uint *)(param_1 + 6) == 0)) ||
       (*(int *)(param_1 + 10) == 0)) ||
      ((*(int *)(param_1 + 0xc) == 0 || (*(uint *)(param_1 + 0xe) == 0)))) ||
     (*(int *)(param_1 + 0x10) == 0)) {
    return 1;
  }
  uVar23 = (*(uint *)(param_1 + 6) | *(uint *)(param_1 + 0xe)) & 3;
  if (uVar23 != 0) {
    return 6;
  }
  uStack_e0 = func_0x0c434c18();
  func_0x0c4349c0(&uStack_7c,0,0x50);
  uStack_7c = 1;
  uStack_64 = *(undefined4 *)(param_1 + 0xe);
  uStack_5c = *(undefined4 *)(param_1 + 6);
  iStack_54 = 0x200e4144;
  iStack_4c = 0x200e3288;
  puStack_44 = (undefined4 *)0x200e3388;
  iStack_3c = 0x200e3488;
  puStack_2c = &UNK_0c51b621;
  if (5 < uStack_e0) {
    cVar1 = (char)param_1[5];
    if (cVar1 == '\x01') {
      uStack_76 = CONCAT11(uStack_76._1_1_,1);
    }
    else if (cVar1 == '\x02') {
      uStack_76 = CONCAT11(1,(undefined1)uStack_76);
    }
    else if (cVar1 == '\x03') {
      uStack_76 = 0x101;
    }
  }
  uVar25 = 0x200e39c8;
  FUN_0c49b630();
  func_0x0c4347a0();
  uVar9 = func_0x0c4349c0(0x200e39c8,0,0x774);
  pbVar20 = *(byte **)(param_1 + 10);
  uRam200e39d0 = *(undefined4 *)(param_1 + 0xe);
  puStack_e4 = *(uint **)(param_1 + 0xc);
  pbVar13 = pbRam200e4138;
  pbVar27 = pbStack_f0;
  pbStack_ec = pbVar20;
  if ((*pbVar20 == 0xff) && (pbVar20[1] == 0xd8)) {
    pbStack_f0 = (byte *)0x0;
    uVar39 = extraout_d0;
    uVar40 = extraout_d1;
LAB_0c49b7aa:
    do {
      pbVar29 = pbStack_ec + (int)puStack_e4;
      if (pbVar29 <= pbVar20) goto code_r0x0c49b98e;
      if ((*pbVar20 != 0xff) || (uVar21 = (uint)pbVar20[1], 0xfd < (uVar21 - 1 & 0xff))) {
        pbVar20 = pbVar20 + 1;
        goto LAB_0c49b7aa;
      }
      pbVar13 = pbRam200e4138;
      pbVar27 = pbStack_f0;
      if (3 < uVar21 - 0xc0) {
        if (uVar21 < 0xde) {
          if (uVar21 < 0xd0) {
            uVar21 = uVar21 + 0x3c & 0xff;
            if (uVar21 < 0xc) {
              uVar21 = 1 << uVar21;
              if ((uVar21 & 0xeee) != 0) goto LAB_0c49b95a;
              if ((uVar21 & 0x110) != 0) break;
              uVar9 = uVar21 << 0x1f;
              if ((int)uVar9 < 0) {
                puVar12 = (ushort *)(pbVar20 + 2);
                pbVar20 = pbVar20 + 4;
                iStack_e8 = ((*puVar12 & 0xff) << 8 | (uint)(*puVar12 >> 8)) - 2;
                pbStack_d8 = pbVar20 + iStack_e8;
                pbStack_dc = pbVar20;
                while (pbVar20 < pbStack_d8) {
                  bVar5 = *pbVar20;
                  uVar9 = (uint)bVar5;
                  uVar21 = uVar9 & 0xe;
                  pbVar13 = pbRam200e4138;
                  pbVar27 = pbStack_f0;
                  if (((bVar5 & 0xe) != 0) || (1 < (uint)((int)uVar9 >> 4))) goto LAB_0c49b778;
                  uVar31 = (int)uVar9 >> 4 | (uVar9 & 0xf) << 1;
                  iVar10 = uVar31 * 0xd3;
                  *(byte *)(iVar10 + 0x200e3ddd) = bVar5 >> 4;
                  *(char *)(iVar10 + 0x200e3ddc) = (char)(uVar9 & 0xf);
                  pbVar29 = pbVar20 + 0x11;
                  pbVar13 = pbVar20 + 1;
                  puVar15 = (undefined4 *)(iVar10 + 0x200e3dde);
                  do {
                    pbVar20 = pbVar13 + 4;
                    *puVar15 = *(undefined4 *)pbVar13;
                    pbVar13 = pbVar20;
                    puVar15 = puVar15 + 1;
                  } while (pbVar20 != pbVar29);
                  iVar22 = 0;
                  *(undefined1 *)(uVar31 * 0xd3 + 0x200e3eae) = 0;
                  pbVar13 = (byte *)(iVar10 + 0x200e3ddd);
                  do {
                    pbVar13 = pbVar13 + 1;
                    iVar22 = iVar22 + 1;
                    uVar9 = *pbVar13 + uVar21;
                    uVar21 = uVar9 & 0xff;
                  } while (iVar22 != 0x10);
                  *(char *)(uVar31 * 0xd3 + 0x200e3eae) = (char)uVar9;
                  pbVar13 = pbRam200e4138;
                  if ((iStack_e8 - ((int)pbVar29 - (int)pbStack_dc) < (int)uVar21) ||
                     (0xc0 < uVar21)) goto LAB_0c49b778;
                  uVar9 = func_0x0c4349f0(iVar10 + 0x200e3dee,pbVar29);
                  uVar39 = extraout_d0_00;
                  uVar40 = extraout_d1_00;
                  pbVar20 = pbVar29 + *(byte *)(uVar31 * 0xd3 + 0x200e3eae);
                }
                goto LAB_0c49b7aa;
              }
            }
          }
          else {
            uVar7 = SUB42(pbVar20,0);
            pbVar13 = pbVar29;
            ppbVar34 = &pbStack_f0;
            ppbVar35 = &pbStack_f0;
            switch(uVar21) {
            case 0xd8:
            case 0xdc:
              *(undefined2 *)(uVar9 + 8) = uVar7;
              *(undefined2 *)(uVar9 + 8) = uVar7;
              pbVar20[0x20] = 0;
              pbVar20[0x21] = 0;
              uRam008038ef = uVar7;
              pbVar20[0x20] = 0;
              pbVar20[0x21] = 0;
              *(undefined2 *)(pbVar20 + 0x20) = uVar7;
              uVar25 = 0;
              pbVar13 = &UNK_0c49b848;
              uVar9 = 0;
              puStack_96c = &UNK_0c49b848;
              ppbVar33 = (byte **)auStack_cf0;
              pbStack_8a8 = pbVar29;
              pbStack_7ec = pbVar29;
              pbStack_728 = pbVar29;
              pbStack_668 = pbVar29;
              pbStack_5ac = pbVar29;
              pbStack_5a8 = pbVar29;
              pbStack_568 = pbVar29;
              pbStack_4ec = pbVar29;
              pbStack_42c = pbVar29;
              pbStack_3ec = pbVar29;
              pbStack_368 = pbVar29;
              pbStack_26c = pbVar29;
              pbStack_1ec = pbVar29;
              pbStack_128 = pbVar29;
              pbStack_6c = pbVar29;
              pbStack_68 = pbVar29;
              uRam00000008 = uVar7;
            case 0xd0:
            case 0xd1:
            case 0xd2:
            case 0xd3:
            case 0xd4:
            case 0xd5:
            case 0xd6:
            case 0xd7:
              *(byte **)((int)ppbVar33 + 0x2c4) = pbVar13;
              *(undefined2 *)(uVar9 + 8) = uVar7;
              uVar9 = uVar25 >> 6;
              ppbVar34 = ppbVar33;
            case 0xd9:
              *(byte **)((int)ppbVar34 + 0x2c4) = pbVar13;
              *(undefined2 *)(uVar9 + 8) = uVar7;
              *(byte **)((int)ppbVar34 + 0x2c4) = pbVar13;
              *(undefined2 *)((uVar25 >> 6) + 8) = uVar7;
              *(byte **)((int)ppbVar34 + 0x2c4) = pbVar13;
              *(undefined2 *)((uVar25 >> 6) + 8) = uVar7;
              *(byte **)((int)ppbVar34 + 0x2c4) = pbVar13;
              *(undefined2 *)((uVar25 >> 6) + 8) = uVar7;
              *(byte **)((int)ppbVar34 + 0x324) = pbVar13;
              *(undefined2 *)((uVar25 >> 6) + 8) = 0xb848;
              *(undefined2 *)(uVar25 + 4) = uVar7;
              ppbVar35 = ppbVar34;
            case 0xda:
              *(byte **)((int)ppbVar35 + 0x204) = pbVar13;
              *(undefined2 *)((uVar25 >> 6) + 8) = uVar7;
              *(byte **)((int)ppbVar35 + -0xb8) = pbVar13;
              *(undefined2 *)((uVar25 >> 6) + 8) = uVar7;
              *(undefined2 *)(pbVar13 + 0x26) = uVar7;
              *(byte **)((int)ppbVar35 + 0x144) = pbVar13;
              *(undefined2 *)((uVar25 >> 6) + 8) = uVar7;
              *(byte **)((int)ppbVar35 + 0x144) = pbVar13;
              *(undefined2 *)((uVar25 >> 6) + 8) = uVar7;
              *(byte **)((int)ppbVar35 + 0x144) = pbVar13;
              *(undefined2 *)((uVar25 >> 6) + 8) = uVar7;
              *(byte **)((int)ppbVar35 + 0x144) = pbVar13;
              *(undefined2 *)((uVar25 >> 6) + 8) = uVar7;
              uVar23 = uVar25 >> 6;
              *(byte **)((int)ppbVar35 + -0x178) = pbVar13;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              *(undefined2 *)(pbVar20 + 0x20) = uVar7;
              *(byte **)((int)ppbVar35 + 0x84) = pbVar13;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              *(byte **)((int)ppbVar35 + -0x3c) = pbVar13;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              *(byte **)((int)ppbVar35 + -0x3c) = pbVar13;
              *(undefined2 *)((uVar25 >> 6) + 8) = uVar7;
              uVar9 = uVar25 >> 6;
              *(byte **)((int)ppbVar35 + -0x3c) = pbVar13;
              *(undefined2 *)(uVar9 + 8) = uVar7;
              *(byte **)((int)ppbVar35 + -0x9c) = pbVar13;
              *(undefined2 *)(uVar9 + 8) = uVar7;
              *(undefined2 *)(uVar25 + 4) = uVar7;
              *(byte **)((int)ppbVar35 + -0x3b8) = pbVar13;
              *(undefined2 *)(uVar9 + 8) = uVar7;
              uVar26 = *(undefined4 *)pbVar20;
              pbVar20 = pbVar20 + 4;
              *(undefined4 *)((int)ppbVar35 + -0xfc) = uVar26;
              *(short *)(uVar9 + 8) = (short)pbVar20;
              *(undefined4 *)((int)ppbVar35 + -0x1bc) = uVar26;
              *(short *)(uVar9 + 8) = (short)pbVar20;
              ppbVar36 = (byte **)((int)ppbVar35 + -0x540);
            case 0xdb:
              pbVar29 = (byte *)0x0;
              *(undefined4 *)((int)ppbVar36 + 8) = 0;
              uVar7 = SUB42(pbVar20,0);
              *(undefined2 *)(uVar9 + 8) = uVar7;
              *(undefined2 *)(pbVar20 + 0x20) = uVar7;
              *(undefined4 *)((int)ppbVar36 + 0x204) = 0;
              *(undefined2 *)(uVar9 + 8) = uVar7;
              *(undefined4 *)((int)ppbVar36 + 0x144) = 0;
              *(undefined2 *)(uVar9 + 8) = uVar7;
              uVar23 = uVar25 >> 6;
              *(undefined4 *)((int)ppbVar36 + 0x144) = 0;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              *(undefined4 *)((int)ppbVar36 + -0x23c) = 0;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              pbVar20[0x20] = 0;
              pbVar20[0x21] = 0;
              *(undefined4 *)((int)ppbVar36 + -0x3c) = 0;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              ppbVar37 = (byte **)((int)ppbVar36 + -0x3c0);
              *(undefined4 *)((int)ppbVar36 + -0xfc) = 0;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              uVar9 = uVar25 >> 6;
              *(undefined4 *)((int)ppbVar36 + -0xfc) = 0;
              *(undefined2 *)(uVar9 + 8) = uVar7;
            case 0xdd:
              *(byte **)((int)ppbVar37 + 0x204) = pbVar29;
              uVar6 = (ushort)pbVar20;
              *(ushort *)(uVar9 + 8) = uVar6;
              *(byte **)((int)ppbVar37 + 0x204) = pbVar29;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(byte **)((int)ppbVar37 + -0xa0) = pbVar29;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(ushort *)(pbVar20 + 0x20) = uVar6;
              *(byte **)((int)ppbVar37 + 0x144) = pbVar29;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(byte **)((int)ppbVar37 + -0x178) = pbVar29;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(ushort *)(pbVar20 + 0x20) = uVar6;
              *(byte **)((int)ppbVar37 + 0x84) = pbVar29;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              uVar23 = uVar25 >> 6;
              *(byte **)((int)ppbVar37 + 0x88) = pbVar29;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x3c) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0xfc) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x3b8) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              if (uVar25 != 0) {
                pbVar20[0x20] = 0;
                pbVar20[0x21] = 0;
              }
              *(undefined4 *)((int)ppbVar37 + -0xfc) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0xfc) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x1bc) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x1bc) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x478) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(ushort *)(pbVar20 + 0x20) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x27c) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x27c) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x33c) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x33c) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              uVar23 = uVar25 >> 6;
              *(undefined4 *)((int)ppbVar37 + -0x33c) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x6b8) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(ushort *)(pbVar20 + 0x20) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x4bc) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x4bc) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              uVar23 = uVar25 >> 6;
              *(undefined4 *)((int)ppbVar37 + -0x778) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(ushort *)(pbVar20 + 0x20) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x57c) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x638) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x6fc) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x7bc) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x7bc) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x7bc) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              uVar23 = uVar25 >> 6;
              *(undefined4 *)((int)ppbVar37 + -0x7bc) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x878) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x93c) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x93c) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              uVar23 = uVar25 >> 6;
              *(undefined4 *)((int)ppbVar37 + -0xbf8) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(ushort *)(pbVar20 + 0x20) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0xcb8) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(ushort *)(pbVar20 + 0x20) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0xabc) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0xabc) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0xabc) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0xd78) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(ushort *)(pbVar20 + 0x20) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0xe38) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0xb7c) = 0;
              *(ushort *)((uVar25 >> 0x1a) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0xb7c) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0xb7c) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0xb7c) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0xc3c) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0xc3c) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0xc3c) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0xcfc) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0xcfc) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0xcfc) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0xcfc) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0xfb8) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(ushort *)(pbVar20 + 0x20) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0xdbc) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x107c) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              pbVar20[0x20] = 0;
              pbVar20[0x21] = 0;
              *(undefined4 *)((int)ppbVar37 + -0xe7c) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0xe7c) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0xf3c) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              puVar12 = (ushort *)(uVar25 >> 6);
              *(undefined4 *)((int)ppbVar37 + -0xf38) = 0;
              puVar12[4] = uVar6;
              puVar14 = (undefined1 *)((int)ppbVar37 + -0xf40);
              uVar6 = *puVar12;
              piVar17 = (int *)(uint)uVar6;
              *(undefined1 **)((int)ppbVar37 + -0x11fc) = puVar14;
              puVar12[4] = uVar6;
              *(undefined2 *)(piVar17 + 8) = 0;
              *(undefined1 **)((int)ppbVar37 + -0x12bc) = puVar14;
              puVar12[4] = uVar6;
              *(undefined2 *)(piVar17 + 8) = 0;
              *(undefined1 **)((int)ppbVar37 + -0x10bc) = puVar14;
              puVar12[4] = uVar6;
              *(undefined1 **)((int)ppbVar37 + -0x10bc) = puVar14;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              uVar23 = uVar25 >> 6;
              *(undefined1 **)((int)ppbVar37 + -0x10b8) = puVar14;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x1178) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x14d8) = 0x6d;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x1238) = 0xffffffa4;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x12fc) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x13bc) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x1478) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x153c) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x153c) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x15fc) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x15fc) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x15fc) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x18bc) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined2 *)(piVar17 + 8) = 0;
              *(undefined4 *)((int)ppbVar37 + -0x16bc) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              uVar23 = uVar25 >> 6;
              *(undefined4 *)((int)ppbVar37 + -0x16bc) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x177c) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x183c) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x1a90) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(ushort *)(piVar17 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x18fc) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x18fc) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x18fc) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x18fc) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x18fc) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x18fc) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              uVar23 = uVar25 >> 6;
              *(undefined4 *)((int)ppbVar37 + -0x1ba4) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined2 *)(piVar17 + 8) = 0;
              *(undefined4 *)((int)ppbVar37 + -0x19bc) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x1a7c) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x1b3c) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x1df8) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(ushort *)(piVar17 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x1bfc) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x1bfc) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              uVar23 = uVar25 >> 6;
              *(undefined4 *)((int)ppbVar37 + -0x1ebc) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(short *)(piVar17 + 8) = (short)uVar23;
              *(undefined4 *)((int)ppbVar37 + -0x1cbc) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x1d7c) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x1e3c) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x1e3c) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x1e3c) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              uVar23 = uVar25 >> 6;
              *(undefined4 *)((int)ppbVar37 + -0x1e3c) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x21bc) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(short *)(piVar17 + 8) = (short)uVar23;
              *(undefined4 *)((int)ppbVar37 + -0x227c) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined2 *)(piVar17 + 8) = 0;
              *(undefined4 *)((int)ppbVar37 + -0x2338) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x23f8) = 0xffffff53;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x24bc) = 0xfffffea8;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x2578) = 0xfffffdfc;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x237c) = 0xfffffd51;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x2604) = 0xfffffd51;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(short *)(piVar17 + 8) = (short)uVar23;
              *(undefined4 *)((int)ppbVar37 + -0x24fc) = 0xfffffd51;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x24fc) = 0xfffffd51;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              puVar12 = (ushort *)(uVar25 >> 6);
              *(undefined4 *)((int)ppbVar37 + -0x27b4) = 0xfffffd51;
              puVar12[4] = uVar6;
              *(undefined2 *)(piVar17 + 8) = 0;
              *(undefined4 *)((int)ppbVar37 + -0x2878) = 0xfffffd51;
              puVar12[4] = uVar6;
              *(ushort *)(piVar17 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x2938) = 0xfffffd51;
              puVar12[4] = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x2738) = 0xfffffca4;
              puVar12[4] = uVar6;
              *puVar12 = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x29f4) = 0xfffffca4;
              puVar12[4] = uVar6;
              *(short *)(piVar17 + 8) = (short)(undefined1 *)((int)ppbVar37 + -0x2740);
              *(undefined4 *)((int)ppbVar37 + -0x27fc) = 0xfffffca4;
              puVar12[4] = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x28bc) = 0xfffffca4;
              puVar12[4] = uVar6;
              uVar23 = uVar25 >> 6;
              *(undefined4 *)((int)ppbVar37 + -0x28bc) = 0xfffffca4;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x297c) = 0xfffffca4;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x2a3c) = 0xfffffca4;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x2a3c) = 0xfffffca4;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x2db8) = 0xfffffca4;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              uVar23 = uVar25 >> 6;
              *(undefined4 *)((int)ppbVar37 + -0x2afc) = 0xfffffc20;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x2bbc) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x2f30) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(ushort *)(piVar17 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x2d3c) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x2dfc) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x30bc) = 0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              uVar23 = uVar25 >> 2;
              *(undefined4 *)((int)ppbVar37 + -0x30b8) = 0xffffff7c;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x317c) = 0xfffffed1;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined2 *)(piVar17 + 8) = 0;
              *(undefined4 *)((int)ppbVar37 + -0x3238) = 0xfffffed1;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x32fc) = 0xfffffe24;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x303c) = 0xfffffda0;
              *(ushort *)((uVar25 >> 2) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x32f0) = 0xfffffda0;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x33bc) = 0xfffffcf1;
              *(ushort *)((uVar25 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x33bc) = 0xfffffc6d;
              *(ushort *)((uVar25 >> 0xe) + 8) = uVar6;
              uVar23 = uVar25 >> 0xe;
              *(undefined4 *)((int)ppbVar37 + -0x30fc) = 0xfffffbe9;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x3464) = 0xfffffbe9;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined2 *)(piVar17 + 8) = 0;
              *(undefined4 *)((int)ppbVar37 + -0x327c) = 0xfffffbe9;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x333c) = 0xfffffbe9;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x33fc) = 0xfffffbe9;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x34bc) = 0xfffffbe9;
              *(ushort *)(uVar23 + 8) = uVar6;
              uVar23 = uVar25 >> 6;
              *(undefined4 *)((int)ppbVar37 + -0x3774) = 0xfffffbe9;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined2 *)(piVar17 + 8) = 0;
              *(undefined4 *)((int)ppbVar37 + -0x3834) = 0xfffffbe9;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined2 *)(piVar17 + 8) = 0;
              *(undefined4 *)((int)ppbVar37 + -0x38f4) = 0xfffffbe9;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined2 *)(piVar17 + 8) = 0;
              *(undefined4 *)((int)ppbVar37 + -0x39b4) = 0xfffffbe9;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined2 *)(piVar17 + 8) = 0;
              *(undefined4 *)((int)ppbVar37 + -0x37bc) = 0xfffffbe9;
              *(ushort *)(uVar23 + 8) = uVar6;
              uVar25 = uVar25 >> 6;
              *(undefined4 *)((int)ppbVar37 + -0x37b8) = 0xfffffbe9;
              *(ushort *)(uVar25 + 8) = uVar6;
              uVar39 = VectorHalvingAdd(uVar40,uVar39,1,1);
              *(undefined4 *)((int)ppbVar37 + -0x37b8) = 0xfffffbe9;
              *(ushort *)(uVar25 + 8) = uVar6;
              puVar14 = (undefined1 *)((int)ppbVar37 + -0x37c0);
              uVar39 = VectorHalvingAdd(uVar40,uVar39,1,1);
              *(undefined4 *)((int)ppbVar37 + -0x3a68) = 0xfffffbe9;
              *(ushort *)(uVar25 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x3b2c) = 0xfffffb3a;
              *(ushort *)(uVar25 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x3bf8) = 0xfffffa8e;
              *(ushort *)(uVar25 + 8) = uVar6;
              *(ushort *)(piVar17 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x3cb8) = 0xfffffa8e;
              *(ushort *)(uVar25 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x3d78) = 0xfffff9e3;
              *(ushort *)(uVar25 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x3b7c) = 0xfffff934;
              *(ushort *)(uVar25 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x3c3c) = 0xfffff934;
              *(ushort *)(uVar25 + 8) = uVar6;
              uVar23 = (uint)puVar14 >> 6;
              *(undefined4 *)((int)ppbVar37 + -0x3e64) = 0xfffff934;
              *(ushort *)(uVar23 + 8) = uVar6;
              uVar7 = (undefined2)uVar23;
              *(undefined2 *)(piVar17 + 8) = uVar7;
              *(undefined4 *)((int)ppbVar37 + -0x3f20) = 0xfffff934;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(ushort *)(piVar17 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x3fd4) = 0xfffff934;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined2 *)(piVar17 + 8) = uVar7;
              *(undefined4 *)((int)ppbVar37 + -0x4094) = 0xfffff934;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined2 *)(piVar17 + 8) = uVar7;
              *(undefined4 *)((int)ppbVar37 + -0x41b0) = 0xfffff934;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(ushort *)(piVar17 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x4270) = 0xfffff934;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(ushort *)(piVar17 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x4364) = 0xfffff934;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined2 *)(piVar17 + 8) = uVar7;
              *(undefined4 *)((int)ppbVar37 + -0x443c) = 0xfffff934;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined2 *)(piVar17 + 8) = uVar7;
              *(undefined4 *)((int)ppbVar37 + -0x44fc) = 0xfffff934;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined2 *)(piVar17 + 8) = uVar7;
              *(undefined4 *)((int)ppbVar37 + -0x4574) = 0xfffff934;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined2 *)(piVar17 + 8) = uVar7;
              *(undefined4 *)((int)ppbVar37 + -0x4654) = 0xfffff934;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined2 *)(piVar17 + 8) = uVar7;
              *(undefined4 *)((int)ppbVar37 + -0x473c) = 0xfffff934;
              *(ushort *)(uVar23 + 8) = uVar6;
              uVar23 = (uint)puVar14 >> 2;
              *(undefined4 *)((int)ppbVar37 + -0x46a4) = 0xfffff8b0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(short *)(piVar17 + 8) = (short)uVar23;
              *(undefined4 *)((int)ppbVar37 + -0x47fc) = 0xfffff8b0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x47f8) = 0xfffff82c;
              *(ushort *)(((uint)puVar14 >> 2) + 8) = uVar6;
              *(ushort *)(piVar17 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x48bc) = 0xfffff82c;
              *(ushort *)(((uint)puVar14 >> 2) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x48bc) = 0xfffff7a8;
              *(ushort *)(((uint)puVar14 >> 2) + 8) = uVar6;
              uVar23 = (uint)puVar14 >> 2;
              *(undefined4 *)((int)ppbVar37 + -0x4814) = 0xfffff724;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(short *)(piVar17 + 8) = (short)uVar23;
              *(undefined4 *)((int)ppbVar37 + -0x48d0) = 0xfffff724;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(ushort *)(piVar17 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x477c) = 0xfffff724;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x483c) = 0xfffff724;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x4b14) = 0xfffff724;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(short *)(piVar17 + 8) = (short)uVar23;
              *(undefined4 *)((int)ppbVar37 + -0x4bd0) = 0xfffff724;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(ushort *)(piVar17 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x4c90) = 0xfffff724;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(ushort *)(piVar17 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x4d54) = 0xfffff724;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined2 *)(piVar17 + 8) = 0;
              *(undefined4 *)((int)ppbVar37 + -0x4bfc) = 0xfffff724;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x4f7c) = 0xfffff724;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined2 *)(piVar17 + 8) = 0;
              *(undefined4 *)((int)ppbVar37 + -0x4d7c) = 0xfffff724;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x4e3c) = 0xfffff724;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x51a8) = 0xfffff724;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(ushort *)(piVar17 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x4fbc) = 0xfffff724;
              *(ushort *)(uVar23 + 8) = uVar6;
              uVar23 = (uint)puVar14 >> 6;
              *(undefined4 *)((int)ppbVar37 + -0x527c) = 0xfffff724;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(short *)(piVar17 + 8) = (short)uVar23;
              *(undefined4 *)((int)ppbVar37 + -0x507c) = 0xfffff724;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x507c) = 0xfffff724;
              *(ushort *)(((uint)puVar14 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x507c) = 0xfffff724;
              *(ushort *)(((uint)puVar14 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x507c) = 0xfffff724;
              *(ushort *)(((uint)puVar14 >> 6) + 8) = uVar6;
              uVar23 = (uint)puVar14 >> 6;
              *(undefined4 *)((int)ppbVar37 + -0x507c) = 0xfffff724;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x5354) = 0xfffff724;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(short *)(piVar17 + 8) = (short)uVar23;
              *(undefined4 *)((int)ppbVar37 + -0x5410) = 0xfffff724;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(ushort *)(piVar17 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x52bc) = 0xfffff724;
              *(ushort *)(uVar23 + 8) = uVar6;
              uVar23 = (uint)puVar14 >> 6;
              *(undefined4 *)((int)ppbVar37 + -0x54d0) = 0xfffff724;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(ushort *)(piVar17 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x5590) = 0xfffff724;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(ushort *)(piVar17 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x543c) = 0xfffff724;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x54fc) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              uVar23 = (uint)puVar14 >> 6;
              *(undefined4 *)((int)ppbVar37 + -0x57bc) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(short *)(piVar17 + 8) = (short)uVar23;
              *(undefined4 *)((int)ppbVar37 + -0x55bc) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x567c) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              uVar23 = (uint)puVar14 >> 6;
              *(undefined4 *)((int)ppbVar37 + -0x5934) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(short *)(piVar17 + 8) = (short)uVar23;
              *(undefined4 *)((int)ppbVar37 + -0x573c) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              uVar23 = (uint)puVar14 >> 6;
              *(undefined4 *)((int)ppbVar37 + -0x59b4) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined2 *)(piVar17 + 8) = 0;
              *(undefined4 *)((int)ppbVar37 + -0x5ab8) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(ushort *)(piVar17 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x58bc) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              uVar23 = (uint)puVar14 >> 6;
              *(undefined4 *)((int)ppbVar37 + -0x58bc) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x597c) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x5a3c) = 0;
              *(ushort *)(uVar23 + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x5a3c) = 0;
              *(ushort *)(((uint)puVar14 >> 6) + 8) = uVar6;
              *(undefined4 *)((int)ppbVar37 + -0x5cf0) = 0;
              *(ushort *)(((uint)puVar14 >> 6) + 8) = uVar6;
              iVar22 = *piVar17;
              *(int *)((int)ppbVar37 + -0x5a3c) = iVar22;
              uVar7 = SUB42(piVar17 + 1,0);
              *(undefined2 *)(((uint)puVar14 >> 6) + 8) = uVar7;
              *(int *)((int)ppbVar37 + -0x5a3c) = iVar22;
              *(undefined2 *)(((uint)puVar14 >> 6) + 8) = uVar7;
              *(int *)((int)ppbVar37 + -0x5ce0) = iVar22;
              *(undefined2 *)(((uint)puVar14 >> 6) + 8) = uVar7;
              *(int *)((int)ppbVar37 + -0x5dbc) = iVar22 + -0xaf;
              *(undefined2 *)(((uint)puVar14 >> 6) + 8) = uVar7;
              iVar10 = iVar22 + -0x133;
              *(int *)((int)ppbVar37 + -0x5afc) = iVar10;
              *(undefined2 *)(((uint)puVar14 >> 0xe) + 8) = uVar7;
              uVar23 = (uint)puVar14 >> 6;
              *(int *)((int)ppbVar37 + -0x5d14) = iVar10;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              *(undefined2 *)(piVar17 + 9) = 0;
              *(int *)((int)ppbVar37 + -0x5dd0) = iVar10;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              *(undefined2 *)(piVar17 + 9) = uVar7;
              *(int *)((int)ppbVar37 + -0x5c7c) = iVar10;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              *(int *)((int)ppbVar37 + -0x5c7c) = iVar10;
              *(undefined2 *)(((uint)puVar14 >> 6) + 8) = uVar7;
              uVar23 = (uint)puVar14 >> 6;
              *(int *)((int)ppbVar37 + -0x5e90) = iVar10;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              *(undefined2 *)(piVar17 + 9) = uVar7;
              *(int *)((int)ppbVar37 + -0x5ff0) = iVar10;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              *(int *)((int)ppbVar37 + -0x5dfc) = iVar22 + -0x1de;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              *(int *)((int)ppbVar37 + -0x612c) = iVar22 + -0x1de;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              iVar22 = iVar22 + -0x28a;
              *(int *)((int)ppbVar37 + -0x5f7c) = iVar22;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              *(int *)((int)ppbVar37 + -0x6254) = iVar22;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              *(short *)(piVar17 + 9) = (short)uVar23;
              *(int *)((int)ppbVar37 + -0x63a0) = iVar22;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              iVar10 = piVar17[1];
              *(int *)((int)ppbVar37 + -0x6314) = iVar10;
              uVar7 = SUB42(piVar17 + 2,0);
              *(undefined2 *)(uVar23 + 8) = uVar7;
              *(undefined2 *)(piVar17 + 10) = 0;
              *(int *)((int)ppbVar37 + -0x642c) = iVar10;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              uVar23 = (uint)puVar14 >> 0xe;
              *(int *)((int)ppbVar37 + -0x63d4) = iVar10 + -0x84;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              *(undefined2 *)(piVar17 + 10) = 0;
              *(int *)((int)ppbVar37 + -0x627c) = iVar10 + -0x84;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              *(undefined4 *)((int)ppbVar37 + -0x633c) = 0;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              *(undefined4 *)((int)ppbVar37 + -0x633c) = 0;
              *(undefined2 *)(((uint)puVar14 >> 6) + 8) = uVar7;
              *(undefined4 *)((int)ppbVar37 + -0x633c) = 0;
              *(undefined2 *)(((uint)puVar14 >> 6) + 8) = uVar7;
              *(undefined4 *)((int)ppbVar37 + -0x63fc) = 0;
              *(undefined2 *)(((uint)puVar14 >> 6) + 8) = uVar7;
              *(undefined4 *)((int)ppbVar37 + -0x63fc) = 0;
              *(undefined2 *)(((uint)puVar14 >> 6) + 8) = uVar7;
              *(undefined4 *)((int)ppbVar37 + -0x63fc) = 0;
              *(undefined2 *)(((uint)puVar14 >> 6) + 8) = uVar7;
              *(undefined4 *)((int)ppbVar37 + -0x64bc) = 0;
              *(undefined2 *)(((uint)puVar14 >> 6) + 8) = uVar7;
              uVar23 = (uint)puVar14 >> 6;
              *(undefined4 *)((int)ppbVar37 + -0x64bc) = 0;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              *(undefined4 *)((int)ppbVar37 + -0x657c) = 0;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              *(undefined4 *)((int)ppbVar37 + -0x663c) = 0;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              *(undefined4 *)((int)ppbVar37 + -0x69a8) = 0;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              iVar10 = piVar17[2];
              *(int *)((int)ppbVar37 + -0x66fc) = iVar10;
              uVar7 = SUB42(piVar17 + 3,0);
              *(undefined2 *)(uVar23 + 8) = uVar7;
              *(int *)((int)ppbVar37 + -0x6a78) = iVar10;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              *(int *)((int)ppbVar37 + -0x67bc) = iVar10 + -0x84;
              *(undefined2 *)(((uint)puVar14 >> 6) + 8) = uVar7;
              uVar23 = (uint)puVar14 >> 6;
              *(int *)((int)ppbVar37 + -0x6a78) = iVar10 + -0x84;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              iVar10 = iVar10 + -0x12f;
              *(int *)((int)ppbVar37 + -0x687c) = iVar10;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              *(int *)((int)ppbVar37 + -0x693c) = iVar10;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              uVar23 = (uint)puVar14 >> 6;
              *(int *)((int)ppbVar37 + -0x693c) = iVar10;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              *(int *)((int)ppbVar37 + -0x69fc) = iVar10;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              *(undefined4 *)((int)ppbVar37 + -0x6d74) = 0;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              *(short *)(piVar17 + 0xb) = (short)uVar23;
              *(undefined4 *)((int)ppbVar37 + -0x6e3c) = 0;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              *(undefined2 *)(piVar17 + 0xb) = 0;
              *(undefined4 *)((int)ppbVar37 + -0x6c3c) = 0;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              *(undefined4 *)((int)ppbVar37 + -0x6cfc) = 0;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              *(undefined4 *)((int)ppbVar37 + -0x6dbc) = 0;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              uVar23 = (uint)puVar14 >> 6;
              *(undefined4 *)((int)ppbVar37 + -0x6dbc) = 0;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              *(undefined4 *)((int)ppbVar37 + -0x6e7c) = 0;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              *(undefined4 *)((int)ppbVar37 + -0x71f4) = 0;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              *(undefined2 *)(piVar17 + 0xb) = 0;
              *(undefined4 *)((int)ppbVar37 + -0x72c0) = 0;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              *(undefined2 *)(piVar17 + 0xb) = uVar7;
              *(undefined4 *)((int)ppbVar37 + -0x7368) = 0;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              *(undefined4 *)((int)ppbVar37 + -0x7178) = 0xffffff51;
              *(undefined2 *)(uVar23 + 8) = uVar7;
              uRam00000004 = 0xff51;
              *(undefined4 *)((int)ppbVar37 + -0x717c) = 0xffffff51;
              *(undefined2 *)(uVar23 + 8) = 0;
              uVar23 = (uint)puVar14 >> 6;
              *(undefined4 *)((int)ppbVar37 + -0x73a0) = 0xffffff51;
              *(undefined2 *)(uVar23 + 8) = 0;
              *(undefined4 *)((int)ppbVar37 + -0x74f8) = 0xfffffea2;
              *(undefined2 *)(uVar23 + 8) = 0;
              *(undefined4 *)((int)ppbVar37 + -0x7594) = 0xfffffea2;
              *(undefined2 *)(uVar23 + 8) = 0;
              *(undefined4 *)((int)ppbVar37 + -0x7674) = 0xfffffea2;
              *(undefined2 *)(uVar23 + 8) = 0;
              uRam00000020 = 0;
              *(undefined4 *)((int)ppbVar37 + -0x7478) = 0xfffffea2;
              *(undefined2 *)(uVar23 + 8) = 0;
              puVar18 = (undefined1 *)((int)ppbVar37 + -0x7480);
              *(undefined2 *)(uVar23 + 0x10) = 0;
              *(undefined1 **)((int)ppbVar37 + -0x747c) = puVar18;
              *(undefined2 *)(uVar23 + 8) = 0;
              *(undefined1 **)((int)ppbVar37 + -0x747c) = puVar18;
              *(undefined2 *)(((uint)puVar14 >> 6) + 8) = 0;
              *(undefined1 **)((int)ppbVar37 + -0x753c) = puVar18;
              *(undefined2 *)(((uint)puVar14 >> 6) + 8) = 0;
              *(undefined1 **)((int)ppbVar37 + -0x753c) = puVar18;
              *(undefined2 *)(((uint)puVar14 >> 6) + 8) = 0;
              uVar23 = (uint)puVar14 >> 6;
              *(undefined1 **)((int)ppbVar37 + -0x77e8) = puVar18;
              *(undefined2 *)(uVar23 + 8) = 0;
              uVar26 = uRam00000000;
              *(undefined4 *)((int)ppbVar37 + -0x753c) = uRam00000000;
              *(undefined2 *)(uVar23 + 8) = 4;
              *(undefined4 *)((int)ppbVar37 + -0x78b4) = uVar26;
              *(undefined2 *)(uVar23 + 8) = 4;
              *(undefined4 *)((int)ppbVar37 + -0x797c) = uVar26;
              *(undefined2 *)(uVar23 + 8) = 4;
              *(undefined4 *)((int)ppbVar37 + -0x777c) = uVar26;
              *(undefined2 *)(uVar23 + 8) = 4;
              uVar23 = (uint)puVar14 >> 6;
              *(undefined4 *)((int)ppbVar37 + -0x7a3c) = uVar26;
              *(undefined2 *)(uVar23 + 8) = 4;
              *(undefined4 *)((int)ppbVar37 + -0x7afc) = uVar26;
              *(undefined2 *)(uVar23 + 8) = 4;
              *(undefined4 *)((int)ppbVar37 + -0x78fc) = uVar26;
              *(undefined2 *)(uVar23 + 8) = 4;
              *(undefined4 *)((int)ppbVar37 + -0x7c7c) = uVar26;
              *(undefined2 *)(uVar23 + 8) = 4;
              *(undefined4 *)((int)ppbVar37 + -0x7d30) = uVar26;
              *(undefined2 *)(uVar23 + 8) = 4;
              uRam00000024 = 4;
              *(undefined4 *)((int)ppbVar37 + -0x7b3c) = uVar26;
              *(undefined2 *)(uVar23 + 8) = 4;
              *(undefined4 *)((int)ppbVar37 + -0x7bfc) = 0;
              *(undefined2 *)(uVar23 + 8) = 4;
              *(undefined4 *)((int)ppbVar37 + -0x7cbc) = 0;
              *(undefined2 *)(uVar23 + 8) = 4;
              *(undefined4 *)((int)ppbVar37 + -0x7d7c) = 0;
              *(undefined2 *)(uVar23 + 8) = 4;
              *(undefined4 *)((int)ppbVar37 + -0x80f8) = 0;
              *(undefined2 *)(uVar23 + 8) = 4;
              if (puVar14 != (undefined1 *)0x0) {
                uRam00000024 = (short)uVar23;
              }
              *(undefined4 *)((int)ppbVar37 + -0x7e3c) = 0;
              *(undefined2 *)(uVar23 + 8) = 4;
              *(undefined4 *)((int)ppbVar37 + -0x7efc) = 0;
              *(undefined2 *)(uVar23 + 8) = 4;
              *(undefined4 *)((int)ppbVar37 + -0x81a8) = 0;
              *(undefined2 *)(((uint)puVar14 >> 6) + 8) = 4;
              *(undefined4 *)((int)ppbVar37 + -0x7fbc) = 0xffffff51;
              *(undefined2 *)(((uint)puVar14 >> 6) + 8) = 4;
              uVar23 = (uint)puVar14 >> 6;
              *(undefined4 *)((int)ppbVar37 + -0x7fbc) = 0xffffff51;
              *(undefined2 *)(uVar23 + 8) = 4;
              *(undefined4 *)((int)ppbVar37 + -0x807c) = 0xffffff51;
              *(undefined2 *)(uVar23 + 8) = 4;
              *(undefined4 *)((int)ppbVar37 + -0x813c) = 0xffffff51;
              *(undefined2 *)(uVar23 + 8) = 4;
              *(undefined4 *)((int)ppbVar37 + -0x81fc) = 0xffffff51;
              *(undefined2 *)(uVar23 + 8) = 4;
              *(undefined4 *)((int)ppbVar37 + -0x82bc) = 0xffffff51;
              *(undefined2 *)(uVar23 + 8) = 4;
              uVar23 = (uint)puVar14 >> 6;
              *(undefined4 *)((int)ppbVar37 + -0x82bc) = 0xffffff51;
              *(undefined2 *)(uVar23 + 8) = 4;
              *(undefined4 *)((int)ppbVar37 + -0x837c) = 0xffffff51;
              *(undefined2 *)(uVar23 + 8) = 4;
              *(undefined4 *)((int)ppbVar37 + -0x843c) = 0xffffff51;
              *(undefined2 *)(uVar23 + 8) = 4;
              *(undefined4 *)((int)ppbVar37 + -0x8730) = 0xffffff51;
              *(undefined2 *)(uVar23 + 8) = 4;
              *(undefined4 *)((int)ppbVar37 + -0x87b8) = 0xfffffea6;
              *(undefined2 *)(uVar23 + 8) = 4;
              *(undefined4 *)((int)ppbVar37 + -0x8678) = 0xfffffdfb;
              *(undefined2 *)(uVar23 + 8) = 4;
              uVar26 = (*(code *)0x0)((int)uVar39);
              return uVar26;
            }
          }
        }
        else if (uVar21 < 0xf0) {
          if (0xdf < uVar21) {
LAB_0c49b95a:
            pbVar20 = pbVar20 + ((*(ushort *)(pbVar20 + 2) & 0xff) << 8 |
                                (uint)(*(ushort *)(pbVar20 + 2) >> 8)) + 2;
            goto LAB_0c49b7aa;
          }
        }
        else if (uVar21 == 0xfe) goto LAB_0c49b95a;
        pbVar20 = pbVar20 + 2;
        goto LAB_0c49b7aa;
      }
      if (pbVar20[4] != 8) break;
      uRam200e39ca = (ushort)((*(ushort *)(pbVar20 + 5) & 0xff) << 8) |
                     *(ushort *)(pbVar20 + 5) >> 8;
      uRam200e39c8 = (ushort)((*(ushort *)(pbVar20 + 7) & 0xff) << 8) |
                     *(ushort *)(pbVar20 + 7) >> 8;
      if (pbVar20[9] != 3) break;
      pbVar29 = (byte *)0x200e4127;
      pbVar30 = pbVar20 + 0x16;
      pbVar13 = pbVar20 + 0xd;
      do {
        pbVar20 = pbVar13;
        pbVar13 = pbRam200e4138;
        if (2 < pbVar20[-3] - 1) goto LAB_0c49b778;
        bVar5 = pbVar20[-2];
        pbVar29[10] = bVar5 & 0xf;
        pbVar29[0xd] = (byte)((int)(uint)bVar5 >> 4);
        uVar9 = (uint)pbVar20[-1];
        pbVar29 = pbVar29 + 1;
        *pbVar29 = pbVar20[-1];
        pbVar13 = pbVar20 + 3;
      } while (pbVar30 != pbVar20 + 3);
    } while( true );
  }
LAB_0c49b778:
  pbStack_f0 = pbVar27;
  pbRam200e4138 = pbVar13;
  uVar26 = 3;
LAB_0c49be0a:
  if (iRam200e413c != 0) {
    FUN_0c498544();
  }
  return uVar26;
code_r0x0c49b98e:
  pbStack_f0 = (byte *)0x0;
  pbRam200e4138 = (byte *)0x0;
  uRam200e39d4 = 0;
  if (cRam200e4131 == '\x01') {
    if (cRam200e4134 == '\x01') {
      cRam200e39cc = '\x02';
    }
    else {
      pbVar13 = (byte *)0x0;
      pbVar27 = (byte *)0x0;
      if (cRam200e4134 != '\x02') goto LAB_0c49b778;
      cRam200e39cc = '\0';
    }
  }
  else {
    pbVar13 = pbRam200e4138;
    pbVar27 = pbStack_f0;
    if ((cRam200e4131 != '\x02') || (cRam200e4134 != '\x02')) goto LAB_0c49b778;
    cRam200e39cc = '\x01';
  }
  uVar9 = (uint)uRam200e39c8;
  cStack_7b = cRam200e39cc;
  if (cRam200e39cc == '\x01') {
    uVar9 = uVar9 + 0xf & 0xfff0;
    uVar25 = uRam200e39ca + 0xf & 0xfff0;
    iStack_58 = (int)(uVar25 * uVar9 * 3) >> 1;
  }
  else {
    uVar25 = uRam200e39ca + 7 & 0xfff8;
    if (cRam200e39cc == '\x02') {
      uVar9 = uVar9 + 7 & 0xfff8;
      iStack_58 = uVar25 * uVar9 * 3;
    }
    else {
      uVar9 = uVar9 + 0xf & 0xfff0;
      cStack_7b = '\0';
      iStack_58 = uVar25 * uVar9 * 2;
    }
  }
  uStack_78 = (ushort)uVar25;
  uStack_74 = 0;
  iVar10 = 3;
  uStack_7a = (ushort)uVar9;
  uStack_60 = uVar23;
  puVar14 = (undefined1 *)0x200e4127;
  puVar18 = (undefined1 *)((int)&uStack_74 + 3);
  do {
    iVar10 = iVar10 + -1;
    puVar18[1] = puVar14[1];
    puVar18[5] = puVar14[4];
    puVar18[9] = puVar14[7];
    iVar8 = iStack_3c;
    puVar15 = puStack_44;
    iVar22 = iStack_4c;
    puVar14 = puVar14 + 1;
    puVar18 = puVar18 + 1;
  } while (iVar10 != 0);
  if (((iStack_4c != 0) && (puStack_44 != (undefined4 *)0x0)) && (iStack_3c != 0)) {
    puVar19 = (undefined4 *)(iStack_4c + -4);
    do {
      puVar19 = puVar19 + 1;
      *puVar19 = 0;
    } while ((undefined4 *)(iStack_4c + 0xfc) != puVar19);
    puVar19 = (undefined4 *)(iStack_3c + -4);
    do {
      puVar19 = puVar19 + 1;
      *puVar19 = 0;
    } while ((undefined4 *)(iStack_3c + 0x53c) != puVar19);
    puVar19 = puStack_44 + -1;
    do {
      puVar19 = puVar19 + 1;
      *puVar19 = 0;
    } while (puStack_44 + 0xf != puVar19);
    iStack_c4 = iStack_4c + 0x40;
    uVar23 = 0;
    do {
      uVar25 = uVar23 << 1;
      uStack_d0 = uVar25 | 1;
      uVar9 = 0;
      while( true ) {
        iVar10 = (uVar25 | uVar9) * 0xd3;
        iStack_e8 = iVar10 + 0x200e3ddc;
        uVar21 = uStack_d0;
        if (uVar9 != 0) {
          uVar21 = uVar25;
        }
        if (uVar21 == 2) {
          uVar31 = 0xae;
        }
        else {
          uVar31 = uVar21 & 0xfffffffd;
          if (uVar31 != 0) {
            uVar31 = 0xa2;
          }
        }
        puStack_e4 = (uint *)(iVar22 + uVar21 * 0x40);
        for (puVar24 = puStack_e4; (uint *)(iStack_c4 + uVar21 * 0x40) != puVar24;
            puVar24 = puVar24 + 1) {
          *puVar24 = 0xff;
        }
        pbVar13 = (byte *)(iVar10 + 0x200e3ddd);
        pbStack_cc = (byte *)(iVar10 + 0x200e3ded);
        iVar16 = 0;
        pbStack_f0 = (byte *)0x0;
        pbStack_dc = abStack_bc + uVar21 * 0x10;
        do {
          pbVar27 = pbStack_dc + 1;
          *pbStack_dc = (byte)iVar16;
          puVar24 = puStack_e4 + 1;
          *puStack_e4 = uVar31 - iVar16 & 0x1ff;
          pbVar13 = pbVar13 + 1;
          uVar21 = uVar31;
          iVar11 = iVar16;
          if (*pbVar13 != 0) {
            iVar28 = 0;
            puVar32 = (uint *)(iVar8 + uVar31 * 4);
            pbStack_d8 = pbStack_f0 + iVar10 + 0x200e3ded;
            while( true ) {
              pbStack_ec = pbStack_f0 + 1;
              iVar11 = iVar16 + iVar28;
              uVar21 = uVar31 + iVar28;
              uStack_d4 = uVar31;
              iStack_c8 = iVar11;
              if ((int)(uint)*pbVar13 <= iVar28) break;
              pbStack_d8 = pbStack_d8 + 1;
              if (uVar9 == 0) {
                uVar21 = *pbStack_d8 & 0xf;
                if (uVar23 != 0) {
                  uVar21 = uVar21 << 4;
                }
                *puVar32 = *puVar32 | uVar21;
              }
              else {
                *puVar32 = (uint)*pbStack_d8;
              }
              iVar28 = iVar28 + 1;
              puVar32 = puVar32 + 1;
              pbStack_f0 = pbStack_ec;
            }
          }
          iVar16 = iVar11 << 1;
          uVar31 = uVar21;
          puStack_e4 = puVar24;
          pbStack_dc = pbVar27;
        } while (pbStack_cc != pbVar13);
        if (uVar9 != 0) break;
        uVar9 = 1;
      }
      bVar38 = uVar23 == 0;
      uVar23 = uVar9;
    } while (bVar38);
    puVar19 = puVar15 + 0x10;
    pbVar13 = abStack_bc;
    do {
      uVar23 = pbVar13[2] & 7 | (pbVar13[1] & 3 | (*pbVar13 & 1) << 2) << 3;
      bVar5 = pbVar13[9];
      bVar4 = pbVar13[0xb];
      bVar2 = pbVar13[8];
      puVar15[2] = (uint)pbVar13[7] |
                   (pbVar13[6] & 0x7f |
                   (pbVar13[5] & 0x3f |
                   (pbVar13[4] & 0x1f | (pbVar13[3] & 0xf | uVar23 << 4) << 5) << 6) << 7) << 8;
      bVar3 = pbVar13[10];
      puVar15[3] = (int)uVar23 >> 2;
      *puVar15 = CONCAT31(CONCAT21(CONCAT11(pbVar13[0xc],pbVar13[0xd]),pbVar13[0xe]),pbVar13[0xf]);
      puVar15[1] = CONCAT31(CONCAT21(CONCAT11(bVar2,bVar5),bVar3),bVar4);
      puVar15 = puVar15 + 4;
      pbVar13 = pbVar13 + 0x10;
    } while (puVar19 != puVar15);
  }
  uStack_48 = 0x100;
  uStack_40 = 0x40;
  uStack_38 = 0x540;
  puVar15 = (undefined4 *)0x200e39d8;
  puVar19 = (undefined4 *)(iStack_54 + -4);
  do {
    puVar15 = puVar15 + 1;
    puVar19 = puVar19 + 1;
    *puVar19 = *puVar15;
  } while ((undefined4 *)(iStack_54 + 0x1fc) != puVar19);
  uStack_50 = 0x200;
  func_0x0c4347a0();
  func_0x0c434a40(1,uStack_64,uStack_60);
  iVar10 = FUN_0c4ac348(&uStack_7c);
  if (iVar10 == 0) {
    iVar10 = FUN_0c49b644();
    if (iVar10 == 0) {
      FUN_0c4ac850();
      func_0x0c434b20(1,uStack_5c,iStack_58);
      uVar6 = uRam200e39c8;
      param_1[3] = uStack_7a;
      *param_1 = uVar6;
      param_1[1] = uRam200e39ca;
      *(char *)(param_1 + 2) = cRam200e39cc;
      param_1[4] = uStack_78;
      *(int *)(param_1 + 8) = iStack_58;
      uVar26 = 0;
      if (uStack_e0 < 6) {
        cVar1 = (char)param_1[5];
        if (cVar1 == '\x01') {
          FUN_0c49be48(*(undefined4 *)(param_1 + 6));
        }
        else if (cVar1 == '\x02') {
          FUN_0c49be82(*(undefined4 *)(param_1 + 6));
        }
        else {
          if (cVar1 != '\x03') goto LAB_0c49be0a;
          FUN_0c49bebc(*(undefined4 *)(param_1 + 6));
        }
        func_0x0c434a40(1,*(undefined4 *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
      }
    }
    else {
      FUN_0c4ac850();
      uVar26 = 2;
    }
  }
  else {
    uVar26 = 4;
  }
  goto LAB_0c49be0a;
}


