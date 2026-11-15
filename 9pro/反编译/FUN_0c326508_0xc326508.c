//  @ 0xc326508  (thumb)

void FUN_0c326508(void)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  uint in_r3;
  int iVar10;
  uint uVar11;
  char *unaff_r4;
  char *pcVar12;
  uint uVar13;
  undefined4 *puVar14;
  byte bVar15;
  undefined4 *unaff_r7;
  uint unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *puVar16;
  undefined4 *unaff_r10;
  char *pcVar17;
  undefined8 uVar18;
  char cVar3;
  
LAB_0c3266e6:
  puVar16 = unaff_r9;
  puVar7 = (undefined1 *)unaff_r7[5];
  puVar8 = puVar7;
  uVar11 = in_r3;
  if (*(char *)(puVar16 + 5) != '\x03') {
    iVar6 = unaff_r7[2];
    puVar8 = puVar7 + 1;
    *puVar7 = (char)unaff_r8;
    *(char *)(iVar6 + unaff_r8 + -1) = (char)((int)puVar16 - unaff_r7[4] >> 5);
    if (unaff_r8 != unaff_r7[3]) {
      uVar11 = in_r3 + 1 & 0xff;
    }
  }
  unaff_r9 = puVar16 + 8;
  unaff_r7[5] = puVar8;
  if (*(undefined4 **)(unaff_r7[6] + 4) <= unaff_r9) {
    *(ushort *)(unaff_r7[7] + 0xe) = *(ushort *)(unaff_r7[7] + 0xe) | 0x40;
    func_0x0c426814(unaff_r7[1]);
    func_0x0c070790(unaff_r7[6]);
    return;
  }
  bVar1 = *(byte *)(puVar16 + 0xd);
  iVar6 = puVar16[0xf];
  if (bVar1 - 3 < 2) {
    bVar15 = (byte)iVar6 & 1;
    if (iVar6 << 0x1e < 0) {
      if (iVar6 << 0x1d < 0) {
        bVar15 = bVar15 | 0x30;
      }
      else {
        bVar15 = bVar15 | 0x10;
      }
      if (iVar6 << 0x1c < 0) {
        bVar15 = bVar15 | 0x40;
      }
      if (iVar6 << 0x1b < 0) {
        bVar15 = bVar15 | 0x80;
      }
    }
  }
  else {
    bVar15 = 1;
  }
  *unaff_r7 = puVar16 + 9;
  iVar6 = func_0x0c06674e(puVar16 + 9,0x2c6f7ffc,0xc);
  uVar9 = *unaff_r7;
  if (iVar6 == 0) {
    iVar6 = func_0x0c06674e((int)puVar16 + 0x32,0x2c6f800a,2);
    uVar9 = *unaff_r7;
    uVar13 = 0;
    if (iVar6 == 0) {
      uVar13 = (uint)*(ushort *)(puVar16 + 0xc);
    }
  }
  else {
    uVar13 = 0;
  }
  cVar2 = (char)uVar13;
  cVar5 = (char)uVar11;
  cVar3 = (char)(uVar13 >> 8);
  in_r3 = uVar11;
  unaff_r8 = uVar11;
  switch((uint)bVar1) {
  case 0:
    cVar5 = '\0';
    *unaff_r4 = '\x01';
    unaff_r4[2] = '\0';
    break;
  case 1:
    cVar5 = '\x01';
    *unaff_r4 = '\x01';
    unaff_r4[2] = '\0';
    break;
  case 2:
    uVar4 = *unaff_r9;
    *unaff_r7 = uVar9;
    iVar6 = FUN_0c31ee84(uVar4);
    uVar9 = *unaff_r7;
    if (iVar6 == 0) {
      uVar18 = FUN_0c31eea8(0,0);
      uVar11 = (uint)((ulonglong)uVar18 >> 0x20);
      uVar9 = *unaff_r7;
      if ((uint)uVar18 < 0x80) {
        iVar6 = func_0x0c30e954(0x14);
        *(char *)(iVar6 + 0x10) = (char)uVar18;
        FUN_0c321220();
        uVar9 = *unaff_r7;
        uVar11 = (uint)uVar18;
      }
    }
    else {
      uVar11 = (uint)*(byte *)(iVar6 + 0x10);
    }
    unaff_r4[2] = '\0';
    unaff_r4[3] = '\x02';
    unaff_r4[4] = '\x02';
    *unaff_r4 = cVar5;
    unaff_r4[1] = bVar15;
    unaff_r4[5] = '(';
    unaff_r4[7] = (char)uVar11;
    unaff_r4[8] = -1;
    if (uVar13 == 0) {
      unaff_r4[6] = '\x14';
      func_0x0c4349f0(unaff_r4 + 0xb,uVar9,0x10);
      unaff_r4 = unaff_r4 + 0x1b;
    }
    else {
      unaff_r4[6] = '\x06';
      unaff_r4[0xc] = cVar3;
      unaff_r4[0xb] = cVar2;
      unaff_r4 = unaff_r4 + 0xd;
    }
    goto LAB_0c3266e6;
  case 3:
    unaff_r4[2] = '\0';
    unaff_r4[1] = '\x01';
    unaff_r4[3] = '\x02';
    unaff_r4[5] = '(';
    *unaff_r4 = cVar5;
    unaff_r4[4] = '\x03';
    unaff_r4[6] = '\x03';
    unaff_r4[7] = (char)puVar16[0xe];
    if (uVar13 == 0) {
      unaff_r4[6] = '\x13';
      *unaff_r7 = uVar9;
      pcVar12 = unaff_r4 + 0x1a;
      func_0x0c4349f0(unaff_r4 + 10,uVar9,0x10);
      uVar9 = *unaff_r7;
    }
    else {
      unaff_r4[6] = '\x05';
      unaff_r4[0xb] = cVar3;
      unaff_r4[10] = cVar2;
      pcVar12 = unaff_r4 + 0xc;
    }
    *pcVar12 = cVar5 + '\x01';
    if (-1 < (int)(puVar16[0xe] << 0x1e)) {
      bVar15 = bVar15 & 0xf0;
    }
    if ((puVar16[0xe] & 0x4c) == 0) {
      bVar15 = bVar15 & 0xf;
    }
    pcVar12[2] = '\0';
    pcVar12[1] = bVar15;
    if (uVar13 == 0) {
      pcVar12[3] = '\x10';
      func_0x0c4349f0(pcVar12 + 4,uVar9);
      pcVar12 = pcVar12 + 0x14;
    }
    else {
      pcVar12[3] = '\x02';
      pcVar12[5] = cVar3;
      pcVar12[4] = cVar2;
      pcVar12 = pcVar12 + 6;
    }
    iVar10 = unaff_r7[4];
    pcVar17 = (char *)unaff_r7[5];
    iVar6 = unaff_r7[2];
    *pcVar17 = cVar5 + '\x01';
    *(char *)(iVar6 + uVar11) = (char)((int)unaff_r9 - iVar10 >> 5);
    unaff_r4 = pcVar12 + 1;
    puVar14 = *(undefined4 **)(unaff_r7[6] + 4);
    for (unaff_r10 = puVar16 + 0x10; (unaff_r10 < puVar14 && (*(char *)(unaff_r10 + 5) == '\x04'));
        unaff_r10 = unaff_r10 + 8) {
      iVar6 = func_0x0c06674e(unaff_r10 + 1,0x2c6f7ffc,0xc);
      if ((iVar6 == 0) &&
         ((iVar6 = func_0x0c06674e((int)unaff_r10 + 0x12,0x2c6f800a,2), iVar6 == 0 &&
          (*(short *)(unaff_r10 + 4) == 0x2902)))) goto code_r0x0c326646;
    }
    unaff_r10 = (undefined4 *)0x0;
code_r0x0c326646:
    in_r3 = uVar11 + 2 & 0xff;
    if (unaff_r10 != (undefined4 *)0x0) {
      unaff_r7[3] = in_r3;
      in_r3 = uVar11 + 3 & 0xff;
    }
    unaff_r7[5] = pcVar17 + 1;
    goto LAB_0c3266e6;
  case 4:
    if (unaff_r9 == unaff_r10) {
      unaff_r10 = (undefined4 *)0x0;
      unaff_r8 = unaff_r7[3];
    }
    *unaff_r4 = (char)unaff_r8;
    unaff_r4[2] = '\0';
    unaff_r4[1] = bVar15;
    if (uVar13 == 0) {
      unaff_r4[3] = '\x10';
      func_0x0c4349f0(unaff_r4 + 4,uVar9);
      pcVar12 = unaff_r4 + 0x14;
    }
    else {
      unaff_r4[3] = '\x02';
      unaff_r4[5] = cVar3;
      unaff_r4[4] = cVar2;
      pcVar12 = unaff_r4 + 6;
    }
    unaff_r4 = pcVar12 + 1;
  default:
    goto LAB_0c3266e6;
  }
  unaff_r4[1] = bVar15;
  unaff_r4[3] = '\x02';
  unaff_r4[5] = '(';
  unaff_r4[4] = cVar5;
  if (uVar13 == 0) {
    unaff_r4[6] = '\x10';
    func_0x0c4349f0(unaff_r4 + 7,uVar9);
    unaff_r4 = unaff_r4 + 0x17;
  }
  else {
    unaff_r4[6] = '\x02';
    unaff_r4[8] = cVar3;
    unaff_r4[7] = cVar2;
    unaff_r4 = unaff_r4 + 9;
  }
  goto LAB_0c3266e6;
}


