// lock_screen @ 0xc041da2  (thumb)

undefined4 lock_screen(void)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint *puVar8;
  int iVar9;
  code *pcVar10;
  undefined4 in_r3;
  int *piVar11;
  int *piVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  undefined8 uVar16;
  undefined4 uStack_7c;
  uint uStack_78;
  uint uStack_74;
  char cStack_6e;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  
  uStack_7c = in_r3;
  func_0x0c434690(5,in_r3);
  func_0x0c06edb4();
  iVar4 = func_0x0c002098();
  uVar3 = func_0x0c002064();
  func_0x0c06b0e8(1,0x2c5d9f17,iVar4,0);
  func_0x0c06b0e8(1,0x2c5d9f2d,uVar3,0);
  uVar5 = func_0x0c4347d8();
  uVar6 = func_0x0c434a60();
  func_0x0c06b0e8(1,0x2c7ad958,uVar5,uVar6);
  if (iVar4 << 6 < 0) {
    FUN_0c0020e0(0x2000000);
    func_0x0c06b0e8(1,0x2c5d9f42);
  }
  if (iVar4 << 0xf < 0) {
    FUN_0c0020e0(0x10000);
    func_0x0c06b0e8(1,0x2c5d9f59);
  }
  if (iVar4 << 8 < 0) {
    func_0x0c06b0e8(1,0x2c5d9f55);
  }
  if (iVar4 << 10 < 0) {
    FUN_0c0020e0(0x200000);
    func_0x0c06b0e8(1,0x2c5d9f6c);
  }
  if (iVar4 << 9 < 0) {
    FUN_0c0020e0(0x400000);
    func_0x0c06b0e8(1,0x2c5d9f94);
  }
  if (iVar4 << 7 < 0) {
    FUN_0c0020e0(0x1000000);
    func_0x0c06b0e8(1,0x2c5d9fb8);
  }
  piVar12 = (int *)0x20096904;
  puVar13 = (undefined4 *)0x2;
  uRam20096908 = 16000;
  uRame000e010 = 2;
  FUN_0c03aa4c(0xf,&UNK_0c0ec535,0x20096904);
  func_0x0c06faf4(0xf);
  piVar11 = piRam20096904;
  if (piRam20096904 != (int *)0x0) goto LAB_0c041e90;
  uVar5 = 0xfb;
LAB_0c041e8a:
  uVar6 = 0x2c5d8e9c;
LAB_0c041e8c:
  do {
    func_0x0c064b8a(uVar6,uVar5,0);
LAB_0c041e90:
    if (piVar11[4] == 0) {
      uVar5 = 0xfc;
      goto LAB_0c041e8a;
    }
    if (piVar11[3] == 0) {
      uVar5 = 0xfd;
      goto LAB_0c041e8a;
    }
    if (*piVar11 == 0) {
      uVar5 = 0xfe;
      goto LAB_0c041e8a;
    }
    if ((code *)piVar11[6] == (code *)0x0) {
      uVar5 = 0x101;
      goto LAB_0c041e8a;
    }
    iVar4 = (*(code *)piVar11[6])(piVar12,0x200b1200);
    if (iVar4 < 0) {
      uVar5 = 0x105;
      goto LAB_0c041e8a;
    }
    if (piRam200b1200 < (int *)0x3e9) break;
    uRam200b11f0 = 0x65;
    uRam200b11f4 = 0xc20000;
    uRam200b11f8 = 0xca000000;
    uRam200b11fc = 0x61;
    puRam200b1218 = &UNK_0c0ba921;
    piRam200b1208 = piVar12;
    func_0x0c049fb8(0x200b120c);
    (**(code **)(*piVar12 + 0x10))(piVar12,&UNK_0c0bbe41,0);
    (**(code **)(*piVar12 + 0xc))(piVar12,1000);
    (**(code **)*piVar12)(piVar12);
    uVar5 = func_0x0c06eb54(0);
    func_0x0c481b80(uVar5,0);
    uVar5 = func_0x0c06eb54(1);
    func_0x0c481b80(uVar5,1);
    uVar5 = func_0x0c06eb54(puVar13);
    func_0x0c481b80(uVar5,puVar13);
    func_0x0c4349c0(0x200b2c48,0,0xc);
    func_0x0c498b60(0,&UNK_0c0ebf25);
    uRam200af878 = 1;
    iVar4 = FUN_0c03ee58(0x2c5d9fdb,0x2c5da480);
    if (iVar4 < 0) {
      func_0x0c06b0e8(3,0x2c5d9fe8);
    }
    func_0x0c45f08c(0x2c5da026,0x2c5da012);
    func_0x0c45f08c(0x2c5da042,0x2c5da037);
    func_0x0c4b28c8();
    while( true ) {
      if (cRam20082d49 != '\0') break;
      func_0x0c06e82c(10000);
    }
    piVar12 = &uStack_50;
    uRam200af834 = 1;
    puRam200af838 = &UNK_0c0ed969;
    puRam200af83c = &UNK_0c0f2c2d;
    puRam200af840 = &UNK_0c0f2d25;
    uRam200af850 = 0;
    puRam200af848 = &UNK_0c0ebf11;
    uRam2007657c = 0;
    func_0x0c068350(piVar12,0x20,0x2c5da052,0);
    puVar13 = (undefined4 *)func_0x0c071140(0x840);
    if (puVar13 == (undefined4 *)0x0) {
LAB_0c041fda:
      iVar4 = -0xc;
LAB_0c0420b4:
      func_0x0c06b0e8(3,0x2c5da05f,0x2c5da411,0,iVar4);
    }
    else {
      iVar4 = func_0x0c45ea68(puVar13 + 1,0x1fa0);
      if (iVar4 < 0) {
        func_0x0c0707a4(puVar13);
        goto LAB_0c041fda;
      }
      *puVar13 = 0x200af834;
      puRam200af844 = &UNK_0c0c6f4d;
      puRam200af84c = puVar13;
      func_0x0c064c94(puVar13 + 0x20a);
      func_0x0c45ba94(puVar13 + 6,0);
      iVar4 = func_0x0c4703f0(piVar12,0x2c5da710,puVar13);
      if (iVar4 < 0) {
        func_0x0c069d9c(puVar13 + 0x20a);
        FUN_0c03bfe0(puVar13 + 6);
        func_0x0c0707d8(puVar13 + 1);
        func_0x0c0707a4(puVar13);
        goto LAB_0c0420b4;
      }
    }
    func_0x0c072a98(0);
    func_0x0c072a98(1);
    func_0x0c072a98(3);
    puVar13 = (undefined4 *)(uint)bRam200b2c44;
    if (puVar13 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)func_0x0c071140(0x48);
      if (puVar7 != (undefined4 *)0x0) {
        puVar13 = puVar7 + 0xe;
        func_0x0c068350(puVar13,0x10,0x2c5da077,0);
        puVar7[7] = puVar13;
        *puVar7 = &UNK_0c0f1701;
        puVar7[1] = &UNK_0c0f1821;
        puVar7[3] = &UNK_0c0f0a59;
        puVar7[2] = &UNK_0c0f1929;
        puVar7[5] = &UNK_0c0f19f1;
        puVar7[6] = &UNK_0c0f1a35;
        puVar7[4] = &UNK_0c0f1761;
        func_0x0c064c94(puVar7 + 10);
        iVar4 = func_0x0c49b604(1);
        if (iVar4 == 0) {
          func_0x0c49aafc(1,&uStack_78,&uStack_74,&uStack_6c,auStack_60,piVar12);
          *(short *)(puVar7 + 8) = (short)(uStack_78 / uStack_74);
          uVar5 = func_0x0c485fe4();
          uVar16 = func_0x0c48f1e8(uVar5);
          func_0x0c48632c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0xfefa39ef,0x3fe62e42);
          uVar3 = func_0x0c486688();
          *(undefined1 *)((int)puVar7 + 0x22) = uVar3;
          uVar5 = func_0x0c485fe4(uStack_6c);
          uVar16 = func_0x0c48f1e8(uVar5);
          func_0x0c48632c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0xfefa39ef,0x3fe62e42);
          uVar3 = func_0x0c486688();
          *(undefined1 *)((int)puVar7 + 0x23) = uVar3;
          *(char *)(puVar7 + 9) = (char)auStack_60._0_4_;
          func_0x0c45bc8c(0x2c5da0bc,puVar7,puVar7);
          iVar14 = 2;
          iVar4 = 0x2c5da80c;
          while( true ) {
            uVar5 = *(undefined4 *)(iVar4 + 0x68);
            uVar6 = *(undefined4 *)(iVar4 + 0x6c);
            func_0x0c06b0e8(4,0x2c5da0ca,0x2c5da3a2,iVar4,uVar5,uVar6);
            iVar9 = func_0x0c068350(piVar12,0x20,0x2c5da0eb,iVar4);
            if (iVar9 < 0) {
              func_0x0c06b0e8(4,0x2c5da0f6,0x2c5da3a2);
            }
            func_0x0c45fae4(piVar12,0x2c5da0bc,uVar5,0,uVar6,0);
            iVar4 = iVar4 + 0x74;
            if (iVar14 == 1) break;
            iVar14 = 1;
          }
          bRam200b2c44 = 1;
          puVar13 = (undefined4 *)0x1;
          goto LAB_0c042134;
        }
      }
      func_0x0c06b0e8(3,0x2c5da082,0x2c5da271,0);
    }
LAB_0c042134:
    puVar8 = (uint *)func_0x0c071140(0x58);
    if (puVar8 == (uint *)0x0) {
LAB_0c04246e:
      func_0x0c06b0e8(3,0x2c5da13f,0x2c5da28b);
    }
    else {
      puVar8[0x10] = 0xffffffff;
      bVar1 = bRam200afd3c;
      uVar15 = (uint)bRam200afd3c;
      if (uVar15 == 0) {
        puVar13 = (undefined4 *)0x1;
        bRam200b095c = bRam200afd3c;
        uVar5 = func_0x0c049e40(0x20096884);
        uRam20096858 = 1;
        func_0x0c049e6c(0x20096884,uVar5);
        uRam200b0934 = 1;
        bRam200b0936 = bVar1;
        uRam200b0938 = uVar15;
        uRam200b093c = uVar15;
        func_0x0c04aef0();
        puRam200b0960 = &UNK_0c0d7541;
        puRam200b0964 = &UNK_0c0d756d;
        puRam200b0968 = &UNK_0c0d653d;
        puRam200b096c = &UNK_0c0db065;
        puRam200b0970 = &UNK_0c0d6547;
        puRam200b0974 = &UNK_0c0d6551;
        func_0x0c4a3cf6();
        func_0x0c06e82c(1000);
        func_0x0c4b1100(0xda,0x200b092c,1);
        func_0x0c4b1100(0xdb,0x200b092d,1);
        func_0x0c4b1100(0xdc,0x200b092e,1);
        func_0x0c06b0e8(5,0x2c5da105,uRam200b092c,uRam200b092d,uRam200b092e);
        func_0x0c05f760();
        uStack_50 = CONCAT31(uStack_50._1_3_,0xff);
        func_0x0c4b1050(0x51,1,piVar12);
        func_0x0c4349c0(0x200b0d12,0,6);
        func_0x0c4b1100(0xda,0x200b092c,1);
        func_0x0c4b1100(0xdb,0x200b092d,1);
        func_0x0c4b1100(0xdc,0x200b092e,1);
        uRam200b0930 = 0x200b0960;
        if (iRam200afd38 == 0) {
          func_0x0c4349c0(0x200b2c58,0,0x88);
          func_0x0c45f60c();
          iRam200afd38 = 1;
        }
        iVar4 = iRam200b2cc0;
        if (iRam200b2cc0 == 0) {
LAB_0c042268:
          *(undefined **)((iVar4 + 0xd) * 8 + 0x200b2c58) = &UNK_0c0caebd;
          *(undefined4 *)((iVar4 + 0xd) * 8 + 0x200b2c5c) = 0x200b0930;
        }
        else if (iRam200b2cc8 == 0) {
          iVar4 = 1;
          goto LAB_0c042268;
        }
        bRam200b095c = 1;
        func_0x0c049fb8(0x2009779c);
        func_0x0c4a3d76(0,0xec400);
      }
      piVar11 = (int *)0x1;
      *(undefined1 *)(puVar8 + 2) = 0;
      bRam200afd3c = 1;
      uVar15 = func_0x0c4a3d7c(0);
      *puVar8 = uVar15;
      if (uVar15 == 0) {
        puVar13 = (undefined4 *)0x0;
        goto LAB_0c04245e;
      }
      *(uint **)(uVar15 + 0x50) = puVar8;
      pcVar10 = *(code **)*puVar8;
      if (pcVar10 == (code *)0x0) {
        uVar5 = 0x4a7;
LAB_0c0422bc:
        uVar6 = 0x2c5da11d;
        goto LAB_0c041e8c;
      }
      puVar13 = (undefined4 *)(*pcVar10)((undefined4 *)*puVar8,&uStack_74);
      cVar2 = cStack_6e;
      if ((int)puVar13 < 0) goto LAB_0c04245e;
      if (cStack_6e == '\0') {
        uVar5 = 0x4b0;
        goto LAB_0c0422bc;
      }
      puVar13 = (undefined4 *)func_0x0c0449ac(puVar8,&uStack_6c);
      if ((int)puVar13 < 0) goto LAB_0c04245e;
      func_0x0c45ea68(puVar8 + 3,0x38);
      func_0x0c4349c0(uStack_6c,0,uStack_68);
      piVar11 = (int *)*puVar8;
      if (piVar11[6] == 0) {
        uVar5 = 0x4c5;
        goto LAB_0c0422bc;
      }
      func_0x0c4349c0(piVar12,0,0x28);
      puVar13 = (undefined4 *)(**(code **)(*puVar8 + 0x18))(*puVar8,0,piVar12);
      if ((int)puVar13 < 0) {
LAB_0c04245e:
        func_0x0c069d9c(puVar8 + 0x11);
        func_0x0c0707a4(puVar8);
        if (puVar13 != (undefined4 *)0x0) goto LAB_0c04246e;
      }
      else {
        func_0x0c4349c0(uStack_50,0,uStack_4c);
        if (cVar2 == '\x01') {
          func_0x0c068350(auStack_60,0x10,0x2c5da128,0);
        }
        else {
          func_0x0c068350(auStack_60,0x10,0x2c5da132,0,0);
        }
        func_0x0c064c94(puVar8 + 0x11);
        puVar13 = (undefined4 *)func_0x0c4703f0(auStack_60,0x2c5da490,puVar8);
        if ((int)puVar13 < 0) goto LAB_0c04245e;
      }
    }
    func_0x0c308cf0();
    func_0x0c064d28(piVar12);
    uStack_50._0_2_ = CONCAT11(100,(undefined1)uStack_50);
    uStack_48 = 0x1000;
    piVar11 = piVar12;
    iVar4 = func_0x0c45b88e(0x2c5da175,&UNK_0c109385,0,piVar12,&uStack_7c,0);
    if (0 < iVar4) {
      return 0;
    }
    uVar5 = 0x134;
    uVar6 = 0x2c5d9f05;
  } while( true );
  uVar5 = 0x107;
  piVar11 = piRam200b1200;
  goto LAB_0c041e8a;
}


