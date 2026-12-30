// FUN_0c4bcd14 @ 0xc4bcd14  (thumb)

void FUN_0c4bcd14(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
                 undefined1 param_5,undefined1 param_6)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  byte bVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  
  FUN_0c4bc6e8();
  FUN_0c4bcce4(param_2);
  puVar5 = puRam200f0ad8;
  uVar14 = *puRam200f0ad8;
  if (uVar14 == 9) {
    *(undefined1 *)((int)puRam200f0ad8 + 0x1551) = param_5;
    *(undefined1 *)(puVar5 + 0x554) = param_4;
    *(undefined1 *)((int)puVar5 + 0x1552) = param_6;
    puVar5[0xd] = puVar5[0x560];
    puVar5[0xe] = puVar5[0x560];
    uVar15 = puVar5[0x55f];
    puVar5[3] = uVar15;
    puVar5[4] = uVar15;
    puVar5[0x17] = puVar5[0x561];
    puVar5[0x18] = puVar5[0x561];
    puVar5[0x21] = (int)uVar15 >> 8;
    puVar5[0x22] = (int)uVar15 >> 8;
  }
  if (9 < uVar14) {
    uVar14 = (uint)*(byte *)((int)puVar5 + 0x1551);
    uVar15 = (uint)(byte)puVar5[0x554];
    if (uVar15 < uVar14) {
      puVar5[0x83] = uVar14 - uVar15;
    }
    else {
      puVar5[0x83] = uVar15 - uVar14;
    }
    puVar5 = puRam200f0ad8;
    puRam200f0ad8[0x7f] =
         (int)((uint)*(byte *)((int)puRam200f0ad8 + 0x1551) * 0x30d4 + puRam200f0ad8[0x560]) >> 10;
    puVar5[0x81] = (int)((uint)(byte)puVar5[0x554] * 0x30d4 + puVar5[0x55f]) >> 10;
    puVar5[0x84] = (int)puVar5[0x561] >> 10;
    FUN_0c4bc8c4();
    FUN_0c4bca44();
  }
  puVar5 = puRam200f0ad8;
  uVar14 = *puRam200f0ad8;
  if (uVar14 == 0x19) {
    puRam200f0ad8[0x88] = puRam200f0ad8[0xc];
    puVar5[0x87] = puVar5[0x16];
    puVar5[0x89] = puVar5[0x20];
  }
  else if (0x19 < uVar14) {
    puRam200f0ad8[0x88] = (int)(puRam200f0ad8[0x88] * 0xf + puRam200f0ad8[0xc]) >> 4;
    puVar5[0x87] = (int)(puVar5[0x87] * 0xf + puVar5[0x16]) >> 4;
    puVar5[0x89] = (int)(puVar5[0x89] * 0xf + puVar5[0x20]) >> 4;
    puVar5[0x8a] = (int)(puVar5[0x8a] * 0x3f + puVar5[0x2a]) >> 6;
    for (uVar15 = 0; uVar15 < 6; uVar15 = uVar15 + 1 & 0xffff) {
      puVar5[uVar15 + 0x32] = puVar5[uVar15 + 0x33];
      puVar5[uVar15 + 0x2b] = puVar5[uVar15 + 0x2c];
      puVar5[uVar15 + 0x39] = puVar5[uVar15 + 0x3a];
      puVar5[uVar15 + 0x40] = puVar5[uVar15 + 0x41];
    }
    puVar5[0x38] = puVar5[0x88];
    puVar5[0x31] = puVar5[0x87];
    puVar5[0x3f] = puVar5[0x89];
    puVar5[0x46] = puVar5[0x8a];
    uVar15 = FUN_0c4bc5ec(puVar5 + 0x32,7);
    uVar6 = fast_idle_timeout(puVar5 + 0x32,7);
    uVar7 = FUN_0c4bc5ec(puVar5 + 0x2b,7);
    uVar8 = fast_idle_timeout(puVar5 + 0x2b,7);
    uVar9 = FUN_0c4bc5ec(puVar5 + 0x39,7);
    uVar10 = fast_idle_timeout(puVar5 + 0x39,7);
    uVar11 = FUN_0c4bc5ec(puVar5 + 0x40,7);
    uVar12 = fast_idle_timeout(puVar5 + 0x40,7);
    uVar13 = puVar5[0x35];
    if (((int)uVar13 < 1) || (uVar13 != uVar15)) {
      if (((int)uVar13 < 0) && (uVar13 == uVar6)) {
        iVar16 = 0;
        for (uVar15 = 0; uVar15 < 7; uVar15 = uVar15 + 1 & 0xffff) {
          puVar5[uVar15 + 0x67] = puVar5[uVar15 + 0x68];
          iVar16 = iVar16 + puVar5[uVar15 + 0x68];
        }
        if ((uVar14 < 0xc9) ||
           (uVar14 = puVar5[0x7c] * 2,
           (int)(uVar13 + puVar5[0x7c] * -2) < 0 == SBORROW4(uVar13,uVar14))) {
          puVar5[0x6e] = uVar13;
        }
        else {
          puVar5[0x6e] = uVar14;
        }
        puRam200f0ad8[0x7c] = (int)(puRam200f0ad8[0x6e] + iVar16) >> 3;
      }
    }
    else {
      iVar16 = 0;
      for (uVar15 = 0; uVar15 < 7; uVar15 = uVar15 + 1 & 0xffff) {
        puVar5[uVar15 + 0x4f] = puVar5[uVar15 + 0x50];
        iVar16 = iVar16 + puVar5[uVar15 + 0x50];
      }
      if ((uVar14 < 0xc9) ||
         (uVar14 = puVar5[0x78] * 2,
         uVar13 == uVar14 || (int)(uVar13 + puVar5[0x78] * -2) < 0 != SBORROW4(uVar13,uVar14))) {
        puVar5[0x56] = uVar13;
      }
      else {
        puVar5[0x56] = uVar14;
      }
      puRam200f0ad8[0x78] = (int)(puRam200f0ad8[0x56] + iVar16) >> 3;
    }
    puVar5 = puRam200f0ad8;
    uVar14 = puRam200f0ad8[0x2e];
    if (((int)uVar14 < 1) || (uVar14 != uVar7)) {
      if (((int)uVar14 < 0) && (uVar14 == uVar8)) {
        iVar16 = 0;
        for (uVar15 = 0; uVar15 < 7; uVar15 = uVar15 + 1 & 0xffff) {
          puVar5[uVar15 + 0x5f] = puVar5[uVar15 + 0x60];
          iVar16 = iVar16 + puVar5[uVar15 + 0x60];
        }
        puVar5[0x66] = uVar14;
        puVar5[0x7b] = (int)(uVar14 + iVar16) >> 3;
      }
    }
    else {
      iVar16 = 0;
      for (uVar15 = 0; uVar15 < 7; uVar15 = uVar15 + 1 & 0xffff) {
        puVar5[uVar15 + 0x47] = puVar5[uVar15 + 0x48];
        iVar16 = iVar16 + puVar5[uVar15 + 0x48];
      }
      puVar5[0x4e] = uVar14;
      puVar5[0x77] = (int)(uVar14 + iVar16) >> 3;
    }
    uVar14 = puVar5[0x3c];
    if (((int)uVar14 < 1) || (uVar14 != uVar9)) {
      if (((int)uVar14 < 0) && (uVar14 == uVar10)) {
        iVar16 = 0;
        for (uVar15 = 0; uVar15 < 7; uVar15 = uVar15 + 1 & 0xffff) {
          puVar5[uVar15 + 0x6f] = puVar5[uVar15 + 0x70];
          iVar16 = iVar16 + puVar5[uVar15 + 0x70];
        }
        puVar5[0x76] = uVar14;
        puVar5[0x7d] = (int)(uVar14 + iVar16) >> 3;
      }
    }
    else {
      iVar16 = 0;
      for (uVar15 = 0; uVar15 < 7; uVar15 = uVar15 + 1 & 0xffff) {
        puVar5[uVar15 + 0x57] = puVar5[uVar15 + 0x58];
        iVar16 = iVar16 + puVar5[uVar15 + 0x58];
      }
      puVar5[0x5e] = uVar14;
      puVar5[0x79] = (int)(uVar14 + iVar16) >> 3;
    }
    uVar14 = puVar5[0x43];
    if (((int)uVar14 < 1) || (uVar14 != uVar11)) {
      if (((int)uVar14 < 0) && (uVar14 == uVar12)) {
        puVar5[0x7e] = uVar14;
      }
    }
    else {
      puVar5[0x7a] = uVar14;
    }
    puVar5[0x82] = (int)(puVar5[0x82] * 0x3f + (int)((puVar5[0x78] - puVar5[0x7c]) * 4) / 10) >> 6;
    puVar5[0x80] = (int)(puVar5[0x80] * 0x3f + (int)((puVar5[0x77] - puVar5[0x7b]) * 4) / 10) >> 6;
    puVar5[0x85] = (int)((int)((puVar5[0x79] - puVar5[0x7d]) * 4) / 10 + puVar5[0x85] * 0x3f) >> 6;
    uVar14 = puVar5[0x7a] - puVar5[0x7e];
    if ((int)puVar5[0x86] < (int)uVar14) {
      puVar5[0x86] = (int)(puVar5[0x86] * 0x3f + uVar14) >> 6;
    }
    else {
      puVar5[0x86] = uVar14;
    }
  }
  puVar5 = puRam200f0ad8;
  if ((char)puRam200f0ad8[0x558] != '\0') {
    *(char *)(puRam200f0ad8 + 0x558) = (char)puRam200f0ad8[0x558] + -1;
  }
  uVar14 = *puVar5;
  if ((199 < uVar14) && (uVar14 == (uVar14 / 0x19) * 0x19)) {
    FUN_0c4bb7e4(puVar5 + 0xfe,(int)puVar5 + 0x155a,(int)puVar5 + 0x1555);
    FUN_0c4bb7e4(puRam200f0ad8 + 0x270,puRam200f0ad8 + 0x557,(int)puRam200f0ad8 + 0x1556);
    FUN_0c4bb7e4(puRam200f0ad8 + 0x3e2,(int)puRam200f0ad8 + 0x155e,(int)puRam200f0ad8 + 0x1557);
    uVar15 = 0;
    for (uVar14 = 0; puVar5 = puRam200f0ad8, uVar14 < 5; uVar14 = uVar14 + 1 & 0xffff) {
      uVar2 = *(ushort *)((int)puRam200f0ad8 + (uVar14 + 0xadd) * 2 + 4);
      *(ushort *)((int)puRam200f0ad8 + (uVar14 + 0xadc) * 2 + 4) = uVar2;
      uVar15 = uVar2 + uVar15 & 0xffff;
    }
    uVar7 = (uint)*(ushort *)((int)puRam200f0ad8 + 0x155e);
    uVar14 = (uint)*(ushort *)((int)puRam200f0ad8 + 0x155a);
    uVar6 = uVar7 + uVar14 >> 1;
    *(short *)((int)puRam200f0ad8 + 0x15c6) = (short)uVar6;
    *(char *)((int)puVar5 + 0x15ca) = (char)((uVar6 + uVar15 & 0xffff) / 6);
    uVar15 = *puVar5;
    if (uVar15 == 200) {
      if (uVar7 < 0x1f) {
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
      if (uVar7 < 0x29) {
        if (uVar7 < 0x15) {
          iVar16 = 1;
        }
        else {
          iVar16 = 2;
        }
      }
      else {
        iVar16 = 3;
      }
      bVar1 = *(byte *)((int)puVar5 + 0x1557);
      *(byte *)((int)puVar5 + 0x1553) = bVar1;
      uVar6 = (uint)(byte)puVar5[0x555] + iVar16;
      if (uVar6 < bVar1) {
        *(char *)((int)puVar5 + 0x1553) = (char)uVar6;
      }
      else {
        iVar16 = (uint)(byte)puVar5[0x555] - iVar16;
        if ((int)(uint)bVar1 < iVar16) {
          *(char *)((int)puVar5 + 0x1553) = (char)iVar16;
        }
      }
    }
    bVar1 = *(byte *)((int)puVar5 + 0x1553);
    *(byte *)(puVar5 + 0x555) = bVar1;
    uVar6 = puVar5[0x82];
    if ((((((int)uVar6 < 1) || (uVar7 = puVar5[0x80], (int)uVar7 < 1)) ||
         (uVar8 = puVar5[0x7f], (int)uVar8 < 1)) ||
        (((int)puVar5[0x81] < 1 || ((int)puVar5[0x85] < 1)))) || ((int)puVar5[0x84] < 1)) {
      puVar5[0x8e] = iRam200aeda4 - 98000;
      puVar5[0x8f] = 50000;
    }
    else {
      puVar5[0x8e] = ((int)(((uVar6 * (uRam200aeda8 / 100)) / uVar7) * uVar8) / (int)puVar5[0x81]) *
                     100;
      puVar5[0x8f] = (int)(((int)(puVar5[0x85] * 5000) / (int)uVar7) * uVar8) / (int)puVar5[0x84];
    }
    bVar4 = bRam200aeda1;
    uVar7 = (uint)bRam200aeda1;
    uVar8 = (uint)bRam200aeda1;
    if (((uVar8 < uVar14) && (uVar8 < (ushort)puVar5[0x557])) &&
       ((35000 < (int)puVar5[0x8f] && (0x46 < bVar1)))) {
      *(char *)((int)puVar5 + 0x15d1) = *(char *)((int)puVar5 + 0x15d1) + '\x01';
    }
    else if ((uVar7 + 0x14 < uVar14) && (uVar7 + 0x14 < (uint)(ushort)puVar5[0x557])) {
      *(char *)((int)puVar5 + 0x15d1) = *(char *)((int)puVar5 + 0x15d1) + '\x01';
    }
    if ((uVar15 < 0x259) && (7 < *(byte *)((int)puVar5 + 0x15d1))) {
      *(undefined1 *)((int)puVar5 + 0x15d2) = 1;
    }
    if (uVar15 < 0x1c3) {
      *(short *)(puVar5 + 0x575) = (short)puVar5[0x575] + (short)puVar5[0x557];
    }
    if ((uVar15 == 0x1c2) &&
       (uVar9 = (ushort)puVar5[0x575] / 0xb, *(short *)((int)puVar5 + 0x15d6) = (short)uVar9,
       (int)uVar9 < (int)(uVar7 - 10))) {
      *(undefined1 *)(puVar5 + 0x576) = 1;
    }
    if ((uVar14 < (uint)((int)(uVar7 * 3) >> 2)) || ((ushort)puVar5[0x557] < (ushort)(bVar4 >> 1)))
    {
      *(undefined1 *)(puVar5 + 0x558) = 0x28;
      *(char *)((int)puVar5 + 0x1561) = *(char *)((int)puVar5 + 0x1561) + '\x01';
    }
    else if (((iRam200aeda4 + (uRam200aeda8 << 1) / 10) - 0x19258 < puVar5[0x8d]) &&
            ((int)puVar5[0x8d] < (int)puVar5[0x8e])) {
      if (((uVar15 < 0xc9) ||
          (((bVar1 < 0x4c || ((int)puVar5[0x85] < 0x3a99)) || (29999 < (int)puVar5[0x8f])))) ||
         ((int)uVar6 <= (int)puVar5[0x85])) {
        if (uRam200aeda8 * 5 >> 1 < puVar5[0x8e]) {
          *(undefined1 *)(puVar5 + 0x558) = 0x28;
        }
      }
      else {
        *(undefined1 *)(puVar5 + 0x558) = 0x28;
      }
    }
    if ((100 < uVar15) && (1 < *(byte *)((int)puVar5 + 0x15c9))) {
      *(undefined1 *)(puVar5 + 0x558) = 0x3c;
    }
    if ((bVar1 < 0x41) && (8000 < (int)puVar5[0x85])) {
      puVar5[0x8c] = puVar5[0x8c] - 6000;
    }
    if (((0x78 < bVar1) && ((int)uVar6 >> 1 < (int)puVar5[0x85])) &&
       ((int)(puVar5[0x80] * 3) >> 1 < (int)puVar5[0x85])) {
      *(undefined1 *)(puVar5 + 0x558) = 0x28;
    }
    if ((char)puVar5[0x558] == '\0') {
      uVar7 = puVar5[0x8e];
      puVar5[0x8c] = uVar7;
      if (((uVar15 < 0x191) || (24999 < (int)puVar5[0x8f])) || ((int)uVar7 < 34000)) {
        if (((6000 < (int)uVar6) && ((int)puVar5[0x8f] < 32000)) &&
           ((5000 < (int)puVar5[0x85] && (33999 < (int)uVar7)))) {
          puVar5[0x8c] = uVar7 - 0x1194;
        }
      }
      else {
        puVar5[0x8c] = uVar7 - 0x5dc;
        if (((int)puVar5[0x8f] < 8000) && (0x14 < (int)puVar5[0x83])) {
          puVar5[0x8c] = uVar7 - 0x445c;
        }
      }
      if (uVar8 < uVar14) {
        uVar14 = puVar5[0x8c];
        uVar6 = puVar5[0x8d];
        if ((int)(uVar6 + 6000) < (int)uVar14) {
          puVar5[0x8d] = uVar6 + 0x5dc;
        }
        else if (((int)(uVar6 + 5999) < (int)uVar14) || (uVar15 < 0x259)) {
          puVar5[0x8d] = (int)(uVar6 * 3 + uVar14) >> 2;
        }
        else {
          puVar5[0x8d] = (int)(uVar6 * 0xf + uVar14) >> 4;
        }
      }
      else if ((bVar4 >> 1 < uVar14) &&
              (uVar14 = puVar5[0x8d], uVar14 < (iRam200aeda4 + uRam200aeda8 / 7) - 0x19258)) {
        if ((int)(uVar14 + 3000) < (int)puVar5[0x8c]) {
          puVar5[0x8d] = uVar14 + 500;
        }
        else {
          puVar5[0x8d] = (int)(puVar5[0x8c] + uVar14 * 7) >> 3;
        }
      }
    }
    uVar14 = (iRam200aeda4 - puVar5[0x8d]) * 0x4000 >> 0x18;
    if (uVar14 < 100) {
      if (uVar14 < 0x44) {
        uVar14 = 0x44;
      }
    }
    else {
      uVar14 = 99;
    }
    uVar14 = uVar14 - 0x44 & 0xff;
    if (*(char *)((int)puVar5 + 0x15d2) == '\x01') {
      if ((int)puVar5[0x83] < 0x10) {
        *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(uVar14 + 0x2c7ae9b0);
      }
      else {
        *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(uVar14 + 0x2c7ae990);
      }
    }
    else if ((int)puVar5[0x83] < 0x10) {
      *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(uVar14 + 0x2c7ae9d0);
    }
    else {
      *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(uVar14 + 0x2c7ae990);
    }
    puVar5 = puRam200f0ad8;
    uVar14 = puRam200f0ad8[0x8e];
    uVar15 = (uRam200aeda8 * 6) / 5;
    if (((uVar15 < uVar14) && (cRam200ed942 == '\0')) && (39999 < (int)puRam200f0ad8[0x8d])) {
      puRam200f0ad8[0x8d] = (int)(puRam200f0ad8[0x8d] * 3 + 36000) >> 2;
    }
    if (((char)puVar5[1] == 'c') ||
       ((((0x1c2 < *puVar5 && ((char)puVar5[1] == 'a')) && ((char)puVar5[0x558] != '\0')) ||
        ((cRam200ed942 == '\x01' && (70000 < (int)uVar14)))))) {
      cVar3 = (char)puVar5[0x56e] + '\x01';
      *(char *)(puVar5 + 0x56e) = cVar3;
      if (cVar3 == '\x05') {
        uVar14 = puVar5[0x88];
        if ((int)uVar14 < 0) {
          uVar14 = -uVar14;
        }
        *(char *)((int)puVar5 + 0x15ba) =
             (char)uVar14 +
             ((char)((ulonglong)((longlong)(int)uVar14 * 0x55555556) >> 0x20) -
             (char)((int)uVar14 >> 0x1f)) * -3 + -1;
        *(undefined1 *)(puVar5 + 0x56e) = 0;
      }
      *(char *)(puVar5 + 1) = *(char *)((int)puVar5 + 0x15ba) + 'b';
    }
    else if (((((int)uVar14 < 37000) || (34000 < (int)puVar5[0x8d])) ||
             (*(byte *)((int)puVar5 + 0x1561) < 9)) &&
            (((uVar14 <= uVar15 || (cRam200ed942 != '\0')) || (39999 < (int)puVar5[0x8d])))) {
      if ((cRam200ed942 == '\x01') && (39999 < (int)puVar5[0x8d])) {
        uVar14 = puVar5[0x88];
        if ((int)uVar14 < 0) {
          uVar14 = -uVar14;
        }
        cVar3 = (char)uVar14 + (char)((int)uVar14 / 3) * -3;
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
        uVar14 = puVar5[0x88];
        if ((int)uVar14 < 0) {
          uVar14 = -uVar14;
        }
        *(byte *)((int)puVar5 + 0x15bb) = (byte)uVar14 & 1;
        *(undefined1 *)((int)puVar5 + 0x15b9) = 0;
      }
      *(char *)(puVar5 + 1) = *(char *)((int)puVar5 + 0x15bb) + '_';
      puVar5[0x8d] = 36000;
    }
    puVar5 = puRam200f0ad8;
    uVar14 = *puRam200f0ad8;
    if ((uVar14 == 700) && (cRam200ed942 == '\0')) {
      if ((byte)puRam200f0ad8[1] < 0x5f) {
        if ((byte)puRam200f0ad8[1] < 0x5a) {
          *(undefined1 *)(puRam200f0ad8 + 0x574) = 2;
        }
      }
      else {
        *(undefined1 *)(puRam200f0ad8 + 0x574) = 1;
      }
    }
    if (700 < uVar14) {
      if (((char)puVar5[0x574] == '\x01') && ((byte)puVar5[1] < 0x5f)) {
        *(undefined1 *)(puVar5 + 1) = 0x5f;
      }
      else if (((char)puVar5[0x574] == '\x02') && (0x59 < (byte)puVar5[1])) {
        *(undefined1 *)(puVar5 + 1) = 0x59;
      }
    }
    if (uVar14 == 400) {
      cRam200ed940 = '\x02';
    }
    if (cRam200ed940 == '\x02') {
      if ((uVar14 < 700) || ((byte)puVar5[1] < 0x5d)) {
        if ((0x225 < uVar14) && (0x5e < (byte)puVar5[1])) {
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


