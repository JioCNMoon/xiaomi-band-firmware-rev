// FUN_0c2a2488 @ 0xc2a2488  (thumb)

undefined4 FUN_0c2a2488(void)

{
  short sVar1;
  short sVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  int *unaff_r4;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int unaff_r7;
  int iVar19;
  int unaff_r10;
  
  if (*(int *)(unaff_r7 + 0x54) != 0) goto LAB_0c2a1ca2;
  if (-1 < unaff_r4[4] << 0x1f) {
    iVar13 = *(int *)(unaff_r7 + 0x3c);
    lVar3 = (longlong)iVar13 * (longlong)unaff_r4[0x11] +
            (ulonglong)((int)((longlong)iVar13 * (longlong)unaff_r4[0x11] >> 0x3f) + 0x8000);
    unaff_r4[0x11] = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
    lVar3 = (longlong)iVar13 * (longlong)unaff_r4[0x13] +
            (ulonglong)((int)((longlong)iVar13 * (longlong)unaff_r4[0x13] >> 0x3f) + 0x8000);
    unaff_r4[0x13] = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
    lVar3 = (longlong)iVar13 * (longlong)unaff_r4[0x2d] +
            (ulonglong)((int)((longlong)iVar13 * (longlong)unaff_r4[0x2d] >> 0x3f) + 0x8000);
    unaff_r4[0x2d] = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
    iVar16 = *(int *)(unaff_r7 + 0x40);
    lVar3 = (longlong)iVar16 * (longlong)unaff_r4[0x2e];
    lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
    unaff_r4[0x2e] = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
    lVar3 = (longlong)iVar13 * (longlong)unaff_r4[0x2f] +
            (ulonglong)((int)((longlong)iVar13 * (longlong)unaff_r4[0x2f] >> 0x3f) + 0x8000);
    unaff_r4[0x2f] = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
    lVar3 = (longlong)iVar16 * (longlong)unaff_r4[0x30];
    lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
    unaff_r4[0x30] = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
  }
  uVar10 = unaff_r4[4] & 0x400;
  *(uint *)(unaff_r7 + 0x34) = uVar10;
  if (uVar10 != 0) {
    FUN_0c27e050(*(undefined4 *)(unaff_r7 + 0x38));
    *(undefined4 *)(unaff_r4[2] + 0x48) = 0x636f6d70;
    goto LAB_0c2a1ca2;
  }
  iVar19 = unaff_r4[6];
  iVar17 = unaff_r4[7];
  iVar13 = *(int *)(unaff_r7 + 0x38);
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(iVar13 + 0x54);
  iVar16 = *(int *)(iVar13 + 0x30);
  FUN_0c27e050(iVar13);
  if (*(int *)(unaff_r7 + 0x28) == 0) {
    iVar13 = *(int *)(unaff_r7 + 0x14);
    unaff_r4[6] = iVar19;
    unaff_r4[7] = iVar17;
    unaff_r4[0x29] = iVar13;
  }
  else {
    *(int *)(unaff_r7 + 0x1c) = unaff_r10 + 1;
    *(int **)(unaff_r7 + 0x3c) = unaff_r4 + 0x13;
    *(int **)(unaff_r7 + 0x48) = unaff_r4 + 0x2d;
    *(int *)(unaff_r7 + 0x10) = iVar19;
    iVar16 = iVar16 << 5;
    iVar13 = *(int *)(unaff_r7 + 0x38);
    *(int **)(unaff_r7 + 0x40) = unaff_r4 + 0x2f;
    *(int *)(unaff_r7 + 0xc) = iVar17;
    *(int **)(unaff_r7 + 0x30) = unaff_r4 + 0x11;
    *(int *)(unaff_r7 + 0x24) = unaff_r7 + 0xa0;
    do {
      puVar14 = *(undefined4 **)(unaff_r7 + 0x24);
      *(int *)(unaff_r7 + 0x20) = unaff_r4[0xf];
      uVar5 = (*(undefined4 **)(unaff_r7 + 0x30))[1];
      *puVar14 = **(undefined4 **)(unaff_r7 + 0x30);
      puVar14[1] = uVar5;
      uVar5 = (*(undefined4 **)(unaff_r7 + 0x3c))[1];
      *(undefined4 *)(unaff_r7 + 0xa8) = **(undefined4 **)(unaff_r7 + 0x3c);
      *(undefined4 *)(unaff_r7 + 0xac) = uVar5;
      uVar5 = (*(undefined4 **)(unaff_r7 + 0x48))[1];
      *(undefined4 *)(unaff_r7 + 0xb0) = **(undefined4 **)(unaff_r7 + 0x48);
      *(undefined4 *)(unaff_r7 + 0xb4) = uVar5;
      uVar5 = (*(undefined4 **)(unaff_r7 + 0x40))[1];
      *(undefined4 *)(unaff_r7 + 0xb8) = **(undefined4 **)(unaff_r7 + 0x40);
      *(undefined4 *)(unaff_r7 + 0xbc) = uVar5;
      iVar19 = unaff_r4[0x2c];
      sVar1 = *(short *)(iVar13 + 0x16);
      uVar10 = (uint)sVar1;
      iVar17 = FUN_0c2a1928();
      *(int *)(unaff_r7 + 0x54) = iVar17;
      if (iVar17 != 0) goto LAB_0c2a1ca2;
      iVar17 = *(int *)(iVar13 + 0x34) + iVar16;
      if (-1 < (int)((uint)*(ushort *)(iVar17 + 4) << 0x16)) {
        uVar5 = puVar14[1];
        puVar11 = *(undefined4 **)(unaff_r7 + 0x30);
        *puVar11 = *puVar14;
        puVar11[1] = uVar5;
        uVar5 = *(undefined4 *)(unaff_r7 + 0xac);
        puVar14 = *(undefined4 **)(unaff_r7 + 0x3c);
        *puVar14 = *(undefined4 *)(unaff_r7 + 0xa8);
        puVar14[1] = uVar5;
        uVar5 = *(undefined4 *)(unaff_r7 + 0xb4);
        puVar14 = *(undefined4 **)(unaff_r7 + 0x48);
        *puVar14 = *(undefined4 *)(unaff_r7 + 0xb0);
        puVar14[1] = uVar5;
        uVar5 = *(undefined4 *)(unaff_r7 + 0xbc);
        puVar14 = *(undefined4 **)(unaff_r7 + 0x40);
        *puVar14 = *(undefined4 *)(unaff_r7 + 0xb8);
        puVar14[1] = uVar5;
        iVar12 = *(int *)(unaff_r7 + 0x20);
        unaff_r4[0x2c] = iVar19;
        unaff_r4[0xf] = iVar12;
      }
      sVar2 = *(short *)(iVar13 + 0x16);
      *(int *)(unaff_r7 + 0x20) = (int)sVar2;
      if (uVar10 != (int)sVar2) {
        iVar19 = unaff_r4[3];
        *(uint *)(unaff_r7 + 0x84) = *(int *)(iVar19 + 0x18) + uVar10 * 8;
        *(short *)(unaff_r7 + 0x82) = *(short *)(iVar19 + 0x16) - sVar1;
        uVar6 = (uint)*(ushort *)(iVar17 + 4);
        uVar8 = uVar6 & 200;
        if ((*(ushort *)(iVar17 + 4) & 200) != 0) {
          *(uint *)(unaff_r7 + 4) = uVar8;
          *(int *)(unaff_r7 + 8) = iVar19;
          FUN_0c27fbfc(unaff_r7 + 0x80,iVar17 + 0x10);
          uVar8 = *(uint *)(unaff_r7 + 4);
          iVar19 = *(int *)(unaff_r7 + 8);
          uVar6 = (uint)*(ushort *)(iVar17 + 4);
        }
        uVar15 = *(uint *)(iVar17 + 8);
        uVar18 = *(uint *)(iVar17 + 0xc);
        if ((int)(uVar6 << 0x1e) < 0) {
          if (uVar15 != 0 || uVar18 != 0) {
            if ((uVar8 != 0) && ((int)(uVar6 << 0x14) < 0)) {
              iVar19 = FUN_0c27d65c(*(undefined4 *)(iVar17 + 0x10),*(undefined4 *)(iVar17 + 0x14));
              iVar12 = FUN_0c27d65c(*(undefined4 *)(iVar17 + 0x1c),*(undefined4 *)(iVar17 + 0x18));
              lVar3 = (longlong)iVar19 * (longlong)(int)uVar15 +
                      (ulonglong)((int)((longlong)iVar19 * (longlong)(int)uVar15 >> 0x3f) + 0x8000);
              uVar15 = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
              lVar3 = (longlong)iVar12 * (longlong)(int)uVar18 +
                      (ulonglong)((int)((longlong)iVar12 * (longlong)(int)uVar18 >> 0x3f) + 0x8000);
              uVar18 = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
              iVar19 = unaff_r4[4];
              if (iVar19 << 0x1f < 0) goto LAB_0c2a25ea;
LAB_0c2a26f4:
              lVar3 = (longlong)*(int *)(*(int *)(unaff_r4[1] + 0x2c) + 4) * (longlong)(int)uVar15;
              lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
              uVar15 = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
              lVar3 = (longlong)*(int *)(*(int *)(unaff_r4[1] + 0x2c) + 8) * (longlong)(int)uVar18;
              lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
              uVar18 = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
              if ((((int)((uint)*(ushort *)(iVar17 + 4) << 0x1d) < 0) && (-1 < iVar19 << 0x1e)) &&
                 (uVar18 = uVar18 + 0x20 & 0xffffffc0,
                 *(int *)(*(int *)(*unaff_r4 + 0x60) + 0x40) == 0x23)) {
                uVar15 = uVar15 + 0x20 & 0xffffffc0;
              }
              goto LAB_0c2a25ea;
            }
            iVar19 = unaff_r4[4];
            if (-1 < iVar19 << 0x1f) goto LAB_0c2a26f4;
            goto LAB_0c2a2908;
          }
        }
        else {
          uVar6 = uVar15 + *(int *)(unaff_r7 + 0x2c);
          uVar18 = uVar10 + uVar18;
          if ((uVar10 <= uVar6) || ((uint)(int)*(short *)(iVar19 + 0x16) <= uVar18)) {
            *(undefined4 *)(unaff_r7 + 0x54) = 0x15;
            goto LAB_0c2a1ca2;
          }
          iVar19 = *(int *)(iVar19 + 0x18);
          uVar15 = *(int *)(iVar19 + uVar6 * 8) - *(int *)(iVar19 + uVar18 * 8);
          uVar18 = *(int *)(iVar19 + uVar6 * 8 + 4) - *(int *)(iVar19 + uVar18 * 8 + 4);
LAB_0c2a25ea:
          if (uVar15 != 0 || uVar18 != 0) {
LAB_0c2a2908:
            FUN_0c27fbc0(unaff_r7 + 0x80,uVar15,uVar18);
            *(undefined4 *)(unaff_r7 + 0x54) = 0;
            goto LAB_0c2a25f6;
          }
        }
        *(undefined4 *)(unaff_r7 + 0x54) = 0;
      }
LAB_0c2a25f6:
      iVar19 = *(int *)(unaff_r7 + 0x34) + 1;
      *(int *)(unaff_r7 + 0x34) = iVar19;
      iVar16 = iVar16 + 0x20;
    } while (*(int *)(unaff_r7 + 0x28) != iVar19);
    iVar13 = *(int *)(unaff_r7 + 0xc);
    iVar16 = *(int *)(unaff_r7 + 0x10);
    unaff_r4[0x29] = *(int *)(unaff_r7 + 0x14);
    unaff_r4[6] = iVar16;
    unaff_r4[7] = iVar13;
    puVar14 = *(undefined4 **)(unaff_r7 + 0x30);
    uVar5 = *(undefined4 *)(unaff_r7 + 0x24);
    if ((((unaff_r4[4] & 2U) == 0) && ((int)((uint)*(ushort *)(iVar17 + 4) << 0x17) < 0)) &&
       (*(uint *)(unaff_r7 + 0x2c) < *(uint *)(unaff_r7 + 0x20))) {
      iVar16 = unaff_r4[3];
      iVar13 = (int)*(short *)(iVar16 + 0x16);
      if ((iVar13 != -4) &&
         (*(uint *)(iVar16 + 4) < (uint)(*(short *)(iVar16 + 0x3a) + 4 + iVar13 * 2))) {
        *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
        iVar13 = FUN_0c280eb0(iVar16,iVar13 + 4,0);
        uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
        if (iVar13 == 0) goto LAB_0c2a2a2c;
LAB_0c2a2b0a:
        *(int *)(unaff_r7 + 0x54) = iVar13;
        goto LAB_0c2a1ca2;
      }
LAB_0c2a2a2c:
      uVar4 = *puVar14;
      uVar7 = puVar14[1];
      *(undefined4 *)(unaff_r7 + 0x80) = 0;
      sVar1 = *(short *)(iVar16 + 0x16);
      iVar13 = *(int *)(iVar16 + 0x18);
      *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
      puVar14 = (undefined4 *)(iVar13 + sVar1 * 8);
      *puVar14 = uVar4;
      puVar14[1] = uVar7;
      puVar14 = (undefined4 *)(*(int *)(iVar16 + 0x18) + (*(short *)(iVar16 + 0x16) + 1) * 8);
      uVar5 = (*(undefined4 **)(unaff_r7 + 0x3c))[1];
      *puVar14 = **(undefined4 **)(unaff_r7 + 0x3c);
      puVar14[1] = uVar5;
      puVar14 = (undefined4 *)(*(int *)(iVar16 + 0x18) + (*(short *)(iVar16 + 0x16) + 2) * 8);
      uVar5 = (*(undefined4 **)(unaff_r7 + 0x48))[1];
      *puVar14 = **(undefined4 **)(unaff_r7 + 0x48);
      puVar14[1] = uVar5;
      puVar14 = (undefined4 *)(*(int *)(iVar16 + 0x18) + (*(short *)(iVar16 + 0x16) + 3) * 8);
      uVar5 = (*(undefined4 **)(unaff_r7 + 0x40))[1];
      *puVar14 = **(undefined4 **)(unaff_r7 + 0x40);
      puVar14[1] = uVar5;
      *(undefined1 *)(*(int *)(iVar16 + 0x1c) + (int)*(short *)(iVar16 + 0x16)) = 0;
      *(undefined1 *)(*(int *)(iVar16 + 0x1c) + (int)*(short *)(iVar16 + 0x16) + 1) = 0;
      *(undefined1 *)(*(int *)(iVar16 + 0x1c) + (int)*(short *)(iVar16 + 0x16) + 2) = 0;
      *(undefined1 *)(*(int *)(iVar16 + 0x1c) + (int)*(short *)(iVar16 + 0x16) + 3) = 0;
      iVar16 = unaff_r4[6];
      iVar13 = FUN_0c280844(iVar16,unaff_r4[0x29]);
      *(int *)(unaff_r7 + 0x80) = iVar13;
      if (iVar13 == 0) {
        *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0x34);
        uVar10 = FUN_0c280bb4(iVar16,unaff_r7 + 0x80);
        iVar13 = *(int *)(unaff_r7 + 0x80);
        if (iVar13 == 0) {
          if (*(ushort *)(*unaff_r4 + 0x11e) < uVar10) {
            if (unaff_r4[7] < (int)uVar10) {
              *(undefined4 *)(unaff_r7 + 0x54) = 0x16;
              goto LAB_0c2a1ca2;
            }
            iVar13 = unaff_r4[0x27];
            uVar6 = *(uint *)(iVar13 + 0x188);
            if (uVar6 < uVar10) {
              uVar5 = FUN_0c280dfc(*(undefined4 *)(iVar13 + 8),1,uVar6,uVar10);
              *(undefined4 *)(iVar13 + 0x18c) = uVar5;
              if (*(int *)(unaff_r7 + 0xa0) != 0) {
                iVar13 = unaff_r4[0x27];
                *(int *)(unaff_r7 + 0x54) = *(int *)(unaff_r7 + 0xa0);
                *(uint *)(iVar13 + 0x188) = uVar6;
                goto LAB_0c2a1ca2;
              }
              iVar13 = unaff_r4[0x27];
              uVar6 = uVar10;
            }
            *(undefined4 *)(unaff_r7 + 0x80) = 0;
            *(uint *)(iVar13 + 0x188) = uVar6 & 0xffff;
          }
          else if (uVar10 == 0) {
            *(undefined4 *)(unaff_r7 + 0x54) = 0;
            goto LAB_0c2a29f2;
          }
          iVar13 = FUN_0c2808a8(iVar16,*(undefined4 *)(unaff_r4[0x27] + 0x18c),uVar10);
          *(int *)(unaff_r7 + 0x80) = iVar13;
          if (iVar13 != 0) goto LAB_0c2a2b0a;
          iVar13 = *(int *)(unaff_r7 + 0x2c);
          *(undefined4 *)(unaff_r4[2] + 0x88) = *(undefined4 *)(unaff_r4[0x27] + 0x18c);
          iVar17 = *(int *)(unaff_r7 + 0x18);
          *(uint *)(unaff_r4[2] + 0x8c) = uVar10;
          iVar16 = unaff_r4[3];
          *(short *)(unaff_r4 + 0x20) = *(short *)(iVar16 + 0x16) - (short)iVar13;
          *(short *)((int)unaff_r4 + 0x82) = *(short *)(iVar16 + 0x14) - (short)iVar17;
          unaff_r4[0x21] = *(int *)(iVar16 + 0x28) + iVar13 * 8;
          unaff_r4[0x22] = *(int *)(iVar16 + 0x18) + iVar13 * 8;
          unaff_r4[0x23] = *(int *)(iVar16 + 0x2c) + iVar13 * 8;
          unaff_r4[0x24] = *(int *)(iVar16 + 0x1c) + iVar13;
          iVar16 = *(int *)(iVar16 + 0x20);
          *(short *)(unaff_r4 + 0x26) = (short)iVar13;
          unaff_r4[0x25] = iVar16 + iVar17 * 2;
          for (uVar10 = 0; uVar10 < *(ushort *)(unaff_r4 + 0x20); uVar10 = uVar10 + 1) {
            *(byte *)(unaff_r4[0x24] + uVar10) = *(byte *)(unaff_r4[0x24] + uVar10) & 0xe7;
          }
          *(ushort *)(unaff_r4 + 0x20) = *(ushort *)(unaff_r4 + 0x20) + 4;
          iVar13 = FUN_0c29bcd4();
        }
      }
      *(int *)(unaff_r7 + 0x54) = iVar13;
      if (iVar13 != 0) goto LAB_0c2a1ca2;
    }
  }
LAB_0c2a29f2:
  iVar13 = *(int *)(unaff_r7 + 0x38);
  if ((*(int *)(iVar13 + 0x30) != 0) &&
     ((int)((uint)*(ushort *)(*(int *)(iVar13 + 0x34) + 4) << 0x15) < 0)) {
    *(uint *)(iVar13 + 0x24) = *(uint *)(iVar13 + 0x24) | 0x40;
  }
LAB_0c2a1ca2:
  if (*(int *)(unaff_r7 + 0x44) != 0) {
    piVar9 = *(int **)(*(int *)(*(int *)(unaff_r7 + 0x4c) + 0x80) + 0x34);
    (**(code **)(*piVar9 + 4))(piVar9[1],unaff_r7 + 0x5c);
  }
  return *(undefined4 *)(unaff_r7 + 0x54);
}


