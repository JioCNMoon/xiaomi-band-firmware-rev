// FUN_0c1a7628 @ 0xc1a7628  (thumb)

void FUN_0c1a7628(int param_1)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  ushort *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  uint uVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined2 *puVar18;
  undefined4 *puVar19;
  short *psVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  bool bVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined1 uStack_110;
  undefined1 auStack_104 [12];
  float afStack_f8 [49];
  
  uVar15 = (uint)uRam200a1ab8;
  if (uVar15 < 0x10) {
    if (-1 < (-0x8037 >> (uVar15 & 0xff)) << 0x1f) {
      *(undefined2 *)(param_1 + 0x26c) = 0x101;
      goto LAB_0c1a7664;
    }
    if (uVar15 != 3) {
      if (uVar15 != 6) {
        bVar23 = uVar15 == 10;
        goto LAB_0c1a7650;
      }
      goto LAB_0c1a7652;
    }
    *(undefined1 *)(param_1 + 0x26d) = 1;
  }
  else {
    bVar23 = uVar15 == 0x2c6;
LAB_0c1a7650:
    if (!bVar23) {
      return;
    }
LAB_0c1a7652:
    *(undefined1 *)(param_1 + 0x26c) = 1;
LAB_0c1a7664:
    *(undefined1 *)(param_1 + 0x26e) = 1;
  }
  if (cRam200a1aba == '\x01') {
    if (uVar15 != 6) {
LAB_0c1a773a:
      *(undefined1 *)(param_1 + 0x26c) = *(undefined1 *)(param_1 + 0x240);
    }
  }
  else if (cRam200a1aba == '\x02') goto LAB_0c1a773a;
  uVar4 = refresh_cur_watchface();
  uVar5 = page_out(uVar4,4);
  uVar4 = refresh_cur_watchface();
  uVar6 = page_out(uVar4,5);
  uVar4 = uRam200be404;
  uVar16 = (uint)bRam200be40d;
  uVar15 = (uint)bRam200be40c;
  if (uVar16 != 0) {
    uVar16 = 1;
  }
  uVar27 = FUN_0c486028((float)uVar15);
  uVar28 = FUN_0c486028(uVar4);
  uStack_110 = (undefined1)uVar5;
  FUN_0c06b0e8(6,0x2c6787e4,0x2c676d30,uVar5,uVar27,uVar28,uVar16,*(undefined1 *)(param_1 + 0x26c),
               *(undefined1 *)(param_1 + 0x26e),*(undefined1 *)(param_1 + 0x26d));
  puVar7 = (ushort *)app_watchface_mass_data_handle(0x2c8);
  func_0x0c4349c0(puVar7,0,0x2c8);
  city_list_create(2,0x2c6786fb,0x2c67881f,puVar7,0x2c8);
  if (puVar7 == (ushort *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    return;
  }
  *(float *)(puVar7 + 4) = (float)uVar15;
  *(char *)(puVar7 + 10) = (char)uVar16;
  *(undefined1 *)(puVar7 + 2) = uStack_110;
  *(undefined4 *)(puVar7 + 6) = uVar4;
  uVar4 = FUN_0c43ff74(puVar7);
  *(undefined4 *)(puVar7 + 8) = uVar4;
  func_0x0c4349c0(0x200bed50,0,0x28);
  func_0x0c4349c0(0x200bed28,0,0x28);
  puVar7[0x80] = 0;
  puVar7[0x81] = 0;
  *(undefined1 *)(puVar7 + 0x84) = 0;
  uRam200bed78 = 0;
  func_0x0c4349c0(puVar7 + 0x86,0,0xcc);
  puVar7[0x114] = 0;
  puVar7[0x115] = 0;
  puVar7[0x116] = 0;
  puVar7[0x117] = 0;
  puVar7[0x120] = 0;
  puVar7[0x121] = 0;
  puVar7[0x122] = 0;
  puVar7[0x123] = 0;
  puVar7[0xea] = 0;
  puVar7[0xeb] = 0;
  *(undefined1 *)(puVar7 + 0x110) = 0;
  puVar7[0x82] = 0;
  puVar7[0x83] = 0;
  puVar7[0x112] = 0;
  puVar7[0x113] = 0x3f80;
  puVar7[0x13a] = 0;
  puVar7[0x13b] = 0;
  uVar4 = app_watchface_mass_data_handle(0x10);
  *(undefined4 *)(puVar7 + 0x13a) = uVar4;
  puVar7[0x158] = 0;
  puVar7[0x159] = 0;
  puVar7[0x15a] = 0;
  puVar7[0x15b] = 0;
  *(undefined1 *)(puVar7 + 0x13c) = 0;
  city_list_create(2,0x2c6786fb,0x2c678831);
  *(ushort **)(param_1 + 0x10) = puVar7;
  uVar3 = uRam200a1ab8;
  *puVar7 = uRam200a1ab8;
  *(undefined1 *)(puVar7 + 1) = 1;
  func_0x0c4349c0(puVar7 + 0xc,0);
  puVar7[0x1c] = 0;
  puVar7[0x1d] = 0;
  puVar7[0x1e] = 0;
  puVar7[0x1f] = 0;
  puVar7[0x20] = 0;
  puVar7[0x21] = 0;
  puVar7[0x22] = 0;
  puVar7[0x23] = 0;
  puVar7[0x30] = 0;
  puVar7[0x31] = 0x200;
  puVar7[0x18] = 0;
  puVar7[0x19] = 0;
  puVar7[0x1a] = 0;
  puVar7[0x1b] = 0;
  puVar7[0x24] = 0;
  puVar7[0x25] = 0;
  puVar7[0x26] = 0;
  puVar7[0x27] = 0;
  puVar7[0x28] = 0;
  puVar7[0x29] = 0;
  puVar7[0x2a] = 0;
  puVar7[0x2b] = 0;
  puVar7[0x2c] = 0;
  puVar7[0x2d] = 0;
  puVar7[0x2e] = 0;
  puVar7[0x2f] = 0;
  puVar7[0x112] = 0;
  puVar7[0x113] = 0x3f80;
  if (*puVar7 == 3) {
    FUN_0c4015b8(puVar7 + 0x3c,puVar7 + 2);
  }
  else {
    puVar11 = (undefined8 *)app_watchface_mass_data_handle(0x1e0);
    if (puVar11 != (undefined8 *)0x0) {
      FUN_0c46c4a0((int)puVar11 + 0x94,0x1e);
      FUN_0c46c4a0(puVar11 + 0x13,0x1e);
      FUN_0c46c4a0((int)puVar11 + 0x9c,0x1e);
      FUN_0c46c4a0(puVar11 + 0x14,0x1e);
      *(undefined2 *)(puVar11 + 0x15) = 0;
      func_0x0c4349c0((int)puVar11 + 0xac,0,200);
      FUN_0c46c4a0((int)puVar11 + 0xa4,0x1d);
      *(undefined4 *)((int)puVar11 + 0x54) = 0x40333333;
      *(undefined4 *)(puVar11 + 0xd) = 0x40333333;
      *(undefined2 *)(puVar11 + 0x12) = 0x202;
      puVar11[4] = 0;
      puVar11[0xb] = 0;
      puVar11[5] = 0;
      puVar11[6] = 0;
      puVar11[8] = 0;
      puVar11[0xe] = 0;
      puVar11[0xf] = 0;
      puVar11[0x10] = 0;
      puVar11[0x11] = 0;
      *puVar11 = 0;
      *(undefined4 *)(puVar11 + 3) = 0;
      *(undefined4 *)((int)puVar11 + 0x1c) = 0;
      *(undefined4 *)(puVar11 + 2) = 0;
      *(undefined4 *)((int)puVar11 + 0x14) = 0;
      *(undefined4 *)(puVar11 + 0xc) = 0;
      *(undefined4 *)((int)puVar11 + 0x174) = 0;
      *(undefined1 *)(puVar11 + 9) = 0;
      *(undefined4 *)(puVar11 + 7) = 0;
      *(undefined4 *)((int)puVar11 + 0x4c) = 0;
      *(undefined4 *)(puVar11 + 10) = 0x3f333333;
      *(undefined4 *)((int)puVar11 + 100) = 0x3f333333;
      *(undefined1 *)((int)puVar11 + 0x6c) = 0;
      *(undefined4 *)(puVar11 + 1) = 0xbf800000;
      *(undefined2 *)((int)puVar11 + 0xc) = 1;
      *(undefined4 *)(puVar11 + 0x2f) = 0;
      *(undefined4 *)((int)puVar11 + 0x184) = 0;
      *(undefined4 *)((int)puVar11 + 0x17c) = 0;
      *(undefined4 *)(puVar11 + 0x30) = 0;
      *(undefined4 *)(puVar11 + 0x31) = 0;
      *(undefined4 *)((int)puVar11 + 0x18c) = 0;
      puVar11[0x38] = 0;
      puVar11[0x39] = 0;
      *(undefined4 *)(puVar11 + 0x3b) = 0;
      *(undefined4 *)((int)puVar11 + 0x1dc) = 0;
      *(undefined4 *)(puVar11 + 0x32) = 0;
      *(undefined4 *)((int)puVar11 + 0x194) = 0;
      *(undefined4 *)(puVar11 + 0x33) = 0;
      *(undefined4 *)((int)puVar11 + 0x19c) = 0;
      *(undefined1 *)(puVar11 + 0x34) = 1;
      *(undefined2 *)((int)puVar11 + 0x1a2) = 0;
      *(undefined2 *)((int)puVar11 + 0x1a4) = 0;
      *(undefined1 *)((int)puVar11 + 0x1a6) = 0;
      *(undefined4 *)(puVar11 + 0x35) = 0x3f333333;
      *(undefined1 *)((int)puVar11 + 0x1ac) = 0;
      *(undefined4 *)(puVar11 + 0x36) = 0;
      *(undefined4 *)((int)puVar11 + 0x1b4) = 0;
      *(undefined2 *)(puVar11 + 0x37) = 0;
      *(undefined4 *)(puVar11 + 0x3a) = 0;
      *(undefined4 *)((int)puVar11 + 0x1d4) = 0;
    }
    *(undefined8 **)(puVar7 + 0x80) = puVar11;
  }
  puVar19 = (undefined4 *)0x0;
  *(undefined1 *)((int)puVar7 + 0x279) = 0;
  uRam200bed78 = 0;
  uVar15 = (uint)*puVar7;
  if (uVar15 < 0x10) {
    if (-1 < (-0x8077 >> (uVar15 & 0xff)) << 0x1f) goto LAB_0c1a7e9a;
  }
  else if (uVar15 == 0x2c6) {
LAB_0c1a7e9a:
    puVar19 = (undefined4 *)app_watchface_mass_data_handle(0x68);
    if (puVar19 != (undefined4 *)0x0) {
      puVar19[4] = 1000;
      puVar19[8] = 0x1b;
      *puVar19 = 0;
      puVar19[1] = 0;
      puVar19[2] = 0;
      puVar19[3] = 0;
      puVar19[6] = 0;
      puVar19[7] = 0;
      puVar19[0x10] = 0xcccccccd;
      puVar19[0x11] = 0x405954cc;
      puVar19[0x14] = 0;
      puVar19[0x15] = 0;
      puVar19[9] = 0;
      puVar19[10] = 0;
      puVar19[0xb] = 0;
      puVar19[0xc] = 0;
      puVar19[0xd] = 0;
      puVar19[0xe] = 0;
      *(undefined1 *)(puVar19 + 0x12) = 0;
      *(undefined1 *)(puVar19 + 0x16) = 0;
      puVar19[0x17] = 0;
      *(undefined2 *)(puVar19 + 0x18) = 0;
      uVar4 = FUN_0c401e1c();
      puVar19[0x19] = uVar4;
    }
  }
  *(undefined4 **)(puVar7 + 0xea) = puVar19;
  puVar7[0xec] = 0;
  puVar7[0xed] = 0;
  puVar7[0xee] = 0;
  puVar7[0xef] = 0;
  func_0x0c4349c0(0x200bed50,0,0x28);
  func_0x0c4349c0(0x200bed28,0,0x28);
  func_0x0c4349c0(puVar7 + 0xf0,0,0x40);
  func_0x0c4349c0(puVar7 + 0x140,0,0x18);
  func_0x0c4349c0(puVar7 + 0x14c,0,0x18);
  puVar7[0xfc] = 0xff00;
  puVar7[0xfd] = 0x477f;
  *(undefined1 *)(puVar7 + 0x110) = 0;
  if ((*puVar7 == 6) || (*puVar7 == 0x2c6)) {
    puVar19 = (undefined4 *)app_watchface_mass_data_handle(0x20);
    if (puVar19 == (undefined4 *)0x0) {
LAB_0c1a78d4:
      puVar19 = (undefined4 *)0x0;
    }
    else {
      puVar12 = (undefined4 *)app_watchface_mass_data_handle(0x20);
      puVar19[1] = puVar12;
      if (puVar12 == (undefined4 *)0x0) goto LAB_0c1a78d4;
      *puVar12 = 0x3f800000;
      puVar12[3] = 0x3c23d70a;
      puVar12[1] = 0x3f800000;
      puVar12[2] = 0x3f800000;
      puVar12[7] = 0x3f800000;
      puVar12[4] = 0x3b449ba6;
      puVar12[5] = 0;
      puVar14 = (undefined1 *)app_watchface_mass_data_handle(0x10);
      uVar4 = app_watchface_mass_data_handle(0xc);
      *puVar14 = 3;
      *(undefined4 *)(puVar14 + 0xc) = uVar4;
      puVar19[2] = 0;
      puVar19[7] = puVar14;
      *puVar19 = 0;
      puVar19[3] = 0;
      puVar19[4] = 0;
      puVar19[5] = 0;
      puVar19[6] = 0x40a00000;
    }
    *(undefined4 **)(puVar7 + 0x82) = puVar19;
  }
  uVar2 = *puVar7;
  if ((uVar2 - 1 < 5) || (uVar2 == 0xf)) {
    puVar8 = (ushort *)app_watchface_mass_data_handle(0x120);
    func_0x0c4349c0(puVar8 + 0x20,0,0x30);
    func_0x0c4349c0(puVar8 + 0x38,0,0x18);
    func_0x0c4349c0(puVar8 + 0x44,0,0x18);
    func_0x0c4349c0(puVar8 + 0x78,0,0x18);
    FUN_0c46c4a0(puVar8 + 0x74,5);
    puVar8[0x16] = 0;
    puVar8[0x17] = 0;
    fVar25 = *(float *)(puVar7 + 4);
    cVar1 = (char)puVar7[10];
    if (fVar25 == 0.0) {
      fVar26 = (float)((uint)(cVar1 == '\x01') * 0x429b199a + (uint)(cVar1 != '\x01') * 0x42a48000);
    }
    else {
      if (cVar1 == '\0') {
        fVar26 = fVar25 * 0.52;
        fVar24 = *(float *)(puVar7 + 6);
        if ((byte)puVar7[2] < 0x1d) {
          if (fVar24 < 85.0 == NAN(fVar24)) {
            fVar26 = 0.5;
          }
          else {
            fVar26 = 0.54;
          }
          goto LAB_0c1a7fb8;
        }
        if ((fVar24 < 90.0 == NAN(fVar24)) &&
           (fVar24 = fVar24 / ((fVar25 / 100.0) * (fVar25 / 100.0)),
           fVar24 != 30.0 && fVar24 < 30.0 == NAN(fVar24))) {
          fVar26 = 0.49;
          goto LAB_0c1a7fb8;
        }
      }
      else {
        if (cVar1 == '\x01') {
          fVar26 = 0.485;
        }
        else {
          fVar26 = 0.47;
        }
LAB_0c1a7fb8:
        fVar26 = fVar25 * fVar26;
      }
      if ((int)((uint)(fVar26 < 50.0) << 0x1f) < 0) {
        fVar26 = 50.0;
      }
    }
    *(float *)(puVar8 + 0x1a) = fVar26 / 100.0;
    uVar4 = *(undefined4 *)(puVar7 + 4);
    uVar13 = *(undefined4 *)(puVar7 + 6);
    uVar17 = *(undefined4 *)(puVar7 + 8);
    *(undefined4 *)(puVar8 + 0x86) = *(undefined4 *)(puVar7 + 2);
    *(undefined4 *)(puVar8 + 0x88) = uVar4;
    *(undefined4 *)(puVar8 + 0x8a) = uVar13;
    *(undefined4 *)(puVar8 + 0x8c) = uVar17;
    *(undefined4 *)(puVar8 + 0x8e) = *(undefined4 *)(puVar7 + 10);
    puVar8[0xc] = 0;
    puVar8[0xd] = 0x3f80;
    puVar8[0x12] = 0;
    puVar8[0x13] = 0x3f80;
    *(float *)(puVar8 + 0x18) = fVar26 / 100.0;
    puVar8[8] = 0;
    puVar8[9] = 0;
    puVar8[10] = 0;
    puVar8[0xb] = 0;
    puVar8[0xe] = 0;
    puVar8[0xf] = 0;
    puVar8[0x10] = 0;
    puVar8[0x11] = 0;
    puVar8[4] = 0;
    puVar8[5] = 0;
    puVar8[6] = 0;
    puVar8[7] = 0;
    puVar8[0x50] = 0;
    puVar8[0x51] = 0;
    puVar8[0x52] = 0;
    puVar8[0x53] = 0;
    puVar8[0x14] = 0xd70a;
    puVar8[0x15] = 0x3c23;
    puVar8[0x1c] = 0;
    *(undefined1 *)(puVar8 + 0x84) = 0;
    *puVar8 = uVar2;
    *(ushort **)(puVar7 + 0x114) = puVar8;
    puVar19 = (undefined4 *)app_watchface_mass_data_handle(0x960);
    if (puVar19 != (undefined4 *)0x0) {
      puVar19[4] = 0;
      *(undefined1 *)((int)puVar19 + 0xb) = 0;
      puVar19[0x207] = 0;
      *(undefined1 *)(puVar19 + 0x206) = 0;
      puVar19[0x21c] = 0;
      *puVar19 = 0x3000101;
      puVar19[5] = 0;
      puVar19[6] = 0;
      *(undefined1 *)(puVar19 + 0x21d) = 0;
      *(undefined2 *)(puVar19 + 1) = 3;
      *(undefined1 *)(puVar19 + 3) = 0;
      puVar22 = puVar19 + 9;
      puVar18 = (undefined2 *)((int)puVar19 + 0x1a);
      puVar14 = (undefined1 *)((int)puVar19 + 5);
      puVar21 = puVar19 + 0x10a;
      puVar9 = puVar19 + 0x4e;
      puVar12 = puVar19;
      do {
        puVar22[0x42] = 0x42c80000;
        *puVar22 = 0;
        puVar22 = puVar22 + 1;
        puVar18 = puVar18 + 1;
        *puVar18 = 0;
        puVar14 = puVar14 + 1;
        *puVar14 = 0;
        *(undefined1 *)(puVar9 + 0x13) = 0;
        puVar9[0xf] = 0;
        puVar9[0x11] = 0;
        puVar9[0x10] = 0;
        puVar9[0x1e] = 0;
        puVar9[0x20] = 0;
        puVar9[0x1f] = 0;
        puVar9[0x12] = 0;
        *(undefined1 *)((int)puVar9 + 0x4d) = 0;
        *(undefined1 *)((int)puVar9 + 0x4e) = 0;
        *(undefined1 *)(puVar9 + 0x22) = 0;
        puVar9[0x21] = 0;
        *(undefined1 *)((int)puVar9 + 0x89) = 0;
        *(undefined1 *)((int)puVar9 + 0x8a) = 0;
        puVar12[0xd3] = 0x47c35000;
        puVar12[0xd0] = 0;
        puVar12[0xd1] = 0;
        puVar12[0xd2] = 0xc7c35000;
        puVar12[0xee] = 0;
        puVar12[0xef] = 0;
        puVar12[0xf0] = 0xc7c35000;
        puVar12[0xce] = 0;
        puVar12[0xcf] = 0;
        puVar12[0xec] = 0;
        puVar12[0xed] = 0;
        puVar12[0xf1] = 0x47c35000;
        puVar21[0x4a] = 0x47c35000;
        puVar21[0x19] = 0;
        puVar21[0x47] = 0;
        puVar21[0x48] = 0;
        puVar21[0x49] = 0xc7c35000;
        puVar21[0x45] = 0;
        puVar21[0x46] = 0;
        *(undefined1 *)puVar21 = 0;
        *(undefined1 *)((int)puVar21 + 1) = 0;
        *(undefined1 *)((int)puVar21 + 3) = 0;
        puVar21[0xe] = 0;
        *(undefined1 *)((int)puVar21 + 2) = 0;
        *(undefined1 *)((int)puVar21 + 0xe) = 0;
        puVar9[0x1a9] = 0;
        puVar9[0x1ac] = 0x4b189680;
        puVar9[0x1ad] = 0;
        puVar9[0x1aa] = 0;
        puVar9[0x1ab] = 0;
        FUN_0c45cd04(0x41afede0);
        puVar12 = puVar12 + 10;
        puVar21 = puVar21 + 0x4f;
        puVar9 = puVar9 + 5;
      } while (puVar19 + 0xc != puVar22);
      func_0x0c4349c0(puVar19 + 0xc,0,0xf0);
      func_0x0c4349c0(puVar19 + 0x23d,0,0x68);
      func_0x0c4349c0(puVar19 + 0x234,0,0x18);
      *(undefined1 *)(puVar19 + 599) = 0xaa;
      puVar19[0x23a] = 0;
      puVar19[0x23b] = 0;
      *(undefined2 *)(puVar19 + 0x23c) = 0;
      puVar19[0x256] = 0x41c80000;
      *(undefined1 *)(puVar19 + 0x22f) = 0;
      puVar19[0x228] = 0;
      puVar19[0x229] = 0;
      puVar19[0x223] = 0;
      puVar19[0x224] = 0;
      puVar19[0x225] = 0;
      *(undefined1 *)((int)puVar19 + 0x89e) = 0;
      puVar19[0x226] = 0;
      *(undefined2 *)(puVar19 + 0x227) = 0;
      FUN_0c45cd04(0x41c90fdb,puVar19 + 0x21e);
      puVar18 = (undefined2 *)((int)puVar19 + 0x8a6);
      do {
        puVar18 = puVar18 + 1;
        *puVar18 = 0;
      } while (puVar18 != (undefined2 *)((int)puVar19 + 0x8ba));
    }
    *(char *)(puVar19 + 599) = (0.0 < *(float *)(puVar7 + 4)) * (char)(int)*(float *)(puVar7 + 4);
    *(undefined4 **)(puVar7 + 0x116) = puVar19;
    iVar10 = app_watchface_mass_data_handle(0xf8);
    if (iVar10 != 0) {
      func_0x0c4349c0(iVar10,0,0xf8);
    }
    *(int *)(puVar7 + 0x120) = iVar10;
    uVar4 = FUN_0c401e1c();
    *(undefined4 *)(puVar7 + 0x122) = uVar4;
    func_0x0c4349c0(puVar7 + 0x124,0,0x14);
    func_0x0c4349c0(puVar7 + 0x130,0,0x14);
    puVar7[0x12e] = 0;
    puVar7[0x12f] = 0;
  }
  puVar7[0x118] = 0;
  puVar7[0x119] = 0;
  puVar19 = *(undefined4 **)(puVar7 + 0x13a);
  puVar7[0x11c] = 0;
  puVar7[0x11d] = 0;
  puVar7[0x11e] = 0;
  puVar7[0x11f] = 0;
  *puVar19 = 0;
  func_0x0c4349c0(puVar19 + 1,0,0xc);
  puVar7[0x15c] = 0;
  puVar7[0x15d] = 0;
  puVar7[0x15e] = 0;
  puVar7[0x15f] = 0;
  puVar7[0x160] = 0;
  puVar7[0x161] = 0xbf80;
  *(undefined1 *)(puVar7 + 0x13c) = 0;
  city_list_create(2,0x2c6786fb,0x2c6786e5,uVar3,1);
  if (uRam200a1ab8 != 3) goto LAB_0c1a7d1e;
  FUN_0c06b0e8(3,0x2c678846,0x2c676d30);
  psVar20 = *(short **)(param_1 + 0x10);
  if (psVar20 == (short *)0x0) {
    uVar4 = 1;
  }
  else {
    FUN_0c44be68(psVar20 + 0x84);
    func_0x0c4349f0(auStack_104,psVar20 + 0x84,0xcc);
    if (*(byte *)(psVar20 + 0x84) == 0) {
      uVar4 = 0x15;
    }
    else {
      if (*psVar20 != 3) goto LAB_0c1a7d1e;
      iVar10 = *(byte *)(psVar20 + 0x84) - 1;
      fVar26 = afStack_f8[iVar10 * 5];
      fVar25 = afStack_f8[iVar10 * 5 + 1];
      if ((fVar26 != 0.3 && fVar26 < 0.3 == NAN(fVar26)) &&
         ((int)((uint)(fVar26 < 2.0) << 0x1f) < 0)) {
        *(float *)(psVar20 + 8) = fVar26 * 100.0;
        if (fVar25 <= 0.1) {
          fVar25 = 1.0;
        }
        *(float *)(psVar20 + 0x112) = fVar25;
        goto LAB_0c1a7d1e;
      }
      uVar4 = 0x14;
    }
  }
  FUN_0c06b0e8(3,0x2c678857,0x2c676d30,uVar4);
LAB_0c1a7d1e:
  uVar29 = city_list_destory();
  uVar30 = draw_today_report_point();
  uVar31 = FUN_0c486028((float)uVar6);
  sleep_setting_topic_push
            (param_1,0,0x2c67886d,uRam200a1ab8,uVar29,uVar30,uRam200a1ab8,uVar5 & 0xff,uVar27,uVar28
             ,uVar31,uVar16);
  return;
}


