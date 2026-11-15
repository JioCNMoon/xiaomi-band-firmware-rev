//  @ 0xc3266c4  (thumb)

void FUN_0c3266c4(undefined4 param_1,undefined4 param_2,char param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  char *unaff_r4;
  char *pcVar11;
  undefined4 *puVar12;
  uint unaff_r5;
  byte bVar13;
  uint unaff_r6;
  undefined4 *unaff_r7;
  uint unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *puVar14;
  uint uVar15;
  char *pcVar16;
  uint uVar17;
  undefined8 uVar18;
  char cVar3;
  
code_r0x0c3266c4:
  uVar17 = unaff_r7[3];
  *unaff_r4 = (char)uVar17;
  unaff_r4[2] = param_3;
  unaff_r4[1] = (char)unaff_r6;
  if (unaff_r5 == 0) {
    unaff_r4[3] = '\x10';
    func_0x0c4349f0(unaff_r4 + 4,param_4);
    pcVar11 = unaff_r4 + 0x14;
  }
  else {
    unaff_r4[3] = '\x02';
    unaff_r4[5] = (char)(unaff_r5 >> 8);
    unaff_r4[4] = (char)unaff_r5;
    pcVar11 = unaff_r4 + 6;
  }
  unaff_r4 = pcVar11 + 1;
  uVar10 = unaff_r8;
LAB_0c3266e6:
  puVar14 = unaff_r9;
  puVar7 = (undefined1 *)unaff_r7[5];
  puVar8 = puVar7;
  unaff_r8 = uVar10;
  if (*(char *)(puVar14 + 5) != '\x03') {
    iVar6 = unaff_r7[2];
    puVar8 = puVar7 + 1;
    *puVar7 = (char)uVar17;
    *(char *)(iVar6 + uVar17 + -1) = (char)((int)puVar14 - unaff_r7[4] >> 5);
    if (uVar17 != unaff_r7[3]) {
      unaff_r8 = uVar10 + 1 & 0xff;
    }
  }
  unaff_r9 = puVar14 + 8;
  unaff_r7[5] = puVar8;
  if (*(undefined4 **)(unaff_r7[6] + 4) <= unaff_r9) {
    *(ushort *)(unaff_r7[7] + 0xe) = *(ushort *)(unaff_r7[7] + 0xe) | 0x40;
    func_0x0c426814(unaff_r7[1]);
    func_0x0c070790(unaff_r7[6]);
    return;
  }
  bVar1 = *(byte *)(puVar14 + 0xd);
  uVar17 = puVar14[0xf];
  if (bVar1 - 3 < 2) {
    unaff_r6 = uVar17 & 1;
    if ((int)(uVar17 << 0x1e) < 0) {
      if ((int)(uVar17 << 0x1d) < 0) {
        unaff_r6 = unaff_r6 | 0x30;
      }
      else {
        unaff_r6 = unaff_r6 | 0x10;
      }
      if ((int)(uVar17 << 0x1c) < 0) {
        unaff_r6 = unaff_r6 | 0x40;
      }
      if ((int)(uVar17 << 0x1b) < 0) {
        unaff_r6 = unaff_r6 | 0x80;
      }
    }
  }
  else {
    unaff_r6 = 1;
  }
  bVar13 = (byte)unaff_r6;
  *unaff_r7 = puVar14 + 9;
  iVar6 = func_0x0c06674e(puVar14 + 9,0x2c6f7ffc,0xc);
  param_4 = *unaff_r7;
  if (iVar6 == 0) {
    iVar6 = func_0x0c06674e((int)puVar14 + 0x32,0x2c6f800a,2);
    param_4 = *unaff_r7;
    unaff_r5 = 0;
    if (iVar6 == 0) {
      unaff_r5 = (uint)*(ushort *)(puVar14 + 0xc);
    }
  }
  else {
    unaff_r5 = 0;
  }
  cVar2 = (char)unaff_r5;
  cVar5 = (char)unaff_r8;
  cVar3 = (char)(unaff_r5 >> 8);
  uVar10 = unaff_r8;
  uVar17 = unaff_r8;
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
    *unaff_r7 = param_4;
    iVar6 = FUN_0c31ee84(uVar4);
    uVar4 = *unaff_r7;
    if (iVar6 == 0) {
      uVar18 = FUN_0c31eea8(0,0);
      uVar15 = (uint)((ulonglong)uVar18 >> 0x20);
      uVar4 = *unaff_r7;
      if ((uint)uVar18 < 0x80) {
        iVar6 = func_0x0c30e954(0x14);
        *(char *)(iVar6 + 0x10) = (char)uVar18;
        FUN_0c321220();
        uVar4 = *unaff_r7;
        uVar15 = (uint)uVar18;
      }
    }
    else {
      uVar15 = (uint)*(byte *)(iVar6 + 0x10);
    }
    unaff_r4[2] = '\0';
    unaff_r4[3] = '\x02';
    unaff_r4[4] = '\x02';
    *unaff_r4 = cVar5;
    unaff_r4[1] = bVar13;
    unaff_r4[5] = '(';
    unaff_r4[7] = (char)uVar15;
    unaff_r4[8] = -1;
    if (unaff_r5 == 0) {
      unaff_r4[6] = '\x14';
      func_0x0c4349f0(unaff_r4 + 0xb,uVar4,0x10);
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
    unaff_r4[7] = (char)puVar14[0xe];
    if (unaff_r5 == 0) {
      unaff_r4[6] = '\x13';
      *unaff_r7 = param_4;
      pcVar11 = unaff_r4 + 0x1a;
      func_0x0c4349f0(unaff_r4 + 10,param_4,0x10);
      param_4 = *unaff_r7;
    }
    else {
      unaff_r4[6] = '\x05';
      unaff_r4[0xb] = cVar3;
      unaff_r4[10] = cVar2;
      pcVar11 = unaff_r4 + 0xc;
    }
    *pcVar11 = cVar5 + '\x01';
    if (-1 < (int)(puVar14[0xe] << 0x1e)) {
      bVar13 = bVar13 & 0xf0;
    }
    if ((puVar14[0xe] & 0x4c) == 0) {
      bVar13 = bVar13 & 0xf;
    }
    pcVar11[2] = '\0';
    pcVar11[1] = bVar13;
    if (unaff_r5 == 0) {
      pcVar11[3] = '\x10';
      func_0x0c4349f0(pcVar11 + 4,param_4);
      pcVar11 = pcVar11 + 0x14;
    }
    else {
      pcVar11[3] = '\x02';
      pcVar11[5] = cVar3;
      pcVar11[4] = cVar2;
      pcVar11 = pcVar11 + 6;
    }
    iVar9 = unaff_r7[4];
    pcVar16 = (char *)unaff_r7[5];
    iVar6 = unaff_r7[2];
    *pcVar16 = cVar5 + '\x01';
    *(char *)(iVar6 + unaff_r8) = (char)((int)unaff_r9 - iVar9 >> 5);
    unaff_r4 = pcVar11 + 1;
    puVar12 = *(undefined4 **)(unaff_r7[6] + 4);
    for (puVar14 = puVar14 + 0x10; (puVar14 < puVar12 && (*(char *)(puVar14 + 5) == '\x04'));
        puVar14 = puVar14 + 8) {
      iVar6 = func_0x0c06674e(puVar14 + 1,0x2c6f7ffc,0xc);
      if ((iVar6 == 0) &&
         ((iVar6 = func_0x0c06674e((int)puVar14 + 0x12,0x2c6f800a,2), iVar6 == 0 &&
          (*(short *)(puVar14 + 4) == 0x2902)))) goto LAB_0c326646;
    }
    puVar14 = (undefined4 *)0x0;
LAB_0c326646:
    uVar10 = unaff_r8 + 2 & 0xff;
    if (puVar14 != (undefined4 *)0x0) {
      unaff_r7[3] = uVar10;
      uVar10 = unaff_r8 + 3 & 0xff;
    }
    unaff_r7[5] = pcVar16 + 1;
    goto LAB_0c3266e6;
  case 4:
    goto code_r0x0c3266ba;
  default:
    goto LAB_0c3266e6;
  }
  unaff_r4[1] = bVar13;
  unaff_r4[3] = '\x02';
  unaff_r4[5] = '(';
  unaff_r4[4] = cVar5;
  if (unaff_r5 == 0) {
    unaff_r4[6] = '\x10';
    func_0x0c4349f0(unaff_r4 + 7,param_4);
    unaff_r4 = unaff_r4 + 0x17;
  }
  else {
    unaff_r4[6] = '\x02';
    unaff_r4[8] = cVar3;
    unaff_r4[7] = cVar2;
    unaff_r4 = unaff_r4 + 9;
  }
  goto LAB_0c3266e6;
code_r0x0c3266ba:
  param_3 = '\0';
  goto code_r0x0c3266c4;
}


