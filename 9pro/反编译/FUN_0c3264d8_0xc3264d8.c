//  @ 0xc3264d8  (thumb)

void FUN_0c3264d8(void)

{
  char cVar1;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  int unaff_r5;
  undefined4 *puVar14;
  byte bVar15;
  uint uVar16;
  undefined4 *unaff_r7;
  uint unaff_r8;
  uint uVar17;
  undefined4 *puVar18;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  uint unaff_r11;
  char *pcVar19;
  undefined8 uVar20;
  char cVar2;
  
  pcVar12 = (char *)(unaff_r5 << 1);
  do {
    uVar16 = 1;
    uVar17 = unaff_r8;
    puVar18 = unaff_r9;
LAB_0c3264a0:
    bVar15 = (byte)uVar16;
    *unaff_r7 = puVar18 + 1;
    iVar4 = func_0x0c06674e(puVar18 + 1,0x2c6f7ffc,0xc);
    uVar10 = *unaff_r7;
    if (iVar4 == 0) {
      iVar4 = func_0x0c06674e((int)puVar18 + 0x12,0x2c6f800a,2);
      uVar10 = *unaff_r7;
      uVar16 = 0;
      if (iVar4 == 0) {
        uVar16 = (uint)*(ushort *)(puVar18 + 4);
      }
    }
    else {
      uVar16 = 0;
    }
    cVar1 = (char)uVar16;
    cVar6 = (char)uVar17;
    cVar2 = (char)(uVar16 >> 8);
    unaff_r8 = uVar17;
    switch(unaff_r11) {
    case 0:
      cVar6 = '\0';
      *pcVar12 = '\x01';
      pcVar12[2] = '\0';
      goto code_r0x0c3264ee;
    case 1:
      cVar6 = '\x01';
      *pcVar12 = '\x01';
      pcVar12[2] = '\0';
code_r0x0c3264ee:
      pcVar12[1] = bVar15;
      pcVar12[3] = '\x02';
      pcVar12[5] = '(';
      pcVar12[4] = cVar6;
      if (uVar16 == 0) {
        pcVar12[6] = '\x10';
        func_0x0c4349f0(pcVar12 + 7,uVar10);
        pcVar12 = pcVar12 + 0x17;
      }
      else {
        pcVar12[6] = '\x02';
        pcVar12[8] = cVar2;
        pcVar12[7] = cVar1;
        pcVar12 = pcVar12 + 9;
      }
      break;
    case 2:
      uVar5 = *puVar18;
      *unaff_r7 = uVar10;
      iVar4 = FUN_0c31ee84(uVar5);
      uVar10 = *unaff_r7;
      if (iVar4 == 0) {
        uVar20 = FUN_0c31eea8(0,0);
        uVar9 = (uint)((ulonglong)uVar20 >> 0x20);
        uVar10 = *unaff_r7;
        if ((uint)uVar20 < 0x80) {
          iVar4 = func_0x0c30e954(0x14);
          *(char *)(iVar4 + 0x10) = (char)uVar20;
          FUN_0c321220();
          uVar10 = *unaff_r7;
          uVar9 = (uint)uVar20;
        }
      }
      else {
        uVar9 = (uint)*(byte *)(iVar4 + 0x10);
      }
      pcVar12[2] = '\0';
      pcVar12[3] = '\x02';
      pcVar12[4] = '\x02';
      *pcVar12 = cVar6;
      pcVar12[1] = bVar15;
      pcVar12[5] = '(';
      pcVar12[7] = (char)uVar9;
      pcVar12[8] = -1;
      if (uVar16 == 0) {
        pcVar12[6] = '\x14';
        func_0x0c4349f0(pcVar12 + 0xb,uVar10,0x10);
        pcVar12 = pcVar12 + 0x1b;
      }
      else {
        pcVar12[6] = '\x06';
        pcVar12[0xc] = cVar2;
        pcVar12[0xb] = cVar1;
        pcVar12 = pcVar12 + 0xd;
      }
      break;
    case 3:
      pcVar12[2] = '\0';
      pcVar12[1] = '\x01';
      pcVar12[3] = '\x02';
      pcVar12[5] = '(';
      *pcVar12 = cVar6;
      pcVar12[4] = '\x03';
      pcVar12[6] = '\x03';
      pcVar12[7] = (char)puVar18[6];
      if (uVar16 == 0) {
        pcVar12[6] = '\x13';
        *unaff_r7 = uVar10;
        pcVar13 = pcVar12 + 0x1a;
        func_0x0c4349f0(pcVar12 + 10,uVar10,0x10);
        uVar10 = *unaff_r7;
      }
      else {
        pcVar12[6] = '\x05';
        pcVar12[0xb] = cVar2;
        pcVar12[10] = cVar1;
        pcVar13 = pcVar12 + 0xc;
      }
      *pcVar13 = cVar6 + '\x01';
      if (-1 < (int)(puVar18[6] << 0x1e)) {
        bVar15 = bVar15 & 0xf0;
      }
      if ((puVar18[6] & 0x4c) == 0) {
        bVar15 = bVar15 & 0xf;
      }
      pcVar13[2] = '\0';
      pcVar13[1] = bVar15;
      if (uVar16 == 0) {
        pcVar13[3] = '\x10';
        func_0x0c4349f0(pcVar13 + 4,uVar10);
        pcVar13 = pcVar13 + 0x14;
      }
      else {
        pcVar13[3] = '\x02';
        pcVar13[5] = cVar2;
        pcVar13[4] = cVar1;
        pcVar13 = pcVar13 + 6;
      }
      iVar11 = unaff_r7[4];
      pcVar19 = (char *)unaff_r7[5];
      iVar4 = unaff_r7[2];
      *pcVar19 = cVar6 + '\x01';
      *(char *)(iVar4 + uVar17) = (char)((int)puVar18 - iVar11 >> 5);
      pcVar12 = pcVar13 + 1;
      puVar14 = *(undefined4 **)(unaff_r7[6] + 4);
      unaff_r10 = puVar18;
      do {
        puVar3 = unaff_r10;
        unaff_r10 = puVar3 + 8;
        if ((puVar14 <= unaff_r10) || (*(char *)(puVar3 + 0xd) != '\x04')) {
          unaff_r10 = (undefined4 *)0x0;
          break;
        }
        iVar4 = func_0x0c06674e(puVar3 + 9,0x2c6f7ffc,0xc);
      } while ((iVar4 != 0) ||
              ((iVar4 = func_0x0c06674e((int)puVar3 + 0x32,0x2c6f800a,2), iVar4 != 0 ||
               (*(short *)(puVar3 + 0xc) != 0x2902))));
      unaff_r8 = uVar17 + 2 & 0xff;
      if (unaff_r10 != (undefined4 *)0x0) {
        unaff_r7[3] = unaff_r8;
        unaff_r8 = uVar17 + 3 & 0xff;
      }
      unaff_r7[5] = pcVar19 + 1;
      break;
    case 4:
      if (puVar18 == unaff_r10) {
        unaff_r10 = (undefined4 *)0x0;
        uVar17 = unaff_r7[3];
      }
      *pcVar12 = (char)uVar17;
      pcVar12[2] = '\0';
      pcVar12[1] = bVar15;
      if (uVar16 == 0) {
        pcVar12[3] = '\x10';
        func_0x0c4349f0(pcVar12 + 4,uVar10);
        pcVar12 = pcVar12 + 0x14;
      }
      else {
        pcVar12[3] = '\x02';
        pcVar12[5] = cVar2;
        pcVar12[4] = cVar1;
        pcVar12 = pcVar12 + 6;
      }
      pcVar12 = pcVar12 + 1;
    }
    puVar7 = (undefined1 *)unaff_r7[5];
    puVar8 = puVar7;
    if (*(char *)(puVar18 + 5) != '\x03') {
      iVar4 = unaff_r7[2];
      puVar8 = puVar7 + 1;
      *puVar7 = (char)uVar17;
      *(char *)(iVar4 + uVar17 + -1) = (char)((int)puVar18 - unaff_r7[4] >> 5);
      if (uVar17 != unaff_r7[3]) {
        unaff_r8 = unaff_r8 + 1 & 0xff;
      }
    }
    unaff_r9 = puVar18 + 8;
    unaff_r7[5] = puVar8;
    if (*(undefined4 **)(unaff_r7[6] + 4) <= unaff_r9) {
      *(ushort *)(unaff_r7[7] + 0xe) = *(ushort *)(unaff_r7[7] + 0xe) | 0x40;
      func_0x0c426814(unaff_r7[1]);
      func_0x0c070790(unaff_r7[6]);
      return;
    }
    unaff_r11 = (uint)*(byte *)(puVar18 + 0xd);
    uVar9 = puVar18[0xf];
  } while (1 < unaff_r11 - 3);
  uVar16 = uVar9 & 1;
  uVar17 = unaff_r8;
  puVar18 = unaff_r9;
  if ((int)(uVar9 << 0x1e) < 0) {
    if ((int)(uVar9 << 0x1d) < 0) {
      uVar16 = uVar16 | 0x30;
    }
    else {
      uVar16 = uVar16 | 0x10;
    }
    if ((int)(uVar9 << 0x1c) < 0) {
      uVar16 = uVar16 | 0x40;
    }
    if ((int)(uVar9 << 0x1b) < 0) {
      uVar16 = uVar16 | 0x80;
    }
  }
  goto LAB_0c3264a0;
}


