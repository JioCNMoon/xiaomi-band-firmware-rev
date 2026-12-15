// FUN_0c68305e @ 0xc68305e  (thumb)

void FUN_0c68305e(void)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  longlong lVar4;
  int iVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  undefined1 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined4 uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  undefined1 uVar21;
  int unaff_r5;
  undefined4 uVar22;
  undefined4 unaff_r6;
  int iVar23;
  int iVar24;
  int *piVar25;
  int unaff_r7;
  undefined1 uVar26;
  int unaff_r8;
  uint unaff_r9;
  undefined4 *puVar27;
  int *piVar28;
  bool bVar29;
  
  *(uint *)(unaff_r7 + 0x78) = unaff_r9;
  *(uint *)(unaff_r7 + 0x7c) = unaff_r9;
  *(uint *)(unaff_r7 + 0x80) = unaff_r9;
  *(uint *)(unaff_r7 + 0x84) = unaff_r9;
  func_0x0c5976f8();
  func_0x0c596240(unaff_r7 + 0x78);
  *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0x7c);
  *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x80);
  *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 0x84);
  *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x78);
  func_0x0c595d98(unaff_r7 + 0x88,-*(int *)(unaff_r7 + 0x40),-*(int *)(unaff_r7 + 0x44));
  iVar20 = *(int *)(unaff_r7 + 0x94);
  iVar15 = *(int *)(unaff_r7 + 0x8c);
  *(int *)(unaff_r7 + 0x50) = (*(int *)(unaff_r7 + 0x90) - *(int *)(unaff_r7 + 0x88)) + 1;
  iVar5 = func_0x0c596100();
  *(int *)(unaff_r7 + 0x30) = iVar5;
  *(int *)(unaff_r7 + 0x4c) = (((iVar20 - iVar15) + 1) - iVar5 * (unaff_r8 + -1)) / unaff_r8;
  *(int *)(unaff_r7 + 400) = iVar5;
  *(int *)(unaff_r7 + 0x28) = iVar5 + *(int *)(unaff_r7 + 0x44) * -2;
  func_0x0c597580(unaff_r7 + 0x6c,0x28);
  uVar12 = *(undefined4 *)(unaff_r5 + 0x5ac);
  iVar5 = *(int *)(unaff_r5 + 0x5a0);
  *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r5 + 0x5a8);
  *(undefined4 *)(unaff_r7 + 0x34) = uVar12;
  if (iVar5 != 0) {
    puVar27 = (undefined4 *)(unaff_r7 + 400);
    *(undefined4 *)(unaff_r7 + 0x48) = unaff_r6;
    do {
      puVar6 = (undefined1 *)func_0x0c5971d0(unaff_r7 + 0x6c);
      iVar5 = unaff_r5 + unaff_r9 * 0xc;
      switch(*(undefined4 *)(unaff_r5 + unaff_r9 * 0xc)) {
      case 0:
        uVar14 = 0;
        break;
      case 1:
        uVar14 = 2;
        break;
      case 2:
        uVar14 = 3;
        break;
      case 3:
        uVar14 = 1;
        break;
      default:
        func_0x0c597188(unaff_r7 + 0x6c,puVar6);
        func_0x0c596b38(puVar6);
        goto LAB_0c6832c0;
      }
      *puVar6 = (char)uVar14;
      uVar18 = *(uint *)(unaff_r7 + 0x38);
      puVar6[0x24] = *(undefined1 *)(unaff_r7 + 0x68 + uVar14);
      uVar19 = *(uint *)(iVar5 + 4);
      uVar10 = uVar19 - uVar18;
      uVar18 = -*(int *)(unaff_r7 + 0x34) - (uint)(uVar19 < uVar18);
      uVar19 = ((uVar10 & 0xfffffff) + (uVar10 >> 0x1c | uVar18 * 0x10 & 0xfffffff) +
                (uVar18 >> 0x18) + ((int)uVar18 >> 0x1f & 0xdU)) % 0xf +
               ((int)uVar18 >> 0x1f & 0xfffffff2U);
      lVar4 = (ulonglong)(uVar10 - uVar19) * 0xeeeeeeef;
      uVar16 = (uint)lVar4;
      iVar15 = ((uVar18 - ((int)uVar19 >> 0x1f)) - (uint)(uVar10 < uVar19)) * -0x11111111 +
               (uVar10 - uVar19) * -0x11111112 + (int)((ulonglong)lVar4 >> 0x20);
      *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x88);
      if (iVar15 < 0) {
        bVar29 = 0xfffffffc < uVar16;
        uVar16 = uVar16 + 3;
        iVar15 = iVar15 + (uint)bVar29;
      }
      uVar19 = *(uint *)(unaff_r7 + 0x50);
      uVar18 = uVar16 >> 2 | iVar15 << 0x1e;
      lVar4 = (ulonglong)uVar18 * (ulonglong)uVar19;
      uVar10 = *(uint *)(unaff_r7 + 0x3c);
      iVar15 = FUN_0ca9dcb8((int)lVar4,
                            (int)((ulonglong)lVar4 >> 0x20) +
                            uVar19 * (iVar15 >> 2) + uVar18 * ((int)uVar19 >> 0x1f),uVar10,0);
      iVar15 = *(int *)(unaff_r7 + 0x54) + iVar15;
      *(int *)(puVar6 + 4) = iVar15;
      iVar20 = *(int *)(unaff_r7 + 0x8c);
      *(uint *)(puVar6 + 0xc) =
           (*(int *)(unaff_r7 + 0x50) *
           ((uint)(*(int *)(unaff_r5 + unaff_r9 * 0xc + 8) - *(int *)(iVar5 + 4)) / 0x3c)) / uVar10
           + iVar15;
      *(int *)(puVar6 + 8) = iVar20;
      iVar5 = iVar20;
      if (uVar14 != 0) {
        uVar18 = 0;
        iVar23 = *(int *)(unaff_r7 + 0x4c);
        iVar15 = *(int *)(unaff_r7 + 0x30);
        iVar24 = *(int *)(unaff_r7 + 0x48);
        do {
          bVar29 = (iVar24 >> (uVar18 & 0xff) & 1U) != 0;
          if (bVar29) {
            iVar5 = iVar5 + iVar15 + iVar23;
          }
          uVar18 = uVar18 + 1;
          if (bVar29) {
            *(int *)(puVar6 + 8) = iVar5;
          }
        } while (uVar18 != uVar14);
        *(int *)(unaff_r7 + 0x48) = iVar24;
      }
      iVar5 = iVar5 + *(int *)(unaff_r7 + 0x4c) + -1;
      *(int *)(puVar6 + 0x10) = iVar5;
      *puVar27 = 0;
      *(undefined4 *)(unaff_r7 + 0x194) = 0;
      *(undefined4 *)(unaff_r7 + 0x198) = 0;
      *(undefined4 *)(unaff_r7 + 0x19c) = 0;
      iVar15 = *(int *)(puVar6 + 4);
      *(int *)(unaff_r7 + 400) = iVar15;
      *(undefined4 *)(unaff_r7 + 0x194) = *(undefined4 *)(puVar6 + 8);
      iVar23 = *(int *)(puVar6 + 0xc);
      *(int *)(unaff_r7 + 0x198) = iVar23;
      *(int *)(unaff_r7 + 0x19c) = iVar5;
      if (iVar23 <= iVar15) {
        func_0x0c5976f8(puVar27,2);
        func_0x0c597728(puVar6 + 4,puVar27,9,0);
        *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(unaff_r7 + 400);
        iVar20 = *(int *)(unaff_r7 + 0x8c);
        *(undefined4 *)(puVar6 + 8) = *(undefined4 *)(unaff_r7 + 0x194);
        *(undefined4 *)(puVar6 + 0xc) = *(undefined4 *)(unaff_r7 + 0x198);
        *(undefined4 *)(puVar6 + 0x10) = *(undefined4 *)(unaff_r7 + 0x19c);
        *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x88);
      }
      iVar15 = *(int *)(unaff_r7 + 0x40);
      iVar5 = *(int *)(unaff_r7 + 0x44);
      func_0x0c596350(puVar6 + 4,iVar15 - *(int *)(unaff_r7 + 0x54),iVar5 - iVar20);
      *(undefined4 *)(puVar6 + 0x18) = *(undefined4 *)(puVar6 + 8);
      *(undefined4 *)(puVar6 + 0x1c) = *(undefined4 *)(puVar6 + 0xc);
      *(undefined4 *)(puVar6 + 0x20) = *(undefined4 *)(puVar6 + 0x10);
      *(undefined4 *)(puVar6 + 0x14) = *(undefined4 *)(puVar6 + 4);
      func_0x0c595d98(puVar6 + 0x14,iVar15,iVar5);
LAB_0c6832c0:
      unaff_r9 = unaff_r9 + 1 & 0xff;
    } while (unaff_r9 < *(uint *)(unaff_r5 + 0x5a0));
  }
  uVar22 = *(undefined4 *)(unaff_r7 + 0x2c);
  uVar12 = func_0x0c596100(uVar22,0x90000,0xc);
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar12;
  puVar27 = (undefined4 *)(unaff_r7 + 400);
  *puVar27 = uVar12;
  func_0x0c597118(uVar22,*(undefined4 *)(unaff_r7 + 4));
  *(undefined2 *)(unaff_r7 + 0x5c) = 0;
  *(undefined1 *)(unaff_r7 + 0x5e) = 0;
  func_0x0c596cd8(uVar22,*(undefined4 *)(unaff_r7 + 0x5c),0);
  func_0x0c596a78(uVar22,unaff_r7 + 0x118);
  FUN_0ca4ef40(6,0,0x2cc6055c,0x2cc5eb3c);
  FUN_0ca4ef40(6,0,0x2cc60580,0x2cc5eb3c);
  uVar12 = func_0x0c5977c8(unaff_r7 + 0x118);
  uVar22 = func_0x0c597618(0);
  *(undefined4 *)(unaff_r7 + 0x54) = uVar22;
  iVar5 = func_0x0c597308(unaff_r7 + 0x6c);
  piVar25 = (int *)(unaff_r7 + 0xa8);
  *(int *)(unaff_r7 + 0x48) = iVar5;
  piVar28 = (int *)(unaff_r7 + 0x98);
  while (iVar5 != 0) {
    puVar6 = *(undefined1 **)(unaff_r7 + 0x48);
    uVar22 = func_0x0c596278(unaff_r7 + 0x6c,puVar6);
    *(undefined4 *)(unaff_r7 + 0x4c) = uVar22;
    pbVar7 = (byte *)func_0x0c597628(unaff_r7 + 0x6c,puVar6);
    uVar17 = *(undefined4 *)(puVar6 + 0x20);
    uVar22 = *(undefined4 *)(puVar6 + 0x18);
    uVar13 = *(undefined4 *)(puVar6 + 0x1c);
    *piVar25 = *(int *)(puVar6 + 0x14);
    *(undefined4 *)(unaff_r7 + 0xac) = uVar22;
    *(undefined4 *)(unaff_r7 + 0xb0) = uVar13;
    *(undefined4 *)(unaff_r7 + 0xb4) = uVar17;
    switch(*puVar6) {
    case 0:
      uVar21 = 0xff;
      uVar26 = 0x3b;
      *(undefined4 *)(unaff_r7 + 0x50) = 0x76;
      break;
    case 1:
      uVar21 = 5;
      uVar26 = 0xff;
      *(undefined4 *)(unaff_r7 + 0x50) = 0xb9;
      break;
    case 2:
      uVar21 = 0xe;
      uVar26 = 0xe2;
      *(undefined4 *)(unaff_r7 + 0x50) = 0x6a;
      break;
    case 3:
      uVar21 = 0x24;
      uVar26 = 0xff;
      *(undefined4 *)(unaff_r7 + 0x50) = 0x2b;
      break;
    case 4:
      FUN_0ca4ef40(3,0,0x2cc605d0,0x2cc5eb3c);
      goto code_r0x0c683454;
    default:
      uVar21 = 0xff;
      *(undefined4 *)(unaff_r7 + 0x50) = 0xff;
      uVar26 = uVar21;
    }
    *puVar27 = 0;
    *(undefined4 *)(unaff_r7 + 0x194) = 0;
    *(undefined4 *)(unaff_r7 + 0x198) = 0;
    *(undefined4 *)(unaff_r7 + 0x19c) = 0;
    if (-1 < *(int *)(unaff_r7 + 0x1c)) {
      FUN_0c682ce8(puVar27,*(int *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x4c),
                   *(undefined4 *)(unaff_r7 + 0x48));
    }
    *(char *)(unaff_r7 + 0x99) = (char)*(undefined4 *)(unaff_r7 + 0x50);
    *(undefined1 *)(unaff_r7 + 0x9a) = uVar21;
    *(undefined1 *)piVar28 = uVar26;
    func_0x0c596c50(uVar12);
    uVar22 = *(undefined4 *)(unaff_r7 + 0x54);
    func_0x0c595e58(uVar22);
    func_0x0c595c10(uVar12,*piVar28);
    func_0x0c595e98(uVar12,0xff);
    func_0x0c597768(uVar12,0);
    FUN_0c682b18(uVar22,piVar25,puVar27);
    func_0x0c596398(uVar12,uVar22);
    func_0x0c597280(uVar12);
code_r0x0c683454:
    if (pbVar7 != (byte *)0x0) {
      pbVar8 = (byte *)func_0x0c597628(unaff_r7 + 0x6c,pbVar7);
      uRam201080ec = 0xffff763b;
      iVar5 = *(int *)(unaff_r7 + 0x48);
      uRam201080f0 = 0x6ae205b9;
      uRam201080f4 = 0x242bff0e;
      iVar20 = *(int *)(iVar5 + 0x18);
      iVar15 = *(int *)(iVar5 + 0x20);
      uVar18 = (uint)*(byte *)(iVar5 + 0x24);
      uVar14 = (uint)pbVar7[0x24];
      *(int *)(unaff_r7 + 0x50) = iVar15;
      *(int *)(unaff_r7 + 0x24) = iVar20;
      *(int *)(unaff_r7 + 0x30) = (iVar15 - iVar20) + 1;
      if (uVar18 < uVar14) {
        *(byte **)(unaff_r7 + 0x18) = pbVar7;
        *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x48);
        *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(pbVar7 + 0x18);
        uVar19 = uVar18;
      }
      else {
        if (uVar18 <= uVar14) {
          FUN_0ca4ef40(3,0,0x2cc605fc,0x2cc5eb3c);
          goto LAB_0c68371a;
        }
        uVar22 = *(undefined4 *)(pbVar7 + 0x20);
        *(int *)(unaff_r7 + 0x18) = iVar5;
        *(undefined4 *)(unaff_r7 + 0x50) = uVar22;
        *(byte **)(unaff_r7 + 0x20) = pbVar7;
        uVar19 = uVar14;
        uVar14 = uVar18;
      }
      iVar15 = 0;
      iVar20 = *(int *)(pbVar7 + 0x14);
      *(undefined4 *)(unaff_r7 + 0x9c) = *(undefined4 *)(unaff_r7 + 0x50);
      *(uint *)(unaff_r7 + 0x34) = (uVar14 - uVar19) * 2;
      uVar22 = *(undefined4 *)(iVar5 + 0x1c);
      *piVar28 = iVar20;
      uVar14 = (uint)**(byte **)(unaff_r7 + 0x20);
      *(undefined4 *)(unaff_r7 + 0x44) = uVar22;
      *(undefined4 *)(unaff_r7 + 0xa0) = uVar22;
      *(undefined4 *)(unaff_r7 + 0xa4) = 0;
      if (*(int *)(unaff_r7 + 0x1c) < 0) {
        *(undefined4 *)(unaff_r7 + 0x10) = 0;
        *(undefined4 *)(unaff_r7 + 0x14) = 0;
        *(undefined4 *)(unaff_r7 + 8) = 0;
      }
      else {
        *piVar25 = 0;
        *(undefined4 *)(unaff_r7 + 0xac) = 0;
        *(undefined4 *)(unaff_r7 + 0xb0) = 0;
        *(undefined4 *)(unaff_r7 + 0xb4) = 0;
        *puVar27 = 0;
        *(undefined4 *)(unaff_r7 + 0x194) = 0;
        *(undefined4 *)(unaff_r7 + 0x198) = 0;
        *(undefined4 *)(unaff_r7 + 0x19c) = 0;
        FUN_0c682ce8(piVar25,*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x4c),iVar5
                    );
        FUN_0c682ce8(puVar27,*(undefined4 *)(unaff_r7 + 0x1c),*(undefined4 *)(unaff_r7 + 0x48),
                     pbVar7);
        pbVar9 = *(byte **)(unaff_r7 + 0x48);
        bVar1 = *pbVar7;
        bVar2 = *pbVar9;
        if (bVar2 < bVar1) {
          if ((*(byte **)(unaff_r7 + 0x4c) == (byte *)0x0) ||
             (**(byte **)(unaff_r7 + 0x4c) <= bVar2)) {
            uVar18 = (iVar20 - *(int *)(pbVar9 + 0x14)) - *(int *)(unaff_r7 + 0xb4);
          }
          else {
            uVar18 = (((*(int *)(unaff_r7 + 0x44) + 1) - *(int *)(*(int *)(unaff_r7 + 0x4c) + 0x1c))
                     - (*(int *)(unaff_r7 + 0x44) - iVar20)) / 2;
          }
          if ((pbVar8 == (byte *)0x0) || (bVar1 <= *pbVar8)) {
            uVar19 = (*(int *)(pbVar7 + 0x1c) - *(int *)(unaff_r7 + 0x44)) -
                     *(int *)(unaff_r7 + 0x194);
          }
          else {
            uVar19 = ((1 - *(int *)(unaff_r7 + 0x44)) + *(int *)(pbVar8 + 0x14)) / 2;
          }
          uVar10 = *(uint *)(unaff_r7 + 0x1c);
          uVar18 = uVar18 & ~((int)uVar18 >> 0x1f);
          uVar19 = uVar19 & ~((int)uVar19 >> 0x1f);
          if ((int)uVar10 <= (int)uVar18) {
            uVar18 = uVar10;
          }
          if ((int)uVar10 <= (int)uVar19) {
            uVar19 = uVar10;
          }
          iVar15 = 0;
          *(uint *)(unaff_r7 + 0x10) = -uVar19;
          *(undefined4 *)(unaff_r7 + 0x14) = 0;
          *(uint *)(unaff_r7 + 8) = -uVar18;
        }
        else {
          if ((*(byte **)(unaff_r7 + 0x4c) == (byte *)0x0) ||
             (bVar2 <= **(byte **)(unaff_r7 + 0x4c))) {
            uVar18 = (iVar20 - *(int *)(pbVar9 + 0x14)) - *piVar25;
          }
          else {
            uVar18 = ((1 - *(int *)(*(int *)(unaff_r7 + 0x4c) + 0x1c)) + iVar20) / 2;
          }
          if ((pbVar8 == (byte *)0x0) || (*pbVar8 <= bVar1)) {
            uVar19 = (*(int *)(pbVar7 + 0x1c) - *(int *)(unaff_r7 + 0x44)) -
                     *(int *)(unaff_r7 + 0x198);
          }
          else {
            uVar19 = ((1 - *(int *)(unaff_r7 + 0x44)) + *(int *)(pbVar8 + 0x14)) / 2;
          }
          uVar10 = *(uint *)(unaff_r7 + 0x1c);
          uVar19 = uVar19 & ~((int)uVar19 >> 0x1f);
          uVar18 = uVar18 & ~((int)uVar18 >> 0x1f);
          if ((int)uVar10 <= (int)uVar19) {
            uVar19 = uVar10;
          }
          if ((int)uVar10 <= (int)uVar18) {
            uVar18 = uVar10;
          }
          *(undefined4 *)(unaff_r7 + 0x10) = 0;
          *(uint *)(unaff_r7 + 0x14) = -uVar19;
          iVar15 = -uVar18;
          *(undefined4 *)(unaff_r7 + 8) = 0;
        }
      }
      if (1 < *(int *)(unaff_r7 + 0x34)) {
        iVar5 = 0;
        *(int *)(unaff_r7 + 0x44) = *(int *)(unaff_r7 + 0x34) + -1;
        *(int *)(unaff_r7 + 0xc) = iVar15;
        while (uVar14 < 3) {
          if (*(int *)(unaff_r7 + 0x34) + -2 == iVar5) {
            uVar22 = *(undefined4 *)(unaff_r7 + 0x24);
            *puVar27 = 0;
            *(undefined4 *)(unaff_r7 + 0x194) = 0;
            *(undefined4 *)(unaff_r7 + 0x198) = 0;
            *(undefined4 *)(unaff_r7 + 0x19c) = 0;
            *(undefined4 *)(unaff_r7 + 0xa4) = uVar22;
            if (iVar5 == 0) {
              *(undefined4 *)(unaff_r7 + 0x4c) = uVar22;
              goto LAB_0c68385a;
            }
            *(undefined4 *)(unaff_r7 + 0x4c) = uVar22;
LAB_0c683874:
            bVar29 = *(int *)(unaff_r7 + 0x18) == *(int *)(unaff_r7 + 0x48);
            if (bVar29) {
              uVar22 = *(undefined4 *)(unaff_r7 + 0xc);
            }
            else {
              uVar22 = *(undefined4 *)(unaff_r7 + 0x10);
            }
            if (bVar29) {
              *(undefined4 *)(unaff_r7 + 0x19c) = uVar22;
            }
            if (!bVar29) {
              *(undefined4 *)(unaff_r7 + 0x198) = uVar22;
            }
          }
          else {
            *puVar27 = 0;
            *(undefined4 *)(unaff_r7 + 0x194) = 0;
            iVar15 = *(int *)(unaff_r7 + 0x28) + *(int *)(unaff_r7 + 0x50);
            *(undefined4 *)(unaff_r7 + 0x198) = 0;
            *(undefined4 *)(unaff_r7 + 0x19c) = 0;
            *(int *)(unaff_r7 + 0x4c) = iVar15;
            *(int *)(unaff_r7 + 0xa4) = iVar15;
            if (iVar5 == 0) {
LAB_0c68385a:
              bVar29 = *(int *)(unaff_r7 + 0x20) == *(int *)(unaff_r7 + 0x48);
              if (bVar29) {
                uVar22 = *(undefined4 *)(unaff_r7 + 8);
              }
              else {
                uVar22 = *(undefined4 *)(unaff_r7 + 0x14);
              }
              if (bVar29) {
                *(undefined4 *)(unaff_r7 + 400) = uVar22;
              }
              if (!bVar29) {
                *(undefined4 *)(unaff_r7 + 0x194) = uVar22;
              }
              if (*(int *)(unaff_r7 + 0x34) == 2) goto LAB_0c683874;
            }
          }
          iVar15 = (uVar14 + 1) * 3;
          *(uint *)(unaff_r7 + 0x38) = (uint)*(byte *)(uVar14 * 3 + 0x201080ee);
          uVar3 = *(undefined2 *)(uVar14 * 3 + 0x201080ec);
          bVar1 = *(byte *)(iVar15 + 0x201080ee);
          *(uint *)(unaff_r7 + 0x3c) = (uint)*(ushort *)(iVar15 + 0x201080ec);
          *(uint *)(unaff_r7 + 0x40) = (uint)bVar1;
          func_0x0c595e58(*(undefined4 *)(unaff_r7 + 0x54));
          func_0x0c596c50(uVar12);
          *(undefined2 *)(unaff_r7 + 0xb0) = 0xffff;
          *(char *)(unaff_r7 + 0xaf) = (char)*(undefined4 *)(unaff_r7 + 0x40);
          *(char *)(unaff_r7 + 0xaa) = (char)*(undefined4 *)(unaff_r7 + 0x38);
          *(undefined2 *)(unaff_r7 + 0xab) = 0xff;
          *(undefined2 *)piVar25 = uVar3;
          *(short *)(unaff_r7 + 0xad) = (short)*(undefined4 *)(unaff_r7 + 0x3c);
          FUN_0ca4ef40(6,0,0x2cc60630,0x2cc5eb3c);
          func_0x0c595ae0((float)(longlong)iVar20,(float)(longlong)*(int *)(unaff_r7 + 0x50),
                          (float)(longlong)iVar20,(float)(longlong)*(int *)(unaff_r7 + 0x4c),uVar12)
          ;
          func_0x0c5974d8(uVar12,piVar25,2);
          func_0x0c596088(uVar12,0);
          func_0x0c595e98(uVar12,0xff);
          func_0x0c597768(uVar12,0);
          uVar22 = *(undefined4 *)(unaff_r7 + 0x54);
          FUN_0c682b18(uVar22,piVar28,puVar27);
          func_0x0c596398(uVar12,uVar22);
          func_0x0c597280(uVar12);
          iVar15 = *(int *)(unaff_r7 + 0x4c);
          iVar5 = iVar5 + 1;
          uVar14 = uVar14 + 1 & 0xff;
          *(int *)(unaff_r7 + 0x9c) = iVar15;
          if (iVar5 == *(int *)(unaff_r7 + 0x44)) goto LAB_0c68371a;
          while (iVar5 << 0x1f < 0) {
            iVar15 = iVar15 + *(int *)(unaff_r7 + 0x30);
            *(int *)(unaff_r7 + 0xa4) = iVar15;
            *(int *)(unaff_r7 + 0x50) = iVar15;
            *puVar27 = 0;
            *(undefined4 *)(unaff_r7 + 0x194) = 0;
            uVar3 = *(undefined2 *)(uVar14 * 3 + 0x201080ec);
            *(undefined4 *)(unaff_r7 + 0x198) = 0;
            *(undefined4 *)(unaff_r7 + 0x19c) = 0;
            *(undefined2 *)piVar25 = uVar3;
            *(undefined1 *)(unaff_r7 + 0xaa) = *(undefined1 *)(uVar14 * 3 + 0x201080ee);
            func_0x0c596c50(uVar12);
            func_0x0c595e58(*(undefined4 *)(unaff_r7 + 0x54));
            func_0x0c595c10(uVar12,*piVar25);
            func_0x0c595e98(uVar12,0xff);
            func_0x0c597768(uVar12,0);
            uVar22 = *(undefined4 *)(unaff_r7 + 0x54);
            FUN_0c682b18(uVar22,piVar28,puVar27);
            func_0x0c596398(uVar12,uVar22);
            func_0x0c597280(uVar12);
            iVar15 = *(int *)(unaff_r7 + 0x50);
            iVar5 = iVar5 + 1;
            *(int *)(unaff_r7 + 0x9c) = iVar15;
            if (iVar5 == *(int *)(unaff_r7 + 0x44)) goto LAB_0c68371a;
          }
          *(int *)(unaff_r7 + 0x50) = iVar15;
        }
        FUN_0ca4ef40(3,0,0x2cc605d0,0x2cc5eb3c);
      }
    }
LAB_0c68371a:
    iVar5 = func_0x0c597628(unaff_r7 + 0x6c,*(undefined4 *)(unaff_r7 + 0x48));
    *(int *)(unaff_r7 + 0x48) = iVar5;
  }
  iVar20 = *(int *)(unaff_r7 + 0x2c);
  func_0x0c5961f8(iVar20,unaff_r7 + 0x118);
  func_0x0c5967b8(uVar12);
  func_0x0c596c58(*(undefined4 *)(unaff_r7 + 0x54));
  iVar5 = func_0x0c596100(iVar20,0x80000,0xc);
  uVar12 = *(undefined4 *)(iVar20 + 0x94);
  *(int *)(unaff_r7 + 400) = iVar5;
  func_0x0c597118(iVar20,uVar12);
  *(undefined2 *)(unaff_r7 + 0x60) = 0;
  *(undefined1 *)(unaff_r7 + 0x62) = 0;
  func_0x0c596cd8(iVar20,*(undefined4 *)(unaff_r7 + 0x60),0);
  func_0x0c596a78(iVar20,puVar27);
  func_0x0c595bc0(piVar25);
  uVar12 = *(undefined4 *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 0xc4) = uVar12;
  iVar15 = func_0x0c596100(iVar20,0x90000,0x1d);
  *(char *)(unaff_r7 + 0xf4) = (char)iVar15;
  *piVar28 = iVar15;
  func_0x0c596a08(puVar27,piVar25,unaff_r7 + 0x78);
  func_0x0c5961f8(iVar20,puVar27);
  func_0x0c595dd0(uVar12);
  FUN_0ca4ef40(6,0,0x2cc605ac,0x2cc5eb3c);
  FUN_0ca4ef40(6,0,0x2cc60580,0x2cc5eb3c);
  uVar12 = func_0x0c5977c8(puVar27);
  uVar22 = func_0x0c597618(0);
  puVar6 = (undefined1 *)func_0x0c597308(unaff_r7 + 0x6c);
  do {
    if (puVar6 == (undefined1 *)0x0) {
      func_0x0c5961f8(*(undefined4 *)(unaff_r7 + 0x2c),puVar27);
      func_0x0c596c58(uVar22);
      func_0x0c5967b8(uVar12);
      func_0x0c596ba8(unaff_r7 + 0x6c,0);
      return;
    }
    switch(*puVar6) {
    case 0:
      uVar11 = 0xff;
      uVar21 = 0x76;
      uVar26 = 0x3b;
      break;
    case 1:
      uVar11 = 5;
      uVar21 = 0xb9;
      uVar26 = 0xff;
      break;
    case 2:
      uVar11 = 0xe;
      uVar21 = 0x6a;
      uVar26 = 0xe2;
      break;
    case 3:
      uVar11 = 0x24;
      uVar21 = 0x2b;
      uVar26 = 0xff;
      break;
    case 4:
      FUN_0ca4ef40(3,0,0x2cc605d0,0x2cc5eb3c);
      goto code_r0x0c683936;
    default:
      uVar11 = 0xff;
      uVar26 = uVar11;
      uVar21 = uVar11;
    }
    iVar20 = *(int *)(puVar6 + 0xc);
    *(undefined1 *)(unaff_r7 + 0x66) = uVar11;
    iVar15 = *(int *)(puVar6 + 4);
    *(undefined1 *)(unaff_r7 + 100) = uVar26;
    iVar15 = ((iVar20 - iVar15) + 1) / 2;
    if (iVar5 <= iVar15) {
      iVar15 = iVar5;
    }
    *piVar28 = iVar15;
    *(int *)(unaff_r7 + 0x9c) = iVar15;
    *(int *)(unaff_r7 + 0xa0) = iVar15;
    *(int *)(unaff_r7 + 0xa4) = iVar15;
    *(undefined1 *)(unaff_r7 + 0x65) = uVar21;
    func_0x0c596c50(uVar12);
    func_0x0c595e58(uVar22);
    func_0x0c595c10(uVar12,*(undefined4 *)(unaff_r7 + 100));
    func_0x0c595e98(uVar12,0xff);
    func_0x0c597768(uVar12,0);
    FUN_0c682b18(uVar22,puVar6 + 4,piVar28);
    func_0x0c596398(uVar12,uVar22);
    func_0x0c597280(uVar12);
code_r0x0c683936:
    puVar6 = (undefined1 *)func_0x0c597628(unaff_r7 + 0x6c,puVar6);
  } while( true );
}


