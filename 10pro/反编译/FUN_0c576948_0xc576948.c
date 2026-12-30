// FUN_0c576948 @ 0xc576948  (thumb)

void FUN_0c576948(uint param_1,uint param_2,int param_3,uint param_4)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar7;
  uint uVar8;
  char cVar9;
  int unaff_r4;
  undefined4 uVar10;
  int unaff_r5;
  byte unaff_r6;
  undefined4 *puVar11;
  int unaff_r7;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int unaff_r11;
  uint in_r12;
  uint uVar16;
  uint in_lr;
  undefined8 uVar17;
  undefined8 uVar18;
  uint uVar6;
  
code_r0x0c576948:
  do {
    uVar8 = param_2;
    unaff_r6 = unaff_r6 + 1;
    param_2 = uVar8 & 0x80808080 ^ (uVar8 & 0x7f7f7f7f) + 0x8080808;
  } while (unaff_r6 < in_r12);
  uVar16 = (in_r12 & 0x1f) * 8;
  param_4 = param_4 + uVar16;
  iVar12 = *(int *)(unaff_r7 + 0x3c);
  iVar14 = *(int *)(unaff_r7 + 0x34);
  uVar6 = param_4 & 0xff;
  uVar5 = (undefined1)param_4;
  if (in_lr == uVar16) {
    *(char *)(iVar14 + 0x10) = (char)(uVar8 >> 0x18);
    goto LAB_0c5765f2;
  }
  uVar8 = uVar6 + 1 & 0xff;
  if (param_1 < uVar8) goto LAB_0c5765ee;
  if ((uVar6 + 2 & 0xff) <= param_1) {
    uVar8 = uVar6 + 3 & 0xff;
    if (param_1 < uVar8) {
      *(char *)(iVar14 + 0x10) = (char)(uVar6 + 2);
      goto LAB_0c5765f2;
    }
    if ((uVar6 + 4 & 0xff) <= param_1) {
      uVar8 = uVar6 + 5 & 0xff;
      if (param_1 < uVar8) {
        *(char *)(iVar14 + 0x10) = (char)(uVar6 + 4);
      }
      else {
        uVar6 = uVar6 + 6 & 0xff;
        if (param_1 < uVar6) {
          uVar6 = uVar8;
        }
        *(char *)(iVar14 + 0x10) = (char)uVar6;
      }
      goto LAB_0c5765f2;
    }
  }
  *(char *)(iVar14 + 0x10) = (char)uVar8;
LAB_0c5765f2:
  param_3 = param_3 + 1;
  iVar15 = unaff_r5;
  if (param_3 != 0x30) {
    do {
      unaff_r5 = iVar15 + 2;
      if (param_3 <= iVar12) {
        param_4 = (uint)*(byte *)(iVar15 + 1);
        param_1 = (uint)*(byte *)(unaff_r4 + param_3 * 2 + 1);
        if (param_4 <= param_1) goto code_r0x0c5765d0;
      }
      param_3 = param_3 + 1;
      iVar15 = unaff_r5;
      if (param_3 == 0x30) break;
    } while( true );
  }
  iVar12 = *(int *)(unaff_r7 + 0x28);
  *(undefined1 *)(iVar14 + 0x1ad) = 0;
  *(undefined1 *)(iVar14 + 0x1ac) = 10;
  *(undefined1 *)(iVar14 + 0x1ae) = 0;
  *(undefined1 *)(iVar14 + 0x1af) = 0;
  *(undefined1 *)(iVar14 + 0x1bc) = 10;
  *(undefined1 *)(iVar14 + 0x1bd) = 0;
  *(undefined1 *)(iVar14 + 0x1be) = 0;
  *(undefined1 *)(iVar14 + 0x1bf) = 0;
  *(undefined1 *)(iVar14 + 0x1cc) = 10;
  *(undefined1 *)(iVar14 + 0x1cd) = 0;
  *(undefined1 *)(iVar14 + 0x1ce) = 0;
  *(undefined1 *)(iVar14 + 0x1cf) = 0;
  *(undefined1 *)(iVar14 + 0x1dc) = 10;
  *(undefined1 *)(iVar14 + 0x1dd) = 0;
  *(undefined1 *)(iVar14 + 0x1de) = 0;
  *(undefined1 *)(iVar14 + 0x1df) = 0;
  *(undefined1 *)(iVar14 + 0x1ec) = 10;
  *(undefined1 *)(iVar14 + 0x1ed) = 0;
  *(undefined1 *)(iVar14 + 0x1ee) = 0;
  *(undefined1 *)(iVar14 + 0x1ef) = 0;
  *(undefined1 *)(iVar14 + 0x1fc) = 10;
  *(undefined1 *)(iVar14 + 0x1fd) = 0;
  *(undefined1 *)(iVar14 + 0x1fe) = 0;
  *(undefined1 *)(iVar14 + 0x1ff) = 0;
  *(undefined1 *)(iVar14 + 0x20c) = 10;
  *(undefined1 *)(iVar14 + 0x20d) = 0;
  *(undefined1 *)(iVar14 + 0x20e) = 0;
  *(undefined1 *)(iVar14 + 0x20f) = 0;
  *(undefined1 *)(iVar14 + 0x21c) = 10;
  *(undefined1 *)(iVar14 + 0x21d) = 0;
  *(undefined1 *)(iVar14 + 0x21e) = 0;
  *(undefined1 *)(iVar14 + 0x21f) = 0;
  *(undefined1 *)(iVar14 + 0x22c) = 10;
  *(undefined1 *)(iVar14 + 0x22d) = 0;
  *(undefined1 *)(iVar14 + 0x22e) = 0;
  *(undefined1 *)(iVar14 + 0x22f) = 0;
  *(undefined1 *)(iVar14 + 0x23c) = 10;
  *(undefined1 *)(iVar14 + 0x23d) = 0;
  *(undefined1 *)(iVar14 + 0x23e) = 0;
  *(undefined1 *)(iVar14 + 0x23f) = 0;
  *(undefined1 *)(iVar14 + 0x24c) = 10;
  *(undefined1 *)(iVar14 + 0x24d) = 0;
  *(undefined1 *)(iVar14 + 0x24e) = 0;
  *(undefined1 *)(iVar14 + 0x24f) = 0;
  *(undefined1 *)(iVar14 + 0x25c) = 10;
  *(undefined1 *)(iVar14 + 0x25d) = 0;
  *(undefined1 *)(iVar14 + 0x25e) = 0;
  *(undefined1 *)(iVar14 + 0x25f) = 0;
  *(undefined1 *)(iVar14 + 0x270) = 10;
  *(undefined1 *)(iVar14 + 0x271) = 0;
  *(undefined1 *)(iVar14 + 0x272) = 0;
  *(undefined1 *)(iVar14 + 0x273) = 0;
  *(undefined1 *)(iVar14 + 0x280) = 10;
  *(undefined1 *)(iVar14 + 0x281) = 0;
  *(undefined1 *)(iVar14 + 0x282) = 0;
  *(undefined1 *)(iVar14 + 0x283) = 0;
  *(undefined1 *)(iVar14 + 0x290) = 10;
  *(undefined1 *)(iVar14 + 0x291) = 0;
  *(undefined1 *)(iVar14 + 0x292) = 0;
  *(undefined1 *)(iVar14 + 0x293) = 0;
  *(undefined1 *)(iVar14 + 0x2a0) = 10;
  *(undefined1 *)(iVar14 + 0x2a1) = 0;
  *(undefined1 *)(iVar14 + 0x2a2) = 0;
  *(undefined1 *)(iVar14 + 0x2a3) = 0;
  *(undefined1 *)(iVar14 + 0x2b0) = 10;
  *(undefined1 *)(iVar14 + 0x2b1) = 0;
  *(undefined1 *)(iVar14 + 0x2b2) = 0;
  *(undefined1 *)(iVar14 + 0x2b3) = 0;
  *(undefined1 *)(iVar14 + 0x2c0) = 10;
  *(undefined1 *)(iVar14 + 0x2c1) = 0;
  *(undefined1 *)(iVar14 + 0x2c2) = 0;
  *(undefined1 *)(iVar14 + 0x2c3) = 0;
  *(undefined1 *)(iVar14 + 0x2d0) = 10;
  *(undefined1 *)(iVar14 + 0x2d1) = 0;
  *(undefined1 *)(iVar14 + 0x2d2) = 0;
  *(undefined1 *)(iVar14 + 0x2d3) = 0;
  *(undefined1 *)(iVar14 + 0x2e0) = 10;
  *(undefined1 *)(iVar14 + 0x2e1) = 0;
  *(undefined1 *)(iVar14 + 0x2e2) = 0;
  *(undefined1 *)(iVar14 + 0x2e3) = 0;
  *(undefined1 *)(iVar14 + 0x2ec) = 10;
  *(undefined1 *)(iVar14 + 0x2ed) = 0;
  *(undefined1 *)(iVar14 + 0x2ee) = 0;
  *(undefined1 *)(iVar14 + 0x2ef) = 0;
  *(undefined1 *)(iVar14 + 0x300) = 10;
  *(undefined1 *)(iVar14 + 0x301) = 0;
  *(undefined1 *)(iVar14 + 0x302) = 0;
  *(undefined1 *)(iVar14 + 0x303) = 0;
  *(undefined1 *)(iVar14 + 0x310) = 10;
  *(undefined1 *)(iVar14 + 0x31c) = 10;
  *(undefined1 *)(iVar14 + 0x311) = 0;
  *(undefined1 *)(iVar14 + 0x312) = 0;
  *(undefined1 *)(iVar14 + 0x313) = 0;
  *(undefined1 *)(iVar14 + 0x31d) = 0;
  *(undefined1 *)(iVar14 + 0x31e) = 0;
  *(undefined1 *)(iVar14 + 799) = 0;
  if ((iVar12 < 1) ||
     (*(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x5c),
     *(int *)(*(int *)(unaff_r7 + 0x5c) + 0x14) == 0)) {
    FUN_0c130d20(3,0x2cbdb028,0x2cbdac74,0x2cd3850c);
  }
  else {
    uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
    FUN_0c131664(uVar3);
    iVar12 = FUN_0c134990(uVar3);
    FUN_0c130d20(6,0x2cbdc3cc,0x2cbdc434,0x2cd384fc);
    iVar14 = *(int *)(iVar12 + 8);
    iVar12 = iVar14;
    if (iVar14 < 6) {
      iVar12 = 6;
    }
    *(int *)(unaff_r7 + 0x20) = iVar14;
    iVar15 = iVar12 + -6;
    FUN_0c130d20(6,0x2cbdc3e4,0x2cbdc434,0x2cd384fc);
    if (iVar15 < iVar14 + 1) {
      if (0x17 < iVar15) {
        *(undefined4 *)(unaff_r7 + 0x28) = 0;
        goto LAB_0c576b14;
      }
      iVar14 = (*(int *)(unaff_r7 + 0x20) - (iVar12 + -7)) + iVar15 + -1;
      if (0x16 < iVar14) {
        iVar14 = 0x17;
      }
      uVar3 = 0;
      iVar4 = 0x2011d364;
      *(int *)(unaff_r7 + 0x14) = iVar15;
      *(int *)(unaff_r7 + 4) = iVar12;
      *(int *)(unaff_r7 + 0x1c) = iVar14;
      goto LAB_0c576c3e;
    }
  }
  FUN_0c130d20(6,0x2cb91a9c,0x2cbdc434,0x2cd3850c);
  goto LAB_0c5767b4;
code_r0x0c5765d0:
  uVar8 = param_1 - param_4 & 0xff;
  if ((0x4b < uVar8) && (param_1 != 0xff)) goto LAB_0c576910;
  do {
    uVar5 = (undefined1)param_4;
    param_4 = param_4 + 1 & 0xff;
  } while (param_4 <= param_1);
LAB_0c5765ee:
  *(undefined1 *)(iVar14 + 0x10) = uVar5;
  goto LAB_0c5765f2;
LAB_0c576910:
  unaff_r6 = 0;
  in_lr = uVar8 + 1 & 0xff;
  in_r12 = ((uVar8 - 7) * 0x1000000 >> 0x1b) + 1;
  *(int *)(unaff_r7 + 0x3c) = iVar12;
  *(int *)(unaff_r7 + 0x34) = iVar14;
  param_2 = param_4 + 4 & 0xff | (param_4 + 5 & 0xff) << 8 | (param_4 + 6 & 0xff) << 0x10 |
            (param_4 + 7) * 0x1000000;
  goto code_r0x0c576948;
LAB_0c576c3e:
  *(undefined4 *)(unaff_r7 + 0x3c) = uVar3;
  iVar12 = FUN_0c3ff4a4();
  uVar3 = *(undefined4 *)(unaff_r7 + 0x3c);
  *(int *)(unaff_r7 + 0x28) = iVar12;
  if (iVar12 == 0) {
    *(int *)(unaff_r7 + 0x18) = iVar15 << 2;
    *(int *)(unaff_r7 + 0x3c) = iVar15;
    *(int *)(unaff_r7 + 0x10) = iVar4;
    uVar8 = 0;
    iVar12 = 0;
    iVar14 = 0;
    iVar13 = 0;
    do {
      iVar15 = *(int *)(unaff_r7 + 0x18);
      uVar6 = 0;
      iVar4 = *(int *)(unaff_r7 + 0x34);
      *(int *)(unaff_r7 + 0x28) = iVar12;
      uVar10 = uVar3;
      do {
        while ((*(uint *)(iVar4 + (iVar15 + iVar12 + 10) * 4 + 4) & 1 << (uVar6 & 0xff)) != 0) {
          iVar13 = iVar13 + (uVar8 + uVar6 & 0xff);
          uVar6 = uVar6 + 1;
          FUN_0c130d20(6,0x2cbdc410,0x2cbdc434,0x2cd384fc);
          iVar14 = iVar14 + 1;
          uVar10 = 1;
          uVar3 = 1;
          if (uVar6 == 0x20) goto LAB_0c5775b8;
        }
        uVar6 = uVar6 + 1;
        uVar3 = uVar10;
      } while (uVar6 != 0x20);
LAB_0c5775b8:
      iVar12 = *(int *)(unaff_r7 + 0x28) + 1;
      uVar8 = uVar8 + 0x20 & 0xff;
    } while (iVar12 != 4);
    iVar15 = *(int *)(unaff_r7 + 0x3c);
    iVar4 = *(int *)(unaff_r7 + 0x10);
    if (iVar14 == 0) {
      *(undefined4 *)(unaff_r7 + 0x28) = uVar3;
      uVar5 = 0;
    }
    else {
      *(undefined4 *)(unaff_r7 + 0x28) = uVar3;
      uVar5 = (undefined1)(iVar13 / iVar14);
    }
  }
  else {
    uVar5 = 0x19;
  }
  iVar12 = *(int *)(unaff_r7 + 0x34);
  *(undefined1 *)(iVar4 + 4) = uVar5;
  iVar12 = iVar12 + iVar15 * 0x10;
  uVar8 = *(uint *)(iVar12 + 0x1b8);
  uVar7 = *(uint *)(iVar12 + 0x1b4);
  uVar6 = *(uint *)(iVar12 + 0x1b0);
  uVar16 = *(uint *)(iVar12 + 0x1ac);
  iVar14 = iVar15 << 4;
  if (uVar8 < uVar7) {
    if (uVar7 < uVar6) {
LAB_0c577510:
      if (uVar6 < uVar16) goto LAB_0c577508;
      iVar13 = 1;
      uVar8 = uVar6;
    }
    else if (uVar7 < uVar16) {
LAB_0c577508:
      iVar13 = 0;
      uVar8 = uVar16;
    }
    else {
      iVar13 = 2;
      uVar8 = uVar7;
    }
LAB_0c576c88:
    *(int *)(unaff_r7 + 0xc) = iVar12;
    *(int *)(unaff_r7 + 0x10) = iVar4;
    iVar12 = 0;
    *(int *)(unaff_r7 + 8) = iVar14;
    iVar14 = *(int *)(unaff_r7 + 0x34);
    *(int *)(unaff_r7 + 0x3c) = iVar15 << 2;
    *(int *)(unaff_r7 + 0x18) = iVar15;
    do {
      if (iVar13 != iVar12) {
        while (*(uint *)(iVar14 + (*(int *)(unaff_r7 + 0x3c) + iVar12 + 0x6a) * 4 + 4) == uVar8) {
          uVar6 = 0;
          cVar9 = '\0';
          iVar15 = 0;
          iVar4 = 0;
          do {
            uVar16 = 0;
            do {
              if ((1 << (uVar16 & 0xff) &
                  *(uint *)(iVar14 + (*(int *)(unaff_r7 + 0x3c) + iVar4 + 10) * 4 + 4)) != 0) {
                cVar9 = cVar9 + '\x01';
                iVar15 = iVar15 + (uVar6 + uVar16 & 0xff);
              }
              uVar16 = uVar16 + 1;
            } while (uVar16 != 0x20);
            iVar4 = iVar4 + 1;
            uVar6 = uVar6 + 0x20 & 0xff;
          } while (iVar4 != 4);
          uVar17 = FUN_0c67ddb8(iVar15);
          uVar18 = FUN_0c67ddd8(cVar9);
          uVar3 = _fusion_center_update_image
                            ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar18,
                             (int)((ulonglong)uVar18 >> 0x20));
          uVar17 = FUN_0c685550(uVar3);
          uVar6 = FUN_0c67e45c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
          uVar6 = uVar6 & 0xff;
          FUN_0c130d20(6,0x2cbdaee0,0x2cbdac74,0x2cd384b8);
          if (0x18 < uVar6 - 1) {
            if (uVar6 - 0x1a < 0x19) {
              iVar13 = 1;
            }
            else if (uVar6 - 0x33 < 0x1e) {
              iVar13 = 2;
            }
            else if (uVar6 - 0x51 < 0x14) {
              iVar13 = 3;
            }
            break;
          }
          iVar12 = iVar12 + 1;
          iVar13 = 0;
          if (iVar12 == 4) {
            iVar12 = *(int *)(unaff_r7 + 0xc);
            iVar4 = *(int *)(unaff_r7 + 0x10);
            iVar15 = *(int *)(unaff_r7 + 0x18);
            iVar14 = *(int *)(unaff_r7 + 8);
            goto LAB_0c5776be;
          }
        }
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 != 4);
    iVar12 = *(int *)(unaff_r7 + 0xc);
    iVar4 = *(int *)(unaff_r7 + 0x10);
    iVar15 = *(int *)(unaff_r7 + 0x18);
    iVar14 = *(int *)(unaff_r7 + 8);
    if (iVar13 == 0) {
LAB_0c5776be:
      uVar3 = 0x2cbdc958;
    }
    else if (iVar13 == 1) {
      uVar3 = 0x2cbdc9e0;
    }
    else {
      if (iVar13 != 2) goto LAB_0c57752c;
      uVar3 = 0x2cbdc9b0;
    }
  }
  else {
    if (uVar8 < uVar6) goto LAB_0c577510;
    if (uVar8 < uVar16) goto LAB_0c577508;
    if (uVar8 != 0) {
      iVar13 = 3;
      goto LAB_0c576c88;
    }
LAB_0c57752c:
    uVar3 = 0x2cbdc984;
  }
  *(undefined4 *)(iVar4 + 8) = uVar3;
  uVar6 = *(uint *)(iVar12 + 0x1b4);
  iVar14 = iVar14 + *(int *)(unaff_r7 + 0x34);
  uVar8 = *(uint *)(iVar14 + 0x1b8);
  uVar16 = *(uint *)(iVar14 + 0x1b0);
  uVar7 = *(uint *)(iVar14 + 0x1ac);
  if (uVar8 < uVar6) {
    if (uVar6 < uVar16) {
LAB_0c577550:
      if (uVar16 < uVar7) goto LAB_0c577532;
      iVar12 = 1;
      uVar8 = uVar16;
    }
    else if (uVar6 < uVar7) {
LAB_0c577532:
      iVar12 = 0;
      uVar8 = uVar7;
    }
    else {
      iVar12 = 2;
      uVar8 = uVar6;
    }
LAB_0c576d0a:
    iVar13 = 0;
    *(int *)(unaff_r7 + 0x10) = iVar4;
    iVar14 = *(int *)(unaff_r7 + 0x34);
    *(int *)(unaff_r7 + 0x3c) = iVar15 << 2;
    *(int *)(unaff_r7 + 0x18) = iVar15;
    do {
      if (iVar12 != iVar13) {
        while (*(uint *)(iVar14 + (*(int *)(unaff_r7 + 0x3c) + iVar13 + 0x6a) * 4 + 4) == uVar8) {
          uVar6 = 0;
          iVar4 = 0;
          cVar9 = '\0';
          iVar15 = 0;
          do {
            uVar16 = 0;
            do {
              if ((1 << (uVar16 & 0xff) &
                  *(uint *)(iVar14 + (*(int *)(unaff_r7 + 0x3c) + iVar4 + 10) * 4 + 4)) != 0) {
                cVar9 = cVar9 + '\x01';
                iVar15 = iVar15 + (uVar6 + uVar16 & 0xff);
              }
              uVar16 = uVar16 + 1;
            } while (uVar16 != 0x20);
            iVar4 = iVar4 + 1;
            uVar6 = uVar6 + 0x20 & 0xff;
          } while (iVar4 != 4);
          uVar17 = FUN_0c67ddb8(iVar15);
          uVar18 = FUN_0c67ddd8(cVar9);
          uVar3 = _fusion_center_update_image
                            ((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar18,
                             (int)((ulonglong)uVar18 >> 0x20));
          uVar17 = FUN_0c685550(uVar3);
          uVar6 = FUN_0c67e45c((int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
          uVar6 = uVar6 & 0xff;
          FUN_0c130d20(6,0x2cbdaee0,0x2cbdac74,0x2cd384b8);
          if (0x18 < uVar6 - 1) {
            if (uVar6 - 0x1a < 0x19) {
              iVar12 = 1;
            }
            else if (uVar6 - 0x33 < 0x1e) {
              iVar12 = 2;
            }
            else if (uVar6 - 0x51 < 0x14) {
              iVar12 = 3;
            }
            break;
          }
          iVar13 = iVar13 + 1;
          iVar12 = 0;
          if (iVar13 == 4) goto LAB_0c576d3a;
        }
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 != 4);
LAB_0c576d3a:
    uVar5 = (undefined1)iVar12;
    iVar15 = *(int *)(unaff_r7 + 0x18);
    iVar4 = *(int *)(unaff_r7 + 0x10);
  }
  else {
    if (uVar8 < uVar16) goto LAB_0c577550;
    if (uVar8 < uVar7) goto LAB_0c577532;
    if (uVar8 != 0) {
      iVar12 = 3;
      goto LAB_0c576d0a;
    }
    uVar5 = 4;
  }
  FUN_0c130d20(6,0x2cbdc440,0x2cbdc434,0x2cd384a4);
  iVar12 = *(int *)(unaff_r7 + 0x1c);
  iVar15 = iVar15 + 1;
  *(undefined1 *)(iVar4 + 5) = uVar5;
  iVar4 = iVar4 + 0xc;
  if (iVar12 < iVar15) goto code_r0x0c576d64;
  uVar3 = *(undefined4 *)(unaff_r7 + 0x28);
  *(int *)(unaff_r7 + 0x14) = iVar15;
  goto LAB_0c576c3e;
code_r0x0c576d64:
  iVar12 = *(int *)(unaff_r7 + 4);
  if (*(int *)(unaff_r7 + 0x14) < *(int *)(unaff_r7 + 0x20)) {
LAB_0c576b14:
    iVar14 = *(int *)(unaff_r7 + 0x20);
    iVar12 = unaff_r11 + (iVar15 - iVar12) * 0xc;
    do {
      iVar4 = FUN_0c3ff4a4();
      if (iVar4 == 0) {
        *(int *)(unaff_r7 + 0x1c) = iVar14;
        *(int *)(unaff_r7 + 0x3c) = iVar15;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x28);
        *(int *)(unaff_r7 + 0x20) = iVar15 << 2;
        *(int *)(unaff_r7 + 0x18) = iVar12;
        iVar12 = 0;
        uVar6 = 0;
        uVar8 = 0;
        iVar4 = 0;
        do {
          iVar14 = *(int *)(unaff_r7 + 0x20);
          uVar16 = 0;
          iVar15 = *(int *)(unaff_r7 + 0x34);
          *(int *)(unaff_r7 + 0x28) = iVar12;
          uVar10 = uVar3;
          do {
            while ((1 << (uVar16 & 0xff) & *(uint *)(iVar15 + (iVar14 + iVar12 + 10) * 4 + 4)) != 0)
            {
              iVar4 = iVar4 + (uVar6 + uVar16 & 0xff);
              uVar16 = uVar16 + 1;
              FUN_0c130d20(6,0x2cbdc410,0x2cbdc434,0x2cd384fc);
              uVar8 = uVar8 + 1;
              uVar10 = 1;
              uVar3 = 1;
              if (uVar16 == 0x20) goto LAB_0c576bca;
            }
            uVar16 = uVar16 + 1;
            uVar3 = uVar10;
          } while (uVar16 != 0x20);
LAB_0c576bca:
          iVar12 = *(int *)(unaff_r7 + 0x28) + 1;
          uVar6 = uVar6 + 0x20 & 0xff;
        } while (iVar12 != 4);
        iVar14 = *(int *)(unaff_r7 + 0x1c);
        iVar15 = *(int *)(unaff_r7 + 0x3c);
        iVar12 = *(int *)(unaff_r7 + 0x18);
        *(undefined4 *)(unaff_r7 + 0x28) = uVar3;
        if (uVar8 != 0) {
          uVar8 = iVar4 / (int)uVar8 & 0xff;
        }
      }
      else {
        uVar8 = 0x19;
        *(int *)(unaff_r7 + 0x28) = iVar4;
      }
      *(char *)(iVar12 + 0x4c) = (char)uVar8;
      FUN_0c130d20(6,0x2cbdc454,0x2cbdc434,0x2cd384e0);
      *(undefined4 *)(iVar12 + 0x50) = 0;
      FUN_0c130d20(6,0x2cbdc454,0x2cbdc434,0x2cd384a4);
      *(undefined1 *)(iVar12 + 0x4d) = 4;
      iVar12 = iVar12 + 0xc;
      bVar1 = iVar15 < iVar14;
      iVar15 = iVar15 + 1;
    } while (bVar1);
  }
  iVar12 = *(int *)(unaff_r7 + 0x28);
  FUN_0c130d20(6,0x2cb91a9c,0x2cbdc434,0x2cd3850c);
  if (iVar12 == 0) {
LAB_0c5767b4:
    puVar11 = *(undefined4 **)(unaff_r7 + 0x2c);
    uVar10 = *puVar11;
    uVar3 = Keyboard(0x2010cf28);
    *(undefined2 *)(unaff_r7 + 0x48) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x4a) = 0xff;
    func_0x0c4c90d8(uVar10,uVar3,*(undefined4 *)(unaff_r7 + 0x48),0x2cb417c4);
    uVar10 = *puVar11;
    uVar3 = Keyboard(0x2010ced4);
    *(undefined2 *)(unaff_r7 + 0x4c) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x4e) = 0xff;
    func_0x0c4c90d8(uVar10,uVar3,*(undefined4 *)(unaff_r7 + 0x4c),0x2cb417c4);
    goto LAB_0c5767fa;
  }
  bVar2 = *(byte *)(*(int *)(unaff_r7 + 0x5c) + 0x10);
  FUN_0c130d20(6,0x2cbdca98,0x2cbdc434,0x2cd3850c);
  *(undefined2 *)(unaff_r7 + 0x68) = 0xdcc7;
  *(undefined1 *)(unaff_r7 + 0x6a) = 0;
  if (bVar2 < 0x1a) {
    puVar11 = *(undefined4 **)(unaff_r7 + 0x2c);
    uVar10 = *puVar11;
    uVar3 = Keyboard(0x2010cf28);
    *(undefined2 *)(unaff_r7 + 0x50) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x52) = 0xff;
    func_0x0c4c90d8(uVar10,uVar3,*(undefined4 *)(unaff_r7 + 0x50),0x2cbbd668);
    uVar10 = *puVar11;
    uVar3 = Keyboard(0x2010ced4);
    FUN_0c125c38(0x2cbdc614);
  }
  else {
    puVar11 = *(undefined4 **)(unaff_r7 + 0x2c);
    uVar3 = *puVar11;
    if (bVar2 < 0x33) {
      *(undefined2 *)(unaff_r7 + 0x68) = 0xfa13;
      *(undefined1 *)(unaff_r7 + 0x6a) = 0xb4;
      uVar10 = Keyboard(0x2010cf28);
      *(undefined2 *)(unaff_r7 + 0x50) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x52) = 0xff;
      func_0x0c4c90d8(uVar3,uVar10,*(undefined4 *)(unaff_r7 + 0x50),0x2cbbd668);
      uVar10 = *puVar11;
      uVar3 = Keyboard(0x2010ced4);
      FUN_0c125c38(0x2cbdb898);
    }
    else if (bVar2 < 0x51) {
      *(undefined2 *)(unaff_r7 + 0x68) = 0xbb00;
      *(undefined1 *)(unaff_r7 + 0x6a) = 0xff;
      uVar10 = Keyboard(0x2010cf28);
      *(undefined1 *)(unaff_r7 + 0x52) = 0xff;
      *(undefined2 *)(unaff_r7 + 0x50) = 0xffff;
      func_0x0c4c90d8(uVar3,uVar10,*(undefined4 *)(unaff_r7 + 0x50),0x2cbbd668);
      uVar10 = **(undefined4 **)(unaff_r7 + 0x2c);
      uVar3 = Keyboard(0x2010ced4);
      FUN_0c125c38(0x2cbdb8a8);
    }
    else {
      *(undefined2 *)(unaff_r7 + 0x68) = 0x8a05;
      *(undefined1 *)(unaff_r7 + 0x6a) = 0xff;
      uVar10 = Keyboard(0x2010cf28);
      *(undefined1 *)(unaff_r7 + 0x52) = 0xff;
      *(undefined2 *)(unaff_r7 + 0x50) = 0xffff;
      func_0x0c4c90d8(uVar3,uVar10,*(undefined4 *)(unaff_r7 + 0x50),0x2cbbd668);
      uVar10 = **(undefined4 **)(unaff_r7 + 0x2c);
      uVar3 = Keyboard(0x2010ced4);
      FUN_0c125c38(0x2cbdb8bc);
    }
  }
  func_0x0c4c90d8(uVar10,uVar3,*(undefined4 *)(unaff_r7 + 0x68),0x2cb4c0ac);
  uVar6 = *(byte *)(unaff_r11 + 4) - 1;
  uVar8 = uVar6;
  if (uVar6 < 100) {
    uVar8 = 1;
  }
  if (99 < uVar6) {
    uVar8 = 0;
  }
  if (*(byte *)(unaff_r11 + 0x10) - 1 < 100) {
    uVar8 = uVar8 + 1;
  }
  uVar6 = *(byte *)(unaff_r11 + 0x1c) - 1;
  if (uVar6 < 100) {
    uVar8 = uVar8 + 1;
  }
  uVar16 = *(byte *)(unaff_r11 + 0x28) - 1;
  if (uVar6 < 100) {
    uVar8 = uVar8 & 0xff;
  }
  if (uVar16 < 100) {
    uVar8 = uVar8 + 1;
  }
  uVar6 = *(byte *)(unaff_r11 + 0x34) - 1;
  if (uVar16 < 100) {
    uVar8 = uVar8 & 0xff;
  }
  if (uVar6 < 100) {
    uVar8 = uVar8 + 1;
  }
  uVar16 = *(byte *)(unaff_r11 + 0x40) - 1;
  if (uVar6 < 100) {
    uVar8 = uVar8 & 0xff;
  }
  if (uVar16 < 100) {
    uVar8 = uVar8 + 1;
  }
  if (uVar16 < 100) {
    uVar8 = uVar8 & 0xff;
  }
  uVar3 = **(undefined4 **)(unaff_r7 + 0x30);
  if (*(byte *)(unaff_r11 + 0x4c) - 1 < 100) {
    uVar8 = uVar8 + 1 & 0xff;
    FUN_0c130d20(6,0x2cbdc47c,0x2cbdc434,0x2cd38490);
    if (*(byte *)(unaff_r11 + 4) - 1 < 100) {
LAB_0c5772e8:
      if ((*(int *)(unaff_r11 + 8) != 0) && (*(byte *)(unaff_r11 + 5) < 4)) {
        fRam2011d30c = (float)(longlong)(int)((uint)*(byte *)(unaff_r11 + 5) * 0x10 + 0x6d);
        iVar12 = 1;
        uRam2011d308 = 0x422c0000;
        goto LAB_0c577312;
      }
      FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38490);
      bVar2 = *(byte *)(unaff_r11 + 0x10);
    }
    else {
      bVar2 = *(byte *)(unaff_r11 + 0x10);
    }
    iVar12 = 0;
    if (bVar2 - 1 < 100) {
LAB_0c576e90:
      if ((*(int *)(unaff_r11 + 0x14) == 0) || (3 < *(byte *)(unaff_r11 + 0x11))) {
        FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38490);
      }
      else {
        *(float *)(iVar12 * 8 + 0x2011d30c) =
             (float)(longlong)(int)((uint)*(byte *)(unaff_r11 + 0x11) * 0x10 + 0x6d);
        *(undefined4 *)(iVar12 * 8 + 0x2011d308) = 0x42a60000;
        iVar12 = iVar12 + 1;
      }
    }
LAB_0c576ec2:
    if (*(byte *)(unaff_r11 + 0x1c) - 1 < 100) {
      iVar14 = iVar12;
      if ((int)uVar8 <= iVar12) goto LAB_0c577290;
      if ((*(int *)(unaff_r11 + 0x20) == 0) || (3 < *(byte *)(unaff_r11 + 0x1d))) {
        FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38490);
      }
      else {
        *(float *)(iVar12 * 8 + 0x2011d30c) =
             (float)(longlong)(int)((uint)*(byte *)(unaff_r11 + 0x1d) * 0x10 + 0x6d);
        *(undefined4 *)(iVar12 * 8 + 0x2011d308) = 0x42f60000;
        iVar12 = iVar12 + 1;
      }
    }
LAB_0c576f04:
    if (99 < *(byte *)(unaff_r11 + 0x28) - 1) goto LAB_0c576f94;
    if (iVar12 < (int)uVar8) {
      if ((*(int *)(unaff_r11 + 0x2c) == 0) || (3 < *(byte *)(unaff_r11 + 0x29))) {
        FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38490);
      }
      else {
        *(float *)(iVar12 * 8 + 0x2011d30c) =
             (float)(longlong)(int)((uint)*(byte *)(unaff_r11 + 0x29) * 0x10 + 0x6d);
        *(undefined4 *)(iVar12 * 8 + 0x2011d308) = 0x43230000;
        iVar12 = iVar12 + 1;
      }
      goto LAB_0c576f94;
    }
LAB_0c57729c:
    if (*(byte *)(unaff_r11 + 0x34) - 1 < 100) goto LAB_0c5772a8;
LAB_0c576fd6:
    if (99 < *(byte *)(unaff_r11 + 0x40) - 1) goto LAB_0c577016;
    if (iVar12 < (int)uVar8) {
      if ((*(int *)(unaff_r11 + 0x44) == 0) || (3 < *(byte *)(unaff_r11 + 0x41))) {
        FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38490);
      }
      else {
        *(float *)(iVar12 * 8 + 0x2011d30c) =
             (float)(longlong)(int)((uint)*(byte *)(unaff_r11 + 0x41) * 0x10 + 0x6d);
        *(undefined4 *)(iVar12 * 8 + 0x2011d308) = 0x43730000;
        iVar12 = iVar12 + 1;
      }
      goto LAB_0c577016;
    }
  }
  else {
    FUN_0c130d20(6,0x2cbdc47c,0x2cbdc434,0x2cd38490);
    if (99 < *(byte *)(unaff_r11 + 4) - 1) {
      iVar12 = 0;
LAB_0c577312:
      if (99 < *(byte *)(unaff_r11 + 0x10) - 1) goto LAB_0c576ec2;
      if (iVar12 < (int)uVar8) goto LAB_0c576e90;
      iVar14 = iVar12;
      if (*(byte *)(unaff_r11 + 0x1c) - 1 < 100) goto LAB_0c577290;
      goto LAB_0c576f04;
    }
    if (uVar8 != 0) goto LAB_0c5772e8;
    iVar12 = 0;
    iVar14 = 0;
    if (99 < *(byte *)(unaff_r11 + 0x1c) - 1) goto LAB_0c576f04;
LAB_0c577290:
    iVar12 = iVar14;
    if (*(byte *)(unaff_r11 + 0x28) - 1 < 100) goto LAB_0c57729c;
LAB_0c576f94:
    if (99 < *(byte *)(unaff_r11 + 0x34) - 1) goto LAB_0c576fd6;
    if (iVar12 < (int)uVar8) {
      if ((*(int *)(unaff_r11 + 0x38) == 0) || (3 < *(byte *)(unaff_r11 + 0x35))) {
        FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38490);
      }
      else {
        *(float *)(iVar12 * 8 + 0x2011d30c) =
             (float)(longlong)(int)((uint)*(byte *)(unaff_r11 + 0x35) * 0x10 + 0x6d);
        *(undefined4 *)(iVar12 * 8 + 0x2011d308) = 0x434b0000;
        iVar12 = iVar12 + 1;
      }
      goto LAB_0c576fd6;
    }
LAB_0c5772a8:
    if (*(byte *)(unaff_r11 + 0x40) - 1 < 100) goto LAB_0c577054;
LAB_0c577016:
    if ((*(byte *)(unaff_r11 + 0x4c) - 1 < 100) && (iVar12 < (int)uVar8)) {
      if ((*(int *)(unaff_r11 + 0x50) == 0) || (3 < *(byte *)(unaff_r11 + 0x4d))) {
        FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38490);
      }
      else {
        *(float *)(iVar12 * 8 + 0x2011d30c) =
             (float)(longlong)(int)((uint)*(byte *)(unaff_r11 + 0x4d) * 0x10 + 0x6d);
        *(undefined4 *)(iVar12 * 8 + 0x2011d308) = 0x438d8000;
      }
    }
  }
LAB_0c577054:
  uVar10 = func_0x0c4c7e80(uVar3);
  func_0x0c4c8238(uVar10,0x2011d308,uVar8);
  func_0x0c4c8f10(uVar10,2,0);
  *(undefined2 *)(unaff_r7 + 0x54) = 0x6b64;
  *(undefined1 *)(unaff_r7 + 0x56) = 0x4d;
  func_0x0c4c8ed0(uVar10,*(undefined4 *)(unaff_r7 + 0x54),0);
  if (*(byte *)(unaff_r11 + 0x4c) - 1 < 100) {
    uVar10 = func_0x0c4c8d58(uVar3,0);
    if ((*(int *)(unaff_r11 + 0x50) == 0) || (3 < *(byte *)(unaff_r11 + 0x4d))) {
      FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38490);
    }
    else {
      func_0x0c4c7fa0();
      func_0x0c4c9188(uVar10,1,0x10b,(uint)*(byte *)(unaff_r11 + 0x4d) * 0x10 + 0x5d);
    }
  }
  if (*(byte *)(unaff_r11 + 0x40) - 1 < 100) {
    uVar10 = func_0x0c4c8d58(uVar3,0);
    if ((*(int *)(unaff_r11 + 0x44) == 0) || (3 < *(byte *)(unaff_r11 + 0x41))) {
      FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38490);
    }
    else {
      func_0x0c4c7fa0();
      func_0x0c4c9188(uVar10,1,0xe3,(uint)*(byte *)(unaff_r11 + 0x41) * 0x10 + 0x5d);
    }
  }
  if (*(byte *)(unaff_r11 + 0x34) - 1 < 100) {
    uVar10 = func_0x0c4c8d58(uVar3,0);
    if ((*(int *)(unaff_r11 + 0x38) == 0) || (3 < *(byte *)(unaff_r11 + 0x35))) {
      FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38490);
    }
    else {
      func_0x0c4c7fa0();
      func_0x0c4c9188(uVar10,1,0xbb,(uint)*(byte *)(unaff_r11 + 0x35) * 0x10 + 0x5d);
    }
  }
  if (*(byte *)(unaff_r11 + 0x28) - 1 < 100) {
    uVar10 = func_0x0c4c8d58(uVar3,0);
    if ((*(int *)(unaff_r11 + 0x2c) == 0) || (3 < *(byte *)(unaff_r11 + 0x29))) {
      FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38490);
    }
    else {
      func_0x0c4c7fa0();
      func_0x0c4c9188(uVar10,1,0x93,(uint)*(byte *)(unaff_r11 + 0x29) * 0x10 + 0x5d);
    }
  }
  if (*(byte *)(unaff_r11 + 0x1c) - 1 < 100) {
    uVar10 = func_0x0c4c8d58(uVar3,0);
    if ((*(int *)(unaff_r11 + 0x20) == 0) || (3 < *(byte *)(unaff_r11 + 0x1d))) {
      FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38490);
    }
    else {
      func_0x0c4c7fa0();
      func_0x0c4c9188(uVar10,1,0x6b,(uint)*(byte *)(unaff_r11 + 0x1d) * 0x10 + 0x5d);
    }
  }
  if (*(byte *)(unaff_r11 + 0x10) - 1 < 100) {
    uVar10 = func_0x0c4c8d58(uVar3,0);
    if ((*(int *)(unaff_r11 + 0x14) == 0) || (3 < *(byte *)(unaff_r11 + 0x11))) {
      FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38490);
    }
    else {
      func_0x0c4c7fa0();
      func_0x0c4c9188(uVar10,1,0x43,(uint)*(byte *)(unaff_r11 + 0x11) * 0x10 + 0x5d);
    }
  }
  if (*(byte *)(unaff_r11 + 4) - 1 < 100) {
    uVar3 = func_0x0c4c8d58(uVar3,0);
    if ((*(int *)(unaff_r11 + 8) == 0) || (3 < *(byte *)(unaff_r11 + 5))) {
      FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38490);
    }
    else {
      func_0x0c4c7fa0();
      func_0x0c4c9188(uVar3,1,0x1b,(uint)*(byte *)(unaff_r11 + 5) * 0x10 + 0x5d);
    }
  }
LAB_0c5767fa:
  uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
  FUN_0c131664(uVar3);
  iVar12 = FUN_0c134990(uVar3);
  FUN_0c134990(uVar3);
  if (iRam2011d3bc != 0) {
    func_0x0c4c8de8();
  }
  iRam2011d3bc = 0;
  iRam2011d3bc = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 0x38));
  FUN_0c3ff898(iRam2011d3bc,0x2010d000,0xff,0);
  *(undefined1 *)(unaff_r7 + 0x5a) = 0x23;
  *(undefined2 *)(unaff_r7 + 0x58) = 0x7e72;
  func_0x0c4c8a70(iRam2011d3bc,*(undefined4 *)(unaff_r7 + 0x58),0);
  func_0x0c4c8d60(iRam2011d3bc,0x2cbd256c,*(undefined4 *)(iVar12 + 8));
  iVar14 = FUN_0c3fb834();
  if (iVar14 != 0) {
    func_0x0c4c9160(iRam2011d3bc,0,0);
  }
  func_0x0c4c9188(iRam2011d3bc,6,0xffffffec,0xffffffee);
  if (iRam2011d3b8 != 0) {
    func_0x0c4c8de8();
  }
  iRam2011d3b8 = 0;
  iRam2011d3b8 = func_0x0c4c8f30(*(undefined4 *)(unaff_r7 + 0x38));
  FUN_0c3ff898(iRam2011d3b8,0x2010d000,0xff,0);
  *(undefined1 *)(unaff_r7 + 0x62) = 0x23;
  *(undefined2 *)(unaff_r7 + 0x60) = 0x7e72;
  func_0x0c4c8a70(iRam2011d3b8,*(undefined4 *)(unaff_r7 + 0x60),0);
  func_0x0c4c8d60(iRam2011d3b8,0x2cbd256c,*(int *)(iVar12 + 8) + -6);
  iVar14 = FUN_0c3fb834();
  if (iVar14 != 0) {
    func_0x0c4c9160(iRam2011d3b8,0,0);
  }
  func_0x0c4c9188(iRam2011d3b8,4,0x14,0xffffffee);
  if (*(int *)(iVar12 + 8) < 6) {
    func_0x0c4c9490(iRam2011d3b8,0x2cb8c080);
    func_0x0c4c9490(iRam2011d3bc,0x2cbdafd4);
  }
  FUN_0c5fc1fc(*(undefined4 *)(unaff_r7 + 0x5c));
  return;
}


