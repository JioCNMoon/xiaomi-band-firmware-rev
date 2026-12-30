// FUN_0c28f106 @ 0xc28f106  (thumb)

undefined4 FUN_0c28f106(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  byte bVar2;
  short sVar3;
  longlong lVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  undefined1 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  short *psVar12;
  undefined4 uVar13;
  int iVar14;
  int unaff_r4;
  int iVar15;
  int unaff_r5;
  char cVar16;
  undefined4 uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int unaff_r6;
  int unaff_r7;
  undefined1 unaff_r8;
  int iVar21;
  uint uVar22;
  uint uVar23;
  int unaff_r9;
  uint uVar24;
  int unaff_r10;
  int in_r12;
  int in_lr;
  char in_ZR;
  bool bVar25;
  bool bVar26;
  
  if (in_ZR == '\0') {
    uVar8 = 0;
  }
  else {
    uVar8 = *(undefined1 *)(param_1 + 0x2dc);
  }
  *(undefined1 *)(unaff_r4 + 9) = uVar8;
  *(undefined1 *)(unaff_r4 + 8) = unaff_r8;
  *(undefined4 *)(unaff_r4 + 0xc) = 1;
  if ((unaff_r10 != 0) && ((in_r12 == 0 || ((in_r12 < 0 && (in_lr == 0)))))) {
    *(undefined4 *)(unaff_r4 + 0xc) = 3;
  }
  *(undefined4 *)(unaff_r4 + 0xbc) = *(undefined4 *)(param_4 + 0x24);
  *(undefined4 *)(unaff_r4 + 0xc0) = *(undefined4 *)(param_4 + 0x28);
  *(undefined4 *)(unaff_r4 + 0xc4) = *(undefined4 *)(param_4 + 0x2c);
  *(undefined4 *)(unaff_r4 + 200) = *(undefined4 *)(param_4 + 0x30);
  *(undefined4 *)(unaff_r4 + 0xcc) = *(undefined4 *)(param_4 + 0x34);
  *(undefined4 *)(unaff_r4 + 0xd0) = *(undefined4 *)(param_4 + 0x38);
  *(undefined4 *)(unaff_r4 + 0xd4) = *(undefined4 *)(param_4 + 0x3c);
  *(undefined4 *)(unaff_r4 + 0xd8) = *(undefined4 *)(param_4 + 0x40);
  uVar7 = (uint)*(ushort *)(*(int *)(unaff_r5 + 4) + 0x44);
  *(uint *)(unaff_r4 + 0x84) = uVar7;
  if (unaff_r10 != 0) {
    if ((unaff_r9 < 1) || (unaff_r6 < 1)) {
      return 0x24;
    }
    if (((0x7fff < uVar7) || (iVar6 = FUN_0c27d8e4(0x7d00000,uVar7 << 0x10), iVar6 < unaff_r9)) ||
       (iVar6 < unaff_r6)) {
      return 0xa4;
    }
    unaff_r5 = *(int *)(unaff_r4 + 0xb0);
  }
  iVar6 = *(int *)(unaff_r4 + 0x88);
  uVar17 = *(undefined4 *)(unaff_r4 + 0x8c);
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  *(undefined4 *)(unaff_r4 + 4) = 0;
  iVar9 = *(int *)(unaff_r4 + 0xb4);
  iVar21 = *(int *)(unaff_r5 + 0x218);
  *(undefined4 *)(unaff_r7 + 0x20) = 0;
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  bVar25 = iVar21 != iVar9;
  cVar16 = *(char *)(unaff_r4 + 8);
  if (bVar25) {
    *(int *)(unaff_r4 + 0xb4) = iVar21;
  }
  iVar9 = *(int *)(unaff_r5 + 4);
  *(undefined4 *)(unaff_r7 + 0x14) = uVar17;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  if ((cVar16 == '\0') && (*(int *)(*(int *)(unaff_r5 + 0x214) + 0xc28) != 0)) {
    iVar18 = *(int *)(unaff_r4 + 0x224);
    iVar9 = (**(code **)(*(int *)(iVar9 + 0x224) + 0x28))(iVar9,unaff_r7 + 0x20,0,unaff_r7 + 0x24);
    *(int *)(unaff_r4 + 4) = iVar9;
    if (iVar9 != 0) {
      return 3;
    }
    iVar9 = (**(code **)(iVar18 + 0xc))
                      (iVar21 + 0x22c,*(undefined4 *)(iVar21 + 0x224),
                       *(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24));
    if (iVar9 != 0) {
      (**(code **)(iVar18 + 4))
                (*(undefined4 *)(unaff_r5 + 0x214),iVar21,*(undefined4 *)(unaff_r7 + 0x20),
                 *(undefined4 *)(unaff_r7 + 0x24));
    }
    bVar25 = iVar9 != 0 || bVar25;
    uVar17 = *(undefined4 *)(iVar21 + 0x230);
    *(undefined1 *)(unaff_r4 + 0x5d) = 0;
    *(undefined4 *)(unaff_r4 + 0x60) = uVar17;
    *(undefined4 *)(unaff_r4 + 0x78) = *(undefined4 *)(iVar21 + 0x224);
    *(undefined4 *)(unaff_r4 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x20);
    *(undefined4 *)(unaff_r4 + 0x80) = *(undefined4 *)(unaff_r7 + 0x24);
    iVar9 = *(int *)(unaff_r5 + 4);
  }
  uVar7 = (uint)*(ushort *)(*(int *)(iVar9 + 0x58) + 0xe);
  uVar24 = *(uint *)(unaff_r4 + 0xc);
  bVar26 = *(int *)(unaff_r4 + 0x58) != uVar7 * 0x10000;
  iVar9 = uVar7 * 0x10000;
  *(byte *)(unaff_r4 + 0xb8) = (byte)uVar24 & 1;
  if (bVar26) {
    *(int *)(unaff_r4 + 0x58) = iVar9;
  }
  if (bVar26) {
    bVar25 = true;
  }
  iVar21 = FUN_0c130b48(unaff_r7 + 0x40,(undefined4 *)(unaff_r4 + 0x10),0x10);
  bVar2 = *(byte *)(unaff_r4 + 0xba);
  uVar24 = uVar24 & 2;
  *(uint *)(unaff_r7 + 0x10) = (uint)bVar2;
  if (iVar21 == 0) {
    if (bVar2 != uVar24) goto LAB_0c28ef04;
    if (!bVar25) goto LAB_0c28f2f4;
  }
  else {
    uVar17 = *(undefined4 *)(unaff_r7 + 0x44);
    uVar10 = *(undefined4 *)(unaff_r7 + 0x48);
    uVar13 = *(undefined4 *)(unaff_r7 + 0x4c);
    *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(unaff_r7 + 0x40);
    *(undefined4 *)(unaff_r4 + 0x14) = uVar17;
    *(undefined4 *)(unaff_r4 + 0x18) = uVar10;
    *(undefined4 *)(unaff_r4 + 0x1c) = uVar13;
    uVar17 = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r4 + 0x20) = *(undefined4 *)(unaff_r7 + 0x50);
    *(undefined4 *)(unaff_r4 + 0x24) = uVar17;
    *(undefined4 *)(unaff_r4 + 0x20) = 0;
    *(undefined4 *)(unaff_r4 + 0x24) = 0;
    uVar17 = *(undefined4 *)(unaff_r7 + 0x44);
    uVar10 = *(undefined4 *)(unaff_r7 + 0x48);
    uVar13 = *(undefined4 *)(unaff_r7 + 0x4c);
    *(undefined4 *)(unaff_r4 + 0x28) = *(undefined4 *)(unaff_r7 + 0x40);
    *(undefined4 *)(unaff_r4 + 0x2c) = uVar17;
    *(undefined4 *)(unaff_r4 + 0x30) = uVar10;
    *(undefined4 *)(unaff_r4 + 0x34) = uVar13;
    uVar17 = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r4 + 0x38) = *(undefined4 *)(unaff_r7 + 0x50);
    *(undefined4 *)(unaff_r4 + 0x3c) = uVar17;
    *(undefined4 *)(unaff_r4 + 0x4c) = 0x10000;
    *(undefined4 *)(unaff_r4 + 0x40) = 0x10000;
    uVar7 = *(uint *)(unaff_r7 + 0x10);
    *(undefined4 *)(unaff_r4 + 0x44) = 0;
    *(undefined4 *)(unaff_r4 + 0x48) = 0;
    if (uVar7 != uVar24) {
LAB_0c28ef04:
      if (uVar24 != 0) {
        uVar24 = 1;
      }
      *(char *)(unaff_r4 + 0xba) = (char)uVar24;
    }
  }
  iVar21 = *(int *)(unaff_r4 + 0x84);
  if (iVar21 == 0) {
    iVar18 = 0x10000;
    iVar21 = 1000;
  }
  else {
    iVar18 = 0x3e80000 / iVar21;
  }
  if (iVar9 < 0x40000) {
    iVar9 = 0x40000;
  }
  iVar11 = *(int *)(*(int *)(unaff_r5 + 0x218) + 400) * 0x10000;
  *(int *)(unaff_r4 + 0xdc) = iVar11;
  if (iVar11 < 1) {
    iVar11 = FUN_0c27d8e4(0x4b0000,iVar18);
    *(int *)(unaff_r4 + 0xdc) = iVar11;
  }
  if (iVar6 < 1) {
    *(undefined4 *)(unaff_r4 + 0xe4) = 0;
    if ((*(char *)(unaff_r4 + 0xba) != '\0') && (0x28e < iVar18)) {
      FUN_0c286770(iVar18,iVar9,iVar11,unaff_r4 + 0xe4);
    }
  }
  else {
    iVar11 = FUN_0c27d8e4(iVar21 << 0x10,iVar9,iVar11);
    if (iVar11 < iVar6) {
      *(undefined4 *)(unaff_r4 + 0xe4) = 0;
    }
    else {
      iVar6 = FUN_0c27d8e4(iVar21 << 0x10,iVar9);
      *(undefined4 *)(unaff_r4 + 0xe4) = 0;
      if (iVar6 == 0) goto LAB_0c28ef76;
    }
    if (0x28e < iVar18) {
      *(int *)(unaff_r4 + 0xe4) = iVar6 / 2;
    }
  }
LAB_0c28ef76:
  iVar6 = *(int *)(*(int *)(unaff_r5 + 0x218) + 0x18c);
  if ((iVar6 * 0x10000 < 1) ||
     (iVar21 = *(int *)(unaff_r4 + 0xdc),
     iVar21 == iVar6 * 0x20000 || iVar21 + iVar6 * -0x20000 < 0 != SBORROW4(iVar21,iVar6 * 0x20000))
     ) {
    uVar17 = FUN_0c27d8e4(0x6e0000,iVar18);
  }
  else {
    uVar17 = FUN_0c27d8e4(0x4b0000,iVar18);
  }
  *(undefined4 *)(unaff_r4 + 0xe8) = 0;
  iVar6 = *(int *)(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r4 + 0xe0) = uVar17;
  if (((iVar6 != 0) || (*(char *)(unaff_r4 + 0xba) != '\0')) && (0x28e < iVar18)) {
    FUN_0c286770(iVar18,iVar9,uVar17,unaff_r4 + 0xe8);
  }
  if (*(int *)(unaff_r4 + 0xe4) == 0) {
    iVar6 = *(int *)(unaff_r4 + 0xe8);
    if (iVar6 != 0) {
      iVar6 = 1;
    }
  }
  else {
    iVar6 = 1;
  }
  *(char *)(unaff_r4 + 0xb9) = (char)iVar6;
  *(undefined1 *)(unaff_r4 + 0xec) = 0;
  iVar6 = *(int *)(unaff_r4 + 0xb0);
  func_0x0c4c8980(unaff_r4 + 0xf0,0,0x134);
  *(undefined4 *)(unaff_r4 + 0xf0) = *(undefined4 *)(unaff_r4 + 0x34);
  uVar17 = FUN_0c27d8e4(*(undefined4 *)(*(int *)(iVar6 + 0x218) + 0x180),0x3e80000);
  *(undefined4 *)(unaff_r4 + 0xfc) = uVar17;
  *(int *)(unaff_r4 + 0x100) = *(int *)(*(int *)(iVar6 + 0x218) + 0x184) << 0x10;
  *(int *)(unaff_r4 + 0x104) = *(int *)(*(int *)(iVar6 + 0x218) + 0x188) << 0x10;
  iVar6 = *(int *)(iVar6 + 0x218);
  uVar7 = (uint)*(byte *)(iVar6 + 0xbc);
  uVar24 = (uint)*(byte *)(iVar6 + 0xbd);
  uVar22 = (uint)*(byte *)(iVar6 + 0xbe);
  uVar23 = (uint)*(byte *)(iVar6 + 0xbf);
  *(int *)(unaff_r7 + 0xc) = iVar6;
  if (*(int *)(iVar6 + 0x20c) == 1) {
    if ((uVar7 == 0) ||
       (((uVar7 == 4 &&
         (iVar6 = *(int *)(unaff_r7 + 0xc), iVar9 = *(int *)(iVar6 + 0xc0) * 0x10000,
         iVar9 + 0x780000 < 0 != SCARRY4(iVar9,0x780000))) &&
        ((iVar9 = *(int *)(iVar6 + 0xc4) * 0x10000, iVar9 + 0x780000 < 0 != SCARRY4(iVar9,0x780000)
         && ((0x3700000 < *(int *)(iVar6 + 200) * 0x10000 &&
             (0x3700000 < *(int *)(iVar6 + 0xcc) * 0x10000)))))))) {
      iVar6 = *(int *)(unaff_r4 + 0xf0);
      *(undefined4 *)(unaff_r4 + 0x128) = 0xff87ffff;
      lVar4 = (longlong)iVar6 * -0x780001 +
              (ulonglong)((int)((longlong)iVar6 * -0x780001 >> 0x3f) + 0x8000);
      iVar9 = *(int *)(unaff_r4 + 0xe8) * 2 + 0x3700001;
      *(uint *)(unaff_r4 + 300) =
           (((uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000) + 0x8000 & 0xffff0000)
           - 0x8000;
      *(int *)(unaff_r4 + 0x130) = iVar6;
      *(int *)(unaff_r4 + 0x114) = iVar9;
      *(undefined4 *)(unaff_r4 + 0x120) = 0x31;
      lVar4 = (longlong)iVar6 * (longlong)iVar9;
      lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x8000);
      *(uint *)(unaff_r4 + 0x118) =
           (((uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000) + 0x8000 & 0xffff0000)
           + 0x8000;
      *(int *)(unaff_r4 + 0x11c) = iVar6;
      *(undefined4 *)(unaff_r4 + 0x10c) = 0x32;
      *(undefined1 *)(unaff_r4 + 0xf9) = 1;
      goto LAB_0c28f2f4;
    }
LAB_0c28f05c:
    iVar21 = *(int *)(unaff_r7 + 0xc);
    *(uint *)(unaff_r7 + 0x10) = uVar22;
    *(uint *)(unaff_r7 + 0x14) = uVar24;
    *(uint *)(unaff_r7 + 4) = uVar23;
    uVar24 = 0;
    iVar6 = 0;
    iVar9 = *(int *)(unaff_r4 + 0xf4);
    do {
      iVar19 = *(int *)(iVar21 + 0xc0 + uVar24 * 4);
      iVar18 = unaff_r4 + iVar9 * 0x14;
      iVar20 = iVar19 * 0x10000;
      *(int *)(iVar18 + 0x134) = iVar20;
      iVar11 = *(int *)(iVar21 + 0xc4 + uVar24 * 4) * 0x10000;
      iVar19 = iVar11 + iVar19 * -0x10000;
      *(int *)(iVar18 + 0x138) = iVar11;
      if (-1 < iVar19) {
        if (iVar6 < iVar19) {
          iVar6 = iVar19;
        }
        if (uVar24 != 0) {
          iVar19 = iVar11 + *(int *)(unaff_r4 + 0xe8) * 2;
          iVar11 = iVar20 + *(int *)(unaff_r4 + 0xe8) * 2;
          *(int *)(iVar18 + 0x134) = iVar11;
          *(int *)(iVar18 + 0x138) = iVar19;
        }
        iVar18 = unaff_r4 + iVar9 * 0x14;
        iVar9 = iVar9 + 1;
        *(int *)(iVar18 + 0x13c) = iVar11;
        *(bool *)(iVar18 + 0x144) = uVar24 == 0;
        *(int *)(unaff_r4 + 0xf4) = iVar9;
      }
      uVar24 = uVar24 + 2;
    } while (uVar24 < uVar7);
    uVar23 = *(uint *)(unaff_r7 + 4);
    *(int *)(unaff_r7 + 8) = iVar6;
    uVar22 = *(uint *)(unaff_r7 + 0x10);
    uVar24 = *(uint *)(unaff_r7 + 0x14);
  }
  else {
    if (uVar7 != 0) goto LAB_0c28f05c;
    *(undefined4 *)(unaff_r7 + 8) = 0;
  }
  if (uVar24 != 0) {
    iVar21 = *(int *)(unaff_r7 + 0xc);
    iVar18 = iVar21 + 8;
    iVar9 = *(int *)(unaff_r4 + 0xf4);
    iVar6 = *(int *)(unaff_r7 + 8);
    do {
      iVar19 = *(int *)(iVar21 + 0xf8);
      iVar20 = unaff_r4 + iVar9 * 0x14;
      *(int *)(iVar20 + 0x134) = iVar19 * 0x10000;
      piVar1 = (int *)(iVar21 + 0xfc);
      iVar21 = iVar21 + 8;
      iVar11 = *piVar1 * 0x10000;
      iVar19 = iVar11 + iVar19 * -0x10000;
      *(int *)(iVar20 + 0x138) = iVar11;
      if (-1 < iVar19) {
        if (iVar6 < iVar19) {
          iVar6 = iVar19;
        }
        iVar9 = iVar9 + 1;
        *(undefined1 *)(iVar20 + 0x144) = 1;
        *(int *)(iVar20 + 0x13c) = iVar11;
        *(int *)(unaff_r4 + 0xf4) = iVar9;
      }
    } while (iVar18 + (uVar24 - 1 >> 1) * 8 != iVar21);
    *(int *)(unaff_r7 + 8) = iVar6;
  }
  iVar6 = FUN_0c27d8e4(0x10000,*(undefined4 *)(unaff_r4 + 0xf0));
  iVar9 = *(int *)(unaff_r4 + 0xf4);
  *(int *)(unaff_r7 + 0x14) = iVar9;
  if (iVar9 != 0) {
    iVar21 = *(int *)(unaff_r7 + 0xc);
    iVar18 = 0;
    iVar9 = unaff_r4;
    do {
      iVar11 = *(int *)(iVar9 + 0x13c);
      if (*(char *)(iVar9 + 0x144) == '\0') {
        if (2 < uVar22) {
          iVar19 = 0x7fffffff;
          uVar7 = 2;
          iVar20 = *(int *)(unaff_r4 + 0xe8);
          *(int *)(unaff_r7 + 0x10) = unaff_r4;
          do {
            iVar14 = uVar7 * 4;
            uVar7 = uVar7 + 2;
            iVar14 = iVar20 * 2 + *(int *)(iVar21 + 0x120 + iVar14) * 0x10000;
            iVar15 = iVar11 - iVar14;
            if (iVar15 < 0) {
              iVar15 = iVar14 - iVar11;
            }
          } while ((((iVar19 <= iVar15) || (iVar6 <= iVar15)) ||
                   (*(int *)(iVar9 + 0x13c) = iVar14, iVar19 = iVar15, iVar15 != 0)) &&
                  (uVar7 < uVar22));
          unaff_r4 = *(int *)(unaff_r7 + 0x10);
        }
      }
      else {
        iVar19 = 0x7fffffff;
        if (uVar23 != 0) {
          uVar7 = 0;
          iVar20 = iVar19;
          do {
            iVar19 = *(int *)(iVar21 + 0x15c + uVar7 * 4);
            uVar7 = uVar7 + 2;
            iVar14 = iVar19 * 0x10000;
            iVar19 = iVar11 + iVar19 * -0x10000;
            if (iVar19 < 0) {
              iVar19 = iVar14 - iVar11;
            }
          } while ((((iVar20 <= iVar19) || (iVar6 <= iVar19)) ||
                   (*(int *)(iVar9 + 0x13c) = iVar14, iVar20 = iVar19, iVar19 != 0)) &&
                  (iVar19 = iVar20, iVar20 = iVar19, uVar7 < uVar23));
        }
        if (1 < uVar22) {
          iVar14 = *(int *)(*(int *)(unaff_r7 + 0xc) + 0x124);
          iVar20 = iVar14 * 0x10000;
          iVar14 = iVar11 + iVar14 * -0x10000;
          if (iVar14 < 0) {
            iVar14 = iVar20 - iVar11;
          }
          if ((iVar14 < iVar19) && (iVar14 < iVar6)) {
            *(int *)(iVar9 + 0x13c) = iVar20;
          }
        }
      }
      iVar18 = iVar18 + 1;
      iVar9 = iVar9 + 0x14;
    } while (iVar18 != *(int *)(unaff_r7 + 0x14));
  }
  iVar6 = *(int *)(unaff_r4 + 0xfc);
  if (*(int *)(unaff_r7 + 8) < 1) {
LAB_0c28f206:
    iVar9 = *(int *)(unaff_r4 + 0xf0);
    if (iVar9 < iVar6) {
LAB_0c28f4b8:
      uVar17 = 1;
      *(undefined1 *)(unaff_r4 + 0xf8) = 1;
      iVar6 = pmu_rtc_calendar_data_valid_check(0x999a,iVar9,iVar6);
      iVar9 = -iVar6 + 0x999a;
      bVar25 = -iVar6 + 0x199a < 0;
      if (0x7fff < iVar9) {
        uVar17 = 0x7fff;
      }
      if (bVar25 != SBORROW4(iVar9,0x8000)) {
        *(int *)(unaff_r4 + 0x108) = iVar9;
      }
      if (bVar25 == SBORROW4(iVar9,0x8000)) {
        *(undefined4 *)(unaff_r4 + 0x108) = uVar17;
      }
    }
  }
  else {
    iVar9 = FUN_0c27d8e4(0x10000,*(int *)(unaff_r7 + 8));
    if (iVar9 < iVar6) {
      iVar6 = FUN_0c27d8e4(0x10000,*(undefined4 *)(unaff_r7 + 8));
      *(int *)(unaff_r4 + 0xfc) = iVar6;
      goto LAB_0c28f206;
    }
    iVar6 = *(int *)(unaff_r4 + 0xfc);
    iVar9 = *(int *)(unaff_r4 + 0xf0);
    if (iVar9 < iVar6) goto LAB_0c28f4b8;
  }
  if (*(char *)(unaff_r4 + 0xba) != '\0') {
    *(undefined4 *)(unaff_r4 + 0x108) = 0;
  }
  iVar6 = *(int *)(unaff_r4 + 0xf4);
  if (iVar6 != 0) {
    iVar21 = 0;
    iVar18 = *(int *)(unaff_r4 + 0xf0);
    iVar11 = *(int *)(unaff_r4 + 0x108);
    iVar9 = unaff_r4;
    do {
      if (*(char *)(iVar9 + 0x144) == '\0') {
        lVar4 = (longlong)iVar18 * (longlong)*(int *)(iVar9 + 0x13c);
        lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x8000);
        iVar19 = ((uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000) + iVar11;
      }
      else {
        lVar4 = (longlong)iVar18 * (longlong)*(int *)(iVar9 + 0x13c);
        lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x8000);
        iVar19 = ((uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000) - iVar11;
      }
      iVar21 = iVar21 + 1;
      *(uint *)(iVar9 + 0x140) = iVar19 + 0x8000U & 0xffff0000;
      iVar9 = iVar9 + 0x14;
    } while (iVar6 != iVar21);
  }
LAB_0c28f2f4:
  if (*(int *)(unaff_r4 + 4) == 0) {
    cVar16 = *(char *)(unaff_r4 + 0xb9);
    *(undefined1 *)(unaff_r4 + 0xec) = 0;
    while( true ) {
      *(undefined4 *)(unaff_r4 + 0xa0) = 0;
      FUN_0c27dc44(*(undefined4 *)(*(int *)(unaff_r4 + 0xac) + 0xc));
      FUN_0c28af84(unaff_r4,unaff_r7 + 0x30,unaff_r4 + 0x90,unaff_r7 + 0x28);
      if (*(int *)(unaff_r4 + 4) != 0) break;
      if ((cVar16 == '\0') || (-1 < *(int *)(unaff_r4 + 0xa0))) {
        iVar6 = *(int *)(unaff_r4 + 0xac);
        psVar12 = *(short **)(iVar6 + 0x14);
        if (psVar12 == (short *)0x0) goto LAB_0c28f3b0;
        sVar3 = *psVar12;
        iVar21 = (int)sVar3;
        iVar9 = (int)psVar12[1];
        if (iVar21 < 2) {
          iVar18 = 0;
          if (iVar21 == 0) {
            if (iVar9 < 2) goto LAB_0c28f3b0;
            iVar11 = 0;
LAB_0c28f378:
            iVar19 = *(int *)(psVar12 + 2);
            if (((*(int *)(iVar19 + iVar11) == *(int *)(iVar19 + (iVar9 + 0x1fffffff) * 8)) &&
                (*(int *)(iVar11 + iVar19 + 4) == *(int *)(iVar19 + (iVar9 + 0x1fffffff) * 8 + 4)))
               && (*(char *)(*(int *)(psVar12 + 4) + iVar9 + -1) == '\x01')) {
              sVar5 = psVar12[1] + -1;
              iVar9 = (int)sVar5;
              psVar12[1] = sVar5;
            }
          }
          else {
            if (iVar9 == 0) goto LAB_0c28f6ce;
            if (1 < iVar9) goto LAB_0c28f374;
          }
          if (iVar21 < 1) goto LAB_0c28f3b0;
        }
        else {
          iVar18 = *(short *)(*(int *)(psVar12 + 6) + (iVar21 + 0x7ffffffe) * 2) + 1;
          if (iVar18 == iVar9) {
LAB_0c28f6ce:
            *psVar12 = sVar3 + -1;
            goto LAB_0c28f3b0;
          }
          if (1 < iVar9) {
LAB_0c28f374:
            iVar11 = iVar18 << 3;
            goto LAB_0c28f378;
          }
        }
        sVar5 = (short)(iVar9 + -1);
        if (iVar9 + -1 == iVar18) {
          *psVar12 = sVar3 + -1;
          psVar12[1] = sVar5;
        }
        else {
          *(short *)(*(int *)(psVar12 + 6) + (iVar21 + 0x7fffffff) * 2) = sVar5;
        }
LAB_0c28f3b0:
        FUN_0c27e050(*(undefined4 *)(iVar6 + 0xc));
        if (*(int *)(unaff_r4 + 4) != 0) {
          return 3;
        }
        if (*(char *)(*(int *)(unaff_r4 + 0xac) + 0x30) == '\0') {
          **(int **)(*(int *)(unaff_r4 + 0xac) + 0x220) = *(int *)(unaff_r7 + 0x1c) + 0x8000 >> 0x10
          ;
        }
        return 0;
      }
      *(undefined1 *)(unaff_r4 + 0xec) = 1;
      cVar16 = '\0';
    }
  }
  return 3;
}


