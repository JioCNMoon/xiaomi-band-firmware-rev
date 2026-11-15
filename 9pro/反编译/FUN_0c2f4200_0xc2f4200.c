//  @ 0xc2f4200  (thumb)

int * FUN_0c2f4200(void)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  int *piVar6;
  undefined2 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  char cVar17;
  undefined4 uVar18;
  int *piVar19;
  int *unaff_r4;
  uint uVar20;
  undefined4 *puVar21;
  int *unaff_r6;
  uint *puVar22;
  int *unaff_r8;
  undefined4 **ppuVar23;
  undefined4 unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  uint *puVar24;
  bool bVar25;
  float fVar26;
  int extraout_s15;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined4 uVar29;
  uint auStack_88 [2];
  undefined8 uStack_80;
  undefined1 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  undefined *puStack_54;
  undefined *puStack_50;
  undefined *puStack_4c;
  undefined *puStack_48;
  undefined *puStack_44;
  undefined *puStack_40;
  undefined *puStack_3c;
  undefined *puStack_38;
  
  uVar10 = uRam200c8d8c;
  switch(uRam200d29ca) {
  case 1:
    func_0x0c09993c(uRam200c8d8c,0x200d2970);
    func_0x0c2e89e0(0x200d2970);
    uVar10 = 9600000;
    uVar14 = 0;
    func_0x0c0426ac(0,0x200d15e0,&UNK_0c369d15,0,9600000,0);
    func_0x0c04a158(1,0);
    func_0x0c2ead30();
    puVar21 = (undefined4 *)func_0x0c07110c(1,0x14);
    if (puVar21 == (undefined4 *)0x0) {
LAB_0c2f428a:
      puRam200d1678 = (undefined4 *)0x0;
      func_0x0c06b0e8(3,0x2c6ee9ea,0x2c6b32b6,0x2c6efc33);
    }
    else {
      piVar11 = (int *)func_0x0c07110c(1,0x2c);
      if (piVar11 == (int *)0x0) {
        func_0x0c06b0e8(3,0x2c6ee8d7,0x2c63fd55,0x2c6efe43);
LAB_0c2f4280:
        puVar21[2] = 0;
        func_0x0c070790(puVar21);
        goto LAB_0c2f428a;
      }
      iVar9 = func_0x0c2fe30c(0x2c6242d6,1);
      *piVar11 = iVar9;
      if (iVar9 < 0) {
        uVar10 = 0x2c6242d6;
        func_0x0c06b0e8(3,0x2c6ee8fa,0x2c63fd55,0x2c6efe43,0x2c6242d6);
LAB_0c2f42c0:
        func_0x0c070790(piVar11);
        goto LAB_0c2f4280;
      }
      iVar9 = func_0x0c2fe1b4(iVar9,0x2801,piVar11 + 2);
      if (iVar9 < 0) {
        uVar29 = 0x2c6ee91e;
LAB_0c2f42de:
        func_0x0c06b0e8(3,uVar29,0x2c63fd55,0x2c6efe43);
        func_0x0c2fdba4(*piVar11);
        goto LAB_0c2f42c0;
      }
      iVar9 = func_0x0c2fe1b4(*piVar11,0x2802,piVar11 + 4);
      if (iVar9 < 0) {
LAB_0c2f42fe:
        uVar29 = 0x2c6ee950;
        goto LAB_0c2f42de;
      }
      uVar20 = (uint)*(byte *)((int)piVar11 + 0x1b);
      if ((uVar20 != 0x20) && ((0x18 < uVar20 || (-1 < (int)((0x1010102U >> uVar20) << 0x1f))))) {
        uVar29 = 0x2c6ee982;
        goto LAB_0c2f42de;
      }
      iVar9 = func_0x0c4602bc(piVar11[5],3,9,*piVar11);
      piVar11[1] = iVar9;
      if (iVar9 == -1) goto LAB_0c2f42fe;
      puVar21[2] = piVar11;
      uVar20 = func_0x0c07110c(1,0x9d820);
      if (uVar20 == 0) {
        func_0x0c06b0e8(3,0x2c6ee9a6,0x2c63fd55,0x2c6efdf8);
      }
      else {
        iRam200ba504 = (uVar20 & 0xffffffe0) + 0x20;
        uRam200ba500 = uVar20;
      }
      puRam200d1678 = puVar21;
      func_0x0c06b0e8(6,0x2c6ee9d4,0x2c6b32b6,0x2c6efc33);
      puVar21 = puRam200d1678;
      if (puRam200d1678 != (undefined4 *)0x0) {
        puRam200d1678[1] = &UNK_0c36897d;
        *puVar21 = 0x200ac8dc;
        *(undefined2 *)(puVar21 + 3) = 1;
        puVar21[4] = 0;
        func_0x0c064744(0x200d22c0);
        uRam200d22c0 = 0x67;
        uRam200d22c8 = 0x1000;
        func_0x0c066a00(0x200d2e88,0x200d22c0,&UNK_0c164c09,puVar21);
      }
    }
    uVar29 = uRam200c8d8c;
    func_0x0c0bc994();
    func_0x0c0a24d4();
    func_0x0c2ea6f8();
    uRam200d2e80 = 0x200d2e80;
    uRam200d2e84 = 0x200d2e80;
    uRam200cbc68 = 0x200cbc68;
    uRam200cbc6c = 0x200cbc68;
    func_0x0c28b398(&puStack_58);
    puVar5 = puStack_44;
    func_0x0c3b521c(puStack_44 + 0x76c);
    func_0x0c3b521c(puVar5 + 0x76d);
    func_0x0c3b7634(puVar5 + 0x76b);
    puStack_58 = (undefined4 *)0x0;
    iVar9 = func_0x0c42b778(0x2c6eea0f,&puStack_58);
    puVar21 = puStack_58;
    if (puStack_58 != (undefined4 *)0x0) {
      if (iVar9 == 0) {
        func_0x0c06b0e8(3,0x2c6eea3b,0x2c6eea2e,0x2c6efb42);
      }
      else {
        uRam200cbd28 = *puStack_58;
      }
      func_0x0c070790(puVar21);
    }
    func_0x0c06b0e8(6,0x2c6eea6e,0x2c6eea2e,0x2c6efbd2);
    uStack_70 = 0x2c6eea86;
    uStack_6c = 0x2c6eea98;
    uStack_68 = 0x2c6eeaa2;
    uStack_64 = 0x1000;
    uStack_60 = 0x20000;
    uStack_5c = 0x10014;
    iRam200d27f0 = func_0x0c3e25b0(&uStack_70);
    if (iRam200d27f0 != 0) {
      iRam200d2968 = func_0x0c071170(0x160);
      if (iRam200d2968 == 0) {
        uVar18 = 0x2c6efe23;
        uVar15 = 0x2c6eeaad;
        uVar13 = 0x2c6eeac1;
LAB_0c2f4470:
        func_0x0c06b0e8(3,uVar13,uVar15,uVar18);
        uVar27 = CONCAT44(uVar14,uVar10);
      }
      else {
        cRam200cada0 = '\x01';
        uRam200d27fc = 0x200d27fc;
        uRam200d2800 = 0x200d27fc;
        if (iRam200d27f0 == 0) {
          func_0x0c06b0e8(3,0x2c6ee877,0x2c6ee86c,0x2c6efa69);
        }
        else {
          *(undefined4 *)(iRam200d27f0 + 0x50) = 0x50000;
          func_0x0c3de03c();
        }
        piVar11 = (int *)func_0x0c07110c(1,0x2b0);
        piRam200d28c8 = piVar11;
        if (piVar11 == (int *)0x0) {
          uVar18 = 0x2c6efd45;
          uVar15 = 0x2c6eeb23;
          uVar13 = 0x2c6eeaf2;
          goto LAB_0c2f4470;
        }
        puStack_58 = (undefined4 *)0x2c6eeb1d;
        puStack_54 = (undefined *)0x2c6eeb2f;
        puStack_4c = (undefined *)0x800;
        puStack_48 = (undefined *)0x10000;
        puStack_50 = (undefined *)0x2c6eeb23;
        puStack_44 = (undefined *)0xa;
        iVar9 = func_0x0c3e25b0(&puStack_58);
        *piVar11 = iVar9;
        if (*piRam200d28c8 == 0) {
          func_0x0c06b0e8(3,0x2c6eeb3a,0x2c6eeb23,0x2c6efd45);
          func_0x0c070790(piRam200d28c8);
          uVar27 = CONCAT44(uVar14,uVar10);
          piRam200d28c8 = (int *)0x0;
        }
        else {
          uVar13 = func_0x0c068350(piRam200d28c8 + 1,0x100,0x2c706304,0x2c6eeb69);
          func_0x0c3e2144(*piRam200d28c8,piRam200d28c8 + 1,uVar13);
          func_0x0c4349c0(&uStack_80,0,0x10);
          auStack_88[0] = 0x5460;
          auStack_88[1] = 0;
          uStack_80._4_4_ = &UNK_0c4624a9;
          uStack_78 = 1;
          uVar28 = func_0x0c3b59ec(auStack_88);
          uVar20 = (uint)((ulonglong)uVar28 >> 0x20);
          uVar27 = CONCAT44(uVar14,uVar10);
          if (uVar20 == 0 && (5 < (uint)uVar28) <= uVar20) {
            func_0x0c06b0e8(3,0x2c6ee89b,0x2c6eeb23,0x2c6efcad,uVar28);
            uVar27 = uVar28;
          }
          uRam200d29c8 = 1;
        }
      }
      if (cRam200cada0 == '\0') {
        if (iRam200d2968 != 0) {
          func_0x0c070790();
          iRam200d2968 = 0;
        }
        iVar9 = iRam200d27f0;
        if (iRam200d27f0 == 0) {
          func_0x0c06b0e8(3,0x2c6ee877,0x2c6ee86c,0x2c6efab0,uVar27);
        }
        else {
          func_0x0c070790(*(undefined4 *)(iRam200d27f0 + 0x28));
          *(undefined4 *)(iVar9 + 0x28) = 0;
          func_0x0c070790(iVar9);
        }
      }
    }
    func_0x0c4349c0(0x200cdd04,0,0xec);
    uRam200cdd04 = uVar29;
    bRam200cdd08 = 0;
    iVar9 = func_0x0c084bac(0x2c6418a8);
    if (iVar9 < 0) {
      func_0x0c06b0e8(3,0x2c6eebb4,0x2c6eeb72,0x2c6efc76);
    }
    else {
      auStack_88[0] = auStack_88[0] & 0xffffff00;
      iVar8 = func_0x0c083400(iVar9,auStack_88);
      if (((iVar8 == -1) || ((auStack_88[0] & 0xff) == 0)) ||
         (iVar8 = func_0x0c083440(0x2c6418a8,iVar9,&puStack_58), iVar8 == -1)) {
        func_0x0c06b0e8(3,0x2c6eeb84,0x2c6eeb72,0x2c6efc76);
      }
      else {
        bRam200cdd08 = (char)puStack_50 + 1;
      }
      func_0x0c083436(iVar9);
    }
    uVar10 = *(undefined4 *)((uint)bRam200cdd08 * 4 + 0x2c6effe8);
    func_0x0c06b0e8(6,0x2c6eebe1,0x2c6eeb72,0x2c6efc76,uVar10);
    iVar9 = func_0x0c093208(uRam200cdd04,0x200cdd0c,0x2c6418a8,&UNK_0c435b35);
    if (iVar9 < 0) {
      func_0x0c06b0e8(3,0x2c6eec08,0x2c6eeb72,0x2c6efc76,uVar10);
    }
    bRam200cdd7c = 0;
    iVar9 = func_0x0c093208(uRam200cdd04,0x200cdd80,0x2c673014,&UNK_0c435bf9);
    if (iVar9 < 0) {
      func_0x0c06b0e8(3,0x2c6eec34,0x2c6eeb72,0x2c6efa52,uVar10);
    }
    func_0x0c06b0e8(6,0x2c6eec5d,0x2c6eeb72,0x2c6efa52,
                    *(undefined4 *)((uint)bRam200cdd7c * 4 + 0x2c6efe74));
    func_0x0c4349c0(0x200b5bd0,0,0x8a0);
    uRam200b5bd0 = uVar29;
    func_0x0c09bc3c(uVar29,0x200b62b8,&UNK_0c44e341);
    func_0x0c454ce8(0x200b60c0);
    func_0x0c064744(auStack_88);
    uStack_80._0_4_ = 0x1000;
    auStack_88[0] = CONCAT31(auStack_88[0]._1_3_,0x68);
    func_0x0c066a00(0x200d2ef4,auStack_88,&UNK_0c447941,0);
    func_0x0c0958d4(0x200b60c0);
    func_0x0c09bc3c(uVar29,0x200b6338,&UNK_0c44d311);
    bRam200b5bd4 = func_0x0c41d95c(0x2c6eec84,0);
    uVar27 = func_0x0c41d90c(0x2c6eec9c,extraout_r1,0x160000,0x80000);
    iRam200b5be0 = (int)((longlong)uVar27 >> 0x30);
    uRam200b5c0c = (int)uVar27 >> 0x10;
    iRam200b5bdc = (int)(short)((ulonglong)uVar27 >> 0x20);
    uRam200b5c08 = (uint)(short)uVar27;
    if (bRam200b5bd4 == 3) {
      iRam200b5bdc = 0;
      iRam200b5be0 = 0;
      uRam200b5c08 = 0;
      uRam200b5c0c = 0;
      bRam200b5bd4 = 1;
      func_0x0c3c87e8(0x2c6eec84);
      func_0x0c3c8820(0x2c6eec9c,uRam200b5c08,uRam200b5c0c * 0x10000 + uRam200b5c08,
                      iRam200b5bdc + iRam200b5be0 * 0x10000 +
                      (((int)uRam200b5c0c >> 0x1f) << 0x10 | uRam200b5c0c >> 0x10) +
                      ((int)uRam200b5c08 >> 0x1f) +
                      (uint)CARRY4(uRam200b5c0c * 0x10000,uRam200b5c08));
    }
    uRam200b5d90 = func_0x0c41d95c(0x2c6eecb8,0);
    bRam200b5c30 = func_0x0c41d95c(0x2c6eecd0,1);
    bRam200b5c8c = bRam200b5c30;
    if (bRam200b5c30 != 0) {
      bRam200b5c8c = 1;
    }
    uVar27 = func_0x0c41d90c(0x2c6eecef,extraout_r1_00,0x160000,0x80000);
    iRam200b5c3c = (int)((longlong)uVar27 >> 0x30);
    iRam200b5c38 = (int)(short)((ulonglong)uVar27 >> 0x20);
    iRam200b5c68 = (int)uVar27 >> 0x10;
    iRam200b5c64 = (int)(short)uVar27;
    uRam200b5e3c = func_0x0c41d95c(0x2c6eed12,0);
    iVar9 = func_0x0c41d95c(0x2c6eed31,0);
    if (iVar9 != 0) {
      iVar9 = 1;
    }
    cRam200b5ca0 = (char)iVar9;
    iVar9 = func_0x0c41d95c(0x2c6eed53,0);
    if (iVar9 != 0) {
      iVar9 = 1;
    }
    cRam200b5ca1 = (char)iVar9;
    iVar9 = func_0x0c41d95c(0x2c6eed71,1);
    if (iVar9 != 0) {
      iVar9 = 1;
    }
    cRam200b5ca2 = (char)iVar9;
    uRam200b5ef4 = func_0x0c41d95c(0x2c6eed8b,0);
    uRam200b5c98 = 0;
    uRam200b5c9c = 0;
    uRam200b5c90 = 0;
    iVar9 = func_0x0c41d95c(0x2c6eeda5,1);
    if (iVar9 != 0) {
      iVar9 = 1;
    }
    cRam200b5c91 = (char)iVar9;
    uRam200b5c94 = func_0x0c41d95c(0x2c6eedc4,0x7b);
    iRam200b5ca4 = func_0x0c41d95c(0x2c6eede4,5000);
    if (iRam200b5ca4 < 5000) {
      iRam200b5ca4 = 5000;
    }
    func_0x0c06b0e8(6,0x2c6eee0f,0x2c6eee02,0x2c6efe17,
                    *(undefined4 *)((uint)bRam200b5bd4 * 4 + 0x2c6efe84),iRam200b5be0,iRam200b5bdc,
                    uRam200b5c0c,uRam200b5c08,uRam200b5d90);
    iVar9 = iRam200b5c64;
    uVar10 = uRam200b5e3c;
    func_0x0c06b0e8(6,0x2c6eee61,0x2c6eee02,0x2c6efe17,
                    *(undefined4 *)((uint)bRam200b5c30 * 4 + 0x2c6effdc),iRam200b5c3c,iRam200b5c38,
                    iRam200b5c68,iRam200b5c64,uRam200b5e3c);
    if (cRam200b5ca0 == '\0') {
      uVar14 = 0x2c6af372;
    }
    else {
      uVar14 = 0x2c68ec59;
    }
    if (cRam200b5ca1 == '\0') {
      uVar13 = 0x2c6af372;
    }
    else {
      uVar13 = 0x2c68ec59;
    }
    if (cRam200b5ca2 == '\0') {
      uVar15 = 0x2c6af372;
    }
    else {
      uVar15 = 0x2c68ec59;
    }
    uVar18 = uRam200b5ef4;
    func_0x0c06b0e8(6,0x2c6eeecf,0x2c6eee02,0x2c6efe17,uVar14,uVar13,uVar15,uRam200b5ef4,iVar9,
                    uVar10);
    if (cRam200b5c91 == '\0') {
      uVar14 = 0x2c6af372;
    }
    else {
      uVar14 = 0x2c68ec59;
    }
    func_0x0c06b0e8(6,0x2c6eef2e,0x2c6eee02,0x2c6efe17,uVar14,uVar13,uVar15,uVar18,iVar9,uVar10);
    func_0x0c06b0e8(6,0x2c6eef53,0x2c6eee02,0x2c6efe17,uRam200b5c94);
    func_0x0c06b0e8(6,0x2c6eef71,0x2c6eee02,0x2c6efe17,iRam200b5ca4);
    uRam200b5cb0 = 0x200b5cb0;
    uRam200b5cb4 = 0x200b5cb0;
    uRam200b5ca8 = 0x200b5ca8;
    uRam200b5cac = 0x200b5ca8;
    func_0x0c4349f0(0x200b5cb8,0x200b5bd4,0xd4);
    puRam200b5dc8 = &UNK_0c44b589;
    uRam200b5dd0 = 5;
    uRam200b5dd4 = 0;
    uRam200b5d8c = 0;
    uRam200b5d94 = 0;
    uRam200b5dc4 = 0;
    uRam200b5dd8 = 0;
    puRam200b5ddc = (undefined *)0x0;
    func_0x0c09993c(uVar29,0x200b5de0);
    uRam200b5e38 = 0;
    func_0x0c09993c(uVar29,0x200b5f08);
    func_0x0c09993c(uVar29,0x200b5f68);
    func_0x0c09993c(uVar29,0x200b5fc0);
    uRam200b6020 = 0x200b601c;
    uRam200b601c = 0x200b601c;
    uRam200b6028 = 0x200b6024;
    puRam200b6024 = (undefined4 *)0x200b6024;
    func_0x0c043fdc(0x200b6378,0x2c6eef9a,1,0);
    func_0x0c043fdc(0x200b63f0,0x2c6eef9a,1);
    func_0x0c4349c0(0x200ca360,0,0x180);
    uRam200ca378 = 0;
    uRam200ca36c = 0;
    uRam200ca370 = 0;
    uRam200ca364 = 0;
    uRam200ca374 = 0;
    uRam200ca404 = 0;
    uRam200ca360 = uVar29;
    uRam200ca37c = func_0x0c2fe30c(0x2c6242d6,0x403);
    uRam200ca3f8 = 0;
    uRam200ca3fc = 0;
    uRam200ca380 = 0;
    func_0x0c3c89f8();
    func_0x0c09993c(uVar29,0x200ca420);
    func_0x0c09993c(uVar29,0x200ca480);
    uRam200ca478 = 0;
    uRam200d2890 = uVar29;
    uRam200d2894 = func_0x0c3c8a40(uVar29);
    func_0x0c4349c0(&puStack_58,0,0x24);
    puStack_58 = (undefined4 *)&UNK_0c44d409;
    puStack_54 = &UNK_0c44ec45;
    puStack_50 = &UNK_0c447ad1;
    puStack_4c = &UNK_0c4479f9;
    puStack_48 = &UNK_0c447a61;
    puStack_44 = &UNK_0c4479c5;
    puStack_40 = &UNK_0c447b45;
    puStack_3c = &UNK_0c447a2d;
    puStack_38 = &UNK_0c447991;
    func_0x0c4349f0(0x200d2f88,&puStack_58,0x24);
    iRam200b602c = func_0x0c2fe30c(0x2c6406eb,0x403);
    if (iRam200b602c < 0) {
      puVar21 = (undefined4 *)func_0x0c064120();
      func_0x0c06b0e8(3,0x2c6eefa8,0x2c6eee02,0x2c6efe17,0x2c6406eb,*puVar21);
    }
    else {
      func_0x0c06b0e8(6,0x2c6eefce,0x2c6eee02,0x2c6efe17,iRam200b602c);
    }
    puRam200b5e74 = &UNK_0c44b85d;
    uRam200b5ef8 = 0;
    uRam200b5e78 = 5;
    uRam200b5e7c = 0;
    uRam200b5e40 = 0;
    uRam200b5e70 = 0;
    uRam200b5efa = 0;
    uRam200b6088 = func_0x0c3e1a5c();
    uRam200b6468 = func_0x0c3cbc10(0x2c6eeff4);
    func_0x0c3cbcc4(uRam200b6468,2);
    func_0x0c3cbd10(uRam200b6468,2);
    func_0x0c3cc800(uRam200b6468,1);
    func_0x0c3cce14(uRam200b6468,1);
    func_0x0c3cc9fc(uRam200b6468,0);
    func_0x0c3ce76c(0x2c6eeffc,0x10);
    func_0x0c3cb3cc(0);
    func_0x0c3cb6a8(0);
    func_0x0c3cb98c(0);
    func_0x0c3cc420(0);
    iRam200b6030 = func_0x0c44f5cc(0x2c67306c);
    if (iRam200b6030 < 0) {
      func_0x0c06b0e8(3,0x2c6ef004,0x2c6eee02,0x2c6efe17);
    }
    else {
      func_0x0c06b0e8(6,0x2c6ef030,0x2c6eee02,0x2c6efe17,iRam200b6030);
    }
    func_0x0c3c8910();
    func_0x0c3ce2d8();
    func_0x0c3b4534(0xc,&UNK_0c44b5b9,0);
    func_0x0c3b4534(0xe,&UNK_0c44cb35,0);
    func_0x0c3de0b4(&UNK_0c44be21);
    func_0x0c3c885c(bRam200b5bd4);
    func_0x0c4349c0(0x200bd290,0,0x198);
    uRam200bd290 = uVar29;
    uRam200bd294 = 0x200bd294;
    uRam200bd298 = 0x200bd294;
    func_0x0c3c8980(&UNK_0c44ea05);
    func_0x0c09993c(uRam200bd290,0x200bd2b0);
    func_0x0c09993c(uRam200bd290,0x200bd3b0);
    func_0x0c3c878c(86400000,0);
    cVar17 = '\n';
    puVar16 = (undefined1 *)0x200acd94;
    do {
      cVar17 = cVar17 + -1;
      *puVar16 = 0xff;
      puVar16 = puVar16 + 1;
    } while (cVar17 != '\0');
    uRam200acd94 = 0x14;
    uRam200acd95 = 2;
    iVar9 = func_0x0c093208(uVar29,0x200bd314,0x2c63c570,&UNK_0c44ab29);
    if (iVar9 < 0) {
      func_0x0c06b0e8(3,0x2c6ef05d,0x2c68549b,0x2c6efb16);
    }
    uRam200bd308 = 0;
    uRam200bd30c = 0;
    uRam200bd310 = 0;
    func_0x0c2ed018(uRam200c8d8c);
    func_0x0c2ed5ac(uRam200c8d8c);
    break;
  case 2:
    piVar11 = (int *)0x200d2f70;
    if (piRam200d2f70 == (int *)0x0) {
      func_0x0c06b0e8(6,0x2c6ef08f,0x2c67b27d,0x2c6efcfd);
      if (iRam200d2f6c == 0) {
        piVar6 = (int *)0x200d2f68;
        iVar9 = iRam200d2f68 + 1;
        if (iVar9 == 1) {
          iRam200d2f68 = iVar9;
          func_0x0c1d920c(0x200d2df8);
          uVar10 = func_0x0c42d984(4,0x78);
          func_0x0c1d9f06(0x200d2df8,uVar10);
          func_0x0c1d920c(0x200d2df0);
          uVar10 = func_0x0c42d984(4,100);
          func_0x0c1d9f06(0x200d2df0,uVar10);
          func_0x0c1d920c(0x200d2e00);
          uVar10 = func_0x0c42d984(4,0x48);
          func_0x0c1d9f06(0x200d2e00,uVar10);
          func_0x0c1d920c(0x200caba4);
          uVar10 = func_0x0c42d984(4,0x40);
          func_0x0c1d9f06(0x200caba4,uVar10);
          func_0x0c1d920c(0x200cd96c);
          uVar10 = func_0x0c42d984(4,0x38);
          func_0x0c1d9f06(0x200cd96c,uVar10);
          func_0x0c1d920c(0x200cab9c);
          uVar10 = func_0x0c42d984(4,0x36);
          func_0x0c1d9f06(0x200cab9c,uVar10);
          func_0x0c1d920c(0x200cab94);
          uVar10 = func_0x0c42d984(4,0x34);
          func_0x0c1d9f06(0x200cab94,uVar10);
          func_0x0c1d920c(0x200cd964);
          uVar10 = func_0x0c42d984(4,0x30);
          func_0x0c1d9f06(0x200cd964,uVar10);
          func_0x0c1d920c(0x200cab8c);
          uVar10 = func_0x0c42d984(4,0x28);
          func_0x0c1d9f06(0x200cab8c,uVar10);
          func_0x0c1d920c(0x200cab84);
          uVar10 = func_0x0c42d984(4,0x24);
          func_0x0c1d9f06(0x200cab84,uVar10);
          func_0x0c1d920c(0x200cab7c);
          uVar10 = func_0x0c42d984(4,0x20);
          func_0x0c1d9f06(0x200cab7c,uVar10);
          goto code_r0x0c2f4fc0;
        }
        piVar19 = (int *)(iRam200d2f68 - 1);
        switch(piVar19) {
        case (int *)0x0:
          uVar10 = *(undefined4 *)(iRam200d2f8c + 4);
          iRam200d2f68 = iVar9;
          puVar21 = (undefined4 *)func_0x0c4916d8(0x18);
          puVar21[1] = uVar10;
          *puVar21 = 0x2c74266c;
          piVar11 = (int *)func_0x0c469242(puVar21 + 2,0x200d2f68);
          iVar9 = iRam200d2f8c;
          *(undefined1 *)(puVar21 + 5) = 0xe4;
          *(undefined4 **)(iVar9 + 4) = puVar21;
          iRam200d2f8c = *(undefined4 *)(iRam200d2f8c + 4);
          return piVar11;
        case (int *)0x1:
        case (int *)0x4:
          do {
            iRam200d2f68 = iVar9;
            piVar6 = (int *)func_0x0c472672(piVar11);
            piVar11 = piVar11 + 0xc;
            if ((int)piVar11 - *unaff_r8 == 0xff0) {
              piVar11 = (int *)unaff_r8[1];
              unaff_r8 = unaff_r8 + 1;
            }
            iVar9 = iRam200d2f68;
          } while (piVar11 != unaff_r6);
          unaff_r4[5] = 0;
          while( true ) {
            uVar20 = unaff_r4[2] - unaff_r4[1];
            if (uVar20 < 9) break;
            piVar6 = (int *)func_0x0c4908d4(*(undefined4 *)unaff_r4[1],0xff0);
            unaff_r4[1] = unaff_r4[1] + 4;
          }
          if (uVar20 == 4) {
            iVar9 = 0x2a;
          }
          else {
            if (uVar20 != 8) {
              return piVar6;
            }
            iVar9 = 0x55;
          }
          unaff_r4[4] = iVar9;
          return piVar6;
        case (int *)0x2:
          uVar10 = *(undefined4 *)(iRam200d2f68 + 3);
          iRam200d2f68 = iVar9;
          puVar21 = (undefined4 *)func_0x0c4916d8(0x38);
          puVar21[1] = uVar10;
          *puVar21 = 0x2c742624;
          piVar11 = (int *)func_0x0c469242(puVar21 + 2,&UNK_0c2f4fe4);
          *(undefined2 *)(puVar21 + 5) = 0x50b1;
          puVar21[10] = 0x2120f903;
          puVar21[6] = &UNK_0c374fc1;
          puVar21[7] = &UNK_0c3753d5;
          puVar21[8] = &UNK_0c3755f9;
          puVar21[9] = 0xf6e44827;
          do {
            ExclusiveAccess(0x2120f907);
            bVar25 = (bool)hasExclusiveAccess(0x2120f907);
          } while (!bVar25);
          iRam2120f907 = iRam2120f907 + 1;
          *(undefined1 *)(puVar21 + 0xd) = 0x6c;
          puVar21[0xb] = 0xf1382006;
          puVar21[0xc] = unaff_r9;
          *(undefined4 **)(iRam200d2f8c + 4) = puVar21;
          iRam200d2f8c = *(undefined4 *)(iRam200d2f8c + 4);
          return piVar11;
        case (int *)0x3:
          iRam200d2f68 = 0x2c741c04;
          piRam200d2f70 = (int *)0x2c741c4c;
          func_0x0c472774();
          return unaff_r4;
        case (int *)0x5:
          uVar20 = (uint)piRam200d2f70 & 0xff;
          iVar8 = extraout_s15;
          iRam200d2f68 = iVar9;
code_r0x0c3753d6:
          auStack_88[0] = CONCAT31(auStack_88[0]._1_3_,(char)uVar20);
code_r0x0c37538e:
          fVar26 = (float)func_0x0c4882c0((float)(longlong)iVar8 / (float)unaff_r6[5]);
          uVar27 = CONCAT44(uStack_80._4_4_,(int)fVar26);
code_r0x0c3753a6:
          uStack_80 = uVar27;
          piVar12 = (int *)func_0x0c374c68(auStack_88,unaff_r4,(int)unaff_r4 + 7);
          piVar6 = unaff_r4;
          piVar19 = piVar11;
          do {
            cVar17 = *(char *)((int)piVar6 + 0x17);
            piVar11 = piVar12;
            if (cVar17 == '\x01') {
              if (piVar19 == (int *)0x0) {
                piVar11 = (int *)0x0;
              }
            }
            else if (cVar17 == '\x02') {
              if (piVar19 != (int *)0x0) {
                piVar11 = piVar19;
              }
            }
            else if (cVar17 != '\0') {
              piVar11 = piVar19;
            }
            unaff_r4 = piVar6 + 8;
            if (unaff_r11 == (int)piVar6 + 0x1f) {
              if (*unaff_r10 << 0x1f < 0) {
                piVar11 = (int *)(((uint)piVar11 ^ 1) & 0xff);
              }
              return piVar11;
            }
            switch(*(undefined1 *)((int)piVar6 + 0x1f)) {
            case 1:
              goto code_r0x0c375368;
            case 2:
              func_0x0c4349c0(auStack_88,0,0x10);
              iVar8 = unaff_r6[2];
              auStack_88[0] = CONCAT31(auStack_88[0]._1_3_,2);
              goto code_r0x0c37538e;
            case 3:
              func_0x0c4349c0(auStack_88,0,0x10);
              uVar20 = 2;
              iVar8 = unaff_r6[3];
              goto code_r0x0c3753d6;
            case 4:
              uVar27 = func_0x0c486004(unaff_r6[2]);
              uVar28 = func_0x0c486004(unaff_r6[3]);
              uVar27 = func_0x0c48632c((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar28,
                                       (int)((ulonglong)uVar28 >> 0x20));
              auStack_88[0] = CONCAT31(auStack_88[0]._1_3_,1);
              goto code_r0x0c3753a6;
            case 5:
              func_0x0c4349c0(auStack_88,0,0x10);
              iVar9 = unaff_r6[4];
              goto code_r0x0c375378;
            default:
              piVar12 = (int *)0x0;
              piVar6 = unaff_r4;
              piVar19 = piVar11;
            }
          } while( true );
        case (int *)0x6:
          piVar11 = piVar19;
          puVar24 = (uint *)0x200d2f6c;
          iRam200d2f68 = iVar9;
          if ((int *)0x5 < piVar19) {
            piVar11 = unaff_r6;
          }
          for (; piVar11 != (int *)0x0; piVar11 = (int *)((int)piVar11 - 1)) {
            *puVar24 = (uint)piRam200d2f70;
            puVar24[1] = uRam200d2f74;
            piVar6 = (int *)(uRam200d2f78 & 0xff);
            *(undefined1 *)(puVar24 + 2) = (undefined1)uRam200d2f78;
            puVar24 = puVar24 + 3;
          }
          if (piVar19 < unaff_r6) {
            puVar24 = (uint *)unaff_r4[1];
            for (puVar22 = puVar24; uVar2 = uRam200d2f78, uVar20 = uRam200d2f74,
                piVar11 = piRam200d2f70, puVar22 != puVar24 + ((int)unaff_r6 - (int)piVar19) * 3;
                puVar22 = puVar22 + 3) {
              if (puVar22 != (uint *)0x0) {
                *puVar22 = (uint)piRam200d2f70;
                puVar22[1] = uVar20;
                puVar22[2] = uVar2;
                piVar6 = piVar11;
              }
            }
            puVar24 = puVar24 + (((uint)(((int)unaff_r6 - (int)piVar19) * 0xc) >> 2) * 0x2aaaaaab &
                                0x3fffffff) * 3;
          }
          else {
            puVar24 = (uint *)((int)unaff_r6 * 0xc + *unaff_r4);
          }
          unaff_r4[1] = (int)puVar24;
          return piVar6;
        default:
          iRam200d2f6c = 1;
          iRam200d2f68 = iVar9;
        }
      }
      uVar10 = 0x2c6ef0a3;
    }
    else {
      if (piRam200d2f70 != (int *)0x1) break;
      func_0x0c06b0e8(6,0x2c6ef0ba,0x2c67b27d,0x2c6efcfd);
      uVar10 = func_0x0c1b9ba4();
      func_0x0c1c2f3a(uVar10,0xff000000,0);
      uVar10 = func_0x0c210038();
      func_0x0c1bbaba(uVar10,0x10);
      uVar10 = func_0x0c2e6c60();
      func_0x0c1bbaba(uVar10,0x10);
      if (puRam200d2ef0 == (undefined4 *)0x0) {
        puStack_58 = puRam200d2ef0;
        puStack_54 = &UNK_0c446c05;
        puStack_50 = &UNK_0c44a675;
        puStack_4c = &UNK_0c44a6e1;
        puStack_48 = &UNK_0c44d905;
        puStack_44 = &UNK_0c44a70d;
        puStack_40 = &UNK_0c44a73d;
        puStack_3c = (undefined *)((uint)puStack_3c & 0xfffffc00 | 0x301);
        uVar10 = func_0x0c1b9ba4();
        puRam200d2ef0 = (undefined4 *)func_0x0c3c8f44(uVar10,&puStack_58);
        func_0x0c1baf58(puRam200d2ef0,0x150,0x1e0);
      }
      if (iRam200d27f4 == 0) {
        uVar10 = func_0x0c2e6c60();
        iRam200d27f4 = func_0x0c3c8f44(uVar10,0x200acda4);
        func_0x0c1b90c2(iRam200d27f4,0x150);
      }
      if (iRam200d2f58 == 0) {
        uVar10 = func_0x0c210038();
        iRam200d2f58 = func_0x0c3c8f44(uVar10,0x200acda4);
        func_0x0c1b90c2(iRam200d2f58,0x150);
      }
      if (iRam200cdf28 == 0) {
        uVar10 = func_0x0c210038();
        iRam200cdf28 = func_0x0c3c8f44(uVar10,0x200acda4);
        func_0x0c1b90c2(iRam200cdf28,0x150);
      }
      uVar10 = func_0x0c210038();
      func_0x0c1c1158(uVar10,&UNK_0c44933d,0xc,0);
      uVar10 = func_0x0c2e6c60();
      func_0x0c1c1158(uVar10,&UNK_0c44933d,0xc,0);
      uVar10 = func_0x0c1b9ba4();
      func_0x0c1c1158(uVar10,&UNK_0c44933d,0xc,0);
      if (iRam200ce804 == 0) {
        func_0x0c210038();
        iRam200ce804 = func_0x0c1bf09c();
        func_0x0c1ba638();
        func_0x0c1bbaba(iRam200ce804,0xffffff);
        FUN_0c2f3a00(iRam200ce804);
        func_0x0c1baf58(iRam200ce804,0x150,0x1e0);
        func_0x0c1bba44(iRam200ce804,1);
      }
      if (iRam200d2804 == 0) {
        uVar10 = func_0x0c210038();
        iVar9 = func_0x0c1bef90(0x2c6ed1c8,uVar10);
        func_0x0c1be908();
        iRam200d2804 = iVar9;
        func_0x0c1baf58(iVar9,0,0);
        iVar9 = iRam200d2804;
        if (*(char *)(iRam200d2804 + 0x48) != '\x03') {
          func_0x0c1bbaba(iRam200d2804,0x10000);
          if (*(char *)(iVar9 + 0x48) == '\x03') {
            func_0x0c3d2b6a(iVar9);
          }
          else {
            if (*(int *)(iVar9 + 0x54) != 0) {
              func_0x0c3d2b6a(iVar9);
            }
            *(undefined2 *)(iVar9 + 0x58) = 2;
            puVar21 = (undefined4 *)func_0x0c071170(8);
            *(undefined4 **)(iVar9 + 0x54) = puVar21;
            if (puVar21 == (undefined4 *)0x0) {
              *(undefined2 *)(iVar9 + 0x58) = 0;
            }
            else {
              uVar10 = func_0x0c3b4534(2,&UNK_0c45932d,iVar9,0);
              *puVar21 = uVar10;
              iVar8 = *(int *)(iVar9 + 0x54);
              uVar10 = func_0x0c3b4534(3,&UNK_0c45932d,iVar9,0);
              *(undefined4 *)(iVar8 + 4) = uVar10;
              *(undefined1 *)(iVar9 + 0x48) = 3;
            }
          }
        }
      }
      if (iRam200cdfb8 == 0) {
        uVar10 = func_0x0c210038();
        iRam200cdfb8 = func_0x0c3c8f44(uVar10,0x200acda4);
        func_0x0c1bba44(iRam200cdfb8,1);
        uVar10 = func_0x0c210038();
        func_0x0c1c1158(uVar10,&UNK_0c4481dd,0x24,0);
      }
      uVar10 = uRam200c8d8c;
      puStack_54 = (undefined *)0x4;
      uRam200d22d0 = 1;
      uRam200d22d4 = 2;
      uRam200d22d8 = 4;
      puStack_58 = (undefined4 *)0x10;
      puStack_50 = (undefined *)0x0;
      puStack_4c = (undefined *)0x0;
      iRam200acd10 = func_0x0c3002bc(0x2c6ef0ce,0x447,0,&puStack_58);
      if (iRam200acd10 < 0) {
        func_0x0c06b0e8(3,0x2c6ef0d7,0x2c77c20c,0x2c6efb00,iRam200acd10);
      }
      else {
        iVar9 = func_0x0c092900(uVar10,0x200d2ef8,iRam200acd10);
        if (iVar9 == 0) {
          func_0x0c0930c0(0x200d2ef8,1,0xc436ead);
          func_0x0c064744(&uStack_70);
          uStack_68 = 0x1000;
          uStack_70 = CONCAT31(uStack_70._1_3_,0x68);
          func_0x0c066a00(0x200d2ffc,&uStack_70,0xc436de9,0);
        }
        else {
          func_0x0c06b0e8(3,0x2c6ef0f5,0x2c77c20c,0x2c6efb00);
        }
      }
      func_0x0c232cd8();
      uVar10 = 0x2c6ef111;
    }
    piRam200d2f70 = (int *)((int)piRam200d2f70 + 1);
    func_0x0c06b0e8(6,uVar10,0x2c67b27d,0x2c6efcfd);
code_r0x0c2f4fc0:
    piVar11 = (int *)func_0x0c099a74(0x200d2838,&UNK_0c374201,10,0,0,0);
    uVar27 = CONCAT44(uRam200b6088._4_4_,(undefined4)uRam200b6088);
    goto LAB_0c2f4c38;
  case 3:
    FUN_0c2f24f8();
    break;
  case 4:
    if (cRam200d2f60 == '\0') {
      cRam200d2f60 = '\x01';
      uVar10 = func_0x0c0e10b8();
      func_0x0c06b0e8(6,0x2c6ef128,0x2c67b27d,0x2c6efa30,uVar10);
    }
    if (puRam200d1678 != (undefined4 *)0x0) {
      if (*(char *)((int)puRam200d1678 + 0xd) == '\0') goto code_r0x0c2f4fc0;
      *(undefined1 *)(puRam200d1678 + 3) = 3;
      puRam200d1678 = (undefined4 *)0x0;
    }
    func_0x0c06b0e8(6,0x2c6ef142,0x2c6b32b6,0x2c6ef9f0);
    func_0x0c2f00e8();
    uVar10 = func_0x0c0e10b8();
    piVar11 = (int *)func_0x0c06b0e8(6,0x2c6ef157,0x2c67b27d,0x2c6efa30,uVar10);
    uVar27 = CONCAT44(uRam200b6088._4_4_,(undefined4)uRam200b6088);
    goto LAB_0c2f4c38;
  case 5:
    func_0x0c4349c0(&puStack_58,0,0x2c);
    puStack_44 = (undefined *)0xc436481;
    puStack_54 = (undefined *)0x110001;
    func_0x0c3ca7b4(&puStack_58);
    func_0x0c04a22c(1,0);
    func_0x0c09993c(uRam200c8d8c,0x200d2910);
    func_0x0c09bc3c(uRam200c8d8c,0x200d28cc,&UNK_0c36e1f5);
    piVar11 = piRam200b3750;
    iVar9 = func_0x0c1b9e44(piRam200b3750);
    if (iVar9 == 0) {
      func_0x0c06b0e8(3,0x2c6ef174,0x2c67b27d,0x2c6efa0e);
      piVar11 = piRam200bf2f4;
    }
    else {
      func_0x0c1d8698();
      piVar11[1] = 0;
      *(undefined **)(*piVar11 + 0x54) = &UNK_0c36e231;
      *(undefined **)(*piVar11 + 0x58) = &UNK_0c36e219;
      func_0x0c1b9ba4();
      func_0x0c1bb38a();
      piVar11 = piRam200bf2f4;
    }
    while (piVar11 != (int *)0x0) {
      if (*(char *)(*piVar11 + 1) == '\x01') {
        puRam200bfc1c = &UNK_0c36e289;
        uRam200bfc20 = 0;
      }
      piVar11 = (int *)func_0x0c1d797c();
    }
    func_0x0c2ee248();
    puRam200b5ddc = &UNK_0c36e2c1;
    puVar21 = (undefined4 *)func_0x0c07110c(1,0xc);
    if (puVar21 != (undefined4 *)0x0) {
      puVar21[2] = &UNK_0c36e1d9;
      *puVar21 = puRam200b6024;
      puVar21[1] = 0x200b6024;
      *(undefined4 **)((int)puRam200b6024 + 4) = puVar21;
      puRam200b6024 = puVar21;
    }
    break;
  case 6:
    if (piRam200d280c == (int *)0x0) {
      piVar11 = (int *)func_0x0c4916d8(0x1e8);
      *piVar11 = 0x2c6ef9d4;
      piVar11[1] = 0;
      puVar7 = (undefined2 *)func_0x0c4916d8(0x154);
      *(undefined4 *)(puVar7 + 0x82) = 0;
      *(undefined4 *)(puVar7 + 0x84) = 0;
      *(undefined4 *)(puVar7 + 0x8a) = 0;
      *(undefined4 *)(puVar7 + 0x8c) = 0;
      *(undefined4 *)(puVar7 + 0x86) = 0;
      *(undefined2 **)(puVar7 + 0x88) = puVar7 + 0x8a;
      iVar3 = iRam2c6ef5fc;
      iVar8 = iRam2c6ef5f8;
      iVar9 = iRam2c6ef5f4;
      *(int *)(puVar7 + 0x8e) = iRam2c6ef5f0;
      *(int *)(puVar7 + 0x90) = iVar9;
      *(int *)(puVar7 + 0x92) = iVar8;
      *(int *)(puVar7 + 0x94) = iVar3;
      iVar9 = iRam2c6ef604;
      *(int *)(puVar7 + 0x96) = iRam2c6ef600;
      *(int *)(puVar7 + 0x98) = iVar9;
      *piVar11 = 0x2c6ef9b0;
      *(undefined4 *)(puVar7 + 0x9a) = 0;
      *(undefined4 *)(puVar7 + 0x9c) = 0;
      *(undefined4 *)(puVar7 + 0x9e) = 0;
      *(undefined4 *)(puVar7 + 0xa0) = 0;
      *(undefined4 *)(puVar7 + 0xa2) = 0;
      *(undefined4 *)(puVar7 + 0xa4) = 0;
      piVar11[3] = 0;
      piVar11[4] = 0;
      *(undefined4 *)(puVar7 + 0x80) = 0;
      *(undefined1 *)(puVar7 + 0xa6) = 0;
      *(undefined4 *)(puVar7 + 2) = 0;
      *(undefined4 *)(puVar7 + 0xa8) = 0;
      piVar11[1] = (int)puVar7;
      piVar11[5] = 0;
      piVar11[6] = 0;
      iVar4 = iRam2c6ef5fc;
      iVar3 = iRam2c6ef5f8;
      iVar8 = iRam2c6ef5f4;
      iVar9 = iRam2c6ef5f0;
      piVar11[7] = 0;
      piVar11[8] = 0;
      piVar11[0xc] = 0;
      piVar11[0xd] = 0;
      piVar11[0xe] = 0;
      piVar11[0xf] = 0;
      piVar11[0x10] = 0;
      piVar11[0x11] = iVar9;
      piVar11[0x12] = iVar8;
      piVar11[0x13] = iVar3;
      piVar11[0x14] = iVar4;
      iVar9 = iRam2c6ef604;
      piVar11[0x15] = iRam2c6ef600;
      piVar11[0x16] = iVar9;
      piVar11[0x17] = 0;
      piVar11[0x18] = 0;
      piVar11[0x2f] = 0;
      piVar11[0x30] = 0;
      piVar11[0x48] = 0;
      piVar11[0x49] = 0;
      piVar11[0x61] = 0;
      piVar11[0x62] = 0;
      piVar11[0x19] = 0;
      piVar11[0x31] = 0;
      piVar11[0x4a] = 0;
      piVar11[99] = 0;
      *puVar7 = 0x100;
      piRam200d280c = piVar11;
    }
    piVar11 = piRam200d280c;
    if (piRam200d280c == (int *)0x0) {
      func_0x0c06b0e8(3,0x2c6ef1b6,0x2c6a600e,0x2c6ef19e);
    }
    else {
      (**(code **)(*piRam200d280c + 8))(piRam200d280c,0);
      *(undefined4 *)(piVar11[1] + 4) = uVar10;
      func_0x0c43a93c(piVar11,1);
      func_0x0c43a93c(piVar11,2);
      func_0x0c43a93c(piVar11,3);
      func_0x0c43a93c(piVar11,4);
      func_0x0c43a93c(piVar11,5);
      func_0x0c43a93c(piVar11,6);
      piRam200cbb88 = piVar11;
    }
    iVar9 = func_0x0c2f01c8();
    for (uVar20 = 0; uVar10 = uRam200c8d8c, (int)uVar20 < iVar9; uVar20 = uVar20 + 1) {
      piVar11 = piRam200cbb88;
      if (piRam200cbb88 == (int *)0x0) {
        func_0x0c064b8a(0x2c6a6091,0xba);
      }
      iVar8 = piVar11[0x17];
      if (((uVar20 <= (uint)(piVar11[0x18] - iVar8 >> 2)) && (piVar11[0x18] != iVar8)) &&
         (iVar8 = *(int *)(iVar8 + uVar20 * 4), iVar8 != 0)) {
        func_0x0c2ef08c(iVar8,&puStack_58);
        func_0x0c244d18(uRam200a4a6e,&puStack_58);
      }
    }
    if (cRam200d2f61 == '\0') {
      func_0x0c06b0e8(6,0x2c6ef1dc,0x2c6a600e,0x2c6efd9c);
      cRam200d2f61 = '\x01';
      func_0x0c0942b4(uVar10,0x200cc23c,0x2c6ef203,&UNK_0c2c0b8d);
      func_0x0c3b4534(7,&UNK_0c2c0cad,0,0);
    }
    func_0x0c3e9fd8(0x14,0,&UNK_0c2ba979);
    func_0x0c3e9fd8(0x14,1,&UNK_0c2c4005,0);
    func_0x0c3e9fd8(0x14,4,&UNK_0c2c4359,0);
    func_0x0c3e9fd8(0x14,3,&UNK_0c2c4415,0);
    func_0x0c3e9fd8(0x14,7,&UNK_0c2c45ad,0);
    func_0x0c3e9fd8(0x14,8,&UNK_0c2c449d,0);
    func_0x0c434594(5,&UNK_0c2c416d);
    iVar9 = func_0x0c244638(0,&puStack_58);
    puVar21 = puStack_58;
    if (iVar9 == -1) {
code_r0x0c2f5df8:
      puVar21 = (undefined4 *)0x2c644600;
    }
    else {
      iVar8 = func_0x0c3b4f74(puStack_58,0x200ca6d0);
      if (iVar8 == 0) {
        func_0x0c06b0e8(6,0x2c6ef28d,0x2c6a600e,0x2c6efce9);
        break;
      }
      if (iVar9 != 0) goto code_r0x0c2f5df8;
    }
    uVar14 = 0x200ca6d0;
    func_0x0c06b0e8(6,0x2c6ef211,0x2c6a600e,0x2c6efce9,puVar21,0x200ca6d0);
    uRam200d2280 = 0;
    func_0x0c09bc3c(uRam200c8d8c,0x200d2280,&UNK_0c2be631);
    uVar10 = uRam200c8d8c;
    uRam200cbfd0 = uRam200c8d8c;
    iVar9 = func_0x0c06e7a6(0x2c6aa966,0);
    if (iVar9 == 0) {
      iVar9 = func_0x0c071170(0x128);
      if (iVar9 == 0) {
        uVar10 = 0x2c6ef265;
        goto code_r0x0c2f5e3c;
      }
      uRam200cbfc4 = 0x200d2280;
      iVar8 = func_0x0c09d664(uVar10,iVar9,0x2c6aa966,0x401,0,&UNK_0c2c1145);
      if (iVar8 == 0) break;
      func_0x0c06b0e8(3,0x2c6ef277,0x2c6a600e,0x2c6efdde);
      func_0x0c070790(iVar9);
    }
    else {
      uVar10 = 0x2c6ef238;
code_r0x0c2f5e3c:
      func_0x0c06b0e8(3,uVar10,0x2c6a600e,0x2c6efdde,puVar21,uVar14);
    }
    func_0x0c09ba60(0x200d2280);
    break;
  case 7:
    iVar9 = iRam200d2f64 + 1;
    if (iVar9 == 1) {
      iRam200d2f64 = iVar9;
      func_0x0c3e9fd8(0x11,6,&UNK_0c28d279,0);
    }
    else if (iRam200d2f64 == 2) {
      iRam200d2f64 = iVar9;
      func_0x0c2939e0();
    }
    else if (iRam200d2f64 == 5) {
      iRam200d2f64 = 0;
    }
    else {
      bVar25 = iRam200d2f64 == 1;
      iRam200d2f64 = iVar9;
      if (bVar25) {
        func_0x0c066740(0x200cb8ec,0);
        uRam200cb938 = 0x200cb938;
        uRam200cb93c = 0x200cb938;
        func_0x0c23dc20();
        puStack_58 = (undefined4 *)0x3020100;
        puStack_54 = (undefined *)CONCAT13(puStack_54._3_1_,0x60504);
        func_0x0c3e9fd8(0x11,0x10,&UNK_0c2bb5a9,0);
        iVar9 = 0;
        ppuVar23 = &puStack_58;
        do {
          uVar1 = *(undefined1 *)ppuVar23;
          iVar8 = func_0x0c3e9fd8(0x11,uVar1,&UNK_0c2bdae1,0);
          if (iVar8 == 0) {
            func_0x0c06b0e8(3,0x2c68a91d,0x2c6a544b,0x2c6efbe4,uVar1);
          }
          iVar9 = iVar9 + 1;
          ppuVar23 = (undefined4 **)((int)ppuVar23 + 1);
        } while (iVar9 != 7);
        func_0x0c3b4534(0x33,&UNK_0c2b8069,0);
      }
    }
    if (iRam200d2f64 != 0) goto code_r0x0c2f4fc0;
    break;
  case 8:
    iVar9 = func_0x0c41d7c0(0x2c6ea476,0x200d13b8,0);
    if (iVar9 < 0) {
      func_0x0c06b0e8(6,0x2c6ef2b2,0x2c6e92a0,0x2c6efbfc,iVar9);
      func_0x0c41d95c(0x2c6ef2cf,0xf);
      iVar9 = func_0x0c2ea118();
      if (iVar9 != 0) {
        func_0x0c41d6f0(0x2c6ef2cf);
      }
    }
    else {
      iVar9 = (**(code **)(iRam200a1de8 + 0xc))(0x200d13b8);
      if (iVar9 == 0) {
        uVar10 = 3;
        uVar14 = 0x2c6ef2df;
        uVar29 = 0x200d13b8;
      }
      else {
        uVar29 = *(undefined4 *)(iVar9 + 8);
        uVar10 = 6;
        uVar14 = 0x2c6ef30e;
      }
      func_0x0c06b0e8(uVar10,uVar14,0x2c6e92a0,0x2c6efbfc,uVar29);
    }
    break;
  default:
    func_0x0c09996e(0x200d2838);
    func_0x0c3ce964(0x2c6ef338);
    puStack_54 = (undefined *)0x0;
    puStack_50 = (undefined *)0x0;
    puStack_58 = (undefined4 *)0x8;
    func_0x0c3ddc68(&puStack_58);
    func_0x0c3b466c(0xe,0,0);
    func_0x0c06b0e8(6,0x2c6ef34a,0x2c67b27d,0x2c6efa30);
    func_0x0c084dac(0x2c6ef367);
    piVar11 = (int *)func_0x0c084dac(0x2c6ef37f);
    uVar27 = CONCAT44(uRam200b6088._4_4_,(undefined4)uRam200b6088);
    goto LAB_0c2f4c38;
  }
  piVar11 = (int *)func_0x0c2f00e8();
  uVar27 = uRam200b6088;
LAB_0c2f4c38:
  uRam200b6088._4_4_ = (undefined4)((ulonglong)uVar27 >> 0x20);
  uRam200b6088._0_4_ = (undefined4)uVar27;
  return piVar11;
code_r0x0c375368:
  func_0x0c4349c0(auStack_88,0,0x10);
  iVar9 = unaff_r6[1];
code_r0x0c375378:
  uVar27 = CONCAT44(uStack_80._4_4_,iVar9);
  auStack_88[0] = CONCAT31(auStack_88[0]._1_3_,2);
  goto code_r0x0c3753a6;
}


