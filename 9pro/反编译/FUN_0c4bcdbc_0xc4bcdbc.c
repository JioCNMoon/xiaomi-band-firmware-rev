// FUN_0c4bcdbc @ 0xc4bcdbc  (thumb)

void FUN_0c4bcdbc(void)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  byte bVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int in_r3;
  uint uVar15;
  int unaff_r4;
  uint unaff_r5;
  
  *(int *)(unaff_r4 + 0x21c) = in_r3 * 0xf + *(int *)(unaff_r4 + 0x58) >> 4;
  *(int *)(unaff_r4 + 0x224) = *(int *)(unaff_r4 + 0x224) * 0xf + *(int *)(unaff_r4 + 0x80) >> 4;
  *(int *)(unaff_r4 + 0x228) = *(int *)(unaff_r4 + 0x228) * 0x3f + *(int *)(unaff_r4 + 0xa8) >> 6;
  for (uVar15 = 0; uVar15 < 6; uVar15 = uVar15 + 1 & 0xffff) {
    *(undefined4 *)(unaff_r4 + (uVar15 + 0x32) * 4) =
         *(undefined4 *)(unaff_r4 + (uVar15 + 0x33) * 4);
    *(undefined4 *)(unaff_r4 + (uVar15 + 0x2a) * 4 + 4) =
         *(undefined4 *)(unaff_r4 + (uVar15 + 0x2b) * 4 + 4);
    *(undefined4 *)(unaff_r4 + (uVar15 + 0x38) * 4 + 4) =
         *(undefined4 *)(unaff_r4 + (uVar15 + 0x39) * 4 + 4);
    *(undefined4 *)(unaff_r4 + (uVar15 + 0x40) * 4) =
         *(undefined4 *)(unaff_r4 + (uVar15 + 0x41) * 4);
  }
  *(undefined4 *)(unaff_r4 + 0xe0) = *(undefined4 *)(unaff_r4 + 0x220);
  *(undefined4 *)(unaff_r4 + 0xc4) = *(undefined4 *)(unaff_r4 + 0x21c);
  *(undefined4 *)(unaff_r4 + 0xfc) = *(undefined4 *)(unaff_r4 + 0x224);
  *(undefined4 *)(unaff_r4 + 0x118) = *(undefined4 *)(unaff_r4 + 0x228);
  iVar6 = FUN_0c4bc5ec(unaff_r4 + 200,7);
  iVar7 = fast_idle_timeout(unaff_r4 + 200,7);
  uVar15 = FUN_0c4bc5ec(unaff_r4 + 0xac,7);
  uVar8 = fast_idle_timeout(unaff_r4 + 0xac,7);
  uVar9 = FUN_0c4bc5ec(unaff_r4 + 0xe4,7);
  uVar10 = fast_idle_timeout(unaff_r4 + 0xe4,7);
  uVar11 = FUN_0c4bc5ec(unaff_r4 + 0x100,7);
  uVar12 = fast_idle_timeout(unaff_r4 + 0x100,7);
  iVar13 = *(int *)(unaff_r4 + 0xd4);
  if ((iVar13 < 1) || (iVar13 != iVar6)) {
    if ((iVar13 < 0) && (iVar13 == iVar7)) {
      iVar6 = 0;
      for (uVar14 = 0; uVar14 < 7; uVar14 = uVar14 + 1 & 0xffff) {
        iVar7 = *(int *)(unaff_r4 + (uVar14 + 0x67) * 4 + 4);
        *(int *)(unaff_r4 + (uVar14 + 0x66) * 4 + 4) = iVar7;
        iVar6 = iVar6 + iVar7;
      }
      if ((unaff_r5 < 0xc9) ||
         (iVar7 = *(int *)(unaff_r4 + 0x1f0) * 2,
         iVar13 + *(int *)(unaff_r4 + 0x1f0) * -2 < 0 == SBORROW4(iVar13,iVar7))) {
        *(int *)(unaff_r4 + 0x1b8) = iVar13;
      }
      else {
        *(int *)(unaff_r4 + 0x1b8) = iVar7;
      }
      puRam200f0ad8[0x7c] = (int)(puRam200f0ad8[0x6e] + iVar6) >> 3;
    }
  }
  else {
    iVar6 = 0;
    for (uVar14 = 0; uVar14 < 7; uVar14 = uVar14 + 1 & 0xffff) {
      iVar7 = *(int *)(unaff_r4 + (uVar14 + 0x4f) * 4 + 4);
      *(int *)(unaff_r4 + (uVar14 + 0x4e) * 4 + 4) = iVar7;
      iVar6 = iVar6 + iVar7;
    }
    if ((unaff_r5 < 0xc9) ||
       (iVar7 = *(int *)(unaff_r4 + 0x1e0) * 2,
       iVar13 == iVar7 || iVar13 + *(int *)(unaff_r4 + 0x1e0) * -2 < 0 != SBORROW4(iVar13,iVar7))) {
      *(int *)(unaff_r4 + 0x158) = iVar13;
    }
    else {
      *(int *)(unaff_r4 + 0x158) = iVar7;
    }
    puRam200f0ad8[0x78] = (int)(puRam200f0ad8[0x56] + iVar6) >> 3;
  }
  puVar5 = puRam200f0ad8;
  uVar14 = puRam200f0ad8[0x2e];
  if (((int)uVar14 < 1) || (uVar14 != uVar15)) {
    if (((int)uVar14 < 0) && (uVar14 == uVar8)) {
      iVar6 = 0;
      for (uVar15 = 0; uVar15 < 7; uVar15 = uVar15 + 1 & 0xffff) {
        puVar5[uVar15 + 0x5f] = puVar5[uVar15 + 0x60];
        iVar6 = iVar6 + puVar5[uVar15 + 0x60];
      }
      puVar5[0x66] = uVar14;
      puVar5[0x7b] = (int)(uVar14 + iVar6) >> 3;
    }
  }
  else {
    iVar6 = 0;
    for (uVar15 = 0; uVar15 < 7; uVar15 = uVar15 + 1 & 0xffff) {
      puVar5[uVar15 + 0x47] = puVar5[uVar15 + 0x48];
      iVar6 = iVar6 + puVar5[uVar15 + 0x48];
    }
    puVar5[0x4e] = uVar14;
    puVar5[0x77] = (int)(uVar14 + iVar6) >> 3;
  }
  uVar15 = puVar5[0x3c];
  if (((int)uVar15 < 1) || (uVar15 != uVar9)) {
    if (((int)uVar15 < 0) && (uVar15 == uVar10)) {
      iVar6 = 0;
      for (uVar8 = 0; uVar8 < 7; uVar8 = uVar8 + 1 & 0xffff) {
        puVar5[uVar8 + 0x6f] = puVar5[uVar8 + 0x70];
        iVar6 = iVar6 + puVar5[uVar8 + 0x70];
      }
      puVar5[0x76] = uVar15;
      puVar5[0x7d] = (int)(uVar15 + iVar6) >> 3;
    }
  }
  else {
    iVar6 = 0;
    for (uVar8 = 0; uVar8 < 7; uVar8 = uVar8 + 1 & 0xffff) {
      puVar5[uVar8 + 0x57] = puVar5[uVar8 + 0x58];
      iVar6 = iVar6 + puVar5[uVar8 + 0x58];
    }
    puVar5[0x5e] = uVar15;
    puVar5[0x79] = (int)(uVar15 + iVar6) >> 3;
  }
  uVar15 = puVar5[0x43];
  if (((int)uVar15 < 1) || (uVar15 != uVar11)) {
    if (((int)uVar15 < 0) && (uVar15 == uVar12)) {
      puVar5[0x7e] = uVar15;
    }
  }
  else {
    puVar5[0x7a] = uVar15;
  }
  puVar5[0x82] = (int)(puVar5[0x82] * 0x3f + (int)((puVar5[0x78] - puVar5[0x7c]) * 4) / 10) >> 6;
  puVar5[0x80] = (int)(puVar5[0x80] * 0x3f + (int)((puVar5[0x77] - puVar5[0x7b]) * 4) / 10) >> 6;
  puVar5[0x85] = (int)((int)((puVar5[0x79] - puVar5[0x7d]) * 4) / 10 + puVar5[0x85] * 0x3f) >> 6;
  uVar15 = puVar5[0x7a] - puVar5[0x7e];
  if ((int)puVar5[0x86] < (int)uVar15) {
    puVar5[0x86] = (int)(puVar5[0x86] * 0x3f + uVar15) >> 6;
  }
  else {
    puVar5[0x86] = uVar15;
  }
  puVar5 = puRam200f0ad8;
  if ((char)puRam200f0ad8[0x558] != '\0') {
    *(char *)(puRam200f0ad8 + 0x558) = (char)puRam200f0ad8[0x558] + -1;
  }
  uVar15 = *puVar5;
  if ((199 < uVar15) && (uVar15 == (uVar15 / 0x19) * 0x19)) {
    FUN_0c4bb7e4(puVar5 + 0xfe,(int)puVar5 + 0x155a,(int)puVar5 + 0x1555);
    FUN_0c4bb7e4(puRam200f0ad8 + 0x270,puRam200f0ad8 + 0x557,(int)puRam200f0ad8 + 0x1556);
    FUN_0c4bb7e4(puRam200f0ad8 + 0x3e2,(int)puRam200f0ad8 + 0x155e,(int)puRam200f0ad8 + 0x1557);
    uVar8 = 0;
    for (uVar15 = 0; puVar5 = puRam200f0ad8, uVar15 < 5; uVar15 = uVar15 + 1 & 0xffff) {
      uVar2 = *(ushort *)((int)puRam200f0ad8 + (uVar15 + 0xadd) * 2 + 4);
      *(ushort *)((int)puRam200f0ad8 + (uVar15 + 0xadc) * 2 + 4) = uVar2;
      uVar8 = uVar2 + uVar8 & 0xffff;
    }
    uVar10 = (uint)*(ushort *)((int)puRam200f0ad8 + 0x155e);
    uVar15 = (uint)*(ushort *)((int)puRam200f0ad8 + 0x155a);
    uVar9 = uVar10 + uVar15 >> 1;
    *(short *)((int)puRam200f0ad8 + 0x15c6) = (short)uVar9;
    *(char *)((int)puVar5 + 0x15ca) = (char)((uVar9 + uVar8 & 0xffff) / 6);
    uVar8 = *puVar5;
    if (uVar8 == 200) {
      if (uVar10 < 0x1f) {
        bVar1 = *(byte *)((int)puVar5 + 0x1557);
        *(byte *)((int)puVar5 + 0x1553) = bVar1;
        if (bVar1 < 0x5b) {
          if (bVar1 < 0x3c) {
            *(byte *)((int)puVar5 + 0x1553) = bVar1 % 10 + 0x3c;
          }
        }
        else {
          *(byte *)((int)puVar5 + 0x1553) = bVar1 % 10 + 0x5a;
        }
      }
      else {
        *(undefined1 *)((int)puVar5 + 0x1553) = *(undefined1 *)((int)puVar5 + 0x1557);
      }
    }
    else {
      if (uVar10 < 0x29) {
        if (uVar10 < 0x15) {
          iVar6 = 1;
        }
        else {
          iVar6 = 2;
        }
      }
      else {
        iVar6 = 3;
      }
      bVar1 = *(byte *)((int)puVar5 + 0x1557);
      *(byte *)((int)puVar5 + 0x1553) = bVar1;
      uVar9 = (uint)(byte)puVar5[0x555] + iVar6;
      if (uVar9 < bVar1) {
        *(char *)((int)puVar5 + 0x1553) = (char)uVar9;
      }
      else {
        iVar6 = (uint)(byte)puVar5[0x555] - iVar6;
        if ((int)(uint)bVar1 < iVar6) {
          *(char *)((int)puVar5 + 0x1553) = (char)iVar6;
        }
      }
    }
    bVar1 = *(byte *)((int)puVar5 + 0x1553);
    *(byte *)(puVar5 + 0x555) = bVar1;
    uVar9 = puVar5[0x82];
    if ((((((int)uVar9 < 1) || (uVar10 = puVar5[0x80], (int)uVar10 < 1)) ||
         (uVar11 = puVar5[0x7f], (int)uVar11 < 1)) ||
        (((int)puVar5[0x81] < 1 || ((int)puVar5[0x85] < 1)))) || ((int)puVar5[0x84] < 1)) {
      puVar5[0x8e] = iRam200aeda4 - 98000;
      puVar5[0x8f] = 50000;
    }
    else {
      puVar5[0x8e] = ((int)(((uVar9 * (uRam200aeda8 / 100)) / uVar10) * uVar11) / (int)puVar5[0x81])
                     * 100;
      puVar5[0x8f] = (int)(((int)(puVar5[0x85] * 5000) / (int)uVar10) * uVar11) / (int)puVar5[0x84];
    }
    bVar4 = bRam200aeda1;
    uVar10 = (uint)bRam200aeda1;
    uVar11 = (uint)bRam200aeda1;
    if (((uVar11 < uVar15) && (uVar11 < (ushort)puVar5[0x557])) &&
       ((35000 < (int)puVar5[0x8f] && (0x46 < bVar1)))) {
      *(char *)((int)puVar5 + 0x15d1) = *(char *)((int)puVar5 + 0x15d1) + '\x01';
    }
    else if ((uVar10 + 0x14 < uVar15) && (uVar10 + 0x14 < (uint)(ushort)puVar5[0x557])) {
      *(char *)((int)puVar5 + 0x15d1) = *(char *)((int)puVar5 + 0x15d1) + '\x01';
    }
    if ((uVar8 < 0x259) && (7 < *(byte *)((int)puVar5 + 0x15d1))) {
      *(undefined1 *)((int)puVar5 + 0x15d2) = 1;
    }
    if (uVar8 < 0x1c3) {
      *(short *)(puVar5 + 0x575) = (short)puVar5[0x575] + (short)puVar5[0x557];
    }
    if ((uVar8 == 0x1c2) &&
       (uVar12 = (ushort)puVar5[0x575] / 0xb, *(short *)((int)puVar5 + 0x15d6) = (short)uVar12,
       (int)uVar12 < (int)(uVar10 - 10))) {
      *(undefined1 *)(puVar5 + 0x576) = 1;
    }
    if ((uVar15 < (uint)((int)(uVar10 * 3) >> 2)) || ((ushort)puVar5[0x557] < (ushort)(bVar4 >> 1)))
    {
      *(undefined1 *)(puVar5 + 0x558) = 0x28;
      *(char *)((int)puVar5 + 0x1561) = *(char *)((int)puVar5 + 0x1561) + '\x01';
    }
    else if (((iRam200aeda4 + (uRam200aeda8 << 1) / 10) - 0x19258 < puVar5[0x8d]) &&
            ((int)puVar5[0x8d] < (int)puVar5[0x8e])) {
      if (((uVar8 < 0xc9) ||
          (((bVar1 < 0x4c || ((int)puVar5[0x85] < 0x3a99)) || (29999 < (int)puVar5[0x8f])))) ||
         ((int)uVar9 <= (int)puVar5[0x85])) {
        if (uRam200aeda8 * 5 >> 1 < puVar5[0x8e]) {
          *(undefined1 *)(puVar5 + 0x558) = 0x28;
        }
      }
      else {
        *(undefined1 *)(puVar5 + 0x558) = 0x28;
      }
    }
    if ((100 < uVar8) && (1 < *(byte *)((int)puVar5 + 0x15c9))) {
      *(undefined1 *)(puVar5 + 0x558) = 0x3c;
    }
    if ((bVar1 < 0x41) && (8000 < (int)puVar5[0x85])) {
      puVar5[0x8c] = puVar5[0x8c] - 6000;
    }
    if (((0x78 < bVar1) && ((int)uVar9 >> 1 < (int)puVar5[0x85])) &&
       ((int)(puVar5[0x80] * 3) >> 1 < (int)puVar5[0x85])) {
      *(undefined1 *)(puVar5 + 0x558) = 0x28;
    }
    if ((char)puVar5[0x558] == '\0') {
      uVar10 = puVar5[0x8e];
      puVar5[0x8c] = uVar10;
      if (((uVar8 < 0x191) || (24999 < (int)puVar5[0x8f])) || ((int)uVar10 < 34000)) {
        if (((6000 < (int)uVar9) && ((int)puVar5[0x8f] < 32000)) &&
           ((5000 < (int)puVar5[0x85] && (33999 < (int)uVar10)))) {
          puVar5[0x8c] = uVar10 - 0x1194;
        }
      }
      else {
        puVar5[0x8c] = uVar10 - 0x5dc;
        if (((int)puVar5[0x8f] < 8000) && (0x14 < (int)puVar5[0x83])) {
          puVar5[0x8c] = uVar10 - 0x445c;
        }
      }
      if (uVar11 < uVar15) {
        uVar15 = puVar5[0x8c];
        uVar9 = puVar5[0x8d];
        if ((int)(uVar9 + 6000) < (int)uVar15) {
          puVar5[0x8d] = uVar9 + 0x5dc;
        }
        else if (((int)(uVar9 + 5999) < (int)uVar15) || (uVar8 < 0x259)) {
          puVar5[0x8d] = (int)(uVar9 * 3 + uVar15) >> 2;
        }
        else {
          puVar5[0x8d] = (int)(uVar9 * 0xf + uVar15) >> 4;
        }
      }
      else if ((bVar4 >> 1 < uVar15) &&
              (uVar15 = puVar5[0x8d], uVar15 < (iRam200aeda4 + uRam200aeda8 / 7) - 0x19258)) {
        if ((int)(uVar15 + 3000) < (int)puVar5[0x8c]) {
          puVar5[0x8d] = uVar15 + 500;
        }
        else {
          puVar5[0x8d] = (int)(puVar5[0x8c] + uVar15 * 7) >> 3;
        }
      }
    }
    uVar15 = (iRam200aeda4 - puVar5[0x8d]) * 0x4000 >> 0x18;
    if (uVar15 < 100) {
      if (uVar15 < 0x44) {
        uVar15 = 0x44;
      }
    }
    else {
      uVar15 = 99;
    }
    uVar15 = uVar15 - 0x44 & 0xff;
    if (*(char *)((int)puVar5 + 0x15d2) == '\x01') {
      if ((int)puVar5[0x83] < 0x10) {
        *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(uVar15 + 0x2c7ae9b0);
      }
      else {
        *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(uVar15 + 0x2c7ae990);
      }
    }
    else if ((int)puVar5[0x83] < 0x10) {
      *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(uVar15 + 0x2c7ae9d0);
    }
    else {
      *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(uVar15 + 0x2c7ae990);
    }
    puVar5 = puRam200f0ad8;
    uVar15 = puRam200f0ad8[0x8e];
    uVar8 = (uRam200aeda8 * 6) / 5;
    if (((uVar8 < uVar15) && (cRam200ed942 == '\0')) && (39999 < (int)puRam200f0ad8[0x8d])) {
      puRam200f0ad8[0x8d] = (int)(puRam200f0ad8[0x8d] * 3 + 36000) >> 2;
    }
    if (((char)puVar5[1] == 'c') ||
       ((((0x1c2 < *puVar5 && ((char)puVar5[1] == 'a')) && ((char)puVar5[0x558] != '\0')) ||
        ((cRam200ed942 == '\x01' && (70000 < (int)uVar15)))))) {
      cVar3 = (char)puVar5[0x56e] + '\x01';
      *(char *)(puVar5 + 0x56e) = cVar3;
      if (cVar3 == '\x05') {
        uVar15 = puVar5[0x88];
        if ((int)uVar15 < 0) {
          uVar15 = -uVar15;
        }
        *(char *)((int)puVar5 + 0x15ba) =
             (char)uVar15 +
             ((char)((ulonglong)((longlong)(int)uVar15 * 0x55555556) >> 0x20) -
             (char)((int)uVar15 >> 0x1f)) * -3 + -1;
        *(undefined1 *)(puVar5 + 0x56e) = 0;
      }
      *(char *)(puVar5 + 1) = *(char *)((int)puVar5 + 0x15ba) + 'b';
    }
    else if (((((int)uVar15 < 37000) || (34000 < (int)puVar5[0x8d])) ||
             (*(byte *)((int)puVar5 + 0x1561) < 9)) &&
            (((uVar15 <= uVar8 || (cRam200ed942 != '\0')) || (39999 < (int)puVar5[0x8d])))) {
      if ((cRam200ed942 == '\x01') && (39999 < (int)puVar5[0x8d])) {
        uVar15 = puVar5[0x88];
        if ((int)uVar15 < 0) {
          uVar15 = -uVar15;
        }
        cVar3 = (char)uVar15 + (char)((int)uVar15 / 3) * -3;
        *(char *)((int)puVar5 + 0x15ba) = cVar3 + -1;
        *(char *)(puVar5 + 1) = cVar3 + '^';
      }
      else {
        *(undefined1 *)(puVar5 + 0x56e) = 0;
        *(undefined1 *)((int)puVar5 + 0x15ba) = 1;
      }
    }
    else {
      cVar3 = *(char *)((int)puVar5 + 0x15b9) + '\x01';
      *(char *)((int)puVar5 + 0x15b9) = cVar3;
      if (cVar3 == '\x05') {
        uVar15 = puVar5[0x88];
        if ((int)uVar15 < 0) {
          uVar15 = -uVar15;
        }
        *(byte *)((int)puVar5 + 0x15bb) = (byte)uVar15 & 1;
        *(undefined1 *)((int)puVar5 + 0x15b9) = 0;
      }
      *(char *)(puVar5 + 1) = *(char *)((int)puVar5 + 0x15bb) + '_';
      puVar5[0x8d] = 36000;
    }
    puVar5 = puRam200f0ad8;
    uVar15 = *puRam200f0ad8;
    if ((uVar15 == 700) && (cRam200ed942 == '\0')) {
      if ((byte)puRam200f0ad8[1] < 0x5f) {
        if ((byte)puRam200f0ad8[1] < 0x5a) {
          *(undefined1 *)(puRam200f0ad8 + 0x574) = 2;
        }
      }
      else {
        *(undefined1 *)(puRam200f0ad8 + 0x574) = 1;
      }
    }
    if (700 < uVar15) {
      if (((char)puVar5[0x574] == '\x01') && ((byte)puVar5[1] < 0x5f)) {
        *(undefined1 *)(puVar5 + 1) = 0x5f;
      }
      else if (((char)puVar5[0x574] == '\x02') && (0x59 < (byte)puVar5[1])) {
        *(undefined1 *)(puVar5 + 1) = 0x59;
      }
    }
    if (uVar15 == 400) {
      cRam200ed940 = '\x02';
    }
    if (cRam200ed940 == '\x02') {
      if ((uVar15 < 700) || ((byte)puVar5[1] < 0x5d)) {
        if ((0x225 < uVar15) && (0x5e < (byte)puVar5[1])) {
          cRam200ed940 = '\x04';
        }
      }
      else {
        cRam200ed940 = '\x04';
      }
    }
  }
  *puRam200f0ad8 = *puRam200f0ad8 + 1;
  return;
}


