//  @ 0xc308cf0  (thumb)

void FUN_0c308cf0(void)

{
  bool bVar1;
  undefined2 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 uVar12;
  ushort uVar13;
  byte bVar14;
  short sVar15;
  short sVar16;
  uint uVar17;
  uint uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined1 auStack_5c [4];
  byte abStack_58 [3];
  byte bStack_55;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 auStack_2c [2];
  
  func_0x0c06b0e8(1,0x2c6f2944,&UNK_0c080810);
  iVar4 = func_0x0c049480();
  if (iVar4 == 0) {
    func_0x0c06b0e8(1,0x2c6f295b);
  }
  uStack_54 = 1;
  uStack_50 = 1;
  uStack_4c = 0;
  func_0x0c06b10c(0xff05,&uStack_54);
  uRam20097bf0 = 1;
  func_0x0c434a00();
  func_0x0c06b0e8(6,0x2c6f2979);
  puVar5 = (undefined4 *)func_0x0c071140(0x18);
  if (puVar5 == (undefined4 *)0x0) {
    func_0x0c06b0e8(3,0x2c6f2998);
    iVar4 = -0xc;
LAB_0c308d50:
    func_0x0c06b0e8(1,0x2c6f2c0f,iVar4);
  }
  else {
    iVar4 = func_0x0c06eb54(0);
    if (iVar4 == 0) {
      func_0x0c06b0e8(3,0x2c6f29c5);
      iVar4 = -0x13;
      goto LAB_0c308d50;
    }
    iVar7 = func_0x0c06eb28();
    if (iVar7 == 0) {
      func_0x0c06b0e8(3,0x2c6f29ee);
      iVar4 = -0x13;
LAB_0c308d86:
      func_0x0c0707a4(puVar5);
    }
    else {
      *puVar5 = 10;
      puVar5[3] = iVar4;
      puVar5[1] = 10000000;
      puVar5[2] = 0;
      puVar5[5] = iVar7;
      puVar5[4] = 0x2c6f2a1d;
      puVar9 = (undefined4 *)func_0x0c071140(0x1818);
      if (puVar9 == (undefined4 *)0x0) {
        iVar4 = -0xc;
LAB_0c308e22:
        func_0x0c06b0e8(4,0x2c6f2aa7,0x2c6f4552);
        goto LAB_0c308d86;
      }
      puVar9[0x4e] = puVar5;
      uVar12 = puVar5[4];
      puVar9[0x1d] = 0x2c6f6704;
      puVar9[0x1a] = 3;
      puVar9[0x5c] = uVar12;
      puVar9[0x5f] = 7;
      puVar9[3] = 0x2c6f672c;
      puVar9[0x37] = 0x2c6f66dc;
      *(undefined1 *)(puVar9 + 2) = 0;
      puVar9[0x12] = 40000;
      puVar9[1] = 0x78;
      *(undefined1 *)(puVar9 + 0x1c) = 0;
      puVar9[0x2c] = 40000;
      puVar9[0x1b] = 0x78;
      puVar9[0x34] = 0x1f;
      *(undefined1 *)(puVar9 + 0x36) = 0;
      puVar9[0x46] = 40000;
      puVar9[0x35] = 0x78;
      *puVar9 = 1;
      func_0x0c06e82c(10000);
      iVar4 = func_0x0c057418(puVar9);
      if (iVar4 < 0) {
        func_0x0c06b0e8(4,0x2c6f2a3b,0x2c6f456a,iVar4);
LAB_0c308e1c:
        func_0x0c0707a4(puVar9);
        goto LAB_0c308e22;
      }
      uStack_40 = CONCAT31(uStack_40._1_3_,0xb6);
      sVar15 = 300;
      func_0x0c05683c(puVar9,0x7e,&uStack_40);
      do {
        func_0x0c06e82c(10000);
        func_0x0c056742(puVar9,0,&uStack_40,1);
        func_0x0c056742(puVar9,0,&uStack_40,1);
        sVar15 = sVar15 + -1;
        if ((uStack_40 & 0xff) == 0x26) {
          if (sVar15 != 0) goto LAB_0c308e86;
          break;
        }
      } while (sVar15 != 0);
      func_0x0c06b0e8(3,0x2c6f2a56);
LAB_0c308e86:
      func_0x0c478dc6(puVar9,0);
      func_0x0c06e82c(0x1c2);
      func_0x0c478da0(puVar9,0);
      iVar4 = 0x2c6f45ab;
      sVar15 = 0;
      do {
        sVar16 = sVar15 + 0x2e;
        func_0x0c47dd98(puVar9,iVar4,sVar15,0x2e);
        iVar4 = iVar4 + 0x2e;
        sVar15 = sVar16;
      } while (sVar16 != 0x1ffc);
      func_0x0c47dd98(puVar9,0x2c6f65a7,0x1ffc,2);
      func_0x0c47dd98(puVar9,0x2c6f65a9,0x1ffe,2);
      func_0x0c478da0(puVar9,1);
      func_0x0c06e82c(140000);
      func_0x0c056742(puVar9,0x21,&uStack_40,1);
      if (-1 < (int)(uStack_40 << 0x1f)) {
        func_0x0c06b0e8(4,0x2c6f2a78,0x2c6f456a,0xfffffff7);
        iVar4 = -9;
        goto LAB_0c308e1c;
      }
      func_0x0c478e8c(puVar9,0,&uStack_40);
      uVar13 = (ushort)iStack_34 & 0x7f;
      if (iStack_34 << 0x19 < 0) {
        uVar13 = uVar13 - 0x80;
      }
      *(ushort *)(puVar9 + 0x60) = uVar13;
      func_0x0c478dc6(puVar9,1);
      puVar10 = *(undefined4 **)((undefined1 *)puVar9[0x4e] + 0x14);
      iVar4 = (**(code **)*puVar10)(puVar10,*(undefined1 *)puVar9[0x4e],2);
      if (iVar4 < 0) goto LAB_0c308e1c;
      piVar11 = *(int **)((undefined1 *)puVar9[0x4e] + 0x14);
      iVar4 = (**(code **)(*piVar11 + 0x14))
                        (piVar11,*(undefined1 *)puVar9[0x4e],&UNK_0c0db87d,puVar9);
      if (iVar4 == 0) {
        func_0x0c06b0e8(4,0x2c6f2a93,0x2c6f456a,0xfffffffb);
        iVar4 = -5;
        goto LAB_0c308e1c;
      }
      piVar11 = *(int **)((undefined1 *)puVar9[0x4e] + 0x14);
      iVar4 = (**(code **)(*piVar11 + 4))(piVar11,*(undefined1 *)puVar9[0x4e],2,0);
      if ((iVar4 < 0) || (iVar4 = func_0x0c0451f0(puVar9,0), iVar4 < 0)) {
LAB_0c308fb6:
        (**(code **)(**(int **)(puVar9[0x4e] + 0x14) + 0x18))
                  (*(int **)(puVar9[0x4e] + 0x14),&UNK_0c0db87d);
        goto LAB_0c308e1c;
      }
      iVar4 = func_0x0c0451f0(puVar9 + 0x1a,0);
      puVar10 = puVar9;
      if (iVar4 < 0) {
LAB_0c308fb2:
        func_0x0c0441a8(puVar10,0);
        goto LAB_0c308fb6;
      }
      iVar4 = func_0x0c0451f0(puVar9 + 0x34,0);
      if (iVar4 < 0) {
        func_0x0c0441a8(puVar9,0);
        puVar10 = puVar9 + 0x1a;
        goto LAB_0c308fb2;
      }
      func_0x0c4349c0(&uStack_40,0,0x18);
      iVar7 = func_0x0c071170(0x32);
      if (iVar7 == 0) {
        func_0x0c06b0e8(3,0x2c6f2ac4);
        goto LAB_0c308d86;
      }
      iVar4 = func_0x0c41d7c0(0x2c639d11,iVar7,0);
      if (iVar4 < 0) {
        func_0x0c06b0e8(1,0x2c6f2ae4);
      }
      func_0x0c0674b4(iVar7,0x2c770c89,&uStack_40,&uStack_3c,&uStack_38);
      func_0x0c4349c0(iVar7,0,0x32);
      iVar4 = func_0x0c41d7c0(0x2c639d37,iVar7,0);
      if (iVar4 < 0) {
        func_0x0c06b0e8(1,0x2c6f2b1f,iVar4);
      }
      func_0x0c0674b4(iVar7,0x2c770c89,&iStack_34,&uStack_30,auStack_2c);
      func_0x0c070790(iVar7);
      uVar24 = func_0x0c486028(uStack_40);
      uVar19 = func_0x0c486028(auStack_2c[0]);
      uVar20 = func_0x0c486028(uStack_30);
      uVar21 = func_0x0c486028(iStack_34);
      uVar22 = func_0x0c486028(uStack_38);
      uVar23 = func_0x0c486028(uStack_3c);
      func_0x0c06b0e8(6,0x2c6f2b59,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uVar23,uVar22,uVar21
                      ,uVar20,uVar19);
      iVar7 = func_0x0c45f744(0x2c6f2bbd,&uStack_40);
      if ((iVar7 != 0) || (iVar7 = func_0x0c45f744(0x2c6f2bf8,&iStack_34), iVar7 != 0)) {
        func_0x0c06b0e8(1,0x2c6f2bd5);
      }
    }
    if (iVar4 < 0) goto LAB_0c308d50;
  }
  func_0x0c06b0e8(6,0x2c6f2c35);
  puVar5 = (undefined4 *)func_0x0c071140(0x18);
  if (puVar5 == (undefined4 *)0x0) {
    func_0x0c06b0e8(3,0x2c6f2c5a);
    iVar4 = -0xc;
    goto LAB_0c30913e;
  }
  iVar4 = func_0x0c06eb54(0);
  if (iVar4 == 0) {
    func_0x0c06b0e8(3,0x2c6f2c8d);
    iVar4 = -0x13;
    goto LAB_0c30913e;
  }
  iVar7 = func_0x0c06eb28();
  if (iVar7 == 0) {
    func_0x0c06b0e8(3,0x2c6f2cb9);
    iVar4 = -0x13;
    goto LAB_0c309186;
  }
  *puVar5 = 10;
  puVar5[3] = iVar4;
  puVar5[5] = iVar7;
  puVar5[1] = 20000000;
  puVar5[2] = 0;
  puVar9 = (undefined4 *)func_0x0c071140(0x1830);
  if (puVar9 == (undefined4 *)0x0) {
    iVar4 = -0xc;
LAB_0c309830:
    uVar12 = 0x2c6f2dbb;
  }
  else {
    puVar9[3] = 0x2c6f67fc;
    puVar9[0x1d] = 0x2c6f67d4;
    puVar9[0x12] = 40000;
    puVar9[1] = 0x78;
    puVar9[0x1a] = 3;
    puVar9[0x2c] = 40000;
    puVar9[0x1b] = 0x78;
    puVar9[0x4e] = puVar5;
    *puVar9 = 1;
    *(undefined1 *)(puVar9 + 2) = 0;
    *(undefined1 *)(puVar9 + 0x1c) = 0;
    func_0x0c06e82c(10000);
    iVar4 = func_0x0c057450(puVar9);
    if (iVar4 < 0) {
LAB_0c30982a:
      func_0x0c0707a4(puVar9);
      goto LAB_0c309830;
    }
    auStack_5c[0] = 4;
    func_0x0c057d80(puVar9,0x10001,1,auStack_5c);
    func_0x0c056bf2(puVar9,0x10001,1,&bStack_55);
    func_0x0c056bf2(puVar9,0x10036,1,&uStack_40);
    func_0x0c483584(puVar9);
    func_0x0c056bf2(puVar9,0x2b,1,abStack_58);
    abStack_58[0] = abStack_58[0] & 0xf3 | 4;
    func_0x0c057d80(puVar9,0x2b,1,abStack_58);
    func_0x0c056bf2(puVar9,0x2806,1,abStack_58);
    abStack_58[0] = abStack_58[0] & 0xfd;
    func_0x0c057d80(puVar9,0x2806,1,abStack_58);
    func_0x0c06e82c(300);
    func_0x0c056bf2(puVar9,0x2806,1,abStack_58);
    abStack_58[0] = abStack_58[0] & 0xf7 | 8;
    func_0x0c057d80(puVar9,0x2806,1,abStack_58);
    func_0x0c06e82c(0x118);
    func_0x0c478c18(puVar9);
    func_0x0c057d80(puVar9,0x10001,1,&bStack_55);
    func_0x0c057d80(puVar9,0x10036,1,&uStack_40);
    auStack_5c[0] = 6;
    func_0x0c057d80(puVar9,0x10020,1,auStack_5c);
    auStack_5c[0] = 6;
    func_0x0c057d80(puVar9,0x10021,1,auStack_5c);
    auStack_5c[0] = 0x11;
    func_0x0c057d80(puVar9,0x10024,1,auStack_5c);
    auStack_5c[0] = 8;
    func_0x0c057d80(puVar9,0x10025,1,auStack_5c);
    auStack_5c[0] = 2;
    func_0x0c057d80(puVar9,0x10026,1,auStack_5c);
    auStack_5c[0] = 0;
    func_0x0c057d80(puVar9,0x10027,1,auStack_5c);
    auStack_5c[0] = 1;
    func_0x0c057d80(puVar9,0x10028,1,auStack_5c);
    auStack_5c[0] = 0;
    func_0x0c057d80(puVar9,0x10029,1,auStack_5c);
    auStack_5c[0] = 0;
    func_0x0c057d80(puVar9,0x1002a,1,auStack_5c);
    auStack_5c[0] = 0x20;
    func_0x0c057d80(puVar9,1,1,auStack_5c);
    auStack_5c[0] = 0;
    func_0x0c057d80(puVar9,0x13,1,auStack_5c);
    auStack_5c[0] = 0;
    func_0x0c057d80(puVar9,0x30,1,auStack_5c);
    auStack_5c[0] = 0;
    func_0x0c057d80(puVar9,0x31,1,auStack_5c);
    auStack_5c[0] = 0;
    func_0x0c057d80(puVar9,0x32,1,auStack_5c);
    auStack_5c[0] = 0;
    func_0x0c057d80(puVar9,0x33,1,auStack_5c);
    auStack_5c[0] = 0xa2;
    func_0x0c057d80(puVar9,0x44,1,auStack_5c);
    auStack_5c[0] = 0x85;
    func_0x0c057d80(puVar9,0x45,1,auStack_5c);
    auStack_5c[0] = 0x51;
    func_0x0c057d80(puVar9,0x46,1,auStack_5c);
    auStack_5c[0] = 0x80;
    func_0x0c057d80(puVar9,0x47,1,auStack_5c);
    auStack_5c[0] = 0;
    func_0x0c057d80(puVar9,0x48,1,auStack_5c);
    auStack_5c[0] = 0;
    func_0x0c057d80(puVar9,0x49,1,auStack_5c);
    auStack_5c[0] = 0;
    func_0x0c057d80(puVar9,0x4a,1,auStack_5c);
    auStack_5c[0] = 0;
    func_0x0c057d80(puVar9,0x4b,1,auStack_5c);
    auStack_5c[0] = 0;
    func_0x0c057d80(puVar9,0x4c,1,auStack_5c);
    auStack_5c[0] = 0;
    func_0x0c057d80(puVar9,0x4d,1,auStack_5c);
    auStack_5c[0] = 0;
    func_0x0c057d80(puVar9,0x4e,1,auStack_5c);
    auStack_5c[0] = 0;
    func_0x0c057d80(puVar9,0x4f,1,auStack_5c);
    auStack_5c[0] = 0;
    func_0x0c057d80(puVar9,0x50,1,auStack_5c);
    auStack_5c[0] = 0;
    func_0x0c057d80(puVar9,0x51,1,auStack_5c);
    auStack_5c[0] = 0;
    func_0x0c057d80(puVar9,0x52,1,auStack_5c);
    auStack_5c[0] = 0;
    func_0x0c057d80(puVar9,0x53,1,auStack_5c);
    auStack_5c[0] = 0;
    func_0x0c057d80(puVar9,0x54,1,auStack_5c);
    auStack_5c[0] = 0;
    func_0x0c057d80(puVar9,0x55,1,auStack_5c);
    auStack_5c[0] = 0;
    func_0x0c057d80(puVar9,0x56,1,auStack_5c);
    auStack_5c[0] = 0;
    sVar15 = 300;
    func_0x0c057d80(puVar9,0x67,1,auStack_5c);
    do {
      func_0x0c06e82c(10000);
      func_0x0c056bf2(puVar9,0x10075,1,&uStack_40);
      func_0x0c056bf2(puVar9,0x10075,1,&uStack_40);
      sVar15 = sVar15 + -1;
      if ((uStack_40 & 0xff) == 0x60) {
        if (sVar15 != 0) goto LAB_0c30960e;
        break;
      }
    } while (sVar15 != 0);
    func_0x0c06b0e8(3,0x2c6f2ceb);
LAB_0c30960e:
    func_0x0c056afc(puVar9,0x1f,(int)puVar9 + 0x19a,1);
    func_0x0c056afc(puVar9,0x20,(int)puVar9 + 0x19b,1);
    func_0x0c056afc(puVar9,0x21,puVar9 + 0x67,1);
    func_0x0c463e74(puVar9,0,(int)puVar9 + 0x19d);
    func_0x0c056bf2(puVar9,0x10035,1,&uStack_40);
    *(byte *)(puVar9 + 0x66) = (byte)uStack_40 & 0x10;
    func_0x0c056bf2(puVar9,3,1,&uStack_40);
    uStack_40 = uStack_40 & 0xffffff8f;
    func_0x0c057d80(puVar9,3,1,&uStack_40);
    func_0x0c056bf2(puVar9,0,1,&uStack_40);
    uStack_40 = uStack_40 & 0xfffffffd;
    func_0x0c057d80(puVar9,0,1,&uStack_40);
    func_0x0c056bf2(puVar9,0,1,&uStack_40);
    uStack_40 = uStack_40 & 0xfffffff7 | 8;
    func_0x0c057d80(puVar9,0,1,&uStack_40);
    func_0x0c056bf2(puVar9,0x10006,1,&bStack_55);
    bStack_55 = bStack_55 & 0xfd | 2;
    func_0x0c057d80(puVar9,0x10006,1,&bStack_55);
    func_0x0c056bf2(puVar9,0x10006,1,&bStack_55);
    bStack_55 = bStack_55 & 0xfe | 1;
    func_0x0c057d80(puVar9,0x10006,1,&bStack_55);
    uStack_40 = 0x10000;
    uStack_3c = 0x1010101;
    uStack_38 = 0x1010101;
    iStack_34 = CONCAT31(iStack_34._1_3_,1);
    func_0x0c057e44(puVar9,&uStack_40);
    func_0x0c48360c(puVar9,0);
    func_0x0c056bf2(puVar9,2,1,&bStack_55);
    bStack_55 = bStack_55 | 1;
    func_0x0c057d80(puVar9,2,1,&bStack_55);
    func_0x0c06b0e8(6,0x2c6f2d13);
    func_0x0c057fdc(puVar9,0x20);
    func_0x0c47d48c(puVar9);
    func_0x0c056bf2(puVar9,0x10020,1,&uStack_40);
    uStack_40 = uStack_40 & 0xffffff9f;
    func_0x0c057d80(puVar9,0x10020,1,&uStack_40);
    func_0x0c056afc(puVar9,0x20,&uStack_40,1);
    switch((uStack_40 << 0x19) >> 0x1e) {
    case 0:
      uVar12 = 0x44fa0000;
      break;
    case 1:
      uVar12 = 0x447a0000;
      break;
    case 2:
      uVar12 = 0x43fa0000;
      break;
    case 3:
      uVar12 = 0x437a0000;
      break;
    default:
      func_0x0c06b0e8(3,0x2c6f2d3e);
      goto LAB_0c3097d8;
    }
    puVar9[0x2f] = uVar12;
LAB_0c3097d8:
    func_0x0c058020(puVar9,0xb);
    puVar9[0x12] = 40000;
    func_0x0c058064(puVar9,0xb);
    puVar9[0x2c] = 40000;
    puVar10 = *(undefined4 **)((undefined1 *)puVar9[0x4e] + 0x14);
    iVar4 = (**(code **)*puVar10)(puVar10,*(undefined1 *)puVar9[0x4e],2);
    if (iVar4 < 0) goto LAB_0c30982a;
    piVar11 = *(int **)((undefined1 *)puVar9[0x4e] + 0x14);
    iVar4 = (**(code **)(*piVar11 + 0x14))(piVar11,*(undefined1 *)puVar9[0x4e],&UNK_0c0dc20d,puVar9)
    ;
    if (iVar4 == 0) {
      func_0x0c06b0e8(4,0x2c6f2d61,0xfffffffb);
      iVar4 = -5;
      goto LAB_0c30982a;
    }
    piVar11 = *(int **)((undefined1 *)puVar9[0x4e] + 0x14);
    iVar4 = (**(code **)(*piVar11 + 4))(piVar11,*(undefined1 *)puVar9[0x4e],2,0);
    if (iVar4 < 0) {
      func_0x0c06b0e8(4,0x2c6f2d7d,iVar4);
LAB_0c309870:
      (**(code **)(**(int **)(puVar9[0x4e] + 0x14) + 0x18))
                (*(int **)(puVar9[0x4e] + 0x14),&UNK_0c0dc20d);
      func_0x0c06b0e8(4,0x2c6f2d9c);
      goto LAB_0c30982a;
    }
    iVar4 = func_0x0c0451f0(puVar9,0);
    if (iVar4 < 0) goto LAB_0c309870;
    iVar4 = func_0x0c0451f0(puVar9 + 0x1a,0);
    if (iVar4 < 0) {
      func_0x0c0441a8(puVar9,0);
      goto LAB_0c309870;
    }
    func_0x0c4349c0(&uStack_40,0,0x18);
    iVar7 = func_0x0c071170(0x32);
    if (iVar7 != 0) {
      iVar4 = func_0x0c41d7c0(0x2c639d11,iVar7,0);
      if (iVar4 < 0) {
        func_0x0c06b0e8(4,0x2c6f2e06);
      }
      func_0x0c0674b4(iVar7,0x2c770c89,&uStack_40,&uStack_3c,&uStack_38);
      func_0x0c4349c0(iVar7,0,0x32);
      iVar4 = func_0x0c41d7c0(0x2c639d37,iVar7,0);
      if (iVar4 < 0) {
        func_0x0c06b0e8(4,0x2c6f2e44,iVar4);
      }
      func_0x0c0674b4(iVar7,0x2c770c89,&iStack_34,&uStack_30,auStack_2c);
      func_0x0c070790(iVar7);
      uVar24 = func_0x0c486028(uStack_40);
      uVar19 = func_0x0c486028(auStack_2c[0]);
      uVar20 = func_0x0c486028(uStack_30);
      uVar21 = func_0x0c486028(iStack_34);
      uVar22 = func_0x0c486028(uStack_38);
      uVar23 = func_0x0c486028(uStack_3c);
      func_0x0c06b0e8(4,0x2c6f2e81,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uVar23,uVar22,uVar21
                      ,uVar20,uVar19);
      iVar7 = func_0x0c45f7b8(0x2c6f2bbd,&uStack_40);
      if (iVar7 == 0) goto LAB_0c3099d8;
      goto LAB_0c3099b2;
    }
    uVar12 = 0x2c6f2de3;
  }
  func_0x0c06b0e8(4,uVar12);
LAB_0c309186:
  func_0x0c0707a4(puVar5);
LAB_0c3099ba:
  if (iVar4 < 0) {
LAB_0c30913e:
    func_0x0c06b0e8(1,0x2c6f2f0e,iVar4);
  }
  uVar24 = func_0x0c071140(0x3c);
  puRam200d4e44 = (undefined2 *)uVar24;
  iVar4 = 0x200d4e44;
  if (puRam200d4e44 == (undefined2 *)0x0) {
    uVar12 = 0x117;
LAB_0c3099d2:
    uVar6 = 0x2c6f2f37;
  }
  else {
    uVar24 = func_0x0c06eb54(1,(int)((ulonglong)uVar24 >> 0x20),puRam200d4e44);
    puVar2 = puRam200d4e44;
    iVar7 = (int)uVar24;
    if (iVar7 == 0) {
      uVar12 = 0x144;
      goto LAB_0c3099d2;
    }
    puRam200d4e44[0x18] = 0x803;
    *(int *)(puVar2 + 10) = iVar7;
    *(undefined4 *)(puVar2 + 0x1a) = 12000000;
    *(undefined2 **)(puVar2 + 0x1c) = puVar2 + 0xc;
    *(undefined4 *)(puVar2 + 0xe) = 0;
    *(undefined4 *)(puVar2 + 0x10) = 0;
    *(undefined4 *)(puVar2 + 0x12) = 0;
    *(undefined4 *)(puVar2 + 0x14) = 0;
    puVar2[0xc] = 1;
    *(undefined4 *)(puVar2 + 0x16) = 0;
    *(undefined1 *)(puVar2 + 0x19) = 1;
    func_0x0c4784e8(0x1001d,(int)((ulonglong)uVar24 >> 0x20),iVar7);
    func_0x0c4784e8(0x1401e);
    func_0x0c4784e8(0x14041);
    func_0x0c4784e8(0x1403a);
    *puVar2 = 0x1e1d;
    *(undefined **)(puVar2 + 2) = &UNK_0c0cb021;
    *(undefined **)(puVar2 + 4) = &UNK_0c0ed7a9;
    *(undefined **)(puVar2 + 6) = &UNK_0c0ed7bb;
    *(undefined **)(puVar2 + 8) = &UNK_0c0c3b91;
    puVar2 = puRam200d4e44;
    if (puRam200d4e44 == (undefined2 *)0x0) {
      func_0x0c06b0e8(3,0x2c6f2f62,0x2c6f457a,0x4ff);
      goto LAB_0c309a66;
    }
    func_0x0c03ab40(0x2009796c,0);
    func_0x0c0649a4(0x20097960,0,1);
    iVar7 = func_0x0c071140(0x68);
    if (iVar7 != 0) goto LAB_0c309aaa;
    uVar12 = 0x50a;
    uVar6 = 0x2c5dc1a1;
  }
  func_0x0c064b8a(uVar6,uVar12,0);
LAB_0c3099d8:
  iVar7 = func_0x0c45f7b8(0x2c6f2bf8,&iStack_34);
  if (iVar7 != 0) {
LAB_0c3099b2:
    func_0x0c06b0e8(4,0x2c6f2ee8);
  }
  goto LAB_0c3099ba;
LAB_0c309aaa:
  uStack_40 = 0x14;
  uStack_3c = 2;
  uRam2009795c = FUN_0c3002bc(0x2c6f2f82,7,0,&uStack_40);
  puRam200979ac = puVar2;
  uRam200979d0 = 1;
  uRam200979d4 = 0;
  uRam200979d8 = 0;
  uRam200979d2 = 0;
  uRam20097988 = 0xc;
  uRam2009798c = 2;
  uRam200b41a8 = 0x20097988;
  uRam20097994 = 0x2c6f6874;
  uRam20097990 = 0;
  iVar4 = func_0x0c0451f0(0x20097988,0);
  if (iVar4 < 0) {
    uVar6 = 0x52a;
    uVar12 = 0x2c6f2f8e;
LAB_0c309b08:
    func_0x0c06b0e8(3,uVar12,0x2c6f457a,uVar6);
    func_0x0c03bfe0(0x200979d0);
    func_0x0c0707a4(iVar7);
LAB_0c309a66:
    if (puRam200d4e44 != (undefined2 *)0x0) {
      func_0x0c0707a4();
      puRam200d4e44 = (undefined2 *)0x0;
    }
    func_0x0c06b0e8(1,0x2c6f3030,0xffffffed);
  }
  else {
    uRam20097a58 = 0x1e;
    uRam20097a5c = 2;
    uRam20097a60 = 0;
    uRam20097a64 = 0x2c6f6874;
    iVar4 = func_0x0c0451f0(0x20097a58,0);
    if (iVar4 < 0) {
      uVar6 = 0x536;
      uVar12 = 0x2c6f2fb4;
      goto LAB_0c309b08;
    }
    uRam200979f0 = 0xc;
    uRam200979f4 = 2;
    uRam200979f8 = 0;
    uRam200979fc = 0x2c6f6874;
    iVar4 = func_0x0c045120(0x200979f0,0x2c6f2fdf,0x14);
    if (iVar4 < 0) {
      uVar6 = 0x543;
      uVar12 = 0x2c6f2ffd;
      goto LAB_0c309b08;
    }
    uRam20097958 = func_0x0c0400bc(0x2c6f3026,100,0,0x1000,&UNK_0c0d45b9,0);
  }
  iVar4 = func_0x0c071140(0x14);
  if (iVar4 == 0) {
    iVar4 = -0xc;
LAB_0c309ba4:
    func_0x0c06b0e8(1,0x2c6f311d,iVar4);
    func_0x0c06b0e8(1,0x2c6f3149,iVar4);
  }
  else {
    iVar7 = func_0x0c06ea68(0);
    if (iVar7 == 0) {
      func_0x0c0707a4(iVar4);
      iVar4 = -0x13;
      goto LAB_0c309ba4;
    }
    *(undefined1 *)(iVar4 + 4) = 0x2c;
    *(int *)(iVar4 + 0xc) = iVar7;
    *(undefined4 *)(iVar4 + 8) = 400000;
    puVar5 = (undefined4 *)func_0x0c071140(0x58);
    if (puVar5 == (undefined4 *)0x0) {
      iVar4 = -0xc;
LAB_0c309e36:
      func_0x0c06b0e8(3,0x2c6f3108,0x2c6f4539,iVar4);
      goto LAB_0c309ba4;
    }
    puVar5[3] = 0x2c6f684c;
    *puVar5 = 2;
    puVar5[0xb] = iVar4;
    *(undefined1 *)(puVar5 + 2) = 0;
    puVar5[10] = 1000000;
    iVar4 = func_0x0c0503f4();
    if (iVar4 < 0) {
LAB_0c309e30:
      func_0x0c0707a4(puVar5);
      goto LAB_0c309e36;
    }
    uStack_40 = uStack_40 & 0xffffff00;
    cVar3 = func_0x0c47d59c(puVar5[0xb],0xf,4);
    if ((cVar3 == '\0') && (cVar3 = func_0x0c050370(puVar5,0xf,&uStack_40,1), cVar3 == '\0')) {
      func_0x0c06b0e8(6,0x2c6f3055,uStack_40 & 0xff);
    }
    cVar3 = func_0x0c47d59c(puVar5[0xb],0xd,4);
    if ((cVar3 == '\0') && (cVar3 = func_0x0c050370(puVar5,0xd,&uStack_40,1), cVar3 == '\0')) {
      func_0x0c06b0e8(6,0x2c6f307b,uStack_40 & 0xff);
    }
    cVar3 = func_0x0c47d59c(puVar5[0xb],10,0xcd);
    if ((cVar3 == '\0') && (cVar3 = func_0x0c050370(puVar5,10,&uStack_40,1), cVar3 == '\0')) {
      func_0x0c06b0e8(6,0x2c6f30a1,uStack_40 & 0xff);
    }
    cVar3 = func_0x0c47d59c(puVar5[0xb],0xb,0);
    if ((cVar3 == '\0') && (cVar3 = func_0x0c050370(puVar5,0xb,&uStack_40,1), cVar3 == '\0')) {
      func_0x0c06b0e8(6,0x2c6f30c6,uStack_40 & 0xff);
    }
    func_0x0c0503b0(puVar5,0);
    uRam200b413c = 1;
    uRam200b413d = 1;
    uRam200b413e = 0xff;
    uRam200b413f = 1;
    uRam200b4140 = 0;
    uRam200b4141 = 2;
    iVar4 = func_0x0c0451f0(puVar5);
    if (iVar4 < 0) goto LAB_0c309e30;
    func_0x0c06b0e8(6,0x2c6f30ed);
  }
  func_0x0c4784e8(0x14802);
  func_0x0c498a8e(0x14802);
  func_0x0c06e82c(2000);
  func_0x0c498a80(0x14802);
  func_0x0c06e82c(5000);
  func_0x0c06b0e8(6,0x2c6f316e);
  puVar8 = (undefined1 *)func_0x0c071140(0xc);
  if (puVar8 == (undefined1 *)0x0) {
    iVar4 = -0xc;
LAB_0c309db4:
    func_0x0c06b0e8(1,0x2c6f3260,iVar4);
  }
  else {
    iVar4 = func_0x0c06ea68(0);
    if (iVar4 == 0) {
      func_0x0c0707a4(puVar8);
      iVar4 = -0x13;
      goto LAB_0c309db4;
    }
    *(int *)(puVar8 + 8) = iVar4;
    *(undefined4 *)(puVar8 + 4) = 400000;
    *puVar8 = 0x58;
    puVar5 = (undefined4 *)func_0x0c071140(0x80);
    if (puVar5 == (undefined4 *)0x0) {
      func_0x0c06b0e8(3,0x2c6f3182);
      iVar4 = -0xc;
LAB_0c309e70:
      func_0x0c06b0e8(1,0x2c6f3247,iVar4);
      goto LAB_0c309db4;
    }
    puVar5[10] = puVar8;
    *puVar5 = 0x2c6f66ac;
    *(undefined1 *)(puVar5 + 0xf) = 0;
    uStack_40 = CONCAT31(uStack_40._1_3_,1);
    iVar4 = func_0x0c05f33c(puVar5,0,&uStack_40);
    if ((iVar4 < 0) || ((uStack_40 & 0xff) != 0)) {
      func_0x0c06b0e8(1,0x2c6f31aa);
      func_0x0c06b0e8(1,0x2c6f31da);
      iVar4 = -0x13;
      goto LAB_0c309e70;
    }
    func_0x0c06b0e8(6,0x2c6f31fc);
    iVar4 = func_0x0c4616c8(puVar5);
    if (iVar4 < 0) {
      func_0x0c06b0e8(1,0x2c6f321f,iVar4);
      func_0x0c0707a4(puVar5);
      goto LAB_0c309e70;
    }
  }
  func_0x0c06b0e8(6,0x2c6f3281);
  puVar8 = (undefined1 *)func_0x0c071140(0xc);
  if (puVar8 == (undefined1 *)0x0) {
    iVar4 = -0xc;
LAB_0c309dea:
    func_0x0c06b0e8(1,0x2c6f3260,iVar4);
    func_0x0c06b0e8(1,0x2c6f33ac,iVar4);
  }
  else {
    iVar4 = func_0x0c06ea68(0);
    if (iVar4 == 0) {
      func_0x0c0707a4(puVar8);
      iVar4 = -0x13;
      goto LAB_0c309dea;
    }
    *(int *)(puVar8 + 8) = iVar4;
    *(undefined4 *)(puVar8 + 4) = 400000;
    *puVar8 = 0xc;
    puVar5 = (undefined4 *)func_0x0c071140(0x80);
    if (puVar5 == (undefined4 *)0x0) {
      func_0x0c06b0e8(3,0x2c6f3293);
      iVar4 = -0xc;
LAB_0c309f02:
      func_0x0c06b0e8(3,0x2c6f3395,iVar4);
      goto LAB_0c309dea;
    }
    puVar5[10] = puVar8;
    *puVar5 = 0x2c6f6754;
    *(undefined1 *)(puVar5 + 0xf) = 0;
    iVar4 = func_0x0c05f650(puVar5,1);
    if (iVar4 < 0) {
      uVar12 = 0x2c6f32b9;
LAB_0c309f26:
      func_0x0c06b0e8(1,uVar12);
      goto LAB_0c309f02;
    }
    uStack_40 = uStack_40 & 0xffffff00;
    iVar4 = func_0x0c05f528(puVar5,0x11,&uStack_40,1);
    if ((iVar4 < 0) || ((uStack_40 & 0xff) != 0x40)) {
      func_0x0c06b0e8(1,0x2c6f32dd,uStack_40 & 0xff);
      func_0x0c06b0e8(1,0x2c6f330b);
      iVar4 = -0x13;
      goto LAB_0c309f02;
    }
    func_0x0c06b0e8(6,0x2c6f332b,0x40);
    func_0x0c05f5fc(puVar5,0x1e,0x50);
    func_0x0c05f5fc(puVar5,0x16,0x32);
    func_0x0c05f5fc(puVar5,0x17,0x68);
    func_0x0c05f5fc(puVar5,0x18,2);
    func_0x0c05f5fc(puVar5,0x19,0x50);
    func_0x0c05f5fc(puVar5,0x1a,0x20);
    func_0x0c05f5fc(puVar5,0x1b,0x20);
    func_0x0c05f5fc(puVar5,0x1c,0x20);
    func_0x0c05f5fc(puVar5,0x25,3);
    func_0x0c05f5fc(puVar5,0x2c,0x70);
    func_0x0c05f5fc(puVar5,0x70,0);
    func_0x0c05f5fc(puVar5,0x30,0x7f);
    func_0x0c05f5fc(puVar5,0x31,0x7d);
    func_0x0c05f5fc(puVar5,0x32,0x78);
    func_0x0c05f5fc(puVar5,0x33,0x74);
    func_0x0c05f5fc(puVar5,0x34,0x70);
    func_0x0c05f5fc(puVar5,0x35,0x6d);
    func_0x0c05f5fc(puVar5,0x36,0x5d);
    func_0x0c05f5fc(puVar5,0x37,0x50);
    func_0x0c05f5fc(puVar5,0x38);
    func_0x0c05f5fc(puVar5,0x39,0x34);
    func_0x0c05f5fc(puVar5,0x3a,0x7f);
    func_0x0c05f5fc(puVar5,0x3b,0x7d);
    func_0x0c05f5fc(puVar5,0x3c,0x78);
    func_0x0c05f5fc(puVar5,0x3d,0x74);
    func_0x0c05f5fc(puVar5,0x3e,0x70);
    func_0x0c05f5fc(puVar5,0x3f,0x6d);
    func_0x0c05f5fc(puVar5,0x40,0x5d);
    func_0x0c05f5fc(puVar5,0x41,0x50);
    func_0x0c05f5fc(puVar5,0x42,0x38);
    func_0x0c05f5fc(puVar5,0x43,0x34);
    uStack_40._0_2_ = 6;
    func_0x0c05f590(puVar5,0xb0,&uStack_40,2);
    uStack_40._0_2_ = 0xa507;
    func_0x0c05f590(puVar5,0xb2,&uStack_40,2);
    func_0x0c05f590(puVar5,0xf0,0x2c6f3e74,0x189);
    uStack_40._0_2_ = 0x2f09;
    func_0x0c05f590(puVar5,0xb2,&uStack_40,2);
    func_0x0c05f590(puVar5,0xf0,0x2c6f418c,0x15e);
    uStack_40._0_2_ = 0x8e0a;
    func_0x0c05f590(puVar5,0xb2,&uStack_40,2);
    func_0x0c05f590(puVar5,0xf0,0x2c6f42ea,0x21f);
    uStack_40._0_2_ = 0xae0c;
    func_0x0c05f590(puVar5,0xb2,&uStack_40,2);
    func_0x0c05f590(puVar5,0xf0,0x2c6f3d04,0xc0);
    uStack_40._0_2_ = 0x730d;
    func_0x0c05f590(puVar5,0xb2,&uStack_40,2);
    func_0x0c05f590(puVar5,0xf0,0x2c6f3dc4,0x60);
    uStack_40._0_2_ = 0xd60d;
    func_0x0c05f590(puVar5,0xb2,&uStack_40,2);
    func_0x0c05f590(puVar5,0xf0,0x2c6f3e24,0x30);
    uStack_40._0_2_ = 0x80e;
    func_0x0c05f590(puVar5,0xb2,&uStack_40,2);
    func_0x0c05f590(puVar5,0xf0,0x2c6f3c6c,0x95);
    uStack_40._0_2_ = 0x9f0e;
    func_0x0c05f590(puVar5,0xb2,&uStack_40,2);
    func_0x0c05f590(puVar5,0xf0,0x2c6f3ffd,399);
    uStack_40 = CONCAT22(uStack_40._2_2_,0x106);
    func_0x0c05f590(puVar5,0xb2,&uStack_40,2);
    func_0x0c05f590(puVar5,0xf0,0x2c6f3e54,0x20);
    iVar4 = func_0x0c05f650(puVar5,0);
    if (iVar4 < 0) {
      uVar12 = 0x2c6f334a;
      goto LAB_0c309f26;
    }
    iVar4 = func_0x0c4616c8(puVar5);
    if (iVar4 < 0) {
      func_0x0c06b0e8(1,0x2c6f336f,iVar4);
      func_0x0c0707a4(puVar5);
      goto LAB_0c309f02;
    }
  }
  func_0x0c06b0e8(1,0x2c6f33cf);
  puVar5 = (undefined4 *)func_0x0c071140(0x20);
  if (puVar5 == (undefined4 *)0x0) {
    func_0x0c06b0e8(1,0x2c6f33e5,0xfffffff4);
    iVar4 = -0xc;
LAB_0c309e24:
    func_0x0c06b0e8(1,0x2c6f35ce,iVar4);
  }
  else {
    func_0x0c06b0e8(1,0x2c6f3413);
    func_0x0c45bc20(0x35);
    func_0x0c45bc20(0x33);
    func_0x0c049d4c(10000);
    iVar7 = func_0x0c06eb54(2);
    if (iVar7 == 0) {
      uVar12 = 0x2c6f3425;
LAB_0c30a2b6:
      func_0x0c06b0e8(1,uVar12,0xffffffed);
      iVar4 = -0x13;
LAB_0c30a2c0:
      func_0x0c0707a4(puVar5);
      goto LAB_0c309e24;
    }
    piVar11 = (int *)func_0x0c06eb28();
    if (piVar11 == (int *)0x0) {
      uVar12 = 0x2c6f344e;
      goto LAB_0c30a2b6;
    }
    iVar4 = (**(code **)*piVar11)(piVar11,0x3d,3);
    if ((iVar4 < 0) || (iVar4 = (**(code **)*piVar11)(piVar11,1,3), iVar4 < 0)) {
      uVar12 = 0x2c6f347d;
LAB_0c30a2ea:
      func_0x0c06b0e8(1,uVar12,iVar4);
      goto LAB_0c30a2c0;
    }
    iVar4 = (**(code **)(*piVar11 + 8))(piVar11,0x3d,1);
    if (iVar4 < 0) {
      uVar12 = 0x2c6f34ad;
      goto LAB_0c30a2ea;
    }
    puVar5[5] = 0x3d;
    *puVar5 = 10000000;
    puVar5[6] = piVar11;
    puVar5[3] = iVar7;
    puVar5[4] = 0;
    puVar5[1] = 0;
    puVar5[2] = 1;
    puVar9 = (undefined4 *)func_0x0c071140(0x1e88);
    if (puVar9 == (undefined4 *)0x0) {
      func_0x0c06b0e8(3,0x2c6f34d5,0x2c6f459b);
      iVar4 = -0xc;
LAB_0c30a39e:
      func_0x0c06b0e8(3,0x2c6f35a2,0x2c6f4509,iVar4);
      goto LAB_0c30a2c0;
    }
    iVar4 = 0;
    puVar9[0x68] = puVar5;
    puVar10 = puVar9;
    puRam200b4998 = puVar9;
    do {
      *(char *)(puVar10 + 0xd) = (char)iVar4;
      iVar4 = iVar4 + 1;
      *puVar10 = 0x1a;
      puVar10[1] = 0x50;
      puVar10[9] = puVar9;
      puVar10[10] = 40000;
      puVar10[0xb] = 600000;
      puVar10[0xc] = 10000;
      puVar10[3] = 0x2c6f6784;
      puVar10 = puVar10 + 0xe;
    } while (iVar4 != 6);
    func_0x0c0589b0(1);
    iVar4 = func_0x0c058a38();
    if (iVar4 == 0) {
      piVar11 = *(int **)(puVar9[0x68] + 0x18);
      (**(code **)(*piVar11 + 8))(piVar11,*(undefined1 *)(puVar9[0x68] + 8),0);
      puVar10 = *(undefined4 **)(puVar9[0x68] + 0x18);
      iVar4 = (**(code **)*puVar10)(puVar10,*(undefined1 *)(puVar9[0x68] + 4),2);
      if (iVar4 < 0) {
        uVar12 = 3;
        uVar6 = 0x2c6f3518;
        goto LAB_0c30a402;
      }
      piVar11 = *(int **)(puVar9[0x68] + 0x18);
      iVar4 = (**(code **)(*piVar11 + 0x14))
                        (piVar11,*(undefined1 *)(puVar9[0x68] + 4),&UNK_0c0dc49d,puVar9);
      if (iVar4 == 0) {
        func_0x0c06b0e8(3,0x2c6f3539,0x2c6f459b,0xfffffffb);
        iVar4 = -5;
        goto LAB_0c30a406;
      }
      piVar11 = *(int **)(puVar9[0x68] + 0x18);
      iVar4 = (**(code **)(*piVar11 + 4))(piVar11,*(undefined1 *)(puVar9[0x68] + 4),2,0);
      if (iVar4 < 0) {
        func_0x0c06b0e8(3,0x2c6f3553,0x2c6f459b,iVar4);
LAB_0c30a48a:
        (**(code **)(**(int **)(puVar9[0x68] + 0x18) + 0x18))
                  (*(int **)(puVar9[0x68] + 0x18),&UNK_0c0dc49d);
        goto LAB_0c30a406;
      }
      uVar17 = 0;
      do {
        iVar4 = func_0x0c0451f0(puVar9 + uVar17 * 0xe,uVar17);
        uVar18 = uVar17 & 0xff;
        if (iVar4 < 0) {
          func_0x0c06b0e8(3,0x2c6f3571,0x2c6f459b,uVar17,iVar4);
          while (uVar18 != 0) {
            uVar18 = uVar18 - 1 & 0xff;
            func_0x0c0441a8(puVar9 + uVar18 * 0xe,uVar18);
          }
          goto LAB_0c30a48a;
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 != 6);
    }
    else {
      iVar4 = -iVar4;
      uVar12 = 4;
      uVar6 = 0x2c6f34f7;
LAB_0c30a402:
      func_0x0c06b0e8(uVar12,uVar6,0x2c6f459b,iVar4);
LAB_0c30a406:
      func_0x0c0707a4(puVar9);
      if (iVar4 < 0) goto LAB_0c30a39e;
    }
  }
  puVar5 = (undefined4 *)func_0x0c071140(0x20);
  if (puVar5 == (undefined4 *)0x0) {
    func_0x0c06b0e8(1,0x2c6f35f2,0xfffffff4);
    iVar7 = -0xc;
LAB_0c30a4fc:
    func_0x0c06b0e8(1,0x2c6f368f,iVar7);
  }
  else {
    func_0x0c06b0e8(1,0x2c6f3620);
    func_0x0c45bc20(0x35);
    func_0x0c45bc20(0x33);
    func_0x0c049d4c(20000);
    iVar4 = func_0x0c06eb54(2);
    if (iVar4 == 0) {
      uVar12 = 0x2c6f3425;
LAB_0c30a534:
      func_0x0c06b0e8(1,uVar12,0xffffffed);
      iVar7 = -0x13;
LAB_0c30a53e:
      func_0x0c0707a4(puVar5);
      goto LAB_0c30a4fc;
    }
    piVar11 = (int *)func_0x0c06eb28();
    if (piVar11 == (int *)0x0) {
      uVar12 = 0x2c6f344e;
      goto LAB_0c30a534;
    }
    iVar7 = (**(code **)*piVar11)(piVar11,0x3d,3);
    if ((iVar7 < 0) || (iVar7 = (**(code **)*piVar11)(piVar11,1,3), iVar7 < 0)) {
      uVar12 = 0x2c6f347d;
LAB_0c30a568:
      func_0x0c06b0e8(1,uVar12,iVar7);
      goto LAB_0c30a53e;
    }
    iVar7 = (**(code **)(*piVar11 + 8))(piVar11,0x3d,1);
    if (iVar7 < 0) {
      uVar12 = 0x2c6f34ad;
      goto LAB_0c30a568;
    }
    puVar5[5] = 0x3d;
    *puVar5 = 10000000;
    puVar5[6] = piVar11;
    puVar5[3] = iVar4;
    puVar5[4] = 0;
    puVar5[1] = 0;
    puVar5[2] = 1;
    puVar9 = (undefined4 *)func_0x0c071140(0x1080);
    if (puVar9 == (undefined4 *)0x0) {
      func_0x0c06b0e8(3,0x2c6f34d5,0x2c6f458b);
      iVar7 = -0xc;
LAB_0c30a5d2:
      func_0x0c06b0e8(3,0x2c6f3663,0x2c6f4521,iVar7);
      goto LAB_0c30a53e;
    }
    iVar4 = 0;
    puRam200b4858 = puVar9;
    puVar9[0x52] = puVar5;
    puVar10 = puVar9;
    do {
      *(char *)(puVar10 + 0xd) = (char)iVar4;
      iVar4 = iVar4 + 1;
      *puVar10 = 0x1a;
      puVar10[1] = 0x50;
      puVar10[9] = puVar9;
      puVar10[10] = 40000;
      puVar10[0xb] = 400000;
      puVar10[0xc] = 10000;
      puVar10[3] = 0x2c6f67ac;
      puVar10 = puVar10 + 0xf;
    } while (iVar4 != 4);
    piVar11 = *(int **)(puRam200b4858[0x52] + 0x18);
    (**(code **)(*piVar11 + 8))(piVar11,*(undefined1 *)(puRam200b4858[0x52] + 8),0);
    func_0x0c06e82c(100);
    piVar11 = *(int **)(puRam200b4858[0x52] + 0x18);
    (**(code **)(*piVar11 + 8))(piVar11,*(undefined1 *)(puRam200b4858[0x52] + 8),1);
    iVar7 = func_0x0c0513ac();
    if (iVar7 == 0) {
      func_0x0c051284(2,1);
      puVar10 = *(undefined4 **)(puVar9[0x52] + 0x18);
      iVar7 = (**(code **)*puVar10)(puVar10,*(undefined1 *)(puVar9[0x52] + 4),1);
      if (iVar7 < 0) {
        func_0x0c06b0e8(3,0x2c6f3518,0x2c6f458b,iVar7);
        goto LAB_0c30a6da;
      }
      piVar11 = *(int **)(puVar9[0x52] + 0x18);
      iVar4 = (**(code **)(*piVar11 + 0x14))
                        (piVar11,*(undefined1 *)(puVar9[0x52] + 4),&UNK_0c0d2b59,puVar9);
      if (iVar4 == 0) {
        func_0x0c06b0e8(3,0x2c6f3539,0x2c6f458b,0xfffffffb);
        iVar7 = -5;
        goto LAB_0c30a6da;
      }
      piVar11 = *(int **)(puVar9[0x52] + 0x18);
      iVar7 = (**(code **)(*piVar11 + 4))(piVar11,*(undefined1 *)(puVar9[0x52] + 4),2,0);
      if (iVar7 < 0) {
        func_0x0c06b0e8(3,0x2c6f3553,0x2c6f458b,iVar7);
LAB_0c30a75a:
        (**(code **)(**(int **)(puVar9[0x52] + 0x18) + 0x18))
                  (*(int **)(puVar9[0x52] + 0x18),&UNK_0c0d2b59);
        goto LAB_0c30a6da;
      }
      uVar17 = 0;
      do {
        iVar7 = func_0x0c0451f0(puVar9 + uVar17 * 0xf,uVar17);
        uVar18 = uVar17 & 0xff;
        if (iVar7 < 0) {
          func_0x0c06b0e8(3,0x2c6f3632,0x2c6f458b,uVar17,iVar7);
          while (uVar18 != 0) {
            uVar18 = uVar18 - 1 & 0xff;
            func_0x0c0441a8(puVar9 + uVar18 * 0xf,uVar18);
          }
          goto LAB_0c30a75a;
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 != 4);
    }
    else {
      iVar7 = -iVar7;
      func_0x0c06b0e8(3,0x2c6f34f7,0x2c6f458b,iVar7);
      piVar11 = *(int **)(puRam200b4858[0x52] + 0x18);
      (**(code **)(*piVar11 + 8))(piVar11,*(undefined1 *)(puRam200b4858[0x52] + 8),0);
LAB_0c30a6da:
      func_0x0c0707a4(puVar9);
      if (iVar7 < 0) goto LAB_0c30a5d2;
    }
  }
  piVar11 = (int *)func_0x0c0711f4(0x2c);
  if (piVar11 == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c6f36b3);
    iVar4 = -0xc;
  }
  else {
    iVar4 = func_0x0c06ea68(6);
    if (iVar4 == 0) {
      uVar12 = 0x2c6f36d0;
    }
    else {
      puVar5 = (undefined4 *)func_0x0c06eb28();
      if (puVar5 != (undefined4 *)0x0) {
        *(undefined1 *)(piVar11 + 2) = 0x28;
        *piVar11 = iVar4;
        piVar11[1] = (int)puVar5;
        piVar11[3] = 400000;
        piVar11[7] = 0x46;
        piVar11[8] = 0x44;
        piVar11[9] = 0x45;
        piVar11[10] = 0x47;
        (**(code **)*puVar5)(puVar5,0x39,3);
        (**(code **)(*(int *)piVar11[1] + 8))((int *)piVar11[1],0x39,1);
        (*(code *)**(undefined4 **)piVar11[1])((undefined4 *)piVar11[1],(char)piVar11[8],3);
        (*(code *)**(undefined4 **)piVar11[1])((undefined4 *)piVar11[1],(char)piVar11[7],2);
        (*(code *)**(undefined4 **)piVar11[1])((undefined4 *)piVar11[1],(char)piVar11[9],3);
        (*(code *)**(undefined4 **)piVar11[1])((undefined4 *)piVar11[1],(char)piVar11[10],0);
        bVar14 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar12 = getBasePriority();
          bVar14 = (byte)uVar12;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        (**(code **)(*(int *)piVar11[1] + 0x14))
                  ((int *)piVar11[1],(char)piVar11[7],&UNK_0c19f9bd,piVar11);
        (**(code **)(*(int *)piVar11[1] + 4))((int *)piVar11[1],(char)piVar11[7],2,0);
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar14);
        }
        (**(code **)(*(int *)piVar11[1] + 8))((int *)piVar11[1],(char)piVar11[8],0);
        func_0x0c049d4c(20000);
        (**(code **)(*(int *)piVar11[1] + 8))((int *)piVar11[1],(char)piVar11[9],1);
        func_0x0c049d4c(20000);
        (**(code **)(*(int *)piVar11[1] + 8))((int *)piVar11[1],(char)piVar11[9],0);
        func_0x0c049d4c(20000);
        (**(code **)(*(int *)piVar11[1] + 8))((int *)piVar11[1],(char)piVar11[9],1);
        func_0x0c049d4c(20000);
        iVar4 = func_0x0c4703f0(0x2c64ffc8,0x2c6f6824,piVar11);
        if (iVar4 == 0) {
          return;
        }
        func_0x0c06b0e8(3,0x2c5db2f6,iVar4);
        func_0x0c0707a4(piVar11);
        if (-1 < iVar4) {
          return;
        }
        func_0x0c06b0e8(3,0x2c6f36f0);
        goto LAB_0c30a7c8;
      }
      uVar12 = 0x2c6f29f7;
    }
    func_0x0c06b0e8(3,uVar12);
    func_0x0c0707a4(piVar11);
    iVar4 = -0x13;
  }
LAB_0c30a7c8:
  func_0x0c06b0e8(1,0x2c6f3710,iVar4);
  return;
}


