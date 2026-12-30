// FUN_0c28f10c @ 0xc28f10c  (thumb)

undefined4 FUN_0c28f10c(undefined4 param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  int *piVar1;
  byte bVar2;
  short sVar3;
  longlong lVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  short *psVar11;
  undefined4 uVar12;
  int iVar13;
  int unaff_r4;
  int iVar14;
  int unaff_r5;
  char cVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int unaff_r6;
  int unaff_r7;
  undefined1 unaff_r8;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int unaff_r9;
  uint uVar23;
  int unaff_r10;
  int in_r12;
  int in_lr;
  bool bVar24;
  bool bVar25;
  
  *(undefined1 *)(unaff_r4 + 9) = param_3;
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
  uVar16 = *(undefined4 *)(unaff_r4 + 0x8c);
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  *(undefined4 *)(unaff_r4 + 4) = 0;
  iVar8 = *(int *)(unaff_r4 + 0xb4);
  iVar20 = *(int *)(unaff_r5 + 0x218);
  *(undefined4 *)(unaff_r7 + 0x20) = 0;
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  bVar24 = iVar20 != iVar8;
  cVar15 = *(char *)(unaff_r4 + 8);
  if (bVar24) {
    *(int *)(unaff_r4 + 0xb4) = iVar20;
  }
  iVar8 = *(int *)(unaff_r5 + 4);
  *(undefined4 *)(unaff_r7 + 0x14) = uVar16;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  if ((cVar15 == '\0') && (*(int *)(*(int *)(unaff_r5 + 0x214) + 0xc28) != 0)) {
    iVar17 = *(int *)(unaff_r4 + 0x224);
    iVar8 = (**(code **)(*(int *)(iVar8 + 0x224) + 0x28))(iVar8,unaff_r7 + 0x20,0,unaff_r7 + 0x24);
    *(int *)(unaff_r4 + 4) = iVar8;
    if (iVar8 != 0) {
      return 3;
    }
    iVar8 = (**(code **)(iVar17 + 0xc))
                      (iVar20 + 0x22c,*(undefined4 *)(iVar20 + 0x224),
                       *(undefined4 *)(unaff_r7 + 0x20),*(undefined4 *)(unaff_r7 + 0x24));
    if (iVar8 != 0) {
      (**(code **)(iVar17 + 4))
                (*(undefined4 *)(unaff_r5 + 0x214),iVar20,*(undefined4 *)(unaff_r7 + 0x20),
                 *(undefined4 *)(unaff_r7 + 0x24));
    }
    bVar24 = iVar8 != 0 || bVar24;
    uVar16 = *(undefined4 *)(iVar20 + 0x230);
    *(undefined1 *)(unaff_r4 + 0x5d) = 0;
    *(undefined4 *)(unaff_r4 + 0x60) = uVar16;
    *(undefined4 *)(unaff_r4 + 0x78) = *(undefined4 *)(iVar20 + 0x224);
    *(undefined4 *)(unaff_r4 + 0x7c) = *(undefined4 *)(unaff_r7 + 0x20);
    *(undefined4 *)(unaff_r4 + 0x80) = *(undefined4 *)(unaff_r7 + 0x24);
    iVar8 = *(int *)(unaff_r5 + 4);
  }
  uVar7 = (uint)*(ushort *)(*(int *)(iVar8 + 0x58) + 0xe);
  uVar23 = *(uint *)(unaff_r4 + 0xc);
  bVar25 = *(int *)(unaff_r4 + 0x58) != uVar7 * 0x10000;
  iVar8 = uVar7 * 0x10000;
  *(byte *)(unaff_r4 + 0xb8) = (byte)uVar23 & 1;
  if (bVar25) {
    *(int *)(unaff_r4 + 0x58) = iVar8;
  }
  if (bVar25) {
    bVar24 = true;
  }
  iVar20 = FUN_0c130b48(unaff_r7 + 0x40,(undefined4 *)(unaff_r4 + 0x10),0x10);
  bVar2 = *(byte *)(unaff_r4 + 0xba);
  uVar23 = uVar23 & 2;
  *(uint *)(unaff_r7 + 0x10) = (uint)bVar2;
  if (iVar20 == 0) {
    if (bVar2 != uVar23) goto LAB_0c28ef04;
    if (!bVar24) goto LAB_0c28f2f4;
  }
  else {
    uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
    uVar9 = *(undefined4 *)(unaff_r7 + 0x48);
    uVar12 = *(undefined4 *)(unaff_r7 + 0x4c);
    *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(unaff_r7 + 0x40);
    *(undefined4 *)(unaff_r4 + 0x14) = uVar16;
    *(undefined4 *)(unaff_r4 + 0x18) = uVar9;
    *(undefined4 *)(unaff_r4 + 0x1c) = uVar12;
    uVar16 = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r4 + 0x20) = *(undefined4 *)(unaff_r7 + 0x50);
    *(undefined4 *)(unaff_r4 + 0x24) = uVar16;
    *(undefined4 *)(unaff_r4 + 0x20) = 0;
    *(undefined4 *)(unaff_r4 + 0x24) = 0;
    uVar16 = *(undefined4 *)(unaff_r7 + 0x44);
    uVar9 = *(undefined4 *)(unaff_r7 + 0x48);
    uVar12 = *(undefined4 *)(unaff_r7 + 0x4c);
    *(undefined4 *)(unaff_r4 + 0x28) = *(undefined4 *)(unaff_r7 + 0x40);
    *(undefined4 *)(unaff_r4 + 0x2c) = uVar16;
    *(undefined4 *)(unaff_r4 + 0x30) = uVar9;
    *(undefined4 *)(unaff_r4 + 0x34) = uVar12;
    uVar16 = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r4 + 0x38) = *(undefined4 *)(unaff_r7 + 0x50);
    *(undefined4 *)(unaff_r4 + 0x3c) = uVar16;
    *(undefined4 *)(unaff_r4 + 0x4c) = 0x10000;
    *(undefined4 *)(unaff_r4 + 0x40) = 0x10000;
    uVar7 = *(uint *)(unaff_r7 + 0x10);
    *(undefined4 *)(unaff_r4 + 0x44) = 0;
    *(undefined4 *)(unaff_r4 + 0x48) = 0;
    if (uVar7 != uVar23) {
LAB_0c28ef04:
      if (uVar23 != 0) {
        uVar23 = 1;
      }
      *(char *)(unaff_r4 + 0xba) = (char)uVar23;
    }
  }
  iVar20 = *(int *)(unaff_r4 + 0x84);
  if (iVar20 == 0) {
    iVar17 = 0x10000;
    iVar20 = 1000;
  }
  else {
    iVar17 = 0x3e80000 / iVar20;
  }
  if (iVar8 < 0x40000) {
    iVar8 = 0x40000;
  }
  iVar10 = *(int *)(*(int *)(unaff_r5 + 0x218) + 400) * 0x10000;
  *(int *)(unaff_r4 + 0xdc) = iVar10;
  if (iVar10 < 1) {
    iVar10 = FUN_0c27d8e4(0x4b0000,iVar17);
    *(int *)(unaff_r4 + 0xdc) = iVar10;
  }
  if (iVar6 < 1) {
    *(undefined4 *)(unaff_r4 + 0xe4) = 0;
    if ((*(char *)(unaff_r4 + 0xba) != '\0') && (0x28e < iVar17)) {
      FUN_0c286770(iVar17,iVar8,iVar10,unaff_r4 + 0xe4);
    }
  }
  else {
    iVar10 = FUN_0c27d8e4(iVar20 << 0x10,iVar8,iVar10);
    if (iVar10 < iVar6) {
      *(undefined4 *)(unaff_r4 + 0xe4) = 0;
    }
    else {
      iVar6 = FUN_0c27d8e4(iVar20 << 0x10,iVar8);
      *(undefined4 *)(unaff_r4 + 0xe4) = 0;
      if (iVar6 == 0) goto LAB_0c28ef76;
    }
    if (0x28e < iVar17) {
      *(int *)(unaff_r4 + 0xe4) = iVar6 / 2;
    }
  }
LAB_0c28ef76:
  iVar6 = *(int *)(*(int *)(unaff_r5 + 0x218) + 0x18c);
  if ((iVar6 * 0x10000 < 1) ||
     (iVar20 = *(int *)(unaff_r4 + 0xdc),
     iVar20 == iVar6 * 0x20000 || iVar20 + iVar6 * -0x20000 < 0 != SBORROW4(iVar20,iVar6 * 0x20000))
     ) {
    uVar16 = FUN_0c27d8e4(0x6e0000,iVar17);
  }
  else {
    uVar16 = FUN_0c27d8e4(0x4b0000,iVar17);
  }
  *(undefined4 *)(unaff_r4 + 0xe8) = 0;
  iVar6 = *(int *)(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r4 + 0xe0) = uVar16;
  if (((iVar6 != 0) || (*(char *)(unaff_r4 + 0xba) != '\0')) && (0x28e < iVar17)) {
    FUN_0c286770(iVar17,iVar8,uVar16,unaff_r4 + 0xe8);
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
  uVar16 = FUN_0c27d8e4(*(undefined4 *)(*(int *)(iVar6 + 0x218) + 0x180),0x3e80000);
  *(undefined4 *)(unaff_r4 + 0xfc) = uVar16;
  *(int *)(unaff_r4 + 0x100) = *(int *)(*(int *)(iVar6 + 0x218) + 0x184) << 0x10;
  *(int *)(unaff_r4 + 0x104) = *(int *)(*(int *)(iVar6 + 0x218) + 0x188) << 0x10;
  iVar6 = *(int *)(iVar6 + 0x218);
  uVar7 = (uint)*(byte *)(iVar6 + 0xbc);
  uVar23 = (uint)*(byte *)(iVar6 + 0xbd);
  uVar21 = (uint)*(byte *)(iVar6 + 0xbe);
  uVar22 = (uint)*(byte *)(iVar6 + 0xbf);
  *(int *)(unaff_r7 + 0xc) = iVar6;
  if (*(int *)(iVar6 + 0x20c) == 1) {
    if ((uVar7 == 0) ||
       (((uVar7 == 4 &&
         (iVar6 = *(int *)(unaff_r7 + 0xc), iVar8 = *(int *)(iVar6 + 0xc0) * 0x10000,
         iVar8 + 0x780000 < 0 != SCARRY4(iVar8,0x780000))) &&
        ((iVar8 = *(int *)(iVar6 + 0xc4) * 0x10000, iVar8 + 0x780000 < 0 != SCARRY4(iVar8,0x780000)
         && ((0x3700000 < *(int *)(iVar6 + 200) * 0x10000 &&
             (0x3700000 < *(int *)(iVar6 + 0xcc) * 0x10000)))))))) {
      iVar6 = *(int *)(unaff_r4 + 0xf0);
      *(undefined4 *)(unaff_r4 + 0x128) = 0xff87ffff;
      lVar4 = (longlong)iVar6 * -0x780001 +
              (ulonglong)((int)((longlong)iVar6 * -0x780001 >> 0x3f) + 0x8000);
      iVar8 = *(int *)(unaff_r4 + 0xe8) * 2 + 0x3700001;
      *(uint *)(unaff_r4 + 300) =
           (((uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000) + 0x8000 & 0xffff0000)
           - 0x8000;
      *(int *)(unaff_r4 + 0x130) = iVar6;
      *(int *)(unaff_r4 + 0x114) = iVar8;
      *(undefined4 *)(unaff_r4 + 0x120) = 0x31;
      lVar4 = (longlong)iVar6 * (longlong)iVar8;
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
    iVar20 = *(int *)(unaff_r7 + 0xc);
    *(uint *)(unaff_r7 + 0x10) = uVar21;
    *(uint *)(unaff_r7 + 0x14) = uVar23;
    *(uint *)(unaff_r7 + 4) = uVar22;
    uVar23 = 0;
    iVar6 = 0;
    iVar8 = *(int *)(unaff_r4 + 0xf4);
    do {
      iVar18 = *(int *)(iVar20 + 0xc0 + uVar23 * 4);
      iVar17 = unaff_r4 + iVar8 * 0x14;
      iVar19 = iVar18 * 0x10000;
      *(int *)(iVar17 + 0x134) = iVar19;
      iVar10 = *(int *)(iVar20 + 0xc4 + uVar23 * 4) * 0x10000;
      iVar18 = iVar10 + iVar18 * -0x10000;
      *(int *)(iVar17 + 0x138) = iVar10;
      if (-1 < iVar18) {
        if (iVar6 < iVar18) {
          iVar6 = iVar18;
        }
        if (uVar23 != 0) {
          iVar18 = iVar10 + *(int *)(unaff_r4 + 0xe8) * 2;
          iVar10 = iVar19 + *(int *)(unaff_r4 + 0xe8) * 2;
          *(int *)(iVar17 + 0x134) = iVar10;
          *(int *)(iVar17 + 0x138) = iVar18;
        }
        iVar17 = unaff_r4 + iVar8 * 0x14;
        iVar8 = iVar8 + 1;
        *(int *)(iVar17 + 0x13c) = iVar10;
        *(bool *)(iVar17 + 0x144) = uVar23 == 0;
        *(int *)(unaff_r4 + 0xf4) = iVar8;
      }
      uVar23 = uVar23 + 2;
    } while (uVar23 < uVar7);
    uVar22 = *(uint *)(unaff_r7 + 4);
    *(int *)(unaff_r7 + 8) = iVar6;
    uVar21 = *(uint *)(unaff_r7 + 0x10);
    uVar23 = *(uint *)(unaff_r7 + 0x14);
  }
  else {
    if (uVar7 != 0) goto LAB_0c28f05c;
    *(undefined4 *)(unaff_r7 + 8) = 0;
  }
  if (uVar23 != 0) {
    iVar20 = *(int *)(unaff_r7 + 0xc);
    iVar17 = iVar20 + 8;
    iVar8 = *(int *)(unaff_r4 + 0xf4);
    iVar6 = *(int *)(unaff_r7 + 8);
    do {
      iVar18 = *(int *)(iVar20 + 0xf8);
      iVar19 = unaff_r4 + iVar8 * 0x14;
      *(int *)(iVar19 + 0x134) = iVar18 * 0x10000;
      piVar1 = (int *)(iVar20 + 0xfc);
      iVar20 = iVar20 + 8;
      iVar10 = *piVar1 * 0x10000;
      iVar18 = iVar10 + iVar18 * -0x10000;
      *(int *)(iVar19 + 0x138) = iVar10;
      if (-1 < iVar18) {
        if (iVar6 < iVar18) {
          iVar6 = iVar18;
        }
        iVar8 = iVar8 + 1;
        *(undefined1 *)(iVar19 + 0x144) = 1;
        *(int *)(iVar19 + 0x13c) = iVar10;
        *(int *)(unaff_r4 + 0xf4) = iVar8;
      }
    } while (iVar17 + (uVar23 - 1 >> 1) * 8 != iVar20);
    *(int *)(unaff_r7 + 8) = iVar6;
  }
  iVar6 = FUN_0c27d8e4(0x10000,*(undefined4 *)(unaff_r4 + 0xf0));
  iVar8 = *(int *)(unaff_r4 + 0xf4);
  *(int *)(unaff_r7 + 0x14) = iVar8;
  if (iVar8 != 0) {
    iVar20 = *(int *)(unaff_r7 + 0xc);
    iVar17 = 0;
    iVar8 = unaff_r4;
    do {
      iVar10 = *(int *)(iVar8 + 0x13c);
      if (*(char *)(iVar8 + 0x144) == '\0') {
        if (2 < uVar21) {
          iVar18 = 0x7fffffff;
          uVar7 = 2;
          iVar19 = *(int *)(unaff_r4 + 0xe8);
          *(int *)(unaff_r7 + 0x10) = unaff_r4;
          do {
            iVar13 = uVar7 * 4;
            uVar7 = uVar7 + 2;
            iVar13 = iVar19 * 2 + *(int *)(iVar20 + 0x120 + iVar13) * 0x10000;
            iVar14 = iVar10 - iVar13;
            if (iVar14 < 0) {
              iVar14 = iVar13 - iVar10;
            }
          } while ((((iVar18 <= iVar14) || (iVar6 <= iVar14)) ||
                   (*(int *)(iVar8 + 0x13c) = iVar13, iVar18 = iVar14, iVar14 != 0)) &&
                  (uVar7 < uVar21));
          unaff_r4 = *(int *)(unaff_r7 + 0x10);
        }
      }
      else {
        iVar18 = 0x7fffffff;
        if (uVar22 != 0) {
          uVar7 = 0;
          iVar19 = iVar18;
          do {
            iVar18 = *(int *)(iVar20 + 0x15c + uVar7 * 4);
            uVar7 = uVar7 + 2;
            iVar13 = iVar18 * 0x10000;
            iVar18 = iVar10 + iVar18 * -0x10000;
            if (iVar18 < 0) {
              iVar18 = iVar13 - iVar10;
            }
          } while ((((iVar19 <= iVar18) || (iVar6 <= iVar18)) ||
                   (*(int *)(iVar8 + 0x13c) = iVar13, iVar19 = iVar18, iVar18 != 0)) &&
                  (iVar18 = iVar19, iVar19 = iVar18, uVar7 < uVar22));
        }
        if (1 < uVar21) {
          iVar13 = *(int *)(*(int *)(unaff_r7 + 0xc) + 0x124);
          iVar19 = iVar13 * 0x10000;
          iVar13 = iVar10 + iVar13 * -0x10000;
          if (iVar13 < 0) {
            iVar13 = iVar19 - iVar10;
          }
          if ((iVar13 < iVar18) && (iVar13 < iVar6)) {
            *(int *)(iVar8 + 0x13c) = iVar19;
          }
        }
      }
      iVar17 = iVar17 + 1;
      iVar8 = iVar8 + 0x14;
    } while (iVar17 != *(int *)(unaff_r7 + 0x14));
  }
  iVar6 = *(int *)(unaff_r4 + 0xfc);
  if (*(int *)(unaff_r7 + 8) < 1) {
LAB_0c28f206:
    iVar8 = *(int *)(unaff_r4 + 0xf0);
    if (iVar8 < iVar6) {
LAB_0c28f4b8:
      uVar16 = 1;
      *(undefined1 *)(unaff_r4 + 0xf8) = 1;
      iVar6 = pmu_rtc_calendar_data_valid_check(0x999a,iVar8,iVar6);
      iVar8 = -iVar6 + 0x999a;
      bVar24 = -iVar6 + 0x199a < 0;
      if (0x7fff < iVar8) {
        uVar16 = 0x7fff;
      }
      if (bVar24 != SBORROW4(iVar8,0x8000)) {
        *(int *)(unaff_r4 + 0x108) = iVar8;
      }
      if (bVar24 == SBORROW4(iVar8,0x8000)) {
        *(undefined4 *)(unaff_r4 + 0x108) = uVar16;
      }
    }
  }
  else {
    iVar8 = FUN_0c27d8e4(0x10000,*(int *)(unaff_r7 + 8));
    if (iVar8 < iVar6) {
      iVar6 = FUN_0c27d8e4(0x10000,*(undefined4 *)(unaff_r7 + 8));
      *(int *)(unaff_r4 + 0xfc) = iVar6;
      goto LAB_0c28f206;
    }
    iVar6 = *(int *)(unaff_r4 + 0xfc);
    iVar8 = *(int *)(unaff_r4 + 0xf0);
    if (iVar8 < iVar6) goto LAB_0c28f4b8;
  }
  if (*(char *)(unaff_r4 + 0xba) != '\0') {
    *(undefined4 *)(unaff_r4 + 0x108) = 0;
  }
  iVar6 = *(int *)(unaff_r4 + 0xf4);
  if (iVar6 != 0) {
    iVar20 = 0;
    iVar17 = *(int *)(unaff_r4 + 0xf0);
    iVar10 = *(int *)(unaff_r4 + 0x108);
    iVar8 = unaff_r4;
    do {
      if (*(char *)(iVar8 + 0x144) == '\0') {
        lVar4 = (longlong)iVar17 * (longlong)*(int *)(iVar8 + 0x13c);
        lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x8000);
        iVar18 = ((uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000) + iVar10;
      }
      else {
        lVar4 = (longlong)iVar17 * (longlong)*(int *)(iVar8 + 0x13c);
        lVar4 = lVar4 + (ulonglong)((int)(lVar4 >> 0x3f) + 0x8000);
        iVar18 = ((uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000) - iVar10;
      }
      iVar20 = iVar20 + 1;
      *(uint *)(iVar8 + 0x140) = iVar18 + 0x8000U & 0xffff0000;
      iVar8 = iVar8 + 0x14;
    } while (iVar6 != iVar20);
  }
LAB_0c28f2f4:
  if (*(int *)(unaff_r4 + 4) == 0) {
    cVar15 = *(char *)(unaff_r4 + 0xb9);
    *(undefined1 *)(unaff_r4 + 0xec) = 0;
    while( true ) {
      *(undefined4 *)(unaff_r4 + 0xa0) = 0;
      FUN_0c27dc44(*(undefined4 *)(*(int *)(unaff_r4 + 0xac) + 0xc));
      FUN_0c28af84(unaff_r4,unaff_r7 + 0x30,unaff_r4 + 0x90,unaff_r7 + 0x28);
      if (*(int *)(unaff_r4 + 4) != 0) break;
      if ((cVar15 == '\0') || (-1 < *(int *)(unaff_r4 + 0xa0))) {
        iVar6 = *(int *)(unaff_r4 + 0xac);
        psVar11 = *(short **)(iVar6 + 0x14);
        if (psVar11 == (short *)0x0) goto LAB_0c28f3b0;
        sVar3 = *psVar11;
        iVar20 = (int)sVar3;
        iVar8 = (int)psVar11[1];
        if (iVar20 < 2) {
          iVar17 = 0;
          if (iVar20 == 0) {
            if (iVar8 < 2) goto LAB_0c28f3b0;
            iVar10 = 0;
LAB_0c28f378:
            iVar18 = *(int *)(psVar11 + 2);
            if (((*(int *)(iVar18 + iVar10) == *(int *)(iVar18 + (iVar8 + 0x1fffffff) * 8)) &&
                (*(int *)(iVar10 + iVar18 + 4) == *(int *)(iVar18 + (iVar8 + 0x1fffffff) * 8 + 4)))
               && (*(char *)(*(int *)(psVar11 + 4) + iVar8 + -1) == '\x01')) {
              sVar5 = psVar11[1] + -1;
              iVar8 = (int)sVar5;
              psVar11[1] = sVar5;
            }
          }
          else {
            if (iVar8 == 0) goto LAB_0c28f6ce;
            if (1 < iVar8) goto LAB_0c28f374;
          }
          if (iVar20 < 1) goto LAB_0c28f3b0;
        }
        else {
          iVar17 = *(short *)(*(int *)(psVar11 + 6) + (iVar20 + 0x7ffffffe) * 2) + 1;
          if (iVar17 == iVar8) {
LAB_0c28f6ce:
            *psVar11 = sVar3 + -1;
            goto LAB_0c28f3b0;
          }
          if (1 < iVar8) {
LAB_0c28f374:
            iVar10 = iVar17 << 3;
            goto LAB_0c28f378;
          }
        }
        sVar5 = (short)(iVar8 + -1);
        if (iVar8 + -1 == iVar17) {
          *psVar11 = sVar3 + -1;
          psVar11[1] = sVar5;
        }
        else {
          *(short *)(*(int *)(psVar11 + 6) + (iVar20 + 0x7fffffff) * 2) = sVar5;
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
      cVar15 = '\0';
    }
  }
  return 3;
}


