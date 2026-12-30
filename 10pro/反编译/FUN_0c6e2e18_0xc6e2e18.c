// FUN_0c6e2e18 @ 0xc6e2e18  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6e2e18(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
                 undefined1 param_5,undefined1 param_6)

{
  uint *puVar1;
  uint *puVar2;
  byte bVar3;
  ushort uVar4;
  char cVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  
  FUN_0c6e27cc();
  FUN_0c6e2de4(param_2);
  puVar6 = puRam201411b4;
  uVar17 = *puRam201411b4;
  if (uVar17 == 9) {
    *(undefined1 *)((int)puRam201411b4 + 0x1555) = param_5;
    *(undefined1 *)(puVar6 + 0x555) = param_4;
    *(undefined1 *)((int)puVar6 + 0x1556) = param_6;
    puVar6[0xd] = puVar6[0x564];
    puVar6[0xe] = puVar6[0x564];
    uVar18 = puVar6[0x563];
    puVar6[3] = uVar18;
    puVar6[4] = uVar18;
    puVar6[0x17] = puVar6[0x565];
    puVar6[0x18] = puVar6[0x565];
    puVar6[0x21] = (int)uVar18 >> 8;
    puVar6[0x22] = (int)uVar18 >> 8;
  }
  if (9 < uVar17) {
    uVar17 = (uint)*(byte *)((int)puVar6 + 0x1555);
    uVar18 = (uint)(byte)puVar6[0x555];
    if (uVar18 < uVar17) {
      puVar6[0x83] = uVar17 - uVar18;
    }
    else {
      puVar6[0x83] = uVar18 - uVar17;
    }
    puVar6 = puRam201411b4;
    puRam201411b4[0x7f] =
         (int)((uint)*(byte *)((int)puRam201411b4 + 0x1555) * 0x493e + puRam201411b4[0x564]) >> 10;
    puVar6[0x81] = (int)((uint)(byte)puVar6[0x555] * 0x493e + puVar6[0x563]) >> 10;
    puVar6[0x84] = (int)puVar6[0x565] >> 10;
    FUN_0c6e29a8();
    FUN_0c6e2b28();
  }
  puVar6 = puRam201411b4;
  uVar17 = *puRam201411b4;
  if (uVar17 == 0x19) {
    puRam201411b4[0x88] = puRam201411b4[0xc];
    puVar6[0x87] = puVar6[0x16];
    puVar6[0x89] = puVar6[0x20];
  }
  else if (0x19 < uVar17) {
    puRam201411b4[0x88] = puRam201411b4[0xc];
    puVar6[0x87] = puVar6[0x16];
    puVar6[0x89] = puVar6[0x20];
    puVar6[0x8a] = (int)(puVar6[0x8a] * 0x3f + puVar6[0x2a]) >> 6;
    for (uVar18 = 0; uVar18 < 6; uVar18 = uVar18 + 1 & 0xffff) {
      puVar6[uVar18 + 0x32] = puVar6[uVar18 + 0x33];
      puVar6[uVar18 + 0x2b] = puVar6[uVar18 + 0x2c];
      puVar6[uVar18 + 0x39] = puVar6[uVar18 + 0x3a];
      puVar6[uVar18 + 0x40] = puVar6[uVar18 + 0x41];
    }
    puVar6[0x38] = puVar6[0x88];
    puVar6[0x31] = puVar6[0x87];
    puVar6[0x3f] = puVar6[0x89];
    puVar6[0x46] = puVar6[0x8a];
    uVar18 = FUN_0c6e26d0(puVar6 + 0x32,7);
    uVar7 = FUN_0c6e2752(puVar6 + 0x32,7);
    uVar8 = FUN_0c6e26d0(puVar6 + 0x2b,7);
    uVar9 = FUN_0c6e2752(puVar6 + 0x2b,7);
    uVar10 = FUN_0c6e26d0(puVar6 + 0x39,7);
    uVar11 = FUN_0c6e2752(puVar6 + 0x39,7);
    uVar12 = FUN_0c6e26d0(puVar6 + 0x40,7);
    uVar13 = FUN_0c6e2752(puVar6 + 0x40,7);
    uVar15 = puVar6[0x35];
    if (((int)uVar15 < 1) || (uVar15 != uVar18)) {
      if (((int)uVar15 < 0) && (uVar15 == uVar7)) {
        iVar16 = 0;
        for (uVar18 = 0; uVar18 < 7; uVar18 = uVar18 + 1 & 0xffff) {
          puVar6[uVar18 + 0x67] = puVar6[uVar18 + 0x68];
          iVar16 = iVar16 + puVar6[uVar18 + 0x68];
        }
        if ((uVar17 < 0xc9) ||
           (uVar17 = puVar6[0x7c] * 2,
           (int)(uVar15 + puVar6[0x7c] * -2) < 0 == SBORROW4(uVar15,uVar17))) {
          puVar6[0x6e] = uVar15;
        }
        else {
          puVar6[0x6e] = uVar17;
        }
        puRam201411b4[0x7c] = (int)(puRam201411b4[0x6e] + iVar16) >> 3;
      }
    }
    else {
      iVar16 = 0;
      for (uVar18 = 0; uVar18 < 7; uVar18 = uVar18 + 1 & 0xffff) {
        puVar6[uVar18 + 0x4f] = puVar6[uVar18 + 0x50];
        iVar16 = iVar16 + puVar6[uVar18 + 0x50];
      }
      if ((uVar17 < 0xc9) ||
         (uVar17 = puVar6[0x78] * 2,
         uVar15 == uVar17 || (int)(uVar15 + puVar6[0x78] * -2) < 0 != SBORROW4(uVar15,uVar17))) {
        puVar6[0x56] = uVar15;
      }
      else {
        puVar6[0x56] = uVar17;
      }
      puRam201411b4[0x78] = (int)(puRam201411b4[0x56] + iVar16) >> 3;
    }
    puVar6 = puRam201411b4;
    uVar17 = puRam201411b4[0x2e];
    if (((int)uVar17 < 1) || (uVar17 != uVar8)) {
      if (((int)uVar17 < 0) && (uVar17 == uVar9)) {
        iVar16 = 0;
        for (uVar18 = 0; uVar18 < 7; uVar18 = uVar18 + 1 & 0xffff) {
          puVar6[uVar18 + 0x5f] = puVar6[uVar18 + 0x60];
          iVar16 = iVar16 + puVar6[uVar18 + 0x60];
        }
        puVar6[0x66] = uVar17;
        puVar6[0x7b] = (int)(uVar17 + iVar16) >> 3;
      }
    }
    else {
      iVar16 = 0;
      for (uVar18 = 0; uVar18 < 7; uVar18 = uVar18 + 1 & 0xffff) {
        puVar6[uVar18 + 0x47] = puVar6[uVar18 + 0x48];
        iVar16 = iVar16 + puVar6[uVar18 + 0x48];
      }
      puVar6[0x4e] = uVar17;
      puVar6[0x77] = (int)(uVar17 + iVar16) >> 3;
    }
    uVar17 = puVar6[0x3c];
    if (((int)uVar17 < 1) || (uVar17 != uVar10)) {
      if (((int)uVar17 < 0) && (uVar17 == uVar11)) {
        iVar16 = 0;
        for (uVar18 = 0; uVar18 < 7; uVar18 = uVar18 + 1 & 0xffff) {
          puVar6[uVar18 + 0x6f] = puVar6[uVar18 + 0x70];
          iVar16 = iVar16 + puVar6[uVar18 + 0x70];
        }
        puVar6[0x76] = uVar17;
        puVar6[0x7d] = (int)(uVar17 + iVar16) >> 3;
      }
    }
    else {
      iVar16 = 0;
      for (uVar18 = 0; uVar18 < 7; uVar18 = uVar18 + 1 & 0xffff) {
        puVar6[uVar18 + 0x57] = puVar6[uVar18 + 0x58];
        iVar16 = iVar16 + puVar6[uVar18 + 0x58];
      }
      puVar6[0x5e] = uVar17;
      puVar6[0x79] = (int)(uVar17 + iVar16) >> 3;
    }
    uVar17 = puVar6[0x43];
    if (((int)uVar17 < 1) || (uVar17 != uVar12)) {
      if (((int)uVar17 < 0) && (uVar17 == uVar13)) {
        puVar6[0x7e] = uVar17;
      }
    }
    else {
      puVar6[0x7a] = uVar17;
    }
    puVar6[0x82] = (int)(puVar6[0x82] * 0x3f + ((int)(puVar6[0x78] - puVar6[0x7c]) >> 4)) >> 6;
    puVar6[0x80] = (int)(puVar6[0x80] * 0x3f + ((int)(puVar6[0x77] - puVar6[0x7b]) >> 4)) >> 6;
    puVar6[0x85] = (int)(puVar6[0x85] * 0x3f + ((int)(puVar6[0x79] - puVar6[0x7d]) >> 4)) >> 6;
    uVar17 = puVar6[0x7a] - puVar6[0x7e];
    if ((int)puVar6[0x86] < (int)uVar17) {
      puVar6[0x86] = (int)(puVar6[0x86] * 0x3f + uVar17) >> 6;
    }
    else {
      puVar6[0x86] = uVar17;
    }
  }
  puVar6 = puRam201411b4;
  if ((char)puRam201411b4[0x559] != '\0') {
    *(char *)(puRam201411b4 + 0x559) = (char)puRam201411b4[0x559] + -1;
  }
  if ((199 < *puVar6) && (*puVar6 % 0x19 == 0)) {
    FUN_0c6e187c(puVar6 + 0xff,(int)puVar6 + 0x155e,(int)puVar6 + 0x1559,puVar6 + 0x55b);
    FUN_0c6e187c(puRam201411b4 + 0x271,puRam201411b4 + 0x558,(int)puRam201411b4 + 0x155a,
                 puRam201411b4 + 0x55a);
    FUN_0c6e187c(puRam201411b4 + 0x3e3,(int)puRam201411b4 + 0x1562,(int)puRam201411b4 + 0x155b,
                 puRam201411b4 + 0x55c);
    uVar17 = 0;
    for (uVar18 = 0; puVar6 = puRam201411b4, uVar18 < 5; uVar18 = uVar18 + 1 & 0xffff) {
      uVar4 = *(ushort *)((int)puRam201411b4 + (uVar18 + 0xae5) * 2 + 4);
      *(ushort *)((int)puRam201411b4 + (uVar18 + 0xae4) * 2 + 4) = uVar4;
      uVar17 = uVar17 + uVar4 & 0xffff;
    }
    uVar18 = (uint)*(ushort *)((int)puRam201411b4 + 0x1562);
    uVar7 = *(ushort *)((int)puRam201411b4 + 0x155e) + uVar18 >> 1;
    *(short *)((int)puRam201411b4 + 0x15d6) = (short)uVar7;
    *(char *)((int)puVar6 + 0x15da) = (char)((uVar7 + uVar17 & 0xffff) / 6);
    if (*puVar6 == 200) {
      if (uVar18 < 0x1f) {
        bVar3 = *(byte *)((int)puVar6 + 0x155b);
        *(byte *)((int)puVar6 + 0x1557) = bVar3;
        if (bVar3 < 0x5b) {
          if (bVar3 < 0x3c) {
            *(byte *)((int)puVar6 + 0x1557) = bVar3 % 10 + 0x3c;
          }
        }
        else {
          *(byte *)((int)puVar6 + 0x1557) = bVar3 % 10 + 0x5a;
        }
      }
      else {
        *(undefined1 *)((int)puVar6 + 0x1557) = *(undefined1 *)((int)puVar6 + 0x155b);
      }
    }
    else {
      if (uVar18 < 0x29) {
        if (uVar18 < 0x15) {
          iVar16 = 1;
        }
        else {
          iVar16 = 2;
        }
      }
      else {
        iVar16 = 3;
      }
      bVar3 = *(byte *)((int)puVar6 + 0x155b);
      *(byte *)((int)puVar6 + 0x1557) = bVar3;
      uVar17 = (uint)(byte)puVar6[0x556] + iVar16;
      if (uVar17 < bVar3) {
        *(char *)((int)puVar6 + 0x1557) = (char)uVar17;
      }
      else {
        iVar16 = (uint)(byte)puVar6[0x556] - iVar16;
        if ((int)(uint)bVar3 < iVar16) {
          *(char *)((int)puVar6 + 0x1557) = (char)iVar16;
        }
      }
    }
    *(undefined1 *)(puVar6 + 0x556) = *(undefined1 *)((int)puVar6 + 0x1557);
    uVar17 = *(byte *)((int)puVar6 + 0x155b) + 5;
    if (((((*(byte *)((int)puVar6 + 0x155a) <= uVar17) &&
          (iVar16 = *(byte *)((int)puVar6 + 0x155b) - 5,
          iVar16 <= (int)(uint)*(byte *)((int)puVar6 + 0x155a))) &&
         (*(byte *)((int)puVar6 + 0x1559) <= uVar17)) &&
        ((iVar16 <= (int)(uint)*(byte *)((int)puVar6 + 0x1559) && (0 < (int)puVar6[0x55a])))) &&
       ((0 < (int)puVar6[0x55b] && (puVar6[0x81] != 0)))) {
      uVar14 = FUN_0c67ddd8((int)(puVar6[0x55a] * 100) / (int)puVar6[0x55b]);
      uVar20 = FUN_0c681464(uVar14);
      puVar6 = puRam201411b4;
      iVar16 = FUN_0c67e40c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
      puVar6[0x8f] = (int)(puVar6[0x7f] * iVar16 * (uRam200e0f30 / 10)) / (int)puVar6[0x81];
    }
    puVar6 = puRam201411b4;
    if ((((int)puRam201411b4[0x82] < 1) || (uVar17 = puRam201411b4[0x80], (int)uVar17 < 1)) ||
       ((uVar18 = puRam201411b4[0x7f], (int)uVar18 < 1 ||
        ((((int)puRam201411b4[0x81] < 1 || (puVar1 = puRam201411b4 + 0x85, (int)*puVar1 < 1)) ||
         (puVar2 = puRam201411b4 + 0x84, (int)*puVar2 < 1)))))) {
      puRam201411b4[0x8e] = iRam200e0f2c - 98000;
      puVar6[0x90] = 50000;
    }
    else {
      puRam201411b4[0x8e] =
           ((int)(((puRam201411b4[0x82] * (uRam200e0f30 / 100)) / uVar17) * uVar18) /
           (int)puRam201411b4[0x81]) * 100;
      puVar6[0x90] = (int)(((int)(*puVar1 * 5000) / (int)uVar17) * uVar18) / (int)*puVar2;
    }
    puVar6 = puRam201411b4;
    bVar3 = bRam200e0f29;
    uVar8 = puRam201411b4[0x82];
    uVar18 = (uint)*(ushort *)((int)puRam201411b4 + 0x155e);
    uVar17 = (uint)bRam200e0f29;
    uVar7 = (uint)bRam200e0f29;
    if (((uVar7 < uVar18) && (uVar7 < (ushort)puRam201411b4[0x558])) &&
       ((35000 < (int)puRam201411b4[0x90] && (0x46 < *(byte *)((int)puRam201411b4 + 0x1557))))) {
      *(char *)((int)puRam201411b4 + 0x15e1) = *(char *)((int)puRam201411b4 + 0x15e1) + '\x01';
    }
    else if ((uVar17 + 0x14 < uVar18) && (uVar17 + 0x14 < (uint)(ushort)puRam201411b4[0x558])) {
      *(char *)((int)puRam201411b4 + 0x15e1) = *(char *)((int)puRam201411b4 + 0x15e1) + '\x01';
    }
    uVar9 = *puVar6;
    if ((uVar9 < 0x259) && (7 < *(byte *)((int)puVar6 + 0x15e1))) {
      *(undefined1 *)((int)puVar6 + 0x15e2) = 1;
    }
    if (uVar9 < 0x1c3) {
      *(short *)(puVar6 + 0x579) = (short)puVar6[0x579] + (short)puVar6[0x558];
    }
    if ((uVar9 == 0x1c2) &&
       (uVar10 = (ushort)puVar6[0x579] / 0xb, *(short *)((int)puVar6 + 0x15e6) = (short)uVar10,
       (int)uVar10 < (int)(uVar17 - 10))) {
      *(undefined1 *)(puVar6 + 0x57a) = 1;
    }
    if ((uVar18 < (uint)((int)(uVar17 * 3) >> 2)) || ((ushort)puVar6[0x558] < (ushort)(bVar3 >> 1)))
    {
      *(undefined1 *)(puVar6 + 0x559) = 0x28;
      *(char *)((int)puVar6 + 0x1565) = *(char *)((int)puVar6 + 0x1565) + '\x01';
    }
    else {
      uVar17 = puVar6[0x8d];
      uVar20 = FUN_0c67ddd8(uVar17);
      iVar16 = iRam200e0f2c;
      iVar19 = iRam200e0f2c + -0x19258;
      uVar21 = FUN_0c67ddb8(uRam200e0f30);
      uVar21 = _fusion_async_cb((int)uVar21,(int)((ulonglong)uVar21 >> 0x20),0x9999999a,0x3fc99999);
      uVar22 = FUN_0c67ddb8(iVar19);
      uVar21 = fusion_center_subscribe_all
                         ((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),(int)uVar21,
                          (int)((ulonglong)uVar21 >> 0x20));
      iVar19 = FUN_0c67e3cc((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),(int)uVar21,
                            (int)((ulonglong)uVar21 >> 0x20));
      if ((iVar19 != 0) && (uVar10 = puVar6[0x8e], (int)uVar17 < (int)uVar10)) {
        if (((uVar9 < 0xc9) ||
            (((*(byte *)((int)puVar6 + 0x1557) < 0x4c || ((int)puVar6[0x85] < 0x3a99)) ||
             (29999 < (int)puVar6[0x90])))) || ((int)uVar8 <= (int)puVar6[0x85])) {
          if (iVar16 - 71000U < uVar10) {
            *(undefined1 *)(puVar6 + 0x559) = 0x28;
            if ((byte)puVar6[1] < 0x5e) {
              puVar6[0x8d] = (iVar16 * 3 + uVar17) - 0x470b8 >> 2;
            }
          }
          else if ((0x1e848 < (int)uVar10) &&
                  (*(undefined1 *)(puVar6 + 0x559) = 0x28, (byte)puVar6[1] < 0x60)) {
            puVar6[0x8d] = (iVar16 * 3 + uVar17) - 0x4b708 >> 2;
          }
        }
        else {
          *(undefined1 *)(puVar6 + 0x559) = 0x28;
        }
      }
    }
    if ((100 < uVar9) && (1 < *(byte *)((int)puVar6 + 0x15d9))) {
      *(undefined1 *)(puVar6 + 0x559) = 0x3c;
    }
    if (((0x78 < *(byte *)((int)puVar6 + 0x1557)) && ((int)uVar8 >> 1 < (int)puVar6[0x85])) &&
       ((int)(puVar6[0x80] * 3) >> 1 < (int)puVar6[0x85])) {
      *(undefined1 *)(puVar6 + 0x559) = 0x28;
    }
    iVar16 = iRam200e0f2c;
    uVar17 = puVar6[0x8e];
    if (((iRam200e0f2c - 98000U < uVar17) && ((int)puVar6[0x90] < 23000)) &&
       (*(undefined1 *)(puVar6 + 0x559) = 0x28, (byte)puVar6[1] < 0x5e)) {
      puVar6[0x8d] = (iVar16 * 3 + puVar6[0x8d]) - 0x470b8 >> 2;
    }
    if ((char)puVar6[0x559] == '\0') {
      puVar6[0x8c] = uVar17;
      if (((uVar9 < 0x191) || (24999 < (int)puVar6[0x90])) || ((int)uVar17 < 34000)) {
        if ((((6000 < (int)uVar8) && ((int)puVar6[0x90] < 32000)) && (5000 < (int)puVar6[0x85])) &&
           (33999 < (int)uVar17)) {
          puVar6[0x8c] = uVar17 - 0x1194;
        }
      }
      else {
        puVar6[0x8c] = uVar17 - 0x5dc;
        if (((int)puVar6[0x90] < 8000) && (0x14 < (int)puVar6[0x83])) {
          puVar6[0x8c] = uVar17 - 0x445c;
        }
      }
      if (cRam20136e4a == '\x01') {
        if ((int)uVar17 < 0xafc9) {
          uVar17 = puVar6[0x86];
          if (uVar17 != uVar8 * 2 && (int)(uVar17 + uVar8 * -2) < 0 == SBORROW4(uVar17,uVar8 * 2)) {
            puVar6[0x8c] = iVar16 - 100000;
          }
        }
        else {
          puVar6[0x8c] = iVar16 - 95000;
        }
      }
      if (uVar7 < uVar18) {
        uVar17 = puVar6[0x8c];
        uVar18 = puVar6[0x8d];
        if ((int)(uVar18 + 6000) < (int)uVar17) {
          puVar6[0x8d] = uVar18 + 0x5dc;
        }
        else if (((int)(uVar18 + 5999) < (int)uVar17) || (uVar9 < 0x259)) {
          puVar6[0x8d] = (int)(uVar18 * 3 + uVar17) >> 2;
        }
        else {
          puVar6[0x8d] = (int)(uVar18 * 0xf + uVar17) >> 4;
        }
      }
      else if ((bVar3 >> 1 < uVar18) &&
              (uVar17 = puVar6[0x8d], uVar17 < (iVar16 + uRam200e0f30 / 7) - 0x19258)) {
        if ((int)(uVar17 + 3000) < (int)puVar6[0x8c]) {
          puVar6[0x8d] = uVar17 + 500;
        }
        else {
          puVar6[0x8d] = (int)(puVar6[0x8c] + uVar17 * 7) >> 3;
        }
      }
    }
    else if ((ushort)(bVar3 >> 1) < (ushort)puVar6[0x558]) {
      uVar17 = puVar6[0x8f];
      puVar6[0x8c] = uVar17;
      uVar18 = puVar6[0x8d];
      if ((int)(uVar18 + 6000) < (int)uVar17) {
        puVar6[0x8d] = uVar18 + 0x5dc;
      }
      else if (uVar17 < iVar16 - 0x19a28U) {
        puVar6[0x8d] = (uVar18 + iVar16) - 0x19a28 >> 1;
      }
      else {
        iVar19 = uVar17 + uVar18 * 3;
        if (iVar19 < 0) {
          iVar19 = iVar19 + 3;
        }
        puVar6[0x8d] = iVar19 >> 2;
      }
    }
    uVar17 = (iVar16 - puVar6[0x8d]) * 0x4000 >> 0x18;
    if (uVar17 < 100) {
      if (uVar17 < 0x44) {
        uVar17 = 0x44;
      }
    }
    else {
      uVar17 = 99;
    }
    uVar17 = uVar17 - 0x44 & 0xff;
    if (*(char *)((int)puVar6 + 0x15e2) == '\x01') {
      if ((int)puVar6[0x83] < 0x1a) {
        *(undefined1 *)(puVar6 + 1) = *(undefined1 *)(_FUN_0c6e3b4c + uVar17);
      }
      else {
        *(undefined1 *)(puVar6 + 1) = *(undefined1 *)(uVar17 + 0x2cd85890);
      }
    }
    else if ((int)puVar6[0x83] < 0x1a) {
      *(undefined1 *)(puVar6 + 1) = *(undefined1 *)(uVar17 + 0x2cd858d0);
    }
    else {
      *(undefined1 *)(puVar6 + 1) = *(undefined1 *)(uVar17 + 0x2cd85890);
    }
    puVar6 = puRam201411b4;
    if ((((char)puRam201411b4[1] == 'c') ||
        ((cRam20136e4a == '\x01' && (7 < (int)puRam201411b4[0x83])))) ||
       ((0x1c2 < *puRam201411b4 &&
        (((char)puRam201411b4[1] == 'a' && ((char)puRam201411b4[0x559] != '\0')))))) {
      cVar5 = (char)puRam201411b4[0x572] + '\x01';
      *(char *)(puRam201411b4 + 0x572) = cVar5;
      if (cVar5 == '\x05') {
        uVar17 = puVar6[0x88];
        if ((int)uVar17 < 0) {
          uVar17 = -uVar17;
        }
        *(char *)((int)puVar6 + 0x15ca) =
             (char)uVar17 +
             ((char)((ulonglong)((longlong)(int)uVar17 * 0x55555556) >> 0x20) -
             (char)((int)uVar17 >> 0x1f)) * -3 + -1;
        *(undefined1 *)(puVar6 + 0x572) = 0;
      }
      *(char *)(puVar6 + 1) = *(char *)((int)puVar6 + 0x15ca) + 'b';
    }
    else if (((puRam201411b4[0x8e] < iRam200e0f2c - 97000U) ||
             (iRam200e0f2c - 100000U < puRam201411b4[0x8d])) ||
            (*(byte *)((int)puRam201411b4 + 0x1565) < 9)) {
      *(undefined1 *)(puRam201411b4 + 0x572) = 0;
      *(undefined1 *)((int)puVar6 + 0x15ca) = 1;
      *(undefined1 *)((int)puVar6 + 0x15c9) = 0;
      *(undefined1 *)((int)puVar6 + 0x15cb) = 1;
    }
    else {
      cVar5 = *(char *)((int)puRam201411b4 + 0x15c9) + '\x01';
      *(char *)((int)puRam201411b4 + 0x15c9) = cVar5;
      if (cVar5 == '\x05') {
        uVar17 = puVar6[0x88];
        if ((int)uVar17 < 0) {
          uVar17 = -uVar17;
        }
        *(byte *)((int)puVar6 + 0x15cb) = (byte)uVar17 & 1;
        *(undefined1 *)((int)puVar6 + 0x15c9) = 0;
      }
      *(char *)(puVar6 + 1) = *(char *)((int)puVar6 + 0x15cb) + '_';
    }
    cVar5 = cRam20136e4a;
    if ((cRam20136e4a == '\x01') && ((byte)puRam201411b4[1] < 0x5d)) {
      *(char *)(puRam201411b4 + 1) = (char)((int)((byte)puRam201411b4[1] + 0x5f) >> 1);
    }
    puVar6 = puRam201411b4;
    uVar17 = *puRam201411b4;
    if ((uVar17 == 700) && (cVar5 == '\0')) {
      if ((byte)puRam201411b4[1] < 0x5f) {
        if ((byte)puRam201411b4[1] < 0x5a) {
          *(undefined1 *)(puRam201411b4 + 0x578) = 2;
        }
      }
      else {
        *(undefined1 *)(puRam201411b4 + 0x578) = 1;
      }
    }
    if (700 < uVar17) {
      if (((char)puVar6[0x578] == '\x01') && ((byte)puVar6[1] < 0x5f)) {
        *(undefined1 *)(puVar6 + 1) = 0x5f;
      }
      else if (((char)puVar6[0x578] == '\x02') && (0x59 < (byte)puVar6[1])) {
        *(undefined1 *)(puVar6 + 1) = 0x59;
      }
    }
    if ((uVar17 == 700) && (cVar5 == '\0')) {
      *_FUN_0c6e3bac = 2;
    }
    else if ((uVar17 == 500) && (cVar5 == '\x01')) {
      *_FUN_0c6e3bac = 2;
    }
    if (cRam20136e48 == '\x02') {
      if ((uVar17 < 1000) || ((byte)puVar6[1] < 0x5d)) {
        if ((799 < uVar17) && (0x5e < (byte)puVar6[1])) {
          *_FUN_0c6e3bac = 4;
        }
      }
      else {
        cRam20136e48 = '\x04';
      }
    }
  }
  *puRam201411b4 = *puRam201411b4 + 1;
  return;
}


