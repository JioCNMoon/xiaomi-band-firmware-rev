//  @ 0xc308fa0  (thumb)

void FUN_0c308fa0(void)

{
  bool bVar1;
  undefined2 *puVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int unaff_r4;
  byte bVar13;
  short sVar14;
  uint uVar15;
  undefined8 *unaff_r7;
  uint uVar16;
  undefined8 uVar17;
  
  iVar4 = func_0x0c0451f0();
  if (iVar4 < 0) {
LAB_0c308e1c:
    func_0x0c0441a8();
    piVar5 = *(int **)(*(int *)(unaff_r4 + 0x138) + 0x14);
    (**(code **)(*piVar5 + 0x18))(piVar5,&UNK_0c0db87d);
    func_0x0c0707a4();
    func_0x0c06b0e8(4,0x2c6f2aa7,0x2c6f4552);
LAB_0c308d86:
    func_0x0c0707a4();
  }
  else {
    iVar4 = func_0x0c0451f0(unaff_r4 + 0xd0,0);
    if (iVar4 < 0) {
      func_0x0c0441a8();
      goto LAB_0c308e1c;
    }
    func_0x0c4349c0(unaff_r7 + 5,0,0x18);
    iVar8 = func_0x0c071170(0x32);
    if (iVar8 == 0) {
      func_0x0c06b0e8(3,0x2c6f2ac4);
      goto LAB_0c308d86;
    }
    iVar4 = func_0x0c41d7c0(0x2c639d11,iVar8,0);
    if (iVar4 < 0) {
      func_0x0c06b0e8(1,0x2c6f2ae4);
    }
    func_0x0c0674b4(iVar8,0x2c770c89,unaff_r7 + 5,(undefined4 *)((int)unaff_r7 + 0x2c));
    func_0x0c4349c0(iVar8,0,0x32);
    iVar4 = func_0x0c41d7c0(0x2c639d37,iVar8,0);
    if (iVar4 < 0) {
      func_0x0c06b0e8(1,0x2c6f2b1f,iVar4);
    }
    func_0x0c0674b4(iVar8,0x2c770c89,(undefined4 *)((int)unaff_r7 + 0x34),unaff_r7 + 7);
    func_0x0c070790(iVar8);
    uVar17 = func_0x0c486028(*(undefined4 *)(unaff_r7 + 5));
    *unaff_r7 = uVar17;
    func_0x0c486028(*(undefined4 *)((int)unaff_r7 + 0x3c));
    func_0x0c486028(*(undefined4 *)(unaff_r7 + 7));
    func_0x0c486028(*(undefined4 *)((int)unaff_r7 + 0x34));
    func_0x0c486028(*(undefined4 *)(unaff_r7 + 6));
    func_0x0c486028(*(undefined4 *)((int)unaff_r7 + 0x2c));
    func_0x0c06b0e8(6,0x2c6f2b59,*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4));
    iVar8 = func_0x0c45f744(0x2c6f2bbd,unaff_r7 + 5);
    if ((iVar8 != 0) ||
       (iVar8 = func_0x0c45f744(0x2c6f2bf8,(undefined4 *)((int)unaff_r7 + 0x34)), iVar8 != 0)) {
      func_0x0c06b0e8(1,0x2c6f2bd5);
    }
  }
  if (iVar4 < 0) {
    func_0x0c06b0e8(1,0x2c6f2c0f,iVar4);
  }
  func_0x0c06b0e8(6,0x2c6f2c35);
  puVar6 = (undefined4 *)func_0x0c071140(0x18);
  if (puVar6 == (undefined4 *)0x0) {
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
  iVar8 = func_0x0c06eb28();
  if (iVar8 == 0) {
    func_0x0c06b0e8(3,0x2c6f2cb9);
    iVar4 = -0x13;
    goto LAB_0c309186;
  }
  *puVar6 = 10;
  puVar6[3] = iVar4;
  puVar6[5] = iVar8;
  puVar6[1] = 20000000;
  puVar6[2] = 0;
  puVar10 = (undefined4 *)func_0x0c071140(0x1830);
  if (puVar10 == (undefined4 *)0x0) {
    iVar4 = -0xc;
LAB_0c309830:
    uVar12 = 0x2c6f2dbb;
  }
  else {
    puVar10[3] = 0x2c6f67fc;
    puVar10[0x1d] = 0x2c6f67d4;
    puVar10[0x12] = 40000;
    puVar10[1] = 0x78;
    puVar10[0x1a] = 3;
    puVar10[0x2c] = 40000;
    puVar10[0x1b] = 0x78;
    puVar10[0x4e] = puVar6;
    *puVar10 = 1;
    *(undefined1 *)(puVar10 + 2) = 0;
    *(undefined1 *)(puVar10 + 0x1c) = 0;
    func_0x0c06e82c(10000);
    iVar4 = func_0x0c057450(puVar10);
    if (iVar4 < 0) {
LAB_0c30982a:
      func_0x0c0707a4(puVar10);
      goto LAB_0c309830;
    }
    *(undefined1 *)((int)unaff_r7 + 0xc) = 4;
    func_0x0c057d80(puVar10,0x10001,1,(undefined4 *)((int)unaff_r7 + 0xc));
    func_0x0c056bf2(puVar10,0x10001,1,(int)unaff_r7 + 0x13);
    func_0x0c056bf2(puVar10,0x10036,1,unaff_r7 + 5);
    func_0x0c483584(puVar10);
    func_0x0c056bf2(puVar10,0x2b,1,unaff_r7 + 2);
    *(byte *)(unaff_r7 + 2) = *(byte *)(unaff_r7 + 2) & 0xf3 | 4;
    func_0x0c057d80(puVar10,0x2b,1,unaff_r7 + 2);
    func_0x0c056bf2(puVar10,0x2806,1,unaff_r7 + 2);
    *(byte *)(unaff_r7 + 2) = *(byte *)(unaff_r7 + 2) & 0xfd;
    func_0x0c057d80(puVar10,0x2806,1,unaff_r7 + 2);
    func_0x0c06e82c(300);
    func_0x0c056bf2(puVar10,0x2806,1,unaff_r7 + 2);
    *(byte *)(unaff_r7 + 2) = *(byte *)(unaff_r7 + 2) & 0xf7 | 8;
    func_0x0c057d80(puVar10,0x2806,1,unaff_r7 + 2);
    func_0x0c06e82c(0x118);
    func_0x0c478c18(puVar10);
    func_0x0c057d80(puVar10,0x10001,1,(int)unaff_r7 + 0x13);
    func_0x0c057d80(puVar10,0x10036,1,unaff_r7 + 5);
    *(undefined1 *)((int)unaff_r7 + 0xc) = 6;
    func_0x0c057d80(puVar10,0x10020,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 6;
    func_0x0c057d80(puVar10,0x10021,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0x11;
    func_0x0c057d80(puVar10,0x10024,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 8;
    func_0x0c057d80(puVar10,0x10025,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 2;
    func_0x0c057d80(puVar10,0x10026,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar10,0x10027,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 1;
    func_0x0c057d80(puVar10,0x10028,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar10,0x10029,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar10,0x1002a,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0x20;
    func_0x0c057d80(puVar10,1,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar10,0x13,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar10,0x30,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar10,0x31,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar10,0x32,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar10,0x33,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0xa2;
    func_0x0c057d80(puVar10,0x44,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0x85;
    func_0x0c057d80(puVar10,0x45,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0x51;
    func_0x0c057d80(puVar10,0x46,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0x80;
    func_0x0c057d80(puVar10,0x47,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar10,0x48,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar10,0x49,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar10,0x4a,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar10,0x4b,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar10,0x4c,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar10,0x4d,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar10,0x4e,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar10,0x4f,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar10,0x50,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar10,0x51,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar10,0x52,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar10,0x53,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar10,0x54,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar10,0x55,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    func_0x0c057d80(puVar10,0x56,1,(undefined4 *)((int)unaff_r7 + 0xc));
    *(undefined1 *)((int)unaff_r7 + 0xc) = 0;
    sVar14 = 300;
    func_0x0c057d80(puVar10,0x67,1,(undefined4 *)((int)unaff_r7 + 0xc));
    do {
      func_0x0c06e82c(10000);
      func_0x0c056bf2(puVar10,0x10075,1,unaff_r7 + 5);
      func_0x0c056bf2(puVar10,0x10075,1,unaff_r7 + 5);
      sVar14 = sVar14 + -1;
      if (*(char *)(unaff_r7 + 5) == '`') {
        if (sVar14 != 0) goto LAB_0c30960e;
        break;
      }
    } while (sVar14 != 0);
    func_0x0c06b0e8(3,0x2c6f2ceb);
LAB_0c30960e:
    func_0x0c056afc(puVar10,0x1f,(int)puVar10 + 0x19a,1);
    func_0x0c056afc(puVar10,0x20,(int)puVar10 + 0x19b,1);
    func_0x0c056afc(puVar10,0x21,puVar10 + 0x67,1);
    func_0x0c463e74(puVar10,0,(int)puVar10 + 0x19d);
    func_0x0c056bf2(puVar10,0x10035,1,unaff_r7 + 5);
    *(byte *)(puVar10 + 0x66) = *(byte *)(unaff_r7 + 5) & 0x10;
    func_0x0c056bf2(puVar10,3,1,unaff_r7 + 5);
    *(byte *)(unaff_r7 + 5) = *(byte *)(unaff_r7 + 5) & 0x8f;
    func_0x0c057d80(puVar10,3,1,unaff_r7 + 5);
    func_0x0c056bf2(puVar10,0,1,unaff_r7 + 5);
    *(byte *)(unaff_r7 + 5) = *(byte *)(unaff_r7 + 5) & 0xfd;
    func_0x0c057d80(puVar10,0,1,unaff_r7 + 5);
    func_0x0c056bf2(puVar10,0,1,unaff_r7 + 5);
    *(byte *)(unaff_r7 + 5) = *(byte *)(unaff_r7 + 5) & 0xf7 | 8;
    func_0x0c057d80(puVar10,0,1,unaff_r7 + 5);
    func_0x0c056bf2(puVar10,0x10006,1,(int)unaff_r7 + 0x13);
    *(byte *)((int)unaff_r7 + 0x13) = *(byte *)((int)unaff_r7 + 0x13) & 0xfd | 2;
    func_0x0c057d80(puVar10,0x10006,1,(int)unaff_r7 + 0x13);
    func_0x0c056bf2(puVar10,0x10006,1,(int)unaff_r7 + 0x13);
    *(byte *)((int)unaff_r7 + 0x13) = *(byte *)((int)unaff_r7 + 0x13) & 0xfe | 1;
    func_0x0c057d80(puVar10,0x10006,1,(int)unaff_r7 + 0x13);
    *(undefined4 *)(unaff_r7 + 5) = 0x10000;
    *(undefined4 *)((int)unaff_r7 + 0x2c) = 0x1010101;
    *(undefined4 *)(unaff_r7 + 6) = 0x1010101;
    *(undefined1 *)((int)unaff_r7 + 0x34) = 1;
    func_0x0c057e44(puVar10,unaff_r7 + 5);
    func_0x0c48360c(puVar10,0);
    func_0x0c056bf2(puVar10,2,1,(int)unaff_r7 + 0x13);
    *(byte *)((int)unaff_r7 + 0x13) = *(byte *)((int)unaff_r7 + 0x13) | 1;
    func_0x0c057d80(puVar10,2,1,(int)unaff_r7 + 0x13);
    func_0x0c06b0e8(6,0x2c6f2d13);
    func_0x0c057fdc(puVar10,0x20);
    func_0x0c47d48c(puVar10);
    func_0x0c056bf2(puVar10,0x10020,1,unaff_r7 + 5);
    *(byte *)(unaff_r7 + 5) = *(byte *)(unaff_r7 + 5) & 0x9f;
    func_0x0c057d80(puVar10,0x10020,1,unaff_r7 + 5);
    func_0x0c056afc(puVar10,0x20,unaff_r7 + 5,1);
    switch(((uint)*(byte *)(unaff_r7 + 5) << 0x19) >> 0x1e) {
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
    puVar10[0x2f] = uVar12;
LAB_0c3097d8:
    func_0x0c058020(puVar10,0xb);
    puVar10[0x12] = 40000;
    func_0x0c058064(puVar10,0xb);
    puVar10[0x2c] = 40000;
    puVar11 = *(undefined4 **)((undefined1 *)puVar10[0x4e] + 0x14);
    iVar4 = (**(code **)*puVar11)(puVar11,*(undefined1 *)puVar10[0x4e],2);
    if (iVar4 < 0) goto LAB_0c30982a;
    piVar5 = *(int **)((undefined1 *)puVar10[0x4e] + 0x14);
    iVar4 = (**(code **)(*piVar5 + 0x14))(piVar5,*(undefined1 *)puVar10[0x4e],&UNK_0c0dc20d,puVar10)
    ;
    if (iVar4 == 0) {
      func_0x0c06b0e8(4,0x2c6f2d61,0xfffffffb);
      iVar4 = -5;
      goto LAB_0c30982a;
    }
    piVar5 = *(int **)((undefined1 *)puVar10[0x4e] + 0x14);
    iVar4 = (**(code **)(*piVar5 + 4))(piVar5,*(undefined1 *)puVar10[0x4e],2,0);
    if (iVar4 < 0) {
      func_0x0c06b0e8(4,0x2c6f2d7d,iVar4);
LAB_0c309870:
      (**(code **)(**(int **)(puVar10[0x4e] + 0x14) + 0x18))
                (*(int **)(puVar10[0x4e] + 0x14),&UNK_0c0dc20d);
      func_0x0c06b0e8(4,0x2c6f2d9c);
      goto LAB_0c30982a;
    }
    iVar4 = func_0x0c0451f0(puVar10,0);
    if (iVar4 < 0) goto LAB_0c309870;
    iVar4 = func_0x0c0451f0(puVar10 + 0x1a,0);
    if (iVar4 < 0) {
      func_0x0c0441a8(puVar10,0);
      goto LAB_0c309870;
    }
    func_0x0c4349c0(unaff_r7 + 5,0,0x18);
    iVar8 = func_0x0c071170(0x32);
    if (iVar8 != 0) {
      iVar4 = func_0x0c41d7c0(0x2c639d11,iVar8,0);
      if (iVar4 < 0) {
        func_0x0c06b0e8(4,0x2c6f2e06);
      }
      func_0x0c0674b4(iVar8,0x2c770c89,unaff_r7 + 5,(undefined4 *)((int)unaff_r7 + 0x2c));
      func_0x0c4349c0(iVar8,0,0x32);
      iVar4 = func_0x0c41d7c0(0x2c639d37,iVar8,0);
      if (iVar4 < 0) {
        func_0x0c06b0e8(4,0x2c6f2e44,iVar4);
      }
      func_0x0c0674b4(iVar8,0x2c770c89,(undefined4 *)((int)unaff_r7 + 0x34),unaff_r7 + 7);
      func_0x0c070790(iVar8);
      uVar17 = func_0x0c486028(*(undefined4 *)(unaff_r7 + 5));
      *unaff_r7 = uVar17;
      func_0x0c486028(*(undefined4 *)((int)unaff_r7 + 0x3c));
      func_0x0c486028(*(undefined4 *)(unaff_r7 + 7));
      func_0x0c486028(*(undefined4 *)((int)unaff_r7 + 0x34));
      func_0x0c486028(*(undefined4 *)(unaff_r7 + 6));
      func_0x0c486028(*(undefined4 *)((int)unaff_r7 + 0x2c));
      func_0x0c06b0e8(4,0x2c6f2e81,*(undefined4 *)unaff_r7,*(undefined4 *)((int)unaff_r7 + 4));
      iVar8 = func_0x0c45f7b8(0x2c6f2bbd,unaff_r7 + 5);
      if (iVar8 == 0) goto LAB_0c3099d8;
      goto LAB_0c3099b2;
    }
    uVar12 = 0x2c6f2de3;
  }
  func_0x0c06b0e8(4,uVar12);
LAB_0c309186:
  func_0x0c0707a4(puVar6);
LAB_0c3099ba:
  if (iVar4 < 0) {
LAB_0c30913e:
    func_0x0c06b0e8(1,0x2c6f2f0e,iVar4);
  }
  uVar17 = func_0x0c071140(0x3c);
  puRam200d4e44 = (undefined2 *)uVar17;
  iVar4 = 0x200d4e44;
  if (puRam200d4e44 == (undefined2 *)0x0) {
    uVar12 = 0x117;
LAB_0c3099d2:
    uVar7 = 0x2c6f2f37;
  }
  else {
    uVar17 = func_0x0c06eb54(1,(int)((ulonglong)uVar17 >> 0x20),puRam200d4e44);
    puVar2 = puRam200d4e44;
    iVar8 = (int)uVar17;
    if (iVar8 == 0) {
      uVar12 = 0x144;
      goto LAB_0c3099d2;
    }
    puRam200d4e44[0x18] = 0x803;
    *(int *)(puVar2 + 10) = iVar8;
    *(undefined4 *)(puVar2 + 0x1a) = 12000000;
    *(undefined2 **)(puVar2 + 0x1c) = puVar2 + 0xc;
    *(undefined4 *)(puVar2 + 0xe) = 0;
    *(undefined4 *)(puVar2 + 0x10) = 0;
    *(undefined4 *)(puVar2 + 0x12) = 0;
    *(undefined4 *)(puVar2 + 0x14) = 0;
    puVar2[0xc] = 1;
    *(undefined4 *)(puVar2 + 0x16) = 0;
    *(undefined1 *)(puVar2 + 0x19) = 1;
    func_0x0c4784e8(0x1001d,(int)((ulonglong)uVar17 >> 0x20),iVar8);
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
    iVar8 = func_0x0c071140(0x68);
    if (iVar8 != 0) goto LAB_0c309aaa;
    uVar12 = 0x50a;
    uVar7 = 0x2c5dc1a1;
  }
  func_0x0c064b8a(uVar7,uVar12,0);
LAB_0c3099d8:
  iVar8 = func_0x0c45f7b8(0x2c6f2bf8,(undefined4 *)((int)unaff_r7 + 0x34));
  if (iVar8 != 0) {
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
  iVar4 = func_0x0c0451f0(0x20097988,0);
  if (iVar4 < 0) {
    uVar7 = 0x52a;
    uVar12 = 0x2c6f2f8e;
LAB_0c309b08:
    func_0x0c06b0e8(3,uVar12,0x2c6f457a,uVar7);
    func_0x0c03bfe0(0x200979d0);
    func_0x0c0707a4(iVar8);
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
      uVar7 = 0x536;
      uVar12 = 0x2c6f2fb4;
      goto LAB_0c309b08;
    }
    uRam200979f0 = 0xc;
    uRam200979f4 = 2;
    uRam200979f8 = 0;
    uRam200979fc = 0x2c6f6874;
    iVar4 = func_0x0c045120(0x200979f0,0x2c6f2fdf,0x14);
    if (iVar4 < 0) {
      uVar7 = 0x543;
      uVar12 = 0x2c6f2ffd;
      goto LAB_0c309b08;
    }
    uRam20097958 = func_0x0c0400bc(0x2c6f3026,100,0,0x1000);
  }
  iVar4 = func_0x0c071140(0x14);
  if (iVar4 == 0) {
    iVar4 = -0xc;
LAB_0c309ba4:
    func_0x0c06b0e8(1,0x2c6f311d,iVar4);
    func_0x0c06b0e8(1,0x2c6f3149,iVar4);
  }
  else {
    iVar8 = func_0x0c06ea68(0);
    if (iVar8 == 0) {
      func_0x0c0707a4(iVar4);
      iVar4 = -0x13;
      goto LAB_0c309ba4;
    }
    *(undefined1 *)(iVar4 + 4) = 0x2c;
    *(int *)(iVar4 + 0xc) = iVar8;
    *(undefined4 *)(iVar4 + 8) = 400000;
    puVar6 = (undefined4 *)func_0x0c071140(0x58);
    if (puVar6 == (undefined4 *)0x0) {
      iVar4 = -0xc;
LAB_0c309e36:
      func_0x0c06b0e8(3,0x2c6f3108,0x2c6f4539,iVar4);
      goto LAB_0c309ba4;
    }
    puVar6[3] = 0x2c6f684c;
    *puVar6 = 2;
    puVar6[0xb] = iVar4;
    *(undefined1 *)(puVar6 + 2) = 0;
    puVar6[10] = 1000000;
    iVar4 = func_0x0c0503f4();
    if (iVar4 < 0) {
LAB_0c309e30:
      func_0x0c0707a4(puVar6);
      goto LAB_0c309e36;
    }
    *(undefined1 *)(unaff_r7 + 5) = 0;
    cVar3 = func_0x0c47d59c(puVar6[0xb],0xf,4);
    if ((cVar3 == '\0') && (cVar3 = func_0x0c050370(puVar6,0xf,unaff_r7 + 5,1), cVar3 == '\0')) {
      func_0x0c06b0e8(6,0x2c6f3055,*(undefined1 *)(unaff_r7 + 5));
    }
    cVar3 = func_0x0c47d59c(puVar6[0xb],0xd,4);
    if ((cVar3 == '\0') && (cVar3 = func_0x0c050370(puVar6,0xd,unaff_r7 + 5,1), cVar3 == '\0')) {
      func_0x0c06b0e8(6,0x2c6f307b,*(undefined1 *)(unaff_r7 + 5));
    }
    cVar3 = func_0x0c47d59c(puVar6[0xb],10,0xcd);
    if ((cVar3 == '\0') && (cVar3 = func_0x0c050370(puVar6,10,unaff_r7 + 5,1), cVar3 == '\0')) {
      func_0x0c06b0e8(6,0x2c6f30a1,*(undefined1 *)(unaff_r7 + 5));
    }
    cVar3 = func_0x0c47d59c(puVar6[0xb],0xb,0);
    if ((cVar3 == '\0') && (cVar3 = func_0x0c050370(puVar6,0xb,unaff_r7 + 5,1), cVar3 == '\0')) {
      func_0x0c06b0e8(6,0x2c6f30c6,*(undefined1 *)(unaff_r7 + 5));
    }
    func_0x0c0503b0(puVar6,0);
    uRam200b413c = 1;
    uRam200b413d = 1;
    uRam200b413e = 0xff;
    uRam200b413f = 1;
    uRam200b4140 = 0;
    uRam200b4141 = 2;
    iVar4 = func_0x0c0451f0(puVar6);
    if (iVar4 < 0) goto LAB_0c309e30;
    func_0x0c06b0e8(6,0x2c6f30ed);
  }
  func_0x0c4784e8(0x14802);
  func_0x0c498a8e(0x14802);
  func_0x0c06e82c(2000);
  func_0x0c498a80(0x14802);
  func_0x0c06e82c(5000);
  func_0x0c06b0e8(6,0x2c6f316e);
  puVar9 = (undefined1 *)func_0x0c071140(0xc);
  if (puVar9 == (undefined1 *)0x0) {
    iVar4 = -0xc;
LAB_0c309db4:
    func_0x0c06b0e8(1,0x2c6f3260,iVar4);
  }
  else {
    iVar4 = func_0x0c06ea68(0);
    if (iVar4 == 0) {
      func_0x0c0707a4(puVar9);
      iVar4 = -0x13;
      goto LAB_0c309db4;
    }
    *(int *)(puVar9 + 8) = iVar4;
    *(undefined4 *)(puVar9 + 4) = 400000;
    *puVar9 = 0x58;
    puVar6 = (undefined4 *)func_0x0c071140(0x80);
    if (puVar6 == (undefined4 *)0x0) {
      func_0x0c06b0e8(3,0x2c6f3182);
      iVar4 = -0xc;
LAB_0c309e70:
      func_0x0c06b0e8(1,0x2c6f3247,iVar4);
      goto LAB_0c309db4;
    }
    puVar6[10] = puVar9;
    *puVar6 = 0x2c6f66ac;
    *(undefined1 *)(puVar6 + 0xf) = 0;
    *(undefined1 *)(unaff_r7 + 5) = 1;
    iVar4 = func_0x0c05f33c(puVar6,0,unaff_r7 + 5);
    if ((iVar4 < 0) || (*(char *)(unaff_r7 + 5) != '\0')) {
      func_0x0c06b0e8(1,0x2c6f31aa);
      func_0x0c06b0e8(1,0x2c6f31da);
      iVar4 = -0x13;
      goto LAB_0c309e70;
    }
    func_0x0c06b0e8(6,0x2c6f31fc);
    iVar4 = func_0x0c4616c8(puVar6);
    if (iVar4 < 0) {
      func_0x0c06b0e8(1,0x2c6f321f,iVar4);
      func_0x0c0707a4(puVar6);
      goto LAB_0c309e70;
    }
  }
  func_0x0c06b0e8(6,0x2c6f3281);
  puVar9 = (undefined1 *)func_0x0c071140(0xc);
  if (puVar9 == (undefined1 *)0x0) {
    iVar4 = -0xc;
LAB_0c309dea:
    func_0x0c06b0e8(1,0x2c6f3260,iVar4);
    func_0x0c06b0e8(1,0x2c6f33ac,iVar4);
  }
  else {
    iVar4 = func_0x0c06ea68(0);
    if (iVar4 == 0) {
      func_0x0c0707a4(puVar9);
      iVar4 = -0x13;
      goto LAB_0c309dea;
    }
    *(int *)(puVar9 + 8) = iVar4;
    *(undefined4 *)(puVar9 + 4) = 400000;
    *puVar9 = 0xc;
    puVar6 = (undefined4 *)func_0x0c071140(0x80);
    if (puVar6 == (undefined4 *)0x0) {
      func_0x0c06b0e8(3,0x2c6f3293);
      iVar4 = -0xc;
LAB_0c309f02:
      func_0x0c06b0e8(3,0x2c6f3395,iVar4);
      goto LAB_0c309dea;
    }
    puVar6[10] = puVar9;
    *puVar6 = 0x2c6f6754;
    *(undefined1 *)(puVar6 + 0xf) = 0;
    iVar4 = func_0x0c05f650(puVar6,1);
    if (iVar4 < 0) {
      uVar12 = 0x2c6f32b9;
LAB_0c309f26:
      func_0x0c06b0e8(1,uVar12);
      goto LAB_0c309f02;
    }
    *(undefined1 *)(unaff_r7 + 5) = 0;
    iVar4 = func_0x0c05f528(puVar6,0x11,unaff_r7 + 5,1);
    if ((iVar4 < 0) || (*(char *)(unaff_r7 + 5) != '@')) {
      func_0x0c06b0e8(1,0x2c6f32dd,*(char *)(unaff_r7 + 5));
      func_0x0c06b0e8(1,0x2c6f330b);
      iVar4 = -0x13;
      goto LAB_0c309f02;
    }
    func_0x0c06b0e8(6,0x2c6f332b,0x40);
    func_0x0c05f5fc(puVar6,0x1e,0x50);
    func_0x0c05f5fc(puVar6,0x16,0x32);
    func_0x0c05f5fc(puVar6,0x17,0x68);
    func_0x0c05f5fc(puVar6,0x18,2);
    func_0x0c05f5fc(puVar6,0x19,0x50);
    func_0x0c05f5fc(puVar6,0x1a,0x20);
    func_0x0c05f5fc(puVar6,0x1b,0x20);
    func_0x0c05f5fc(puVar6,0x1c,0x20);
    func_0x0c05f5fc(puVar6,0x25,3);
    func_0x0c05f5fc(puVar6,0x2c,0x70);
    func_0x0c05f5fc(puVar6,0x70,0);
    func_0x0c05f5fc(puVar6,0x30,0x7f);
    func_0x0c05f5fc(puVar6,0x31,0x7d);
    func_0x0c05f5fc(puVar6,0x32,0x78);
    func_0x0c05f5fc(puVar6,0x33,0x74);
    func_0x0c05f5fc(puVar6,0x34,0x70);
    func_0x0c05f5fc(puVar6,0x35,0x6d);
    func_0x0c05f5fc(puVar6,0x36,0x5d);
    func_0x0c05f5fc(puVar6,0x37,0x50);
    func_0x0c05f5fc(puVar6,0x38);
    func_0x0c05f5fc(puVar6,0x39,0x34);
    func_0x0c05f5fc(puVar6,0x3a,0x7f);
    func_0x0c05f5fc(puVar6,0x3b,0x7d);
    func_0x0c05f5fc(puVar6,0x3c,0x78);
    func_0x0c05f5fc(puVar6,0x3d,0x74);
    func_0x0c05f5fc(puVar6,0x3e,0x70);
    func_0x0c05f5fc(puVar6,0x3f,0x6d);
    func_0x0c05f5fc(puVar6,0x40,0x5d);
    func_0x0c05f5fc(puVar6,0x41,0x50);
    func_0x0c05f5fc(puVar6,0x42,0x38);
    func_0x0c05f5fc(puVar6,0x43,0x34);
    *(undefined2 *)(unaff_r7 + 5) = 6;
    func_0x0c05f590(puVar6,0xb0,unaff_r7 + 5,2);
    *(undefined2 *)(unaff_r7 + 5) = 0xa507;
    func_0x0c05f590(puVar6,0xb2,unaff_r7 + 5,2);
    func_0x0c05f590(puVar6,0xf0,0x2c6f3e74,0x189);
    *(undefined2 *)(unaff_r7 + 5) = 0x2f09;
    func_0x0c05f590(puVar6,0xb2,unaff_r7 + 5,2);
    func_0x0c05f590(puVar6,0xf0,0x2c6f418c,0x15e);
    *(undefined2 *)(unaff_r7 + 5) = 0x8e0a;
    func_0x0c05f590(puVar6,0xb2,unaff_r7 + 5,2);
    func_0x0c05f590(puVar6,0xf0,0x2c6f42ea,0x21f);
    *(undefined2 *)(unaff_r7 + 5) = 0xae0c;
    func_0x0c05f590(puVar6,0xb2,unaff_r7 + 5,2);
    func_0x0c05f590(puVar6,0xf0,0x2c6f3d04,0xc0);
    *(undefined2 *)(unaff_r7 + 5) = 0x730d;
    func_0x0c05f590(puVar6,0xb2,unaff_r7 + 5,2);
    func_0x0c05f590(puVar6,0xf0,0x2c6f3dc4,0x60);
    *(undefined2 *)(unaff_r7 + 5) = 0xd60d;
    func_0x0c05f590(puVar6,0xb2,unaff_r7 + 5,2);
    func_0x0c05f590(puVar6,0xf0,0x2c6f3e24,0x30);
    *(undefined2 *)(unaff_r7 + 5) = 0x80e;
    func_0x0c05f590(puVar6,0xb2,unaff_r7 + 5,2);
    func_0x0c05f590(puVar6,0xf0,0x2c6f3c6c,0x95);
    *(undefined2 *)(unaff_r7 + 5) = 0x9f0e;
    func_0x0c05f590(puVar6,0xb2,unaff_r7 + 5,2);
    func_0x0c05f590(puVar6,0xf0,0x2c6f3ffd,399);
    *(undefined2 *)(unaff_r7 + 5) = 0x106;
    func_0x0c05f590(puVar6,0xb2,unaff_r7 + 5,2);
    func_0x0c05f590(puVar6,0xf0,0x2c6f3e54,0x20);
    iVar4 = func_0x0c05f650(puVar6,0);
    if (iVar4 < 0) {
      uVar12 = 0x2c6f334a;
      goto LAB_0c309f26;
    }
    iVar4 = func_0x0c4616c8(puVar6);
    if (iVar4 < 0) {
      func_0x0c06b0e8(1,0x2c6f336f,iVar4);
      func_0x0c0707a4(puVar6);
      goto LAB_0c309f02;
    }
  }
  func_0x0c06b0e8(1,0x2c6f33cf);
  puVar6 = (undefined4 *)func_0x0c071140(0x20);
  if (puVar6 == (undefined4 *)0x0) {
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
    iVar8 = func_0x0c06eb54(2);
    if (iVar8 == 0) {
      uVar12 = 0x2c6f3425;
LAB_0c30a2b6:
      func_0x0c06b0e8(1,uVar12,0xffffffed);
      iVar4 = -0x13;
LAB_0c30a2c0:
      func_0x0c0707a4(puVar6);
      goto LAB_0c309e24;
    }
    piVar5 = (int *)func_0x0c06eb28();
    if (piVar5 == (int *)0x0) {
      uVar12 = 0x2c6f344e;
      goto LAB_0c30a2b6;
    }
    iVar4 = (**(code **)*piVar5)(piVar5,0x3d,3);
    if ((iVar4 < 0) || (iVar4 = (**(code **)*piVar5)(piVar5,1,3), iVar4 < 0)) {
      uVar12 = 0x2c6f347d;
LAB_0c30a2ea:
      func_0x0c06b0e8(1,uVar12,iVar4);
      goto LAB_0c30a2c0;
    }
    iVar4 = (**(code **)(*piVar5 + 8))(piVar5,0x3d,1);
    if (iVar4 < 0) {
      uVar12 = 0x2c6f34ad;
      goto LAB_0c30a2ea;
    }
    puVar6[5] = 0x3d;
    *puVar6 = 10000000;
    puVar6[6] = piVar5;
    puVar6[3] = iVar8;
    puVar6[4] = 0;
    puVar6[1] = 0;
    puVar6[2] = 1;
    puVar10 = (undefined4 *)func_0x0c071140(0x1e88);
    if (puVar10 == (undefined4 *)0x0) {
      func_0x0c06b0e8(3,0x2c6f34d5,0x2c6f459b);
      iVar4 = -0xc;
LAB_0c30a39e:
      func_0x0c06b0e8(3,0x2c6f35a2,0x2c6f4509,iVar4);
      goto LAB_0c30a2c0;
    }
    iVar4 = 0;
    puVar10[0x68] = puVar6;
    puVar11 = puVar10;
    puRam200b4998 = puVar10;
    do {
      *(char *)(puVar11 + 0xd) = (char)iVar4;
      iVar4 = iVar4 + 1;
      *puVar11 = 0x1a;
      puVar11[1] = 0x50;
      puVar11[9] = puVar10;
      puVar11[10] = 40000;
      puVar11[0xb] = 600000;
      puVar11[0xc] = 10000;
      puVar11[3] = 0x2c6f6784;
      puVar11 = puVar11 + 0xe;
    } while (iVar4 != 6);
    func_0x0c0589b0(1);
    iVar4 = func_0x0c058a38();
    if (iVar4 == 0) {
      piVar5 = *(int **)(puVar10[0x68] + 0x18);
      (**(code **)(*piVar5 + 8))(piVar5,*(undefined1 *)(puVar10[0x68] + 8),0);
      puVar11 = *(undefined4 **)(puVar10[0x68] + 0x18);
      iVar4 = (**(code **)*puVar11)(puVar11,*(undefined1 *)(puVar10[0x68] + 4),2);
      if (iVar4 < 0) {
        uVar12 = 3;
        uVar7 = 0x2c6f3518;
        goto LAB_0c30a402;
      }
      piVar5 = *(int **)(puVar10[0x68] + 0x18);
      iVar4 = (**(code **)(*piVar5 + 0x14))
                        (piVar5,*(undefined1 *)(puVar10[0x68] + 4),&UNK_0c0dc49d,puVar10);
      if (iVar4 == 0) {
        func_0x0c06b0e8(3,0x2c6f3539,0x2c6f459b,0xfffffffb);
        iVar4 = -5;
        goto LAB_0c30a406;
      }
      piVar5 = *(int **)(puVar10[0x68] + 0x18);
      iVar4 = (**(code **)(*piVar5 + 4))(piVar5,*(undefined1 *)(puVar10[0x68] + 4),2,0);
      if (iVar4 < 0) {
        func_0x0c06b0e8(3,0x2c6f3553,0x2c6f459b,iVar4);
LAB_0c30a48a:
        (**(code **)(**(int **)(puVar10[0x68] + 0x18) + 0x18))
                  (*(int **)(puVar10[0x68] + 0x18),&UNK_0c0dc49d);
        goto LAB_0c30a406;
      }
      uVar15 = 0;
      do {
        iVar4 = func_0x0c0451f0(puVar10 + uVar15 * 0xe,uVar15);
        uVar16 = uVar15 & 0xff;
        if (iVar4 < 0) {
          func_0x0c06b0e8(3,0x2c6f3571,0x2c6f459b,uVar15);
          while (uVar16 != 0) {
            uVar16 = uVar16 - 1 & 0xff;
            func_0x0c0441a8(puVar10 + uVar16 * 0xe,uVar16);
          }
          goto LAB_0c30a48a;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 != 6);
    }
    else {
      iVar4 = -iVar4;
      uVar12 = 4;
      uVar7 = 0x2c6f34f7;
LAB_0c30a402:
      func_0x0c06b0e8(uVar12,uVar7,0x2c6f459b,iVar4);
LAB_0c30a406:
      func_0x0c0707a4(puVar10);
      if (iVar4 < 0) goto LAB_0c30a39e;
    }
  }
  puVar6 = (undefined4 *)func_0x0c071140(0x20);
  if (puVar6 == (undefined4 *)0x0) {
    func_0x0c06b0e8(1,0x2c6f35f2,0xfffffff4);
    iVar8 = -0xc;
LAB_0c30a4fc:
    func_0x0c06b0e8(1,0x2c6f368f,iVar8);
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
      iVar8 = -0x13;
LAB_0c30a53e:
      func_0x0c0707a4(puVar6);
      goto LAB_0c30a4fc;
    }
    piVar5 = (int *)func_0x0c06eb28();
    if (piVar5 == (int *)0x0) {
      uVar12 = 0x2c6f344e;
      goto LAB_0c30a534;
    }
    iVar8 = (**(code **)*piVar5)(piVar5,0x3d,3);
    if ((iVar8 < 0) || (iVar8 = (**(code **)*piVar5)(piVar5,1,3), iVar8 < 0)) {
      uVar12 = 0x2c6f347d;
LAB_0c30a568:
      func_0x0c06b0e8(1,uVar12,iVar8);
      goto LAB_0c30a53e;
    }
    iVar8 = (**(code **)(*piVar5 + 8))(piVar5,0x3d,1);
    if (iVar8 < 0) {
      uVar12 = 0x2c6f34ad;
      goto LAB_0c30a568;
    }
    puVar6[5] = 0x3d;
    *puVar6 = 10000000;
    puVar6[6] = piVar5;
    puVar6[3] = iVar4;
    puVar6[4] = 0;
    puVar6[1] = 0;
    puVar6[2] = 1;
    puVar10 = (undefined4 *)func_0x0c071140(0x1080);
    if (puVar10 == (undefined4 *)0x0) {
      func_0x0c06b0e8(3,0x2c6f34d5,0x2c6f458b);
      iVar8 = -0xc;
LAB_0c30a5d2:
      func_0x0c06b0e8(3,0x2c6f3663,0x2c6f4521,iVar8);
      goto LAB_0c30a53e;
    }
    iVar4 = 0;
    puRam200b4858 = puVar10;
    puVar10[0x52] = puVar6;
    puVar11 = puVar10;
    do {
      *(char *)(puVar11 + 0xd) = (char)iVar4;
      iVar4 = iVar4 + 1;
      *puVar11 = 0x1a;
      puVar11[1] = 0x50;
      puVar11[9] = puVar10;
      puVar11[10] = 40000;
      puVar11[0xb] = 400000;
      puVar11[0xc] = 10000;
      puVar11[3] = 0x2c6f67ac;
      puVar11 = puVar11 + 0xf;
    } while (iVar4 != 4);
    piVar5 = *(int **)(puRam200b4858[0x52] + 0x18);
    (**(code **)(*piVar5 + 8))(piVar5,*(undefined1 *)(puRam200b4858[0x52] + 8),0);
    func_0x0c06e82c(100);
    piVar5 = *(int **)(puRam200b4858[0x52] + 0x18);
    (**(code **)(*piVar5 + 8))(piVar5,*(undefined1 *)(puRam200b4858[0x52] + 8),1);
    iVar8 = func_0x0c0513ac();
    if (iVar8 == 0) {
      func_0x0c051284(2,1);
      puVar11 = *(undefined4 **)(puVar10[0x52] + 0x18);
      iVar8 = (**(code **)*puVar11)(puVar11,*(undefined1 *)(puVar10[0x52] + 4),1);
      if (iVar8 < 0) {
        func_0x0c06b0e8(3,0x2c6f3518,0x2c6f458b,iVar8);
        goto LAB_0c30a6da;
      }
      piVar5 = *(int **)(puVar10[0x52] + 0x18);
      iVar4 = (**(code **)(*piVar5 + 0x14))
                        (piVar5,*(undefined1 *)(puVar10[0x52] + 4),&UNK_0c0d2b59,puVar10);
      if (iVar4 == 0) {
        func_0x0c06b0e8(3,0x2c6f3539,0x2c6f458b,0xfffffffb);
        iVar8 = -5;
        goto LAB_0c30a6da;
      }
      piVar5 = *(int **)(puVar10[0x52] + 0x18);
      iVar8 = (**(code **)(*piVar5 + 4))(piVar5,*(undefined1 *)(puVar10[0x52] + 4),2,0);
      if (iVar8 < 0) {
        func_0x0c06b0e8(3,0x2c6f3553,0x2c6f458b,iVar8);
LAB_0c30a75a:
        (**(code **)(**(int **)(puVar10[0x52] + 0x18) + 0x18))
                  (*(int **)(puVar10[0x52] + 0x18),&UNK_0c0d2b59);
        goto LAB_0c30a6da;
      }
      uVar15 = 0;
      do {
        iVar8 = func_0x0c0451f0(puVar10 + uVar15 * 0xf,uVar15);
        uVar16 = uVar15 & 0xff;
        if (iVar8 < 0) {
          func_0x0c06b0e8(3,0x2c6f3632,0x2c6f458b,uVar15);
          while (uVar16 != 0) {
            uVar16 = uVar16 - 1 & 0xff;
            func_0x0c0441a8(puVar10 + uVar16 * 0xf,uVar16);
          }
          goto LAB_0c30a75a;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 != 4);
    }
    else {
      iVar8 = -iVar8;
      func_0x0c06b0e8(3,0x2c6f34f7,0x2c6f458b,iVar8);
      piVar5 = *(int **)(puRam200b4858[0x52] + 0x18);
      (**(code **)(*piVar5 + 8))(piVar5,*(undefined1 *)(puRam200b4858[0x52] + 8),0);
LAB_0c30a6da:
      func_0x0c0707a4(puVar10);
      if (iVar8 < 0) goto LAB_0c30a5d2;
    }
  }
  piVar5 = (int *)func_0x0c0711f4(0x2c);
  if (piVar5 == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c6f36b3);
    iVar4 = -0xc;
  }
  else {
    iVar4 = func_0x0c06ea68(6);
    if (iVar4 == 0) {
      uVar12 = 0x2c6f36d0;
    }
    else {
      puVar6 = (undefined4 *)func_0x0c06eb28();
      if (puVar6 != (undefined4 *)0x0) {
        *(undefined1 *)(piVar5 + 2) = 0x28;
        *piVar5 = iVar4;
        piVar5[1] = (int)puVar6;
        piVar5[3] = 400000;
        piVar5[7] = 0x46;
        piVar5[8] = 0x44;
        piVar5[9] = 0x45;
        piVar5[10] = 0x47;
        (**(code **)*puVar6)(puVar6,0x39,3);
        (**(code **)(*(int *)piVar5[1] + 8))((int *)piVar5[1],0x39,1);
        (*(code *)**(undefined4 **)piVar5[1])((undefined4 *)piVar5[1],(char)piVar5[8],3);
        (*(code *)**(undefined4 **)piVar5[1])((undefined4 *)piVar5[1],(char)piVar5[7],2);
        (*(code *)**(undefined4 **)piVar5[1])((undefined4 *)piVar5[1],(char)piVar5[9],3);
        (*(code *)**(undefined4 **)piVar5[1])((undefined4 *)piVar5[1],(char)piVar5[10],0);
        bVar13 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar12 = getBasePriority();
          bVar13 = (byte)uVar12;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        (**(code **)(*(int *)piVar5[1] + 0x14))
                  ((int *)piVar5[1],(char)piVar5[7],&UNK_0c19f9bd,piVar5);
        (**(code **)(*(int *)piVar5[1] + 4))((int *)piVar5[1],(char)piVar5[7],2,0);
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar13);
        }
        (**(code **)(*(int *)piVar5[1] + 8))((int *)piVar5[1],(char)piVar5[8],0);
        func_0x0c049d4c(20000);
        (**(code **)(*(int *)piVar5[1] + 8))((int *)piVar5[1],(char)piVar5[9],1);
        func_0x0c049d4c(20000);
        (**(code **)(*(int *)piVar5[1] + 8))((int *)piVar5[1],(char)piVar5[9],0);
        func_0x0c049d4c(20000);
        (**(code **)(*(int *)piVar5[1] + 8))((int *)piVar5[1],(char)piVar5[9],1);
        func_0x0c049d4c(20000);
        iVar4 = func_0x0c4703f0(0x2c64ffc8,0x2c6f6824,piVar5);
        if (iVar4 == 0) {
          return;
        }
        func_0x0c06b0e8(3,0x2c5db2f6,iVar4);
        func_0x0c0707a4(piVar5);
        if (-1 < iVar4) {
          return;
        }
        func_0x0c06b0e8(3,0x2c6f36f0);
        goto LAB_0c30a7c8;
      }
      uVar12 = 0x2c6f29f7;
    }
    func_0x0c06b0e8(3,uVar12);
    func_0x0c0707a4(piVar5);
    iVar4 = -0x13;
  }
LAB_0c30a7c8:
  func_0x0c06b0e8(1,0x2c6f3710,iVar4);
  return;
}


