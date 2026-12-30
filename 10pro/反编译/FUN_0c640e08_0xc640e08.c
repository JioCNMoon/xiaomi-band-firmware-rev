// FUN_0c640e08 @ 0xc640e08  (thumb)

void FUN_0c640e08(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  int unaff_r4;
  short *unaff_r5;
  undefined4 *unaff_r7;
  char unaff_r9;
  uint uVar9;
  uint uVar10;
  char in_ZR;
  undefined8 uVar11;
  
  if ((in_ZR == '\0') && (unaff_r5[4] == 1)) {
    iVar3 = FUN_0c141fe0(4,unaff_r7 + 0x10);
    if (iVar3 == 0) {
      if ((((int)((unaff_r7[0x11] - iRam201259dc) - (uint)((uint)unaff_r7[0x10] < uRam201259d8)) <
            (int)(uint)(unaff_r7[0x10] - uRam201259d8 < 0x15)) && (*(int *)(unaff_r5 + 0x10) != 0))
         && (iVar3 = FUN_0c134b54(*(int *)(unaff_r5 + 0x10),0x2cc10458,unaff_r7 + 0x19), iVar3 != 0)
         ) {
        iVar3 = FUN_0c134b3c(unaff_r7 + 0x19);
        iVar7 = (int)cRam201259e0;
        iVar4 = FUN_0c141fe0();
        if (iVar4 != 0) goto LAB_0c641246;
        iVar3 = (iVar3 + iVar7 * -900) - unaff_r7[0x14];
        if (iVar3 < 0) {
          iVar3 = -iVar3;
        }
        if (10 < iVar3) {
          FUN_0c130d20(6,0x2cc10468,0x2cb9da58,0x2cd493d8);
          return;
        }
      }
    }
    else {
LAB_0c641246:
      FUN_0c130d20(3,0x2cc10434,0x2cb9da58,0x2cd493d8);
    }
  }
  sVar6 = *unaff_r5;
  if (sVar6 == 2) {
    FUN_0c130d20(6,0x2cc10494,0x2cb9da58,0x2cd493f0);
    sVar6 = *unaff_r5;
  }
  if (sVar6 == 0xd02) {
    FUN_0c130d20(6,0x2cc104b4,0x2cb9da58,0x2cd493f0);
  }
  if ((char)*unaff_r5 == '\b') {
    uVar8 = (uint)*(byte *)((int)unaff_r5 + 1);
    if (uVar8 == 1) {
      FUN_0c130d20(6,0x2cc104d8,0x2cb9da58,0x2cd493f0);
      uVar8 = (uint)*(byte *)((int)unaff_r5 + 1);
    }
    if (uVar8 == 2) {
      FUN_0c130d20(6,0x2cc1050c,0x2cb9da58,0x2cd493f0);
      uVar8 = (uint)*(byte *)((int)unaff_r5 + 1);
    }
    if (uVar8 - 0x47 < 5) {
      FUN_0c130d20(6,0x2cc10544,0x2cb9da58,0x2cd493f0);
    }
  }
  if (*unaff_r5 == 0x1f01) {
    uVar5 = *(undefined4 *)(unaff_r5 + 8);
    FUN_0c130d20(6,0x2cc10568,0x2cb9da58,0x2cd493c4);
    FUN_0c31af80(0x2cb87a38,uVar5);
  }
  iVar3 = FUN_0c652b54();
  if (iVar3 == 0) {
    *(undefined1 *)(unaff_r7 + 0x14) = 1;
    FUN_0c7100f4((char)*unaff_r5,*(char *)((int)unaff_r5 + 1),unaff_r7 + 0x14,unaff_r7 + 0x19);
    FUN_0c718698();
    return;
  }
  if ((-1 < iVar3 << 0x1c) || ((char)*unaff_r5 != '\x02')) goto LAB_0c640d8c;
  bVar1 = *(byte *)((int)unaff_r5 + 1);
  if (bVar1 == 8) {
LAB_0c640de0:
    FUN_0c64898c(10,*(undefined4 *)(unaff_r4 + 4),*(undefined2 *)(unaff_r4 + 8));
    goto LAB_0c640d8c;
  }
  if (8 < bVar1) {
    if (bVar1 == 0x43) {
      FUN_0c64addc((char)unaff_r5[8]);
    }
    else if (bVar1 == 0x5c) {
      cVar2 = (char)unaff_r5[8];
      FUN_0c130d20(6,0x2cbd8574,0x2cb9da58,0x2cd49398);
      iVar4 = FUN_0c31af80(0x2cbbeacc,cVar2);
      if (iVar4 == 0) {
        CURLOPT_SSLKEY();
        if (cVar2 != '\0') {
          cVar2 = '\x01';
        }
        FUN_0c6516c8(cVar2);
      }
      else {
        FUN_0c130d20(3,0x2cbce2b4,0x2cb9da58,0x2cd49398);
      }
    }
    goto LAB_0c640d8c;
  }
  if (bVar1 != 3) {
    if (bVar1 != 7) goto LAB_0c640d8c;
    goto LAB_0c640de0;
  }
  if (unaff_r5[1] != 100) {
    unaff_r7[8] = 0;
    unaff_r7[9] = 0;
    unaff_r7[10] = 0;
    unaff_r7[0xb] = 0;
    iVar4 = FUN_0c141fe0(0,unaff_r7 + 8);
    if (iVar4 < 0) {
      FUN_0c130d20(3,0x2cc10588,0x2cb9da58,0x2cd493b0);
    }
    unaff_r7[0xc] = 0;
    unaff_r7[0xd] = 0;
    unaff_r7[0xe] = 0;
    unaff_r7[0xf] = 0;
    unaff_r7[0x10] = 0;
    unaff_r7[0x11] = 0;
    unaff_r7[0x12] = 0;
    unaff_r7[0x13] = 0;
    func_0x0c4c8980(unaff_r7 + 0x19,0,0x2c);
    sVar6 = unaff_r5[0xb];
    unaff_r7[6] = (uint)*(byte *)(unaff_r5 + 9);
    unaff_r7[5] = (uint)*(byte *)((int)unaff_r5 + 0x13);
    unaff_r7[4] = (uint)*(byte *)(unaff_r5 + 10);
    unaff_r7[3] = (uint)*(byte *)((int)unaff_r5 + 0x15);
    if ((char)sVar6 == '\0') {
      unaff_r7[2] = 0;
    }
    else {
      unaff_r7[2] = (uint)*(byte *)((int)unaff_r5 + 0x17);
    }
    if ((char)unaff_r5[0xc] == '\0') {
      unaff_r7[1] = 0;
    }
    else {
      unaff_r7[1] = (uint)(ushort)unaff_r5[0xd];
    }
    if ((char)unaff_r5[0xe] == '\0') {
      unaff_r7[7] = 0;
      *unaff_r7 = 0x2cb31d9c;
    }
    else {
      cVar2 = *(char *)((int)unaff_r5 + 0x21);
      *unaff_r7 = *(undefined4 *)(unaff_r5 + 0x12);
      if (cVar2 == '\0') {
        unaff_r7[7] = 0;
      }
      else {
        unaff_r7[7] = (int)(char)unaff_r5[0x11];
      }
    }
    FUN_0c130d20(6,0x2cc105ac,0x2cb9da58,0x2cd493b0);
    unaff_r7[0x1e] = (ushort)unaff_r5[8] - 0x76c;
    unaff_r7[0x1d] = *(byte *)(unaff_r5 + 9) - 1;
    unaff_r7[0x1c] = (uint)*(byte *)((int)unaff_r5 + 0x13);
    unaff_r7[0x1b] = (uint)*(byte *)(unaff_r5 + 10);
    unaff_r7[0x1a] = (uint)*(byte *)((int)unaff_r5 + 0x15);
    if ((char)unaff_r5[0xb] != '\0') {
      unaff_r7[0x19] = (uint)*(byte *)((int)unaff_r5 + 0x17);
    }
    uVar11 = FUN_0c134b3c(unaff_r7 + 0x19);
    *(undefined8 *)(unaff_r7 + 0x10) = uVar11;
    if ((char)unaff_r5[0xc] != '\0') {
      unaff_r7[0x12] = (uint)(ushort)unaff_r5[0xd] * 1000000;
    }
    bVar1 = *(byte *)(unaff_r5 + 0xe);
    unaff_r7[7] = (uint)bVar1;
    if (bVar1 == 0) {
      unaff_r7[5] = 0;
      unaff_r7[6] = 0x200defd8;
LAB_0c641198:
      if (*(char *)unaff_r7[6] == '\0') goto LAB_0c641282;
LAB_0c6411a0:
      iVar4 = FUN_0c141e54(0,unaff_r7 + 0x10);
      FUN_0c130d20(6,0x2cc10640,0x2cb9da58,0x2cd493b0);
      if (iVar4 < 0) {
        FUN_0c130d20(3,0x2cc10674,0x2cb9da58,0x2cd493b0);
      }
      uVar8 = (uint)*(byte *)(unaff_r5 + 0x16);
      uVar9 = (uint)*(byte *)unaff_r7[6];
      if (uVar8 == 0) {
        if (uVar9 == 0) {
          uVar10 = 0;
          uVar9 = (uint)bRam20125885;
          if (bRam20125885 == 0) {
            uVar8 = 1;
            goto LAB_0c64120e;
          }
        }
        else {
          uVar10 = 0;
        }
LAB_0c6411fc:
        bRam20125885 = (byte)uVar10;
        FUN_0c130d20(6,0x2cc1069c,0x2cb9da58,0x2cd493b0);
        uVar8 = uVar9;
      }
      else {
        uVar10 = (uint)*(byte *)((int)unaff_r5 + 0x2d);
        if ((uVar9 != 0) || (uVar9 = uVar8, bRam20125885 != uVar10)) goto LAB_0c6411fc;
      }
LAB_0c64120e:
      FUN_0c64958c(uVar10,uVar8,unaff_r7[5],(int)cRam201259e0);
    }
    else {
      if (*(char *)((int)unaff_r5 + 0x21) != '\0') {
        unaff_r9 = (char)unaff_r5[0x11];
      }
      cRam201259e0 = (char)unaff_r5[0x10] + unaff_r9;
      uVar8 = cRam201259e0 * 900;
      unaff_r7[0x10] = (uint)uVar11 + cRam201259e0 * -900;
      unaff_r7[0x11] =
           ((int)((ulonglong)uVar11 >> 0x20) - ((int)uVar8 >> 0x1f)) - (uint)((uint)uVar11 < uVar8);
      cVar2 = cRam200defd8;
      iVar4 = *(int *)(unaff_r5 + 0x12);
      unaff_r7[6] = 0x200defd8;
      if ((cVar2 != '\0') ||
         ((uVar5 = 0, iVar4 != 0 && (iVar4 = func_0x0c4c9518(iVar4,0x20125888), iVar4 != 0)))) {
        FUN_0c130d20(6,0x2cc10600,0x2cb9da58,0x2cd493b0);
        FUN_0c130ab8(0x20125888,*(undefined4 *)(unaff_r5 + 0x12),0x40);
        if (*(char *)unaff_r7[6] == '\0') {
          uVar5 = unaff_r7[7];
          goto LAB_0c641172;
        }
        iVar4 = FUN_0c31adb0(0x2cb719a0,unaff_r7 + 0x14,0);
        if (iVar4 < 1) goto LAB_0c641180;
        iVar4 = FUN_0c12bcd8(unaff_r7 + 0x14);
        iVar4 = cRam201259e0 - iVar4;
        if (iVar4 != 0) {
          iVar4 = 1;
        }
        unaff_r7[5] = iVar4;
LAB_0c641184:
        cRam20125886 = cRam201259e0;
        FUN_0c130d20(6,0x2cc10614,0x2cb9da58,0x2cd493b0);
        goto LAB_0c641198;
      }
LAB_0c641172:
      if (cRam201259e0 != cRam20125886) {
LAB_0c641180:
        unaff_r7[5] = unaff_r7[7];
        goto LAB_0c641184;
      }
      unaff_r7[7] = uVar5;
      unaff_r7[5] = 0;
LAB_0c641282:
      if (unaff_r7[9] != unaff_r7[0x11] || unaff_r7[8] != unaff_r7[0x10]) {
        iVar4 = unaff_r7[10] - unaff_r7[0x12];
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        if (iVar4 < 0xf4241) goto LAB_0c6412fe;
LAB_0c6412a4:
        iVar4 = FUN_0c141fe0(0,unaff_r7 + 0xc);
        if (iVar4 == 0) {
          unaff_r7[0x12] = unaff_r7[0x12] + (unaff_r7[0xe] - unaff_r7[10]);
          FUN_0c130d20(6,0x2cc1062c,0x2cb9da58,0x2cd493b0);
        }
        goto LAB_0c6411a0;
      }
LAB_0c6412fe:
      if (unaff_r7[7] != 0) goto LAB_0c6412a4;
      if ((char)unaff_r5[0x16] == '\0') {
        if (*(char *)unaff_r7[6] == '\0') {
          uVar10 = (uint)bRam20125885;
          if (uVar10 == 0) goto LAB_0c6413f6;
          uVar10 = unaff_r7[7];
          uVar9 = 0;
        }
        else {
          uVar10 = 0;
          uVar9 = unaff_r7[7];
        }
        goto LAB_0c6411fc;
      }
      uVar10 = (uint)*(byte *)((int)unaff_r5 + 0x2d);
      if (bRam20125885 != uVar10) {
        uVar9 = unaff_r7[7];
        goto LAB_0c6411fc;
      }
LAB_0c6413f6:
      if (unaff_r7[5] != 0) {
        uVar8 = 0;
        goto LAB_0c64120e;
      }
    }
    if (*(char *)unaff_r7[6] != '\0') {
      *(char *)unaff_r7[6] = '\0';
    }
  }
  uVar5 = FUN_0c131664(0);
  FUN_0c31af80(0x2cbc8444,uVar5);
LAB_0c640d8c:
  if (iVar3 << 0x1f < 0) {
    if (*unaff_r5 == 0x202) {
      FUN_0c130d20(6,0x2cc106b8,0x2cb9da58,0x2cd493f0);
    }
    FUN_0c64898c(10,*(undefined4 *)(unaff_r4 + 4),*(undefined2 *)(unaff_r4 + 8));
  }
  if (iVar3 << 0x1e < 0) {
    FUN_0c6489bc(10,*(undefined4 *)(unaff_r4 + 4),*(undefined2 *)(unaff_r4 + 8));
  }
  if (iVar3 << 0x1d < 0) {
    FUN_0c6489ec(10,*(undefined4 *)(unaff_r4 + 4),*(undefined2 *)(unaff_r4 + 8));
  }
  return;
}


