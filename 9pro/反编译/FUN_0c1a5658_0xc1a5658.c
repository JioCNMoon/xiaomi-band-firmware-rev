//  @ 0xc1a5658  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c1a62ea */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c1a5658(int param_1,char *param_2)

{
  char cVar1;
  ushort uVar2;
  float fVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  undefined2 *puVar12;
  byte bVar13;
  undefined1 uVar14;
  undefined4 uVar15;
  undefined1 uVar16;
  int iVar17;
  undefined4 uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  uint in_fpscr;
  undefined8 in_d0;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uStack_168;
  undefined8 uStack_160;
  uint uStack_158;
  uint uStack_154;
  uint uStack_150;
  uint uStack_14c;
  undefined8 uStack_148;
  undefined8 uStack_140;
  uint uStack_6c;
  uint uStack_68;
  int iStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  undefined8 uStack_50;
  undefined2 auStack_42 [3];
  
  if (*param_2 != '\x01') {
    if (*param_2 != '\a') {
      return;
    }
    if (param_2[8] != '\x01') {
      return;
    }
    if (*(int *)(param_1 + 0x24) == 0) {
      return;
    }
    func_0x0c06b0e8(6,0x2c6782d1,0x2c676d30);
    func_0x0c1a6a14(param_1);
    func_0x0c1a67c4(param_1);
    return;
  }
  cVar1 = param_2[10];
  if (cVar1 == '\x03') {
    func_0x0c06b0e8(6,0x2c675b64,0x2c676d30,*(undefined2 *)(param_2 + 8));
    *(undefined1 *)(param_1 + 0x1bd) = *(undefined1 *)(param_1 + 0x1bc);
    *(undefined1 *)(param_1 + 0x1bc) = 1;
    func_0x0c4349c0(param_1 + 0x210,0,0x40);
    uVar5 = func_0x0c18b524();
    *(undefined4 *)(param_1 + 0x22c) = uVar5;
    *(undefined2 *)(param_1 + 0x210) = *(undefined2 *)(param_2 + 8);
    if ((cRam200be42c == '\x01') && (param_2[0xb] != '\x02')) {
      bVar13 = param_2[0xd] ^ 1;
    }
    else {
      bVar13 = 0;
    }
    *(byte *)(param_1 + 0x2cc) = bVar13;
    func_0x0c06b0e8(6,0x2c678074,0x2c676d30);
    if (*(char *)(param_1 + 0x2cc) != '\0') {
      *(undefined4 *)(param_1 + 0x368) = 0;
      *(undefined4 *)(param_1 + 0x36c) = 0;
      *(undefined2 *)(param_1 + 0x372) = 0;
      if (*(int *)(param_1 + 0x1b8) == 0) {
        uStack_160._0_4_ = 1;
        uStack_168._0_4_ = 2000;
        uStack_168._4_4_ = 0;
        uStack_160._4_4_ = *(int *)(param_1 + 0x1b8);
        uVar5 = func_0x0c187a54(param_1);
        *(undefined4 *)(param_1 + 0x1b8) = uVar5;
      }
    }
    if (uRam200a1ab8 == 1) {
      if (*(int *)(param_1 + 0x58) == 0) {
        uVar5 = func_0x0c071170(100);
        *(undefined4 *)(param_1 + 0x58) = uVar5;
      }
      *(undefined1 *)(param_1 + 0x54) = 0;
      uVar5 = func_0x0c181344();
      uVar4 = func_0x0c18135c(uVar5,4);
      *(short *)(param_1 + 0x48) = (short)(int)fRam200be404;
      bVar13 = bRam200be40c;
      *(undefined2 *)(param_1 + 0x4c) = uVar4;
      *(ushort *)(param_1 + 0x4a) = (ushort)bVar13;
      *(undefined2 *)(param_1 + 0x50) = 0;
      func_0x0c4349c0(*(undefined4 *)(param_1 + 0x58),0,100);
      uStack_168._0_4_ = *(uint *)(param_1 + 0x4c);
      uStack_168._4_4_ = *(undefined4 *)(param_1 + 0x50);
      uStack_160._0_4_ = *(undefined4 *)(param_1 + 0x54);
      func_0x0c4b2d70(*(undefined4 *)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x40),
                      *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48));
      uVar5 = func_0x0c1879d0(param_1,0x2c6763e0,0,3);
      *(undefined4 *)(param_1 + 0x80) = uVar5;
      func_0x0c06b0e8(6,0x2c67808f,0x2c676d30,uRam200aed58);
    }
    if ((ushort)(uRam200a1ab8 - 9) < 2) {
      *(undefined1 *)(param_1 + 0xac) = 1;
      uStack_168._0_4_ = 0;
      func_0x0c18795c(param_1,0x2c676470,0,0);
      uStack_168._0_4_ = 0;
      func_0x0c18795c(param_1,0x2c676460,0,0);
      func_0x0c06b0e8(7,0x2c6780a9,0x2c676d30);
      uStack_168._0_4_ = 1;
      func_0x0c18795c(param_1,0x2c676448,0,0);
      *(undefined4 *)(param_1 + 0xa4) = 0;
      *(undefined4 *)(param_1 + 0xa8) = 0;
      func_0x0c466126(*(undefined4 *)(param_1 + 0x28),param_1 + 0xb0);
      func_0x0c1a8d80(param_1);
    }
    uVar5 = func_0x0c18b546();
    *(undefined4 *)(param_1 + 700) = uVar5;
    *(undefined4 *)(param_1 + 0x2c0) = uVar5;
    *(undefined4 *)(param_1 + 0x2c4) = uVar5;
    *(undefined1 *)(param_1 + 0x2ce) = 0;
    goto LAB_0c1a57fc;
  }
  if (cVar1 == '\x05') {
    uStack_168._0_4_ = (uint)(byte)param_2[0x11];
    func_0x0c06b0e8(6,0x2c6780d9,0x2c676d30,*(undefined2 *)(param_2 + 8));
    uVar14 = 2;
    *(char *)(param_1 + 0x2cd) = param_2[0x11];
    uVar16 = *(undefined1 *)(param_1 + 0x1bc);
    *(undefined1 *)(param_1 + 0x1bc) = 2;
    *(undefined1 *)(param_1 + 0x1bd) = uVar16;
    auStack_42[0] = *(undefined2 *)(param_1 + 0x210);
LAB_0c1a586e:
    func_0x0c482880(param_1,auStack_42,uVar14);
  }
  else {
    if (cVar1 == '\x06') {
      uStack_168._0_4_ = (uint)(byte)param_2[0x10];
      func_0x0c06b0e8(6,0x2c6780eb,0x2c676d30,*(undefined2 *)(param_2 + 8));
      if (*(int *)(param_1 + 0x1b8) != 0) {
        func_0x0c099b6a(*(int *)(param_1 + 0x1b8) + 0x18);
        func_0x0c187a24(param_1,*(undefined4 *)(param_1 + 0x1b8));
        *(undefined4 *)(param_1 + 0x368) = 0;
        *(undefined4 *)(param_1 + 0x36c) = 0;
        *(undefined2 *)(param_1 + 0x372) = 0;
      }
      if (param_2[0x10] != '\0') {
        uVar5 = func_0x0c18b546();
        *(undefined4 *)(param_1 + 700) = uVar5;
        *(undefined1 *)(param_1 + 0x2ce) = 1;
      }
      *(undefined1 *)(param_1 + 0x1bd) = *(undefined1 *)(param_1 + 0x1bc);
      *(undefined1 *)(param_1 + 0x1bc) = 3;
      *(undefined1 *)(param_1 + 0x2cd) = 0;
      if ((ushort)(uRam200a1ab8 - 9) < 2) {
        uStack_168._0_4_ = 0;
        func_0x0c18795c(param_1,0x2c676470,0,0);
        uStack_168._0_4_ = 0;
        func_0x0c18795c(param_1,0x2c676460,0,0);
      }
LAB_0c1a57fc:
      auStack_42[0] = *(undefined2 *)(param_1 + 0x210);
      uVar14 = *(undefined1 *)(param_1 + 0x1bc);
      goto LAB_0c1a586e;
    }
    if (cVar1 == '\x02') {
      func_0x0c06b0e8(6,0x2c675c8b,0x2c676d30,*(undefined2 *)(param_2 + 8));
      if (*(int *)(param_1 + 0x1b8) != 0) {
        func_0x0c187a16(param_1);
        *(undefined4 *)(param_1 + 0x1b8) = 0;
      }
      *(undefined1 *)(param_1 + 0x1bd) = *(undefined1 *)(param_1 + 0x1bc);
      *(undefined1 *)(param_1 + 0x1bc) = 4;
      *(undefined1 *)(param_1 + 0x2ce) = 0;
      func_0x0c187988(param_1,0x2c676448,0,0);
      if (*(char *)(param_1 + 0xac) == '\x01') {
        func_0x0c4349f0(&uStack_168,param_1 + 0xbc,0xf4);
        func_0x0c4662dc(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0xb0),
                        *(undefined4 *)(param_1 + 0xb4),*(undefined4 *)(param_1 + 0xb8));
        func_0x0c1a9224(param_1);
        *(undefined4 *)(param_1 + 0xa4) = 0;
        *(undefined4 *)(param_1 + 0xa8) = 0;
        *(undefined1 *)(param_1 + 0xac) = 0;
      }
      iVar17 = *(int *)(param_1 + 0x20);
      if (iVar17 != 0) {
        if (*(int *)(iVar17 + 0x14) != 0) {
          func_0x0c17fdac();
          *(undefined4 *)(iVar17 + 0x14) = 0;
        }
        *(undefined4 *)(iVar17 + 4) = 0;
        func_0x0c17fdac(iVar17);
        *(undefined4 *)(param_1 + 0x20) = 0;
      }
      func_0x0c1a8d80(param_1);
      if (*(int *)(param_1 + 0x58) != 0) {
        func_0x0c070790();
        *(undefined4 *)(param_1 + 0x58) = 0;
      }
      goto LAB_0c1a57fc;
    }
  }
  if (((((param_2[10] & 0xefU) == 3) && (uRam200a1ab8 < 0x10)) &&
      ((-0x806f >> (uRam200a1ab8 & 0xff) & 1U) == 0)) && (param_2[0xe] != '\0')) {
    puVar6 = (undefined4 *)func_0x0c18b3d0(0x40);
    puVar6[5] = 0;
    *(undefined4 **)(param_1 + 0x20) = puVar6;
    *puVar6 = 0x201;
    puVar6[1] = 0;
    *(undefined8 *)(puVar6 + 2) = 0;
    *(undefined2 *)(puVar6 + 4) = 0x301;
    *(undefined1 *)((int)puVar6 + 0x12) = 5;
    uVar5 = func_0x0c18b3d0(0xb70);
    puVar6[5] = uVar5;
    func_0x0c3ff9a2();
    *(undefined8 *)(puVar6 + 8) = 0;
    *(undefined8 *)(puVar6 + 0xc) = 0;
    *(undefined1 *)(puVar6 + 10) = 1;
    uVar2 = uRam200a1ab8;
    puVar6[6] = 0;
    *(undefined1 *)(puVar6 + 0xe) = 0;
    iVar17 = *(int *)(param_1 + 0x20);
    if (uVar2 == 6) {
      if (iVar17 != 0) {
        *(undefined2 *)(iVar17 + 0x10) = 0x300;
LAB_0c1a5902:
        *(undefined1 *)(iVar17 + 0x12) = 5;
      }
    }
    else if (iVar17 != 0) {
      *(undefined2 *)(iVar17 + 0x10) = 0x301;
      goto LAB_0c1a5902;
    }
    func_0x0c06b0e8(7,0x2c6780fe,0x2c676d30);
  }
  func_0x0c1aed30(param_1,param_2);
  uStack_50._0_4_ = (uint)(byte)param_2[10];
  if ((uint)uStack_50 == 3) {
    func_0x0c4349c0(param_1 + 0x278,0,0x30);
    *(undefined4 *)(param_1 + 0x298) = 0xbf800000;
    *(undefined4 *)(param_1 + 0x29c) = 0xbf800000;
    if ((ushort)(uRam200a1ab8 - 9) < 2) {
      uStack_168._0_4_ = 0;
      func_0x0c18795c(param_1,0x2c5eba9c,0x19,200000);
    }
    else {
      uVar5 = func_0x0c181344();
      uStack_5c = func_0x0c18135c(uVar5,4);
      uVar5 = func_0x0c181344();
      uStack_54 = func_0x0c18135c(uVar5,6);
      uVar5 = func_0x0c181344();
      uVar5 = func_0x0c18135c(uVar5,0x1a);
      *(undefined4 *)(param_1 + 0x1c0) = uVar5;
      uVar5 = func_0x0c181344();
      iStack_64 = func_0x0c18135c(uVar5,0x1b);
      iVar17 = func_0x0c402ce4();
      uVar20 = uStack_5c;
      *(int *)(param_1 + 0x1c) = iVar17;
      if (iVar17 == 0) {
        func_0x0c06b0e8((uint)uStack_50,0x2c678113,0x2c676d30);
      }
      else {
        uVar14 = (undefined1)uStack_5c;
        uVar21 = uStack_5c & 0xff;
        uStack_168._0_4_ = (uint)(0.0 < fRam200be404) * (int)fRam200be404 & 0xffff;
        bVar13 = bRam200be40d;
        if (bRam200be40d != 0) {
          bVar13 = 1;
        }
        func_0x0c46b5c0(iVar17,bVar13,uVar21,bRam200be40c);
        if (uStack_54 == 0) {
          uStack_54 = 0x3c;
        }
        uStack_60 = uStack_54 & 0xff;
        func_0x0c46b590(*(undefined4 *)(param_1 + 0x1c),uStack_60);
        uVar19 = 0xdc - uVar21;
        func_0x0c46b574(*(undefined4 *)(param_1 + 0x1c),uVar19 & 0xff);
        func_0x0c46b4cc(*(undefined4 *)(param_1 + 0x1c),uRam200a1ab8);
        uVar5 = func_0x0c181344();
        uVar7 = func_0x0c18135c(uVar5,0x1c);
        uVar5 = func_0x0c181344();
        uVar8 = func_0x0c18135c(uVar5,0x1d);
        uStack_168._4_4_ = func_0x0c18b546();
        if (uStack_168._4_4_ < uVar7 + uVar8) {
          uVar22 = (uVar7 + uVar8) - uStack_168._4_4_;
        }
        else {
          uVar22 = 0;
        }
        if (uVar7 < uStack_168._4_4_) {
          uVar24 = uStack_168._4_4_ - uVar7;
        }
        else {
          uVar24 = 0;
        }
        uStack_160._0_4_ = uVar22 / 0x3c & 0xffff;
        uStack_160._4_4_ = uVar24 / 0x3c & 0xffff;
        uStack_168._0_4_ = uVar8;
        uStack_68 = (uint)uStack_160;
        func_0x0c06b0e8(6,0x2c678129,0x2c676d30,uVar7);
        uVar7 = uVar24 / 0x3c & 0xffff;
        if (0x167f < uVar7) {
          uVar7 = 0x1680;
        }
        func_0x0c46b42c(*(undefined4 *)(param_1 + 0x1c),uVar7);
        func_0x0c46b3f4(*(undefined4 *)(param_1 + 0x1c),uVar22 / 0x3c & 0xffff);
        bVar13 = bRam200be40c;
        fVar3 = fRam200be404;
        uStack_6c = (uint)bRam200be40d;
        uStack_58 = uStack_6c;
        if (uStack_6c != 0) {
          uStack_58 = 1;
        }
        puVar9 = (undefined8 *)func_0x0c18b3d0(0x98);
        *(undefined2 *)((int)puVar9 + 0x34) = 0xb43c;
        *puVar9 = 0;
        *(undefined4 *)(puVar9 + 7) = 0x190001;
        *(undefined4 *)((int)puVar9 + 0x3c) = 0x1010019;
        puVar9[1] = 0;
        puVar9[2] = 0;
        puVar9[3] = 0;
        *(undefined4 *)(puVar9 + 4) = 0;
        *(undefined4 *)((int)puVar9 + 0x24) = 0;
        *(undefined4 *)((int)puVar9 + 0x2c) = 0;
        *(undefined4 *)(puVar9 + 6) = 0;
        *(undefined4 *)(puVar9 + 5) = 0;
        *(undefined1 *)((int)puVar9 + 0x36) = 0;
        *(undefined1 *)((int)puVar9 + 0x71) = 0;
        func_0x0c4349c0(puVar9 + 8,0,0x30);
        *(undefined2 *)(puVar9 + 0xf) = 0;
        *(undefined1 *)((int)puVar9 + 0x72) = 1;
        puVar10 = (undefined8 *)func_0x0c18b3d0(0x60);
        fVar27 = (float)bVar13;
        *(undefined8 **)((int)puVar9 + 0x74) = puVar10;
        if (puVar10 != (undefined8 *)0x0) {
          *(undefined1 *)((int)puVar10 + 0x44) = 0x21;
          *puVar10 = 0;
          *(undefined4 *)(puVar10 + 9) = 0x431b0000;
          puVar10[1] = 0;
          *(undefined4 *)((int)puVar10 + 0x4c) = 0x42340000;
          puVar10[4] = 0;
          *(undefined4 *)(puVar10 + 10) = 0x3f333333;
          *(undefined2 *)(puVar10 + 2) = 0;
          *(undefined4 *)(puVar10 + 5) = 0x3c4f37c0;
          *(undefined4 *)((int)puVar10 + 0x34) = 0x50000;
          *(undefined1 *)((int)puVar10 + 0x54) = 1;
          *(undefined4 *)((int)puVar10 + 0x2c) = 0;
          *(undefined4 *)(puVar10 + 6) = 0;
          *(undefined4 *)(puVar10 + 7) = 0;
          *(undefined4 *)((int)puVar10 + 0x3c) = 0;
          *(undefined4 *)((int)puVar10 + 0x14) = 0;
          *(undefined4 *)(puVar10 + 3) = 0x7f3cbb;
          *(undefined1 *)((int)puVar10 + 0x1c) = 0;
          *(undefined4 *)(puVar10 + 0xb) = 0;
        }
        if (*(int *)((int)puVar9 + 0x74) != 0) {
          *(undefined1 *)(*(int *)((int)puVar9 + 0x74) + 0x36) = 1;
        }
        *(undefined4 *)(puVar9 + 0x12) = 0;
        *(undefined4 *)((int)puVar9 + 0x94) = 0;
        *(undefined4 *)((int)puVar9 + 0x7c) = 0;
        uVar2 = uRam200a1ab8;
        uVar16 = 0xb0;
        if (uRam200a1ab8 < 6) {
          uVar16 = 1;
        }
        *(undefined4 *)(puVar9 + 0x10) = 0;
        *(undefined4 *)(puVar9 + 0x11) = 0;
        *(undefined4 *)((int)puVar9 + 0x8c) = 0;
        *(undefined4 *)((int)puVar9 + 0x84) = 0;
        *(undefined8 **)(param_1 + 0x18) = puVar9;
        if (uVar2 < 6) {
          *(undefined1 *)((int)puVar9 + 0x79) = uVar16;
        }
        *(ushort *)(puVar9 + 7) = uVar2;
        if (uVar2 == 1) {
          puVar6 = (undefined4 *)func_0x0c18b3d0(0x2c0);
          if (puVar6 != (undefined4 *)0x0) {
            puVar6[0x9f] = 0xbf800000;
            puVar6[0xa1] = 0xbf800000;
            puVar6[0xa2] = 0x43340000;
            *puVar6 = 0;
            puVar6[1] = 0;
            puVar6[2] = 0;
            *(undefined2 *)(puVar6 + 0x9d) = 0;
            puVar6[0xac] = 0;
            puVar6[0xad] = 0;
            puVar6[0x9e] = 0;
            *(undefined1 *)(puVar6 + 0xa3) = 0;
            puVar6[0xa0] = 0;
            puVar6[3] = 0;
            *(undefined1 *)(puVar6 + 0xaa) = 0;
            *(undefined1 *)(puVar6 + 0xae) = 0;
            func_0x0c4349c0(puVar6 + 4,0,0x78);
            func_0x0c4349c0(puVar6 + 0x22,0,0x1e0);
            puVar11 = (undefined4 *)func_0x0c18b3d0(0x2c);
            if (puVar11 != (undefined4 *)0x0) {
              *puVar11 = 0;
              func_0x0c4349c0(puVar11,0,0x2c);
            }
            puVar6[0x9a] = puVar11;
            puVar11 = (undefined4 *)func_0x0c18b3d0(0x1c);
            if (puVar11 != (undefined4 *)0x0) {
              *puVar11 = 0;
              puVar11[1] = 0;
              puVar11[2] = 0;
              puVar11[3] = 0;
              puVar11[4] = 0;
              puVar11[5] = 0;
              puVar11[6] = 0;
            }
            puVar6[0x9c] = puVar11;
            puVar11 = (undefined4 *)func_0x0c18b3d0(0x10);
            puVar6[0x9b] = puVar11;
            *puVar11 = 0;
            puVar11[1] = 0;
            puVar11[2] = 0;
            puVar11[3] = 0;
            *(undefined1 *)((int)puVar6 + 0x28e) = 0x14;
            puVar6[0xa6] = 0;
            puVar6[0xa7] = 0;
            *(undefined1 *)((int)puVar6 + 0x28d) = 0;
            puVar6[0xaf] = 0;
            puVar6[0xa4] = 0;
            puVar6[0xa5] = 0;
            puVar6[0xa8] = 0;
            puVar6[0xa9] = 0;
          }
        }
        else {
          puVar6 = (undefined4 *)0x0;
        }
        *(undefined4 *)(puVar9 + 0x11) = 0;
        *(undefined4 *)((int)puVar9 + 0x8c) = 0;
        iVar17 = *(int *)((int)puVar9 + 0x94);
        *(undefined4 *)(puVar9 + 0x10) = 0;
        *(undefined4 *)((int)puVar9 + 0x84) = 0;
        *(undefined4 **)((int)puVar9 + 0x7c) = puVar6;
        *(undefined4 *)(puVar9 + 0x12) = 0;
        if (iVar17 == 0) {
          puVar12 = (undefined2 *)func_0x0c18b3d0(0x68);
          if (puVar12 != (undefined2 *)0x0) {
            *puVar12 = 0xb43c;
            *(undefined1 *)(puVar12 + 1) = 0xb4;
            *(undefined4 *)(puVar12 + 2) = 0x3ff5c28f;
            in_d0 = func_0x0c489108(0xe0000000);
            fVar25 = (float)func_0x0c4866c8((int)in_d0,(int)((ulonglong)in_d0 >> 0x20));
            fVar25 = (fVar25 * 0.64) / 60.0;
            in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar25 < 0.0) << 0x1f |
                       (uint)(fVar25 == 0.0) << 0x1e | (uint)(0.0 <= fVar25) << 0x1d;
            *(undefined1 *)(puVar12 + 0xe) = 0x90;
            *(undefined1 *)(puVar12 + 0x1e) = 0xa2;
            if ((int)in_fpscr < 0) {
              fVar25 = 0.0;
            }
            *(undefined4 *)(puVar12 + 0x26) = 0;
            *(undefined4 *)(puVar12 + 0x28) = 0;
            *(undefined4 *)(puVar12 + 0x2e) = 0;
            *(undefined4 *)(puVar12 + 0x30) = 0;
            *(undefined4 *)(puVar12 + 0x20) = 0;
            *(undefined1 *)(puVar12 + 0x24) = 0;
            *(undefined1 *)(puVar12 + 0x2c) = 0;
            *(undefined1 *)(puVar12 + 0x18) = 0;
            *(float *)(puVar12 + 4) = fVar25;
            *(undefined4 *)(puVar12 + 6) = 0;
            *(undefined4 *)(puVar12 + 8) = 0;
            *(undefined4 *)(puVar12 + 10) = 0;
            *(undefined4 *)(puVar12 + 0xc) = 0;
            *(undefined4 *)(puVar12 + 0x10) = 0;
            *(undefined4 *)(puVar12 + 0x12) = 0;
            *(undefined4 *)(puVar12 + 0x22) = 0;
            *(undefined4 *)(puVar12 + 0x2a) = 0;
            *(undefined4 *)(puVar12 + 0x1a) = 0;
            *(undefined4 *)(puVar12 + 0x1c) = 0;
            *(undefined4 *)(puVar12 + 0x32) = 1;
            *(undefined4 *)(puVar12 + 0x14) = 0;
            *(undefined4 *)(puVar12 + 0x16) = 0;
          }
          uVar5 = 0x2c678174;
          *(undefined2 **)((int)puVar9 + 0x94) = puVar12;
        }
        else {
          *(undefined4 *)(iVar17 + 0x4c) = 0;
          *(undefined4 *)(iVar17 + 0x50) = 0;
          *(undefined4 *)(iVar17 + 0x5c) = 0;
          *(undefined4 *)(iVar17 + 0x60) = 0;
          *(undefined4 *)(iVar17 + 0x40) = 0;
          *(undefined1 *)(iVar17 + 0x48) = 0;
          *(undefined1 *)(iVar17 + 0x58) = 0;
          *(undefined2 *)(iVar17 + 0x66) = 0;
          *(undefined4 *)(iVar17 + 0xc) = 0;
          *(undefined4 *)(iVar17 + 0x10) = 0;
          *(undefined4 *)(iVar17 + 0x14) = 0;
          *(undefined4 *)(iVar17 + 0x18) = 0;
          *(undefined4 *)(iVar17 + 0x20) = 0;
          *(undefined4 *)(iVar17 + 0x24) = 0;
          *(undefined4 *)(iVar17 + 0x44) = 0;
          *(undefined4 *)(iVar17 + 0x54) = 0;
          *(undefined4 *)(iVar17 + 0x28) = 0;
          *(undefined4 *)(iVar17 + 0x2c) = 0;
          uVar5 = 0x2c678163;
        }
        func_0x0c18b3e0(2,0x2c678170,uVar5,uVar2);
        if (*(int *)((int)puVar9 + 0x94) != 0) {
          *(undefined2 *)(*(int *)((int)puVar9 + 0x94) + 0x66) = *(undefined2 *)(puVar9 + 7);
        }
        iVar17 = *(int *)((int)puVar9 + 0x94);
        if ((*(ushort *)(puVar9 + 7) - 1 < 6) || (*(ushort *)(puVar9 + 7) == 0xf)) {
          if (iVar17 != 0) {
            uVar16 = 1;
            goto LAB_0c1a5f4a;
          }
        }
        else if (iVar17 != 0) {
          uVar16 = 0;
LAB_0c1a5f4a:
          *(undefined1 *)(iVar17 + 100) = uVar16;
        }
        iVar17 = *(int *)(param_1 + 0x18);
        if (iVar17 != 0) {
          if (*(char *)(iVar17 + 0x72) == '\x01') {
            func_0x0c4677e8(fVar27,*(undefined4 *)(iVar17 + 0x74),uVar21,uStack_58);
          }
          if ((*(short *)(iVar17 + 0x38) == 1) && (iVar23 = *(int *)(iVar17 + 0x7c), iVar23 != 0)) {
            *(char *)(iVar23 + 0x28d) = (char)uStack_58;
            if (uVar21 < 0xc) {
              uVar14 = 0xc;
LAB_0c1a5f96:
              *(undefined1 *)(iVar23 + 0x28e) = uVar14;
            }
            else {
              if (0x46 < uVar21) {
                uVar14 = 0x46;
                goto LAB_0c1a5f96;
              }
              *(undefined1 *)(iVar23 + 0x28e) = uVar14;
            }
            uVar7 = (uint)*(byte *)(iVar23 + 0x28e);
            func_0x0c3ffce0(fVar3,uStack_58,uVar7);
            *(int *)(iVar23 + 0x284) = (int)in_d0;
            if (uVar7 < 0x65) {
              if (0x28 < uVar7) goto LAB_0c1a6394;
              fVar25 = (float)(longlong)(int)(0xdc - uVar7);
            }
            else {
              uVar7 = 100;
LAB_0c1a6394:
              fVar25 = -(float)uVar7 * 0.7 + 208.0;
            }
            *(float *)(iVar23 + 0x288) = fVar25;
            uVar28 = func_0x0c486028(fVar3);
            uVar28 = func_0x0c4860d8((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),0,0x40c38800);
            uVar29 = func_0x0c486028(fVar27 * fVar27);
            func_0x0c48632c((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),(int)uVar29,
                            (int)((ulonglong)uVar29 >> 0x20));
            uVar5 = func_0x0c4866c8();
            *(undefined4 *)(iVar23 + 0x290) = uVar5;
            *(undefined1 *)(iVar23 + 0x28c) = 1;
          }
          iVar17 = *(int *)(iVar17 + 0x94);
          if (iVar17 != 0) {
            iVar23 = (uint)(uStack_6c == 0) * 0x3ff5c28f + (uint)(uStack_6c != 0) * 0x3fd5c28f;
            *(int *)(iVar17 + 4) = iVar23;
            uVar5 = func_0x0c486028(iVar23);
            in_d0 = func_0x0c489108(uVar5);
            uVar5 = (undefined4)((ulonglong)in_d0 >> 0x20);
            fVar25 = (float)func_0x0c4866c8((float)in_d0,uVar5);
            fVar25 = (fVar25 * 0.64) / 60.0;
            if ((int)(in_fpscr & 0xfffffff | (uint)(fVar25 < 0.0) << 0x1f |
                      (uint)(fVar25 == 0.0) << 0x1e | (uint)(0.0 <= fVar25) << 0x1d) < 0) {
              fVar25 = 0.0;
            }
            *(float *)(iVar17 + 8) = fVar25;
            if (uVar21 < 0x65) {
              if (0x28 < uVar21) goto LAB_0c1a63ac;
              fVar25 = (float)(longlong)(int)(0xdc - (uStack_5c & 0xff));
            }
            else {
              uVar21 = 100;
LAB_0c1a63ac:
              fVar25 = -(float)uVar21 * 0.7 + 208.0;
            }
            uVar21 = (uint)(0.0 < fVar25) * (int)fVar25;
            uStack_6c._0_1_ = (undefined1)uVar21;
            fVar26 = (float)(longlong)(int)(uVar21 & 0xff);
            fVar25 = fVar26 * 0.8;
            *(undefined1 *)(iVar17 + 1) = (undefined1)uStack_6c;
            *(undefined1 *)(iVar17 + 2) = (undefined1)uStack_6c;
            fVar26 = fVar26 * 0.9;
            *(char *)(iVar17 + 0x1c) = (0.0 < fVar25) * (char)(int)fVar25;
            uStack_6c = (uint)(0.0 < fVar3) * (int)fVar3;
            *(char *)(iVar17 + 0x3c) = (0.0 < fVar26) * (char)(int)fVar26;
            func_0x0c3ffce0((float)(uVar20 & 0xff),uStack_58,uStack_6c & 0xff);
            if ((float)in_d0 <= 20.0) {
              in_d0 = CONCAT44(uVar5,0x41a00000);
            }
            fVar25 = (float)in_d0;
            *(float *)(iVar17 + 0x34) = fVar25 / 3.5;
            *(float *)(iVar17 + 0x38) = fVar25 / 90.0;
            *(char *)(iVar17 + 0x30) = (0.0 < fVar25) * (char)(int)fVar25;
          }
        }
        iVar17 = *(int *)(param_1 + 0x18);
        if (iVar17 != 0) {
          uVar20 = uStack_60;
          if (uStack_60 == 0) {
            uVar20 = 0x3c;
          }
          if (uVar20 < 0x1e) {
            uVar20 = 0x1e;
          }
          *(char *)(iVar17 + 0x34) = (char)uVar20;
          if (*(undefined1 **)(iVar17 + 0x94) != (undefined1 *)0x0) {
            if (0x45 < uVar20) {
              uVar20 = 0x46;
            }
            **(undefined1 **)(iVar17 + 0x94) = (char)uVar20;
          }
        }
        uVar20 = *(uint *)(param_1 + 0x1c0);
        uVar21 = iStack_64 * 1000;
        if (((uVar20 != 0) && (iVar17 = *(int *)(param_1 + 0x18), iVar17 != 0)) &&
           (iVar23 = *(int *)(iVar17 + 0x7c), iVar23 != 0)) {
          uVar7 = uVar20 & 0xff;
          if (uVar7 - 0xf < 0x4c) {
            *(uint *)(iVar23 + 0x2b0) = uVar21;
            *(undefined4 *)(iVar23 + 0x2b4) = 0;
            *(char *)(iVar23 + 0x2a8) = (char)uVar20;
            *(undefined1 *)(iVar23 + 0x2b8) = 1;
            uStack_50._0_4_ = 0;
          }
          uStack_160._4_4_ = 0;
          uStack_168._0_4_ = (uint)uStack_50;
          uStack_160._0_4_ = uVar21;
          func_0x0c18b3e0(2,0x2c678170,0x2c678185,uVar7);
          if ((uint)uStack_50 == 0) {
            func_0x0c4677a4(*(undefined4 *)(iVar17 + 0x94),uVar7);
          }
        }
        uVar28 = func_0x0c18c7c4();
        uStack_160 = draw_today_report_point();
        uStack_14c = uStack_54;
        uStack_150 = uStack_68;
        uStack_158 = *(undefined4 *)(param_1 + 0x1c0);
        uStack_154 = uVar21;
        uStack_168 = uVar28;
        func_0x0c19a874(param_1,0,0x2c678198);
        if (*(int *)(param_1 + 0x2c) == 0) {
          uVar5 = func_0x0c4020cc();
          *(undefined4 *)(param_1 + 0x2c) = uVar5;
          func_0x0c06b0e8(3,0x2c6781c1,0x2c676d30);
        }
        *(undefined1 *)(param_1 + 0x35) = 1;
        bVar13 = bRam200be40d;
        if (bRam200be40d != 0) {
          bVar13 = 1;
        }
        func_0x0c46b754((float)uStack_5c,(int)((ulonglong)in_d0 >> 0x20),fRam200be404,
                        *(undefined4 *)(param_1 + 0x2c),bVar13);
        func_0x0c46b720(*(undefined4 *)(param_1 + 0x2c),uStack_60);
        func_0x0c46b700(*(undefined4 *)(param_1 + 0x2c),uVar19 & 0xff);
        func_0x0c46b9f4(*(undefined4 *)(param_1 + 0x2c),uRam200a1ab8);
        func_0x0c46b998(*(undefined4 *)(param_1 + 0x2c));
        uVar28 = func_0x0c486028(fVar27);
        uStack_50 = func_0x0c486028(fVar3);
        uStack_14c = *(undefined4 *)(param_1 + 0x1c0);
        uVar20 = uStack_5c & 0xff;
        uStack_150 = iStack_64;
        uStack_154 = uStack_54;
        uStack_158 = uStack_58;
        uStack_168 = uVar28;
        uStack_160 = uStack_50;
        func_0x0c06b0e8(6,0x2c6781d5,0x2c676d30,uVar20);
        uStack_54 = (uint)uRam200a1ab8;
        uVar29 = func_0x0c18c7c4();
        uVar30 = draw_today_report_point();
        uStack_140 = uStack_50;
        uStack_158 = uStack_54;
        uStack_154 = uStack_58;
        uStack_150 = uVar20;
        uStack_168 = uVar29;
        uStack_160 = uVar30;
        uStack_148 = uVar28;
        func_0x0c19a874(param_1,0,0x2c67820f);
      }
    }
    iVar17 = *(int *)(param_1 + 0x18);
    if (iVar17 == 0) goto LAB_0c1a59c0;
    uVar28 = draw_today_report_point();
    uVar5 = (undefined4)((ulonglong)uVar28 >> 0x20);
    uStack_168._0_4_ = 1;
    func_0x0c46baa8(iVar17,uVar5,(int)uVar28,uVar5);
    uStack_168._0_4_ = 1000;
    uStack_168._4_4_ = 0;
    uStack_160._0_4_ = 1;
    uStack_160._4_4_ = 0;
    uVar5 = func_0x0c187a54(param_1);
    *(undefined4 *)(param_1 + 0x1b4) = uVar5;
    uStack_168._0_4_ = 0;
    func_0x0c18795c(param_1,0x2c5eba9c,0x19,200000);
    if (param_2[0x49] == '\x01') {
      uVar18 = 0;
      uVar15 = 0;
      uVar5 = 0x2c6784b8;
      *(undefined4 *)(param_1 + 0x2b4) = 0;
      goto LAB_0c1a59aa;
    }
  }
  else {
    if ((uint)uStack_50 == 5) {
      iVar17 = *(int *)(param_1 + 0x18);
      uStack_168 = CONCAT44(uStack_168._4_4_,(uint)uStack_168);
      uStack_160 = CONCAT44(uStack_160._4_4_,(uint)uStack_160);
      uStack_148 = CONCAT44(uStack_148._4_4_,(undefined4)uStack_148);
      uStack_50 = CONCAT44(uStack_50._4_4_,(uint)uStack_50);
      if (iVar17 != 0) {
        uVar28 = draw_today_report_point();
        uStack_168._0_4_ = (uint)*(byte *)(param_1 + 0x1bc);
        func_0x0c46baa8(iVar17,(uint)uStack_168,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
        uVar15 = *(undefined4 *)(param_1 + 0x2c);
        uVar28 = draw_today_report_point();
        uVar5 = (undefined4)((ulonglong)uVar28 >> 0x20);
        func_0x0c46b68c(uVar15,uVar5,(int)uVar28,uVar5);
        func_0x0c187988(param_1,0x2c5eba9c,0x19,0);
        func_0x0c187988(param_1,0x2c646fbc,0,3);
        uStack_168 = CONCAT44(uStack_168._4_4_,(uint)uStack_168);
        uStack_160 = CONCAT44(uStack_160._4_4_,(uint)uStack_160);
        uStack_148 = CONCAT44(uStack_148._4_4_,(undefined4)uStack_148);
        uStack_50 = CONCAT44(uStack_50._4_4_,(uint)uStack_50);
      }
      goto LAB_0c1a59c0;
    }
    if ((uint)uStack_50 != 6) {
      uStack_168 = CONCAT44(uStack_168._4_4_,(uint)uStack_168);
      uStack_160 = CONCAT44(uStack_160._4_4_,(uint)uStack_160);
      uStack_148 = CONCAT44(uStack_148._4_4_,(undefined4)uStack_148);
      uStack_50 = CONCAT44(uStack_50._4_4_,(uint)uStack_50);
      if (((uint)uStack_50 == 2) &&
         (iVar17 = *(int *)(param_1 + 0x18),
         uStack_168 = CONCAT44(uStack_168._4_4_,(uint)uStack_168),
         uStack_160 = CONCAT44(uStack_160._4_4_,(uint)uStack_160),
         uStack_148 = CONCAT44(uStack_148._4_4_,(undefined4)uStack_148),
         uStack_50 = CONCAT44(uStack_50._4_4_,(uint)uStack_50), iVar17 != 0)) {
        uVar28 = draw_today_report_point();
        uStack_168._0_4_ = (uint)*(byte *)(param_1 + 0x1bc);
        func_0x0c46baa8(iVar17,(uint)uStack_168,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
        func_0x0c1a86bc(param_1);
        iVar17 = *(int *)(param_1 + 0x18);
        if (iVar17 != 0) {
          if (*(char *)(iVar17 + 0x72) == '\x01') {
            func_0x0c3ffae4(*(undefined4 *)(iVar17 + 0x74));
            *(undefined4 *)(iVar17 + 0x74) = 0;
          }
          if ((*(short *)(iVar17 + 0x38) == 1) && (iVar23 = *(int *)(iVar17 + 0x7c), iVar23 != 0)) {
            func_0x0c4349c0(iVar23 + 0x10,0,0x78);
            func_0x0c4349c0(iVar23 + 0x88,0,0x1e0);
            if (*(int *)(iVar23 + 0x268) != 0) {
              func_0x0c3ffcd8();
              *(undefined4 *)(iVar23 + 0x268) = 0;
            }
            if (*(int *)(iVar23 + 0x270) != 0) {
              func_0x0c3ffcd8();
              *(undefined4 *)(iVar23 + 0x270) = 0;
            }
            if (*(int *)(iVar23 + 0x26c) != 0) {
              func_0x0c400240();
              *(undefined4 *)(iVar23 + 0x26c) = 0;
            }
            func_0x0c17fdac(iVar23);
          }
          func_0x0c3ffcd8(*(undefined4 *)(iVar17 + 0x94));
          *(undefined4 *)(iVar17 + 0x94) = 0;
          func_0x0c17fdac(iVar17);
          *(undefined4 *)(param_1 + 0x18) = 0;
          func_0x0c46b4b0(*(undefined4 *)(param_1 + 0x1c));
          *(undefined4 *)(param_1 + 0x1c) = 0;
          *(undefined1 *)(param_1 + 0x35) = 0;
        }
        func_0x0c06b0e8(6,0x2c678238,0x2c676d30,*(undefined1 *)(param_1 + 0x1bd));
        if ((*(byte *)(param_1 + 0x1bd) & 0xfd) == 1) {
          func_0x0c187988(param_1,0x2c5ebb84,0x19,0);
          func_0x0c187988(param_1,0x2c646fbc,0);
        }
        if (*(int *)(param_1 + 0x2c) != 0) {
          func_0x0c46b464();
          *(undefined4 *)(param_1 + 0x2c) = 0;
        }
        func_0x0c187988(param_1,0x2c5eba9c,0x19,0);
        if (param_2[0x49] == '\x01') {
          func_0x0c187988(param_1,0x2c6784b8,0);
          *(undefined4 *)(param_1 + 0x2b4) = 0;
        }
        func_0x0c187988(param_1,0x2c646fbc,0,3);
        func_0x0c187a16(param_1,*(undefined4 *)(param_1 + 0x1b4));
      }
      goto LAB_0c1a59c0;
    }
    iVar17 = *(int *)(param_1 + 0x18);
    uStack_168 = CONCAT44(uStack_168._4_4_,(uint)uStack_168);
    uStack_160 = CONCAT44(uStack_160._4_4_,(uint)uStack_160);
    uStack_148 = CONCAT44(uStack_148._4_4_,(undefined4)uStack_148);
    uStack_50 = CONCAT44(uStack_50._4_4_,(uint)uStack_50);
    if (iVar17 == 0) goto LAB_0c1a59c0;
    uVar28 = draw_today_report_point();
    uStack_168._0_4_ = (uint)*(byte *)(param_1 + 0x1bc);
    func_0x0c46baa8(iVar17,(uint)uStack_168,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
    uVar15 = *(undefined4 *)(param_1 + 0x2c);
    uVar28 = draw_today_report_point();
    uVar5 = (undefined4)((ulonglong)uVar28 >> 0x20);
    func_0x0c46b6a8(uVar15,uVar5,(int)uVar28,uVar5);
    uVar15 = 0x19;
    uVar18 = 200000;
    uVar5 = 0x2c5eba9c;
LAB_0c1a59aa:
    uStack_168._0_4_ = 0;
    func_0x0c18795c(param_1,uVar5,uVar15,uVar18);
  }
  uStack_168._0_4_ = 3;
  func_0x0c18795c(param_1,0x2c646fbc,0);
  uStack_168 = CONCAT44(uStack_168._4_4_,(uint)uStack_168);
  uStack_160 = CONCAT44(uStack_160._4_4_,(uint)uStack_160);
LAB_0c1a59c0:
  cVar1 = param_2[10];
  if (cVar1 == '\x03') {
    func_0x0c1a6a14(param_1);
    uVar15 = *(undefined4 *)(param_1 + 0x24);
    uVar5 = 0x2c67824d;
  }
  else if (cVar1 == '\x05') {
    func_0x0c1a67c4(param_1);
    uVar15 = *(undefined4 *)(param_1 + 0x24);
    uVar5 = 0x2c67826e;
  }
  else if (cVar1 == '\x06') {
    func_0x0c1a6a14(param_1);
    uVar15 = *(undefined4 *)(param_1 + 0x24);
    uVar5 = 0x2c67828f;
  }
  else {
    if (cVar1 != '\x02') {
      return;
    }
    func_0x0c1a67c4(param_1);
    uVar15 = *(undefined4 *)(param_1 + 0x24);
    uVar5 = 0x2c6782b1;
  }
  func_0x0c06b0e8(7,uVar5,0x2c676d30,uVar15);
  return;
}


