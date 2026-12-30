// FUN_0c3266c4 @ 0xc3266c4  (thumb)

void FUN_0c3266c4(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  char *unaff_r4;
  char *pcVar10;
  undefined4 *puVar11;
  uint unaff_r5;
  byte bVar12;
  uint unaff_r6;
  undefined4 *unaff_r7;
  uint unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *puVar13;
  undefined4 *unaff_r10;
  uint uVar14;
  char *pcVar15;
  uint unaff_r11;
  char in_ZR;
  undefined8 uVar16;
  char cVar2;
  
code_r0x0c3266c4:
  if (in_ZR != '\0') {
    unaff_r11 = unaff_r7[3];
    unaff_r10 = param_3;
  }
  *unaff_r4 = (char)unaff_r11;
  unaff_r4[2] = (char)param_3;
  unaff_r4[1] = (char)unaff_r6;
  if (unaff_r5 == 0) {
    unaff_r4[3] = '\x10';
    func_0x0c4349f0(unaff_r4 + 4,param_4);
    pcVar10 = unaff_r4 + 0x14;
  }
  else {
    unaff_r4[3] = '\x02';
    unaff_r4[5] = (char)(unaff_r5 >> 8);
    unaff_r4[4] = (char)unaff_r5;
    pcVar10 = unaff_r4 + 6;
  }
  unaff_r4 = pcVar10 + 1;
  uVar8 = unaff_r8;
LAB_0c3266e6:
  puVar13 = unaff_r9;
  puVar6 = (undefined1 *)unaff_r7[5];
  puVar7 = puVar6;
  unaff_r8 = uVar8;
  if (*(char *)(puVar13 + 5) != '\x03') {
    iVar5 = unaff_r7[2];
    puVar7 = puVar6 + 1;
    *puVar6 = (char)unaff_r11;
    *(char *)(iVar5 + unaff_r11 + -1) = (char)((int)puVar13 - unaff_r7[4] >> 5);
    if (unaff_r11 != unaff_r7[3]) {
      unaff_r8 = uVar8 + 1 & 0xff;
    }
  }
  unaff_r9 = puVar13 + 8;
  unaff_r7[5] = puVar7;
  if (*(undefined4 **)(unaff_r7[6] + 4) <= unaff_r9) {
    *(ushort *)(unaff_r7[7] + 0xe) = *(ushort *)(unaff_r7[7] + 0xe) | 0x40;
    trial_stop(unaff_r7[1]);
    FUN_0c070790(unaff_r7[6]);
    return;
  }
  uVar14 = (uint)*(byte *)(puVar13 + 0xd);
  uVar8 = puVar13[0xf];
  if (uVar14 - 3 < 2) {
    unaff_r6 = uVar8 & 1;
    if ((int)(uVar8 << 0x1e) < 0) {
      if ((int)(uVar8 << 0x1d) < 0) {
        unaff_r6 = unaff_r6 | 0x30;
      }
      else {
        unaff_r6 = unaff_r6 | 0x10;
      }
      if ((int)(uVar8 << 0x1c) < 0) {
        unaff_r6 = unaff_r6 | 0x40;
      }
      if ((int)(uVar8 << 0x1b) < 0) {
        unaff_r6 = unaff_r6 | 0x80;
      }
    }
  }
  else {
    unaff_r6 = 1;
  }
  bVar12 = (byte)unaff_r6;
  *unaff_r7 = puVar13 + 9;
  iVar5 = FUN_0c06674e(puVar13 + 9,0x2c6f7ffc,0xc);
  param_4 = *unaff_r7;
  if (iVar5 == 0) {
    iVar5 = FUN_0c06674e((int)puVar13 + 0x32,0x2c6f800a,2);
    param_4 = *unaff_r7;
    unaff_r5 = 0;
    if (iVar5 == 0) {
      unaff_r5 = (uint)*(ushort *)(puVar13 + 0xc);
    }
  }
  else {
    unaff_r5 = 0;
  }
  cVar1 = (char)unaff_r5;
  cVar4 = (char)unaff_r8;
  cVar2 = (char)(unaff_r5 >> 8);
  uVar8 = unaff_r8;
  unaff_r11 = unaff_r8;
  switch(uVar14) {
  case 0:
    cVar4 = '\0';
    *unaff_r4 = '\x01';
    unaff_r4[2] = '\0';
    break;
  case 1:
    cVar4 = '\x01';
    *unaff_r4 = '\x01';
    unaff_r4[2] = '\0';
    break;
  case 2:
    uVar3 = *unaff_r9;
    *unaff_r7 = param_4;
    iVar5 = FUN_0c31ee84(uVar3);
    uVar3 = *unaff_r7;
    if (iVar5 == 0) {
      uVar16 = FUN_0c31eea8(0,0);
      uVar14 = (uint)((ulonglong)uVar16 >> 0x20);
      uVar3 = *unaff_r7;
      if ((uint)uVar16 < 0x80) {
        iVar5 = FUN_0c30e954(0x14);
        *(char *)(iVar5 + 0x10) = (char)uVar16;
        FUN_0c321220();
        uVar3 = *unaff_r7;
        uVar14 = (uint)uVar16;
      }
    }
    else {
      uVar14 = (uint)*(byte *)(iVar5 + 0x10);
    }
    unaff_r4[2] = '\0';
    unaff_r4[3] = '\x02';
    unaff_r4[4] = '\x02';
    *unaff_r4 = cVar4;
    unaff_r4[1] = bVar12;
    unaff_r4[5] = '(';
    unaff_r4[7] = (char)uVar14;
    unaff_r4[8] = -1;
    if (unaff_r5 == 0) {
      unaff_r4[6] = '\x14';
      func_0x0c4349f0(unaff_r4 + 0xb,uVar3,0x10);
      unaff_r4 = unaff_r4 + 0x1b;
    }
    else {
      unaff_r4[6] = '\x06';
      unaff_r4[0xc] = cVar2;
      unaff_r4[0xb] = cVar1;
      unaff_r4 = unaff_r4 + 0xd;
    }
    goto LAB_0c3266e6;
  case 3:
    unaff_r4[2] = '\0';
    unaff_r4[1] = '\x01';
    unaff_r4[3] = '\x02';
    unaff_r4[5] = '(';
    *unaff_r4 = cVar4;
    unaff_r4[4] = '\x03';
    unaff_r4[6] = '\x03';
    unaff_r4[7] = (char)puVar13[0xe];
    if (unaff_r5 == 0) {
      unaff_r4[6] = '\x13';
      *unaff_r7 = param_4;
      pcVar10 = unaff_r4 + 0x1a;
      func_0x0c4349f0(unaff_r4 + 10,param_4,0x10);
      param_4 = *unaff_r7;
    }
    else {
      unaff_r4[6] = '\x05';
      unaff_r4[0xb] = cVar2;
      unaff_r4[10] = cVar1;
      pcVar10 = unaff_r4 + 0xc;
    }
    *pcVar10 = cVar4 + '\x01';
    if (-1 < (int)(puVar13[0xe] << 0x1e)) {
      bVar12 = bVar12 & 0xf0;
    }
    if ((puVar13[0xe] & 0x4c) == 0) {
      bVar12 = bVar12 & 0xf;
    }
    pcVar10[2] = '\0';
    pcVar10[1] = bVar12;
    if (unaff_r5 == 0) {
      pcVar10[3] = '\x10';
      func_0x0c4349f0(pcVar10 + 4,param_4);
      pcVar10 = pcVar10 + 0x14;
    }
    else {
      pcVar10[3] = '\x02';
      pcVar10[5] = cVar2;
      pcVar10[4] = cVar1;
      pcVar10 = pcVar10 + 6;
    }
    iVar9 = unaff_r7[4];
    pcVar15 = (char *)unaff_r7[5];
    iVar5 = unaff_r7[2];
    *pcVar15 = cVar4 + '\x01';
    *(char *)(iVar5 + unaff_r8) = (char)((int)unaff_r9 - iVar9 >> 5);
    unaff_r4 = pcVar10 + 1;
    puVar11 = *(undefined4 **)(unaff_r7[6] + 4);
    for (unaff_r10 = puVar13 + 0x10; (unaff_r10 < puVar11 && (*(char *)(unaff_r10 + 5) == '\x04'));
        unaff_r10 = unaff_r10 + 8) {
      iVar5 = FUN_0c06674e(unaff_r10 + 1,0x2c6f7ffc,0xc);
      if ((iVar5 == 0) &&
         ((iVar5 = FUN_0c06674e((int)unaff_r10 + 0x12,0x2c6f800a,2), iVar5 == 0 &&
          (*(short *)(unaff_r10 + 4) == 0x2902)))) goto LAB_0c326646;
    }
    unaff_r10 = (undefined4 *)0x0;
LAB_0c326646:
    uVar8 = unaff_r8 + 2 & 0xff;
    if (unaff_r10 != (undefined4 *)0x0) {
      unaff_r7[3] = uVar8;
      uVar8 = unaff_r8 + 3 & 0xff;
    }
    unaff_r7[5] = pcVar15 + 1;
    goto LAB_0c3266e6;
  case 4:
    goto code_r0x0c3266ba;
  default:
    goto LAB_0c3266e6;
  }
  unaff_r4[1] = bVar12;
  unaff_r4[3] = '\x02';
  unaff_r4[5] = '(';
  unaff_r4[4] = cVar4;
  if (unaff_r5 == 0) {
    unaff_r4[6] = '\x10';
    func_0x0c4349f0(unaff_r4 + 7,param_4);
    unaff_r4 = unaff_r4 + 0x17;
  }
  else {
    unaff_r4[6] = '\x02';
    unaff_r4[8] = cVar2;
    unaff_r4[7] = cVar1;
    unaff_r4 = unaff_r4 + 9;
  }
  goto LAB_0c3266e6;
code_r0x0c3266ba:
  in_ZR = unaff_r9 == unaff_r10;
  param_3 = (undefined4 *)0x0;
  unaff_r11 = uVar14;
  if (!(bool)in_ZR) {
    unaff_r11 = unaff_r8;
  }
  goto code_r0x0c3266c4;
}


