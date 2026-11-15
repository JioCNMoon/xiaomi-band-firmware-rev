//  @ 0xc326620  (thumb)

void FUN_0c326620(void)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  int in_r3;
  uint uVar10;
  undefined1 *unaff_r4;
  undefined1 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  byte bVar14;
  uint unaff_r6;
  undefined4 *unaff_r7;
  uint unaff_r8;
  undefined4 *unaff_r9;
  uint unaff_r10;
  undefined4 *puVar15;
  uint uVar16;
  undefined1 *puVar17;
  undefined8 uVar18;
  undefined1 uVar3;
  
code_r0x0c326620:
  puVar17 = (undefined1 *)unaff_r7[5];
  iVar7 = unaff_r7[2];
  *puVar17 = (char)unaff_r10;
  *(char *)(iVar7 + unaff_r8) = (char)((int)unaff_r9 - in_r3 >> 5);
  puVar11 = unaff_r4 + 1;
  puVar13 = *(undefined4 **)(unaff_r7[6] + 4);
  puVar15 = unaff_r9;
  do {
    puVar4 = puVar15;
    puVar15 = puVar4 + 8;
    if ((puVar13 <= puVar15) || (*(char *)(puVar4 + 0xd) != '\x04')) {
      puVar15 = (undefined4 *)0x0;
      break;
    }
    iVar7 = func_0x0c06674e(puVar4 + 9,0x2c6f7ffc,0xc);
  } while ((iVar7 != 0) ||
          ((iVar7 = func_0x0c06674e((int)puVar4 + 0x32,0x2c6f800a,2), iVar7 != 0 ||
           (*(ushort *)(puVar4 + 0xc) != unaff_r6))));
  uVar10 = unaff_r8 + 2 & 0xff;
  if (puVar15 != (undefined4 *)0x0) {
    unaff_r7[3] = uVar10;
    uVar10 = unaff_r8 + 3 & 0xff;
  }
  unaff_r7[5] = puVar17 + 1;
LAB_0c3266e6:
  puVar13 = unaff_r9;
  puVar8 = (undefined1 *)unaff_r7[5];
  puVar17 = puVar8;
  if (*(char *)(puVar13 + 5) != '\x03') {
    iVar7 = unaff_r7[2];
    puVar17 = puVar8 + 1;
    *puVar8 = (char)unaff_r8;
    *(char *)(iVar7 + unaff_r8 + -1) = (char)((int)puVar13 - unaff_r7[4] >> 5);
    if (unaff_r8 != unaff_r7[3]) {
      uVar10 = uVar10 + 1 & 0xff;
    }
  }
  unaff_r9 = puVar13 + 8;
  unaff_r7[5] = puVar17;
  if (*(undefined4 **)(unaff_r7[6] + 4) <= unaff_r9) {
    *(ushort *)(unaff_r7[7] + 0xe) = *(ushort *)(unaff_r7[7] + 0xe) | 0x40;
    func_0x0c426814(unaff_r7[1]);
    func_0x0c070790(unaff_r7[6]);
    return;
  }
  bVar1 = *(byte *)(puVar13 + 0xd);
  iVar7 = puVar13[0xf];
  if (bVar1 - 3 < 2) {
    bVar14 = (byte)iVar7 & 1;
    if (iVar7 << 0x1e < 0) {
      if (iVar7 << 0x1d < 0) {
        bVar14 = bVar14 | 0x30;
      }
      else {
        bVar14 = bVar14 | 0x10;
      }
      if (iVar7 << 0x1c < 0) {
        bVar14 = bVar14 | 0x40;
      }
      if (iVar7 << 0x1b < 0) {
        bVar14 = bVar14 | 0x80;
      }
    }
  }
  else {
    bVar14 = 1;
  }
  *unaff_r7 = puVar13 + 9;
  iVar7 = func_0x0c06674e(puVar13 + 9,0x2c6f7ffc,0xc);
  uVar9 = *unaff_r7;
  if (iVar7 == 0) {
    iVar7 = func_0x0c06674e((int)puVar13 + 0x32,0x2c6f800a,2);
    uVar9 = *unaff_r7;
    uVar12 = 0;
    if (iVar7 == 0) {
      uVar12 = (uint)*(ushort *)(puVar13 + 0xc);
    }
  }
  else {
    uVar12 = 0;
  }
  uVar2 = (undefined1)uVar12;
  uVar3 = (undefined1)(uVar12 >> 8);
  unaff_r8 = uVar10;
  switch((uint)bVar1) {
  case 0:
    uVar6 = 0;
    *puVar11 = 1;
    puVar11[2] = 0;
    break;
  case 1:
    uVar6 = 1;
    *puVar11 = 1;
    puVar11[2] = 0;
    break;
  case 2:
    uVar5 = *unaff_r9;
    *unaff_r7 = uVar9;
    iVar7 = FUN_0c31ee84(uVar5);
    uVar9 = *unaff_r7;
    if (iVar7 == 0) {
      uVar18 = FUN_0c31eea8(0,0);
      uVar16 = (uint)((ulonglong)uVar18 >> 0x20);
      uVar9 = *unaff_r7;
      if ((uint)uVar18 < 0x80) {
        iVar7 = func_0x0c30e954(0x14);
        *(char *)(iVar7 + 0x10) = (char)uVar18;
        FUN_0c321220();
        uVar9 = *unaff_r7;
        uVar16 = (uint)uVar18;
      }
    }
    else {
      uVar16 = (uint)*(byte *)(iVar7 + 0x10);
    }
    puVar11[2] = 0;
    puVar11[3] = 2;
    puVar11[4] = 2;
    *puVar11 = (char)uVar10;
    puVar11[1] = bVar14;
    puVar11[5] = 0x28;
    puVar11[7] = (char)uVar16;
    puVar11[8] = 0xff;
    if (uVar12 == 0) {
      puVar11[6] = 0x14;
      func_0x0c4349f0(puVar11 + 0xb,uVar9,0x10);
      puVar11 = puVar11 + 0x1b;
    }
    else {
      puVar11[6] = 6;
      puVar11[0xc] = uVar3;
      puVar11[0xb] = uVar2;
      puVar11 = puVar11 + 0xd;
    }
    goto LAB_0c3266e6;
  case 3:
    goto code_r0x0c3265ac;
  case 4:
    if (unaff_r9 == puVar15) {
      puVar15 = (undefined4 *)0x0;
      unaff_r8 = unaff_r7[3];
    }
    *puVar11 = (char)unaff_r8;
    puVar11[2] = 0;
    puVar11[1] = bVar14;
    if (uVar12 == 0) {
      puVar11[3] = 0x10;
      func_0x0c4349f0(puVar11 + 4,uVar9);
      puVar11 = puVar11 + 0x14;
    }
    else {
      puVar11[3] = 2;
      puVar11[5] = uVar3;
      puVar11[4] = uVar2;
      puVar11 = puVar11 + 6;
    }
    puVar11 = puVar11 + 1;
  default:
    goto LAB_0c3266e6;
  }
  puVar11[1] = bVar14;
  puVar11[3] = 2;
  puVar11[5] = 0x28;
  puVar11[4] = uVar6;
  if (uVar12 == 0) {
    puVar11[6] = 0x10;
    func_0x0c4349f0(puVar11 + 7,uVar9);
    puVar11 = puVar11 + 0x17;
  }
  else {
    puVar11[6] = 2;
    puVar11[8] = uVar3;
    puVar11[7] = uVar2;
    puVar11 = puVar11 + 9;
  }
  goto LAB_0c3266e6;
code_r0x0c3265ac:
  unaff_r10 = uVar10 + 1 & 0xff;
  puVar11[2] = 0;
  puVar11[1] = 1;
  puVar11[3] = 2;
  puVar11[5] = 0x28;
  *puVar11 = (char)uVar10;
  puVar11[4] = 3;
  puVar11[6] = 3;
  puVar11[7] = (char)puVar13[0xe];
  if (uVar12 == 0) {
    puVar11[6] = 0x13;
    *unaff_r7 = uVar9;
    puVar17 = puVar11 + 0x1a;
    func_0x0c4349f0(puVar11 + 10,uVar9,0x10);
    uVar9 = *unaff_r7;
  }
  else {
    puVar11[6] = 5;
    puVar11[0xb] = uVar3;
    puVar11[10] = uVar2;
    puVar17 = puVar11 + 0xc;
  }
  *puVar17 = (char)(uVar10 + 1);
  if (-1 < (int)(puVar13[0xe] << 0x1e)) {
    bVar14 = bVar14 & 0xf0;
  }
  if ((puVar13[0xe] & 0x4c) == 0) {
    bVar14 = bVar14 & 0xf;
  }
  puVar17[2] = 0;
  puVar17[1] = bVar14;
  if (uVar12 == 0) {
    puVar17[3] = 0x10;
    func_0x0c4349f0(puVar17 + 4,uVar9);
    unaff_r4 = puVar17 + 0x14;
  }
  else {
    puVar17[3] = 2;
    puVar17[5] = uVar3;
    puVar17[4] = uVar2;
    unaff_r4 = puVar17 + 6;
  }
  unaff_r6 = 0x2902;
  in_r3 = unaff_r7[4];
  goto code_r0x0c326620;
}


