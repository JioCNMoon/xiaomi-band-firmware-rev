//  @ 0xc308e18  (thumb)

void FUN_0c308e18(void)

{
  bool bVar1;
  undefined2 *puVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 uVar11;
  byte bVar12;
  short sVar13;
  int unaff_r5;
  int iVar14;
  uint uVar15;
  undefined8 *unaff_r7;
  uint uVar16;
  undefined8 uVar17;
  
  func_0x0c06b0e8();
  func_0x0c0707a4();
  func_0x0c06b0e8(4,0x2c6f2aa7,0x2c6f4552);
  func_0x0c0707a4();
  if (unaff_r5 < 0) {
    func_0x0c06b0e8(1,0x2c6f2c0f);
  }
  func_0x0c06b0e8(6,0x2c6f2c35);
  puVar4 = (undefined4 *)func_0x0c071140(0x18);
  if (puVar4 == (undefined4 *)0x0) {
    func_0x0c06b0e8(3,0x2c6f2c5a);
    iVar14 = -0xc;
    goto LAB_0c30913e;
  }
  iVar14 = func_0x0c06eb54(0);
  if (iVar14 == 0) {
    func_0x0c06b0e8(3,0x2c6f2c8d);
    iVar14 = -0x13;
    goto LAB_0c30913e;
  }
  iVar6 = func_0x0c06eb28();
  if (iVar6 == 0) {
    func_0x0c06b0e8(3,0x2c6f2cb9);
    iVar14 = -0x13;
    goto LAB_0c309186;
  }
  *puVar4 = 10;
  puVar4[3] = iVar14;
  puVar4[5] = iVar6;
  puVar4[1] = 20000000;
  puVar4[2] = 0;
  puVar8 = (undefined4 *)func_0x0c071140(0x1830);
  if (puVar8 == (undefined4 *)0x0) {
    iVar14 = -0xc;
LAB_0c309830:
    uVar11 = 0x2c6f2dbb;
  }
  else {
    puVar8[3] = 0x2c6f67fc;
    puVar8[0x1d] = 0x2c6f67d4;
    puVar8[0x12] = 40000;
    puVar8[1] = 0x78;
    puVar8[0x1a] = 3;
    puVar8[0x2c] = 40000;
    puVar8[0x1b] = 0x78;
    puVar8[0x4e] = puVar4;
    *puVar8 = 1;
    *(undefined1 *)(puVar8 + 2) = 0;
    *(undefined1 *)(puVar8 + 0x1c) = 0;
    func_0x0c06e82c(10000);
    iVar14 = func_0x0c057450(puVar8);
    if (iVar14 < 0) {
LAB_0c30982a:
      func_0x0c0707a4(puVar8);
      goto LAB_0c309830;
    }
    *(undefined1 *)((int)unaff_r7 + 0xc) = 4;
    func_0x0c057d80(puVar8,0x10001,1,(undefined4 *)((int)unaff_r7 + 0xc));
    func_0x0c056bf2(puVar8,0x10001,1,(int)unaff_r7 + 0x13);
    func_0x0c056bf2(puVar8,0x10036,1,unaff_r7 + 5);
    func_0x0c483584(puVar8);
    func_0x0c056bf2(puVar8,0x2b,1,unaff_r7 + 2);
    *(byte *)(unaff_r7 + 2) = *(byte *)(unaff_r7 + 2) & 0xf3 | 4;
    func_0x0c057d80(puVar8,0x2b,1,unaff_r7 + 2);
    func_0x0c056bf2(puVar8,0x2806,1,unaff_r7 + 2);
    *(byte *)(unaff_r7 + 2) = *(byte *)(unaff_r7 + 2) & 0xfd;
    func_0x0c057d80(puVar8,0x2806,1,unaff_r7 + 2);
    func_0x0c06e82c(300);
    func_0x0c056bf2(puVar8,0x2806,1,unaff_r7 + 2);
    *(byte *)(unaff_r7 + 2) = *(byte *)(unaff_r7 + 2) & 0xf7 | 8;
    func_0x0c057d80(puVar8,0x2806,1,unaff_r7 + 2);
    func_0x0c06e82c(0x118);
    func_0x0c478c18(puVar8);
    func_0x0c057d80(puVar8,0x10001,1,(int)unaff_r7 + 0x13);
    func_0x0c057d80(puVar8,0x10036,1,unaff_r7 + 5);
    *(undefined1 *)((int)unaff_r7 + 0xc) = 6;
    func_0x0c057d80(puVar8,0x10020,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 6;
    func_0x0c057d80(puVar8,0x10021,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0x11;
    func_0x0c057d80(puVar8,0x10024,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 8;
    func_0x0c057d80(puVar8,0x10025,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 2;
    func_0x0c057d80(puVar8,0x10026,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar8,0x10027,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 1;
    func_0x0c057d80(puVar8,0x10028,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar8,0x10029,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar8,0x1002a,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0x20;
    func_0x0c057d80(puVar8,1,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar8,0x13,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar8,0x30,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar8,0x31,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar8,0x32,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar8,0x33,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0xa2;
    func_0x0c057d80(puVar8,0x44,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0x85;
    func_0x0c057d80(puVar8,0x45,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0x51;
    func_0x0c057d80(puVar8,0x46,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0x80;
    func_0x0c057d80(puVar8,0x47,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar8,0x48,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar8,0x49,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar8,0x4a,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar8,0x4b,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar8,0x4c,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar8,0x4d,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar8,0x4e,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar8,0x4f,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar8,0x50,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar8,0x51,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar8,0x52,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar8,0x53,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar8,0x54,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar8,0x55,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar8,0x56,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    sVar13 = 300;
    func_0x0c057d80(puVar8,0x67,1,(undefined4 *)((int)unaff_r7 + 0xc));
    do {
      func_0x0c06e82c(10000);
      func_0x0c056bf2(puVar8,0x10075,1,unaff_r7 + 5);
      func_0x0c056bf2(puVar8,0x10075,1,unaff_r7 + 5);
      sVar13 = sVar13 + -1;
      if (*(char *)(unaff_r7 + 5) == '`') {
        if (sVar13 != 0) goto LAB_0c30960e;
        break;
      }
    } while (sVar13 != 0);
    func_0x0c06b0e8(3,0x2c6f2ceb);
LAB_0c30960e:
    func_0x0c056afc(puVar8,0x1f,(int)puVar8 + 0x19a,1);
    func_0x0c056afc(puVar8,0x20,(int)puVar8 + 0x19b,1);
    func_0x0c056afc(puVar8,0x21,puVar8 + 0x67,1);
    func_0x0c463e74(puVar8,0,(int)puVar8 + 0x19d);
    func_0x0c056bf2(puVar8,0x10035,1,unaff_r7 + 5);
    *(byte *)(puVar8 + 0x66) = *(byte *)(unaff_r7 + 5) & 0x10;
    func_0x0c056bf2(puVar8,3,1,unaff_r7 + 5);
    *(byte *)(unaff_r7 + 5) = *(byte *)(unaff_r7 + 5) & 0x8f;
    func_0x0c057d80(puVar8,3,1,unaff_r7 + 5);
    func_0x0c056bf2(puVar8,0,1,unaff_r7 + 5);
    *(byte *)(unaff_r7 + 5) = *(byte *)(unaff_r7 + 5) & 0xfd;
    func_0x0c057d80(puVar8,0,1,unaff_r7 + 5);
    func_0x0c056bf2(puVar8,0,1,unaff_r7 + 5);
    *(byte *)(unaff_r7 + 5) = *(byte *)(unaff_r7 + 5) & 0xf7 | 8;
    func_0x0c057d80(puVar8,0,1,unaff_r7 + 5);
    func_0x0c056bf2(puVar8,0x10006,1,(int)unaff_r7 + 0x13);
    *(byte *)((int)unaff_r7 + 0x13) = *(byte *)((int)unaff_r7 + 0x13) & 0xfd | 2;
    func_0x0c057d80(puVar8,0x10006,1,(int)unaff_r7 + 0x13);
    func_0x0c056bf2(puVar8,0x10006,1,(int)unaff_r7 + 0x13);
    *(byte *)((int)unaff_r7 + 0x13) = *(byte *)((int)unaff_r7 + 0x13) & 0xfe | 1;
    func_0x0c057d80(puVar8,0x10006,1,(int)unaff_r7 + 0x13);
    *(undefined4 *)(unaff_r7 + 5) = 0x10000;
    *(undefined4 *)((int)unaff_r7 + 0x2c) = 0x1010101;
    *(undefined4 *)(unaff_r7 + 6) = 0x1010101;
    *(undefined1 *)((int)unaff_r7 + 0x34) = 1;
    func_0x0c057e44(puVar8,unaff_r7 + 5);
    func_0x0c48360c(puVar8,0);
    func_0x0c056bf2(puVar8,2,1,(int)unaff_r7 + 0x13);
    *(byte *)((int)unaff_r7 + 0x13) = *(byte *)((int)unaff_r7 + 0x13) | 1;
    func_0x0c057d80(puVar8,2,1,(int)unaff_r7 + 0x13);
    func_0x0c06b0e8(6,0x2c6f2d13);
    func_0x0c057fdc(puVar8,0x20);
    func_0x0c47d48c(puVar8);
    func_0x0c056bf2(puVar8,0x10020,1,unaff_r7 + 5);
    *(byte *)(unaff_r7 + 5) = *(byte *)(unaff_r7 + 5) & 0x9f;
    func_0x0c057d80(puVar8,0x10020,1,unaff_r7 + 5);
    func_0x0c056afc(puVar8,0x20,unaff_r7 + 5,1);
    switch(((uint)*(byte *)(unaff_r7 + 5) << 0x19) >> 0x1e) {
    case 0:
      uVar11 = 0x44fa0000;
      break;
    case 1:
      uVar11 = 0x447a0000;
      break;
    case 2:
      uVar11 = 0x43fa0000;
      break;
    case 3:
      uVar11 = 0x437a0000;
      break;
    default:
      func_0x0c06b0e8(3,0x2c6f2d3e);
      goto LAB_0c3097d8;
    }
    puVar8[0x2f] = uVar11;
LAB_0c3097d8:
    func_0x0c058020(puVar8,0xb);
    puVar8[0x12] = 40000;
    func_0x0c058064(puVar8,0xb);
    puVar8[0x2c] = 40000;
    puVar9 = *(undefined4 **)((undefined1 *)puVar8[0x4e] + 0x14);
    iVar14 = (**(code **)*puVar9)(puVar9,*(undefined1 *)puVar8[0x4e],2);
    if (iVar14 < 0) goto LAB_0c30982a;
    piVar10 = *(int **)((undefined1 *)puVar8[0x4e] + 0x14);
    iVar14 = (**(code **)(*piVar10 + 0x14))
                       (piVar10,*(undefined1 *)puVar8[0x4e],&UNK_0c0dc20d,puVar8);
    if (iVar14 == 0) {
      func_0x0c06b0e8(4,0x2c6f2d61,0xfffffffb);
      iVar14 = -5;
      goto LAB_0c30982a;
    }
    piVar10 = *(int **)((undefined1 *)puVar8[0x4e] + 0x14);
    iVar14 = (**(code **)(*piVar10 + 4))(piVar10,*(undefined1 *)puVar8[0x4e],2,0);
    if (iVar14 < 0) {
      func_0x0c06b0e8(4,0x2c6f2d7d,iVar14);
LAB_0c309870:
      (**(code **)(**(int **)(puVar8[0x4e] + 0x14) + 0x18))
                (*(int **)(puVar8[0x4e] + 0x14),&UNK_0c0dc20d);
      func_0x0c06b0e8(4,0x2c6f2d9c);
      goto LAB_0c30982a;
    }
    iVar14 = func_0x0c0451f0(puVar8,0);
    if (iVar14 < 0) goto LAB_0c309870;
    iVar14 = func_0x0c0451f0(puVar8 + 0x1a,0);
    if (iVar14 < 0) {
      func_0x0c0441a8(puVar8,0);
      goto LAB_0c309870;
    }
    func_0x0c4349c0(unaff_r7 + 5,0,0x18);
    iVar6 = func_0x0c071170(0x32);
    if (iVar6 != 0) {
      iVar14 = func_0x0c41d7c0(0x2c639d11,iVar6,0);
      if (iVar14 < 0) {
        func_0x0c06b0e8(4,0x2c6f2e06);
      }
      func_0x0c0674b4(iVar6,0x2c770c89,unaff_r7 + 5,(undefined4 *)((int)unaff_r7 + 0x2c));
      func_0x0c4349c0(iVar6,0,0x32);
      iVar14 = func_0x0c41d7c0(0x2c639d37,iVar6,0);
      if (iVar14 < 0) {
        func_0x0c06b0e8(4,0x2c6f2e44,iVar14);
      }
      func_0x0c0674b4(iVar6,0x2c770c89,(undefined4 *)((int)unaff_r7 + 0x34),unaff_r7 + 7);
      func_0x0c070790(iVar6);
      uVar17 = func_0x0c486028(*(undefined4 *)(unaff_r7 + 5));
      *unaff_r7 = uVar17;
      func_0x0c486028(*(undefined4 *)((int)unaff_r7 + 0x3c));
      func_0x0c486028(*(undefined4 *)(unaff_r7 + 7));
      func_0x0c486028(*(undefined4 *)((int)unaff_r7 + 0x34));
      func_0x0c486028(*(undefined4 *)(unaff_r7 + 6));
      func_0x0c486028(*(undefined4 *)((int)unaff_r7 + 0x2c));
      func_0x0c06b0e8(4,0x2c6f2e81,*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4));
      iVar6 = func_0x0c45f7b8(0x2c6f2bbd,unaff_r7 + 5);
      if (iVar6 == 0) goto LAB_0c3099d8;
      goto LAB_0c3099b2;
    }
    uVar11 = 0x2c6f2de3;
  }
  func_0x0c06b0e8(4,uVar11);
LAB_0c309186:
  func_0x0c0707a4(puVar4);
LAB_0c3099ba:
  if (iVar14 < 0) {
LAB_0c30913e:
    func_0x0c06b0e8(1,0x2c6f2f0e,iVar14);
  }
  uVar17 = func_0x0c071140(0x3c);
  puRam200d4e44 = (undefined2 *)uVar17;
  iVar14 = 0x200d4e44;
  if (puRam200d4e44 == (undefined2 *)0x0) {
    uVar11 = 0x117;
LAB_0c3099d2:
    uVar5 = 0x2c6f2f37;
  }
  else {
    uVar17 = func_0x0c06eb54(1,(int)((ulonglong)uVar17 >> 0x20),puRam200d4e44);
    puVar2 = puRam200d4e44;
    iVar6 = (int)uVar17;
    if (iVar6 == 0) {
      uVar11 = 0x144;
      goto LAB_0c3099d2;
    }
    puRam200d4e44[0x18] = 0x803;
    *(int *)(puVar2 + 10) = iVar6;
    *(undefined4 *)(puVar2 + 0x1a) = 12000000;
    *(undefined2 **)(puVar2 + 0x1c) = puVar2 + 0xc;
    *(undefined4 *)(puVar2 + 0xe) = 0;
    *(undefined4 *)(puVar2 + 0x10) = 0;
    *(undefined4 *)(puVar2 + 0x12) = 0;
    *(undefined4 *)(puVar2 + 0x14) = 0;
    puVar2[0xc] = 1;
    *(undefined4 *)(puVar2 + 0x16) = 0;
    *(undefined1 *)(puVar2 + 0x19) = 1;
    func_0x0c4784e8(0x1001d,(int)((ulonglong)uVar17 >> 0x20),iVar6);
    func_0x0c4784e8(0x1401e);
    func_0x0c4784e8(0x14041);
    func_0x0c4784e8(0x1403a);
    *puVar2 = 0x1e1d;
    *(undefined **)(puVar2 + 2) = &UNK_0c0cb021;
    *(undefined **)(puVar2 + 4) = &UNK_0c0ed7a9;
    *(undefined **)(puVar2 + 6) = &UNK_0c0ed7bb;
    *(undefined **)(puVar2 + 8) = &UNK_0c0c3b91;
    puVar2 = puRam200d4e44;
    *(undefined2 **)unaff_r7 = puRam200d4e44;
    if (puVar2 == (undefined2 *)0x0) {
      func_0x0c06b0e8(3,0x2c6f2f62,0x2c6f457a,0x4ff);
      goto LAB_0c309a66;
    }
    func_0x0c03ab40(0x2009796c,0);
    func_0x0c0649a4(0x20097960,0,1);
    iVar6 = func_0x0c071140(0x68);
    if (iVar6 != 0) goto LAB_0c309aaa;
    uVar11 = 0x50a;
    uVar5 = 0x2c5dc1a1;
  }
  func_0x0c064b8a(uVar5,uVar11,0);
LAB_0c3099d8:
  iVar6 = func_0x0c45f7b8(0x2c6f2bf8,(undefined4 *)((int)unaff_r7 + 0x34));
  if (iVar6 != 0) {
LAB_0c3099b2:
    func_0x0c06b0e8(4,0x2c6f2ee8);
  }
  goto LAB_0c3099ba;
LAB_0c309aaa:
  *(undefined4 *)(unaff_r7 + 5) = 0x14;
  *(undefined4 *)((int)unaff_r7 + 0x2c) = 2;
  uRam2009795c = FUN_0c3002bc(0x2c6f2f82,7,0,unaff_r7 + 5);
  uRam200979ac = *(undefined4 *)unaff_r7;
  uRam200979d0 = 1;
  uRam200979d4 = 0;
  uRam200979d8 = 0;
  uRam200979d2 = 0;
  uRam20097988 = 0xc;
  uRam2009798c = 2;
  uRam200b41a8 = 0x20097988;
  uRam20097994 = 0x2c6f6874;
  uRam20097990 = 0;
  iVar14 = func_0x0c0451f0(0x20097988,0);
  if (iVar14 < 0) {
    uVar5 = 0x52a;
    uVar11 = 0x2c6f2f8e;
LAB_0c309b08:
    func_0x0c06b0e8(3,uVar11,0x2c6f457a,uVar5);
    func_0x0c03bfe0(0x200979d0);
    func_0x0c0707a4(iVar6);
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
    iVar14 = func_0x0c0451f0(0x20097a58,0);
    if (iVar14 < 0) {
      uVar5 = 0x536;
      uVar11 = 0x2c6f2fb4;
      goto LAB_0c309b08;
    }
    uRam200979f0 = 0xc;
    uRam200979f4 = 2;
    uRam200979f8 = 0;
    uRam200979fc = 0x2c6f6874;
    iVar14 = func_0x0c045120(0x200979f0,0x2c6f2fdf,0x14);
    if (iVar14 < 0) {
      uVar5 = 0x543;
      uVar11 = 0x2c6f2ffd;
      goto LAB_0c309b08;
    }
    uRam20097958 = func_0x0c0400bc(0x2c6f3026,100,0,0x1000);
  }
  iVar14 = func_0x0c071140(0x14);
  if (iVar14 == 0) {
    iVar14 = -0xc;
LAB_0c309ba4:
    func_0x0c06b0e8(1,0x2c6f311d,iVar14);
    func_0x0c06b0e8(1,0x2c6f3149,iVar14);
  }
  else {
    iVar6 = func_0x0c06ea68(0);
    if (iVar6 == 0) {
      func_0x0c0707a4(iVar14);
      iVar14 = -0x13;
      goto LAB_0c309ba4;
    }
    *(undefined1 *)(iVar14 + 4) = 0x2c;
    *(int *)(iVar14 + 0xc) = iVar6;
    *(undefined4 *)(iVar14 + 8) = 400000;
    puVar4 = (undefined4 *)func_0x0c071140(0x58);
    if (puVar4 == (undefined4 *)0x0) {
      iVar14 = -0xc;
LAB_0c309e36:
      func_0x0c06b0e8(3,0x2c6f3108,0x2c6f4539,iVar14);
      goto LAB_0c309ba4;
    }
    puVar4[3] = 0x2c6f684c;
    *puVar4 = 2;
    puVar4[0xb] = iVar14;
    *(undefined1 *)(puVar4 + 2) = 0;
    puVar4[10] = 1000000;
    iVar14 = func_0x0c0503f4();
    if (iVar14 < 0) {
LAB_0c309e30:
      func_0x0c0707a4(puVar4);
      goto LAB_0c309e36;
    }
    *(undefined1 *)(unaff_r7 + 5) = 0;
    cVar3 = func_0x0c47d59c(puVar4[0xb],0xf,4);
    if ((cVar3 == '\0') && (cVar3 = func_0x0c050370(puVar4,0xf,unaff_r7 + 5,1), cVar3 == '\0')) {
      func_0x0c06b0e8(6,0x2c6f3055,*(undefined1 *)(unaff_r7 + 5));
    }
    cVar3 = func_0x0c47d59c(puVar4[0xb],0xd,4);
    if ((cVar3 == '\0') && (cVar3 = func_0x0c050370(puVar4,0xd,unaff_r7 + 5,1), cVar3 == '\0')) {
      func_0x0c06b0e8(6,0x2c6f307b,*(undefined1 *)(unaff_r7 + 5));
    }
    cVar3 = func_0x0c47d59c(puVar4[0xb],10,0xcd);
    if ((cVar3 == '\0') && (cVar3 = func_0x0c050370(puVar4,10,unaff_r7 + 5,1), cVar3 == '\0')) {
      func_0x0c06b0e8(6,0x2c6f30a1,*(undefined1 *)(unaff_r7 + 5));
    }
    cVar3 = func_0x0c47d59c(puVar4[0xb],0xb,0);
    if ((cVar3 == '\0') && (cVar3 = func_0x0c050370(puVar4,0xb,unaff_r7 + 5,1), cVar3 == '\0')) {
      func_0x0c06b0e8(6,0x2c6f30c6,*(undefined1 *)(unaff_r7 + 5));
    }
    func_0x0c0503b0(puVar4,0);
    uRam200b413c = 1;
    uRam200b413d = 1;
    uRam200b413e = 0xff;
    uRam200b413f = 1;
    uRam200b4140 = 0;
    uRam200b4141 = 2;
    iVar14 = func_0x0c0451f0(puVar4);
    if (iVar14 < 0) goto LAB_0c309e30;
    func_0x0c06b0e8(6,0x2c6f30ed);
  }
  func_0x0c4784e8(0x14802);
  func_0x0c498a8e(0x14802);
  func_0x0c06e82c(2000);
  func_0x0c498a80(0x14802);
  func_0x0c06e82c(5000);
  func_0x0c06b0e8(6,0x2c6f316e);
  puVar7 = (undefined1 *)func_0x0c071140(0xc);
  if (puVar7 == (undefined1 *)0x0) {
    iVar14 = -0xc;
LAB_0c309db4:
    func_0x0c06b0e8(1,0x2c6f3260,iVar14);
  }
  else {
    iVar14 = func_0x0c06ea68(0);
    if (iVar14 == 0) {
      func_0x0c0707a4(puVar7);
      iVar14 = -0x13;
      goto LAB_0c309db4;
    }
    *(int *)(puVar7 + 8) = iVar14;
    *(undefined4 *)(puVar7 + 4) = 400000;
    *puVar7 = 0x58;
    puVar4 = (undefined4 *)func_0x0c071140(0x80);
    if (puVar4 == (undefined4 *)0x0) {
      func_0x0c06b0e8(3,0x2c6f3182);
      iVar14 = -0xc;
LAB_0c309e70:
      func_0x0c06b0e8(1,0x2c6f3247,iVar14);
      goto LAB_0c309db4;
    }
    puVar4[10] = puVar7;
    *puVar4 = 0x2c6f66ac;
    *(undefined1 *)(puVar4 + 0xf) = 0;
    *(undefined1 *)(unaff_r7 + 5) = 1;
    iVar14 = func_0x0c05f33c(puVar4,0,unaff_r7 + 5);
    if ((iVar14 < 0) || (*(char *)(unaff_r7 + 5) != '\0')) {
      func_0x0c06b0e8(1,0x2c6f31aa);
      func_0x0c06b0e8(1,0x2c6f31da);
      iVar14 = -0x13;
      goto LAB_0c309e70;
    }
    func_0x0c06b0e8(6,0x2c6f31fc);
    iVar14 = func_0x0c4616c8(puVar4);
    if (iVar14 < 0) {
      func_0x0c06b0e8(1,0x2c6f321f,iVar14);
      func_0x0c0707a4(puVar4);
      goto LAB_0c309e70;
    }
  }
  func_0x0c06b0e8(6,0x2c6f3281);
  puVar7 = (undefined1 *)func_0x0c071140(0xc);
  if (puVar7 == (undefined1 *)0x0) {
    iVar14 = -0xc;
LAB_0c309dea:
    func_0x0c06b0e8(1,0x2c6f3260,iVar14);
    func_0x0c06b0e8(1,0x2c6f33ac,iVar14);
  }
  else {
    iVar14 = func_0x0c06ea68(0);
    if (iVar14 == 0) {
      func_0x0c0707a4(puVar7);
      iVar14 = -0x13;
      goto LAB_0c309dea;
    }
    *(int *)(puVar7 + 8) = iVar14;
    *(undefined4 *)(puVar7 + 4) = 400000;
    *puVar7 = 0xc;
    puVar4 = (undefined4 *)func_0x0c071140(0x80);
    if (puVar4 == (undefined4 *)0x0) {
      func_0x0c06b0e8(3,0x2c6f3293);
      iVar14 = -0xc;
LAB_0c309f02:
      func_0x0c06b0e8(3,0x2c6f3395,iVar14);
      goto LAB_0c309dea;
    }
    puVar4[10] = puVar7;
    *puVar4 = 0x2c6f6754;
    *(undefined1 *)(puVar4 + 0xf) = 0;
    iVar14 = func_0x0c05f650(puVar4,1);
    if (iVar14 < 0) {
      uVar11 = 0x2c6f32b9;
LAB_0c309f26:
      func_0x0c06b0e8(1,uVar11);
      goto LAB_0c309f02;
    }
    *(undefined1 *)(unaff_r7 + 5) = 0;
    iVar14 = func_0x0c05f528(puVar4,0x11,unaff_r7 + 5,1);
    if ((iVar14 < 0) || (*(char *)(unaff_r7 + 5) != '@')) {
      func_0x0c06b0e8(1,0x2c6f32dd,*(char *)(unaff_r7 + 5));
      func_0x0c06b0e8(1,0x2c6f330b);
      iVar14 = -0x13;
      goto LAB_0c309f02;
    }
    func_0x0c06b0e8(6,0x2c6f332b,0x40);
    func_0x0c05f5fc(puVar4,0x1e,0x50);
    func_0x0c05f5fc(puVar4,0x16,0x32);
    func_0x0c05f5fc(puVar4,0x17,0x68);
    func_0x0c05f5fc(puVar4,0x18,2);
    func_0x0c05f5fc(puVar4,0x19,0x50);
    func_0x0c05f5fc(puVar4,0x1a,0x20);
    func_0x0c05f5fc(puVar4,0x1b,0x20);
    func_0x0c05f5fc(puVar4,0x1c,0x20);
    func_0x0c05f5fc(puVar4,0x25,3);
    func_0x0c05f5fc(puVar4,0x2c,0x70);
    func_0x0c05f5fc(puVar4,0x70,0);
    func_0x0c05f5fc(puVar4,0x30,0x7f);
    func_0x0c05f5fc(puVar4,0x31,0x7d);
    func_0x0c05f5fc(puVar4,0x32,0x78);
    func_0x0c05f5fc(puVar4,0x33,0x74);
    func_0x0c05f5fc(puVar4,0x34,0x70);
    func_0x0c05f5fc(puVar4,0x35,0x6d);
    func_0x0c05f5fc(puVar4,0x36,0x5d);
    func_0x0c05f5fc(puVar4,0x37,0x50);
    func_0x0c05f5fc(puVar4,0x38);
    func_0x0c05f5fc(puVar4,0x39,0x34);
    func_0x0c05f5fc(puVar4,0x3a,0x7f);
    func_0x0c05f5fc(puVar4,0x3b,0x7d);
    func_0x0c05f5fc(puVar4,0x3c,0x78);
    func_0x0c05f5fc(puVar4,0x3d,0x74);
    func_0x0c05f5fc(puVar4,0x3e,0x70);
    func_0x0c05f5fc(puVar4,0x3f,0x6d);
    func_0x0c05f5fc(puVar4,0x40,0x5d);
    func_0x0c05f5fc(puVar4,0x41,0x50);
    func_0x0c05f5fc(puVar4,0x42,0x38);
    func_0x0c05f5fc(puVar4,0x43,0x34);
    *(undefined2 *)(unaff_r7 + 5) = 6;
    func_0x0c05f590(puVar4,0xb0,unaff_r7 + 5,2);
    *(undefined2 *)(unaff_r7 + 5) = 0xa507;
    func_0x0c05f590(puVar4,0xb2,unaff_r7 + 5,2);
    func_0x0c05f590(puVar4,0xf0,0x2c6f3e74,0x189);
    *(undefined2 *)(unaff_r7 + 5) = 0x2f09;
    func_0x0c05f590(puVar4,0xb2,unaff_r7 + 5,2);
    func_0x0c05f590(puVar4,0xf0,0x2c6f418c,0x15e);
    *(undefined2 *)(unaff_r7 + 5) = 0x8e0a;
    func_0x0c05f590(puVar4,0xb2,unaff_r7 + 5,2);
    func_0x0c05f590(puVar4,0xf0,0x2c6f42ea,0x21f);
    *(undefined2 *)(unaff_r7 + 5) = 0xae0c;
    func_0x0c05f590(puVar4,0xb2,unaff_r7 + 5,2);
    func_0x0c05f590(puVar4,0xf0,0x2c6f3d04,0xc0);
    *(undefined2 *)(unaff_r7 + 5) = 0x730d;
    func_0x0c05f590(puVar4,0xb2,unaff_r7 + 5,2);
    func_0x0c05f590(puVar4,0xf0,0x2c6f3dc4,0x60);
    *(undefined2 *)(unaff_r7 + 5) = 0xd60d;
    func_0x0c05f590(puVar4,0xb2,unaff_r7 + 5,2);
    func_0x0c05f590(puVar4,0xf0,0x2c6f3e24,0x30);
    *(undefined2 *)(unaff_r7 + 5) = 0x80e;
    func_0x0c05f590(puVar4,0xb2,unaff_r7 + 5,2);
    func_0x0c05f590(puVar4,0xf0,0x2c6f3c6c,0x95);
    *(undefined2 *)(unaff_r7 + 5) = 0x9f0e;
    func_0x0c05f590(puVar4,0xb2,unaff_r7 + 5,2);
    func_0x0c05f590(puVar4,0xf0,0x2c6f3ffd,399);
    *(undefined2 *)(unaff_r7 + 5) = 0x106;
    func_0x0c05f590(puVar4,0xb2,unaff_r7 + 5,2);
    func_0x0c05f590(puVar4,0xf0,0x2c6f3e54,0x20);
    iVar14 = func_0x0c05f650(puVar4,0);
    if (iVar14 < 0) {
      uVar11 = 0x2c6f334a;
      goto LAB_0c309f26;
    }
    iVar14 = func_0x0c4616c8(puVar4);
    if (iVar14 < 0) {
      func_0x0c06b0e8(1,0x2c6f336f,iVar14);
      func_0x0c0707a4(puVar4);
      goto LAB_0c309f02;
    }
  }
  func_0x0c06b0e8(1,0x2c6f33cf);
  puVar4 = (undefined4 *)func_0x0c071140(0x20);
  if (puVar4 == (undefined4 *)0x0) {
    func_0x0c06b0e8(1,0x2c6f33e5,0xfffffff4);
    iVar14 = -0xc;
LAB_0c309e24:
    func_0x0c06b0e8(1,0x2c6f35ce,iVar14);
  }
  else {
    func_0x0c06b0e8(1,0x2c6f3413);
    func_0x0c45bc20(0x35);
    func_0x0c45bc20(0x33);
    func_0x0c049d4c(10000);
    iVar6 = func_0x0c06eb54(2);
    if (iVar6 == 0) {
      uVar11 = 0x2c6f3425;
LAB_0c30a2b6:
      func_0x0c06b0e8(1,uVar11,0xffffffed);
      iVar14 = -0x13;
LAB_0c30a2c0:
      func_0x0c0707a4(puVar4);
      goto LAB_0c309e24;
    }
    piVar10 = (int *)func_0x0c06eb28();
    if (piVar10 == (int *)0x0) {
      uVar11 = 0x2c6f344e;
      goto LAB_0c30a2b6;
    }
    iVar14 = (**(code **)*piVar10)(piVar10,0x3d,3);
    if ((iVar14 < 0) || (iVar14 = (**(code **)*piVar10)(piVar10,1,3), iVar14 < 0)) {
      uVar11 = 0x2c6f347d;
LAB_0c30a2ea:
      func_0x0c06b0e8(1,uVar11,iVar14);
      goto LAB_0c30a2c0;
    }
    iVar14 = (**(code **)(*piVar10 + 8))(piVar10,0x3d,1);
    if (iVar14 < 0) {
      uVar11 = 0x2c6f34ad;
      goto LAB_0c30a2ea;
    }
    puVar4[5] = 0x3d;
    *puVar4 = 10000000;
    puVar4[6] = piVar10;
    puVar4[3] = iVar6;
    puVar4[4] = 0;
    puVar4[1] = 0;
    puVar4[2] = 1;
    puVar8 = (undefined4 *)func_0x0c071140(0x1e88);
    if (puVar8 == (undefined4 *)0x0) {
      func_0x0c06b0e8(3,0x2c6f34d5,0x2c6f459b);
      iVar14 = -0xc;
LAB_0c30a39e:
      func_0x0c06b0e8(3,0x2c6f35a2,0x2c6f4509,iVar14);
      goto LAB_0c30a2c0;
    }
    iVar14 = 0;
    puVar8[0x68] = puVar4;
    puVar9 = puVar8;
    puRam200b4998 = puVar8;
    do {
      *(char *)(puVar9 + 0xd) = (char)iVar14;
      iVar14 = iVar14 + 1;
      *puVar9 = 0x1a;
      puVar9[1] = 0x50;
      puVar9[9] = puVar8;
      puVar9[10] = 40000;
      puVar9[0xb] = 600000;
      puVar9[0xc] = 10000;
      puVar9[3] = 0x2c6f6784;
      puVar9 = puVar9 + 0xe;
    } while (iVar14 != 6);
    func_0x0c0589b0(1);
    iVar14 = func_0x0c058a38();
    if (iVar14 == 0) {
      piVar10 = *(int **)(puVar8[0x68] + 0x18);
      (**(code **)(*piVar10 + 8))(piVar10,*(undefined1 *)(puVar8[0x68] + 8),0);
      puVar9 = *(undefined4 **)(puVar8[0x68] + 0x18);
      iVar14 = (**(code **)*puVar9)(puVar9,*(undefined1 *)(puVar8[0x68] + 4),2);
      if (iVar14 < 0) {
        uVar11 = 3;
        uVar5 = 0x2c6f3518;
        goto LAB_0c30a402;
      }
      piVar10 = *(int **)(puVar8[0x68] + 0x18);
      iVar14 = (**(code **)(*piVar10 + 0x14))
                         (piVar10,*(undefined1 *)(puVar8[0x68] + 4),&UNK_0c0dc49d,puVar8);
      if (iVar14 == 0) {
        func_0x0c06b0e8(3,0x2c6f3539,0x2c6f459b,0xfffffffb);
        iVar14 = -5;
        goto LAB_0c30a406;
      }
      piVar10 = *(int **)(puVar8[0x68] + 0x18);
      iVar14 = (**(code **)(*piVar10 + 4))(piVar10,*(undefined1 *)(puVar8[0x68] + 4),2,0);
      if (iVar14 < 0) {
        func_0x0c06b0e8(3,0x2c6f3553,0x2c6f459b,iVar14);
LAB_0c30a48a:
        (**(code **)(**(int **)(puVar8[0x68] + 0x18) + 0x18))
                  (*(int **)(puVar8[0x68] + 0x18),&UNK_0c0dc49d);
        goto LAB_0c30a406;
      }
      uVar15 = 0;
      do {
        iVar14 = func_0x0c0451f0(puVar8 + uVar15 * 0xe,uVar15);
        uVar16 = uVar15 & 0xff;
        if (iVar14 < 0) {
          func_0x0c06b0e8(3,0x2c6f3571,0x2c6f459b,uVar15);
          while (uVar16 != 0) {
            uVar16 = uVar16 - 1 & 0xff;
            func_0x0c0441a8(puVar8 + uVar16 * 0xe,uVar16);
          }
          goto LAB_0c30a48a;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 != 6);
    }
    else {
      iVar14 = -iVar14;
      uVar11 = 4;
      uVar5 = 0x2c6f34f7;
LAB_0c30a402:
      func_0x0c06b0e8(uVar11,uVar5,0x2c6f459b,iVar14);
LAB_0c30a406:
      func_0x0c0707a4(puVar8);
      if (iVar14 < 0) goto LAB_0c30a39e;
    }
  }
  puVar4 = (undefined4 *)func_0x0c071140(0x20);
  if (puVar4 == (undefined4 *)0x0) {
    func_0x0c06b0e8(1,0x2c6f35f2,0xfffffff4);
    iVar6 = -0xc;
LAB_0c30a4fc:
    func_0x0c06b0e8(1,0x2c6f368f,iVar6);
  }
  else {
    func_0x0c06b0e8(1,0x2c6f3620);
    func_0x0c45bc20(0x35);
    func_0x0c45bc20(0x33);
    func_0x0c049d4c(20000);
    iVar14 = func_0x0c06eb54(2);
    if (iVar14 == 0) {
      uVar11 = 0x2c6f3425;
LAB_0c30a534:
      func_0x0c06b0e8(1,uVar11,0xffffffed);
      iVar6 = -0x13;
LAB_0c30a53e:
      func_0x0c0707a4(puVar4);
      goto LAB_0c30a4fc;
    }
    piVar10 = (int *)func_0x0c06eb28();
    if (piVar10 == (int *)0x0) {
      uVar11 = 0x2c6f344e;
      goto LAB_0c30a534;
    }
    iVar6 = (**(code **)*piVar10)(piVar10,0x3d,3);
    if ((iVar6 < 0) || (iVar6 = (**(code **)*piVar10)(piVar10,1,3), iVar6 < 0)) {
      uVar11 = 0x2c6f347d;
LAB_0c30a568:
      func_0x0c06b0e8(1,uVar11,iVar6);
      goto LAB_0c30a53e;
    }
    iVar6 = (**(code **)(*piVar10 + 8))(piVar10,0x3d,1);
    if (iVar6 < 0) {
      uVar11 = 0x2c6f34ad;
      goto LAB_0c30a568;
    }
    puVar4[5] = 0x3d;
    *puVar4 = 10000000;
    puVar4[6] = piVar10;
    puVar4[3] = iVar14;
    puVar4[4] = 0;
    puVar4[1] = 0;
    puVar4[2] = 1;
    puVar8 = (undefined4 *)func_0x0c071140(0x1080);
    if (puVar8 == (undefined4 *)0x0) {
      func_0x0c06b0e8(3,0x2c6f34d5,0x2c6f458b);
      iVar6 = -0xc;
LAB_0c30a5d2:
      func_0x0c06b0e8(3,0x2c6f3663,0x2c6f4521,iVar6);
      goto LAB_0c30a53e;
    }
    iVar14 = 0;
    puRam200b4858 = puVar8;
    puVar8[0x52] = puVar4;
    puVar9 = puVar8;
    do {
      *(char *)(puVar9 + 0xd) = (char)iVar14;
      iVar14 = iVar14 + 1;
      *puVar9 = 0x1a;
      puVar9[1] = 0x50;
      puVar9[9] = puVar8;
      puVar9[10] = 40000;
      puVar9[0xb] = 400000;
      puVar9[0xc] = 10000;
      puVar9[3] = 0x2c6f67ac;
      puVar9 = puVar9 + 0xf;
    } while (iVar14 != 4);
    piVar10 = *(int **)(puRam200b4858[0x52] + 0x18);
    (**(code **)(*piVar10 + 8))(piVar10,*(undefined1 *)(puRam200b4858[0x52] + 8),0);
    func_0x0c06e82c(100);
    piVar10 = *(int **)(puRam200b4858[0x52] + 0x18);
    (**(code **)(*piVar10 + 8))(piVar10,*(undefined1 *)(puRam200b4858[0x52] + 8),1);
    iVar6 = func_0x0c0513ac();
    if (iVar6 == 0) {
      func_0x0c051284(2,1);
      puVar9 = *(undefined4 **)(puVar8[0x52] + 0x18);
      iVar6 = (**(code **)*puVar9)(puVar9,*(undefined1 *)(puVar8[0x52] + 4),1);
      if (iVar6 < 0) {
        func_0x0c06b0e8(3,0x2c6f3518,0x2c6f458b,iVar6);
        goto LAB_0c30a6da;
      }
      piVar10 = *(int **)(puVar8[0x52] + 0x18);
      iVar14 = (**(code **)(*piVar10 + 0x14))
                         (piVar10,*(undefined1 *)(puVar8[0x52] + 4),&UNK_0c0d2b59,puVar8);
      if (iVar14 == 0) {
        func_0x0c06b0e8(3,0x2c6f3539,0x2c6f458b,0xfffffffb);
        iVar6 = -5;
        goto LAB_0c30a6da;
      }
      piVar10 = *(int **)(puVar8[0x52] + 0x18);
      iVar6 = (**(code **)(*piVar10 + 4))(piVar10,*(undefined1 *)(puVar8[0x52] + 4),2,0);
      if (iVar6 < 0) {
        func_0x0c06b0e8(3,0x2c6f3553,0x2c6f458b,iVar6);
LAB_0c30a75a:
        (**(code **)(**(int **)(puVar8[0x52] + 0x18) + 0x18))
                  (*(int **)(puVar8[0x52] + 0x18),&UNK_0c0d2b59);
        goto LAB_0c30a6da;
      }
      uVar15 = 0;
      do {
        iVar6 = func_0x0c0451f0(puVar8 + uVar15 * 0xf,uVar15);
        uVar16 = uVar15 & 0xff;
        if (iVar6 < 0) {
          func_0x0c06b0e8(3,0x2c6f3632,0x2c6f458b,uVar15);
          while (uVar16 != 0) {
            uVar16 = uVar16 - 1 & 0xff;
            func_0x0c0441a8(puVar8 + uVar16 * 0xf,uVar16);
          }
          goto LAB_0c30a75a;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 != 4);
    }
    else {
      iVar6 = -iVar6;
      func_0x0c06b0e8(3,0x2c6f34f7,0x2c6f458b,iVar6);
      piVar10 = *(int **)(puRam200b4858[0x52] + 0x18);
      (**(code **)(*piVar10 + 8))(piVar10,*(undefined1 *)(puRam200b4858[0x52] + 8),0);
LAB_0c30a6da:
      func_0x0c0707a4(puVar8);
      if (iVar6 < 0) goto LAB_0c30a5d2;
    }
  }
  piVar10 = (int *)func_0x0c0711f4(0x2c);
  if (piVar10 == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c6f36b3);
    iVar14 = -0xc;
  }
  else {
    iVar14 = func_0x0c06ea68(6);
    if (iVar14 == 0) {
      uVar11 = 0x2c6f36d0;
    }
    else {
      puVar4 = (undefined4 *)func_0x0c06eb28();
      if (puVar4 != (undefined4 *)0x0) {
        *(undefined1 *)(piVar10 + 2) = 0x28;
        *piVar10 = iVar14;
        piVar10[1] = (int)puVar4;
        piVar10[3] = 400000;
        piVar10[7] = 0x46;
        piVar10[8] = 0x44;
        piVar10[9] = 0x45;
        piVar10[10] = 0x47;
        (**(code **)*puVar4)(puVar4,0x39,3);
        (**(code **)(*(int *)piVar10[1] + 8))((int *)piVar10[1],0x39,1);
        (*(code *)**(undefined4 **)piVar10[1])((undefined4 *)piVar10[1],(char)piVar10[8],3);
        (*(code *)**(undefined4 **)piVar10[1])((undefined4 *)piVar10[1],(char)piVar10[7],2);
        (*(code *)**(undefined4 **)piVar10[1])((undefined4 *)piVar10[1],(char)piVar10[9],3);
        (*(code *)**(undefined4 **)piVar10[1])((undefined4 *)piVar10[1],(char)piVar10[10],0);
        bVar12 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar11 = getBasePriority();
          bVar12 = (byte)uVar11;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        (**(code **)(*(int *)piVar10[1] + 0x14))
                  ((int *)piVar10[1],(char)piVar10[7],&UNK_0c19f9bd,piVar10);
        (**(code **)(*(int *)piVar10[1] + 4))((int *)piVar10[1],(char)piVar10[7],2,0);
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar12);
        }
        (**(code **)(*(int *)piVar10[1] + 8))((int *)piVar10[1],(char)piVar10[8],0);
        func_0x0c049d4c(20000);
        (**(code **)(*(int *)piVar10[1] + 8))((int *)piVar10[1],(char)piVar10[9],1);
        func_0x0c049d4c(20000);
        (**(code **)(*(int *)piVar10[1] + 8))((int *)piVar10[1],(char)piVar10[9],0);
        func_0x0c049d4c(20000);
        (**(code **)(*(int *)piVar10[1] + 8))((int *)piVar10[1],(char)piVar10[9],1);
        func_0x0c049d4c(20000);
        iVar14 = func_0x0c4703f0(0x2c64ffc8,0x2c6f6824,piVar10);
        if (iVar14 == 0) {
          return;
        }
        func_0x0c06b0e8(3,0x2c5db2f6,iVar14);
        func_0x0c0707a4(piVar10);
        if (-1 < iVar14) {
          return;
        }
        func_0x0c06b0e8(3,0x2c6f36f0);
        goto LAB_0c30a7c8;
      }
      uVar11 = 0x2c6f29f7;
    }
    func_0x0c06b0e8(3,uVar11);
    func_0x0c0707a4(piVar10);
    iVar14 = -0x13;
  }
LAB_0c30a7c8:
  func_0x0c06b0e8(1,0x2c6f3710,iVar14);
  return;
}


