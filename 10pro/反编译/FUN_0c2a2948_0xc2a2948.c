// FUN_0c2a2948 @ 0xc2a2948  (thumb)

undefined4 FUN_0c2a2948(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  longlong lVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int *piVar11;
  code *pcVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  int *unaff_r4;
  undefined4 *puVar16;
  uint uVar17;
  undefined4 unaff_r5;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  int unaff_r7;
  int unaff_r10;
  bool bVar22;
  
  if (param_4 == 0) {
    *(undefined4 *)(param_2 + 8) = unaff_r5;
    FUN_0c28133c();
    iVar18 = *(int *)(unaff_r7 + 0x4c);
    sVar1 = *(short *)(*(int *)(unaff_r7 + 0x38) + 0x14);
    pcVar12 = *(code **)(iVar18 + 0x218);
    *(int *)(unaff_r7 + 0x2c) = (int)*(short *)(*(int *)(unaff_r7 + 0x38) + 0x16);
    *(int *)(unaff_r7 + 0x18) = (int)sVar1;
    iVar5 = (*pcVar12)();
    *(int *)(unaff_r7 + 0x54) = iVar5;
    if (iVar5 == 0) {
      pcVar12 = *(code **)(iVar18 + 0x20c);
      *(int *)(unaff_r7 + 0x14) = unaff_r4[0x29];
      (*pcVar12)();
      if (((*(uint *)(iVar18 + 4) & 0x7fff0000) != 0) || (*(int *)(iVar18 + 8) << 0x10 < 0)) {
        uVar13 = *(uint *)(*(int *)(unaff_r7 + 0x38) + 0x54);
        *(uint *)(unaff_r7 + 0x48) = uVar13;
        *(uint *)(unaff_r7 + 0x24) = uVar13 & 0xffff;
        sVar1 = (short)uVar13 + 4;
        *(uint *)(unaff_r7 + 0xa0) = CONCAT22(sVar1,sVar1);
        *(undefined4 *)(unaff_r7 + 0xa4) = 0;
        *(undefined4 *)(unaff_r7 + 0xa8) = 0;
        *(undefined4 *)(unaff_r7 + 0xac) = 0;
        iVar5 = FUN_0c280dfc();
        if (*(int *)(unaff_r7 + 0x54) == 0) {
          uVar6 = FUN_0c280dfc();
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          if ((*(int *)(unaff_r7 + 0x54) != 0) ||
             (iVar18 = FUN_0c280dfc(), *(int *)(unaff_r7 + 0x54) != 0)) goto LAB_0c2a291a;
          iVar7 = FUN_0c280dfc();
          if (*(int *)(unaff_r7 + 0x54) == 0) {
            iVar8 = *(int *)(*(int *)(unaff_r7 + 0x38) + 0x58);
            *(int *)(unaff_r7 + 0x30) = (int)*(short *)(unaff_r7 + 0x48);
            *(int *)(unaff_r7 + 0x28) = iVar7;
            for (iVar7 = 0; (int)(short)iVar7 < *(int *)(unaff_r7 + 0x30); iVar7 = iVar7 + 1) {
              *(undefined4 *)(iVar5 + iVar7 * 8) = *(undefined4 *)(iVar8 + 8);
              *(undefined4 *)(iVar5 + 4 + iVar7 * 8) = *(undefined4 *)(iVar8 + 0xc);
              *(undefined1 *)(*(int *)(unaff_r7 + 0x34) + iVar7) = 1;
              *(short *)(iVar18 + iVar7 * 2) = (short)iVar7;
              iVar8 = iVar8 + 0x20;
            }
            uVar14 = *(undefined4 *)(unaff_r7 + 0x28);
            *(int *)(unaff_r7 + 0x28) = iVar18;
            uVar19 = *(uint *)(unaff_r7 + 0x30);
            uVar13 = (uint)*(ushort *)(unaff_r7 + 0x48);
            bVar22 = (int)uVar19 < 0;
            uVar6 = *(undefined4 *)(unaff_r7 + 0x24);
            if (bVar22) {
              uVar6 = 0;
            }
            *(undefined4 *)(unaff_r7 + 0x24) = uVar6;
            iVar18 = uVar13 << 3;
            if (bVar22) {
              iVar18 = 0;
            }
            iVar7 = uVar13 << 1;
            if (bVar22) {
              uVar13 = 0;
              iVar7 = 0;
            }
            *(int *)(iVar5 + iVar18) = unaff_r4[0x11];
            *(int *)(iVar18 + iVar5 + 4) = unaff_r4[0x12];
            iVar8 = *(int *)(unaff_r7 + 0x28);
            *(undefined1 *)(*(int *)(unaff_r7 + 0x34) + uVar13) = 1;
            uVar19 = uVar19 & ~((int)uVar19 >> 0x1f);
            *(uint *)(unaff_r7 + 0x48) = uVar19;
            uVar6 = *(undefined4 *)(unaff_r7 + 0x48);
            *(short *)(iVar8 + iVar7) = (short)uVar19;
            sVar3 = (short)uVar6 + 1;
            iVar18 = (int)sVar3;
            *(int *)(iVar5 + iVar18 * 8) = unaff_r4[0x13];
            *(int *)(iVar5 + iVar18 * 8 + 4) = unaff_r4[0x14];
            uVar6 = *(undefined4 *)(unaff_r7 + 0x24);
            *(undefined1 *)(*(int *)(unaff_r7 + 0x34) + iVar18) = 1;
            *(short *)(iVar8 + iVar18 * 2) = sVar3;
            sVar4 = (short)uVar6;
            sVar3 = sVar4 + 2;
            iVar18 = (int)sVar3;
            *(int *)(iVar5 + iVar18 * 8) = unaff_r4[0x2d];
            sVar4 = sVar4 + 3;
            iVar8 = (int)sVar4;
            *(int *)(iVar5 + iVar18 * 8 + 4) = unaff_r4[0x2e];
            iVar7 = *(int *)(unaff_r7 + 0x34);
            iVar20 = *(int *)(unaff_r7 + 0x28);
            *(undefined1 *)(iVar7 + iVar18) = 1;
            *(short *)(iVar20 + iVar18 * 2) = sVar3;
            *(int *)(iVar5 + iVar8 * 8) = unaff_r4[0x2f];
            *(int *)(iVar5 + iVar8 * 8 + 4) = unaff_r4[0x30];
            *(undefined1 *)(iVar7 + iVar8) = 1;
            *(short *)(iVar20 + iVar8 * 2) = sVar4;
            *(int *)(unaff_r7 + 0xa8) = iVar7;
            *(int *)(unaff_r7 + 0xac) = iVar20;
            *(undefined4 *)(unaff_r7 + 0x34) = uVar14;
            *(int *)(unaff_r7 + 0xa4) = iVar5;
            iVar18 = FUN_0c29d298(*(undefined4 *)(unaff_r7 + 0x4c));
            iVar7 = *(int *)(unaff_r7 + 0x34);
            *(int *)(unaff_r7 + 0x54) = iVar18;
            if (iVar18 == 0) {
              iVar8 = *(int *)(*(int *)(unaff_r7 + 0x38) + 0x58);
              iVar20 = *(int *)(unaff_r7 + 0x48);
              for (iVar18 = 0; (int)(short)iVar18 < *(int *)(unaff_r7 + 0x30); iVar18 = iVar18 + 1)
              {
                if ((int)((uint)*(ushort *)(iVar8 + 4) << 0x1e) < 0) {
                  *(int *)(iVar8 + 8) = (int)*(short *)(iVar5 + iVar18 * 8);
                  *(int *)(iVar8 + 0xc) = (int)*(short *)(iVar5 + 4 + iVar18 * 8);
                }
                iVar8 = iVar8 + 0x20;
              }
              iVar8 = iVar20 * 8;
              unaff_r4[0x11] = *(int *)(iVar5 + iVar20 * 8);
              iVar18 = *(int *)(iVar5 + iVar20 * 8 + 4);
              *(int *)(unaff_r7 + 0x48) = iVar20;
              unaff_r4[0x12] = iVar18;
              unaff_r4[0x13] = *(int *)(iVar5 + iVar8 + 8);
              unaff_r4[0x14] = *(int *)(iVar8 + 8 + iVar5 + 4);
              unaff_r4[0x2d] = *(int *)(iVar5 + iVar8 + 0x10);
              unaff_r4[0x2e] = *(int *)(iVar8 + 0x10 + iVar5 + 4);
              unaff_r4[0x2f] = *(int *)(iVar5 + iVar8 + 0x18);
              iVar18 = *(int *)(unaff_r7 + 0x4c);
              unaff_r4[0x30] = *(int *)(iVar8 + 0x18 + iVar5 + 4);
              iVar5 = *(int *)(iVar18 + 0x2e4);
              if (-1 < iVar5 << 0x1e) {
                iVar5 = sVar1 + 0x1ffffffd;
                unaff_r4[0xf] =
                     (*(int *)(iVar7 + iVar5 * 8) - *(int *)(iVar7 + iVar5 * 8 + -8)) + 0x20 >> 6;
                iVar5 = *(int *)(iVar18 + 0x2e4);
              }
              if (-1 < iVar5 << 0x1b) {
                iVar5 = sVar1 + 0x1fffffff;
                unaff_r4[0x2c] =
                     (*(int *)(iVar7 + iVar5 * 8) - *(int *)(iVar7 + iVar5 * 8 + -8)) + 0x20 >> 6;
              }
            }
          }
        }
        else {
LAB_0c2a291a:
          iVar7 = 0;
        }
        *(int *)(unaff_r7 + 0x48) = iVar7;
        FUN_0c2812cc();
        FUN_0c2812cc();
        FUN_0c2812cc();
        FUN_0c2812cc();
        if (*(int *)(unaff_r7 + 0x54) != 0) goto LAB_0c2a1ca2;
      }
      if (-1 < unaff_r4[4] << 0x1f) {
        iVar5 = *(int *)(unaff_r7 + 0x3c);
        lVar2 = (longlong)iVar5 * (longlong)unaff_r4[0x11] +
                (ulonglong)((int)((longlong)iVar5 * (longlong)unaff_r4[0x11] >> 0x3f) + 0x8000);
        unaff_r4[0x11] = (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
        lVar2 = (longlong)iVar5 * (longlong)unaff_r4[0x13] +
                (ulonglong)((int)((longlong)iVar5 * (longlong)unaff_r4[0x13] >> 0x3f) + 0x8000);
        unaff_r4[0x13] = (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
        lVar2 = (longlong)iVar5 * (longlong)unaff_r4[0x2d] +
                (ulonglong)((int)((longlong)iVar5 * (longlong)unaff_r4[0x2d] >> 0x3f) + 0x8000);
        unaff_r4[0x2d] = (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
        iVar18 = *(int *)(unaff_r7 + 0x40);
        lVar2 = (longlong)iVar18 * (longlong)unaff_r4[0x2e];
        lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
        unaff_r4[0x2e] = (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
        lVar2 = (longlong)iVar5 * (longlong)unaff_r4[0x2f] +
                (ulonglong)((int)((longlong)iVar5 * (longlong)unaff_r4[0x2f] >> 0x3f) + 0x8000);
        unaff_r4[0x2f] = (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
        lVar2 = (longlong)iVar18 * (longlong)unaff_r4[0x30];
        lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
        unaff_r4[0x30] = (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
      }
      uVar13 = unaff_r4[4] & 0x400;
      *(uint *)(unaff_r7 + 0x34) = uVar13;
      if (uVar13 != 0) {
        FUN_0c27e050(*(undefined4 *)(unaff_r7 + 0x38));
        *(undefined4 *)(unaff_r4[2] + 0x48) = 0x636f6d70;
        goto LAB_0c2a1ca2;
      }
      iVar8 = unaff_r4[6];
      iVar7 = unaff_r4[7];
      iVar5 = *(int *)(unaff_r7 + 0x38);
      *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(iVar5 + 0x54);
      iVar18 = *(int *)(iVar5 + 0x30);
      FUN_0c27e050(iVar5);
      if (*(int *)(unaff_r7 + 0x28) == 0) {
        iVar5 = *(int *)(unaff_r7 + 0x14);
        unaff_r4[6] = iVar8;
        unaff_r4[7] = iVar7;
        unaff_r4[0x29] = iVar5;
      }
      else {
        *(int *)(unaff_r7 + 0x1c) = unaff_r10 + 1;
        *(int **)(unaff_r7 + 0x3c) = unaff_r4 + 0x13;
        *(int **)(unaff_r7 + 0x48) = unaff_r4 + 0x2d;
        *(int *)(unaff_r7 + 0x10) = iVar8;
        iVar18 = iVar18 << 5;
        iVar5 = *(int *)(unaff_r7 + 0x38);
        *(int **)(unaff_r7 + 0x40) = unaff_r4 + 0x2f;
        *(int *)(unaff_r7 + 0xc) = iVar7;
        *(int **)(unaff_r7 + 0x30) = unaff_r4 + 0x11;
        *(int *)(unaff_r7 + 0x24) = unaff_r7 + 0xa0;
        do {
          puVar16 = *(undefined4 **)(unaff_r7 + 0x24);
          *(int *)(unaff_r7 + 0x20) = unaff_r4[0xf];
          uVar6 = (*(undefined4 **)(unaff_r7 + 0x30))[1];
          *puVar16 = **(undefined4 **)(unaff_r7 + 0x30);
          puVar16[1] = uVar6;
          uVar6 = (*(undefined4 **)(unaff_r7 + 0x3c))[1];
          *(undefined4 *)(unaff_r7 + 0xa8) = **(undefined4 **)(unaff_r7 + 0x3c);
          *(undefined4 *)(unaff_r7 + 0xac) = uVar6;
          uVar6 = (*(undefined4 **)(unaff_r7 + 0x48))[1];
          *(undefined4 *)(unaff_r7 + 0xb0) = **(undefined4 **)(unaff_r7 + 0x48);
          *(undefined4 *)(unaff_r7 + 0xb4) = uVar6;
          uVar6 = (*(undefined4 **)(unaff_r7 + 0x40))[1];
          *(undefined4 *)(unaff_r7 + 0xb8) = **(undefined4 **)(unaff_r7 + 0x40);
          *(undefined4 *)(unaff_r7 + 0xbc) = uVar6;
          iVar8 = unaff_r4[0x2c];
          sVar1 = *(short *)(iVar5 + 0x16);
          uVar13 = (uint)sVar1;
          iVar7 = FUN_0c2a1928();
          *(int *)(unaff_r7 + 0x54) = iVar7;
          if (iVar7 != 0) goto LAB_0c2a1ca2;
          iVar7 = *(int *)(iVar5 + 0x34) + iVar18;
          if (-1 < (int)((uint)*(ushort *)(iVar7 + 4) << 0x16)) {
            uVar6 = puVar16[1];
            puVar15 = *(undefined4 **)(unaff_r7 + 0x30);
            *puVar15 = *puVar16;
            puVar15[1] = uVar6;
            uVar6 = *(undefined4 *)(unaff_r7 + 0xac);
            puVar16 = *(undefined4 **)(unaff_r7 + 0x3c);
            *puVar16 = *(undefined4 *)(unaff_r7 + 0xa8);
            puVar16[1] = uVar6;
            uVar6 = *(undefined4 *)(unaff_r7 + 0xb4);
            puVar16 = *(undefined4 **)(unaff_r7 + 0x48);
            *puVar16 = *(undefined4 *)(unaff_r7 + 0xb0);
            puVar16[1] = uVar6;
            uVar6 = *(undefined4 *)(unaff_r7 + 0xbc);
            puVar16 = *(undefined4 **)(unaff_r7 + 0x40);
            *puVar16 = *(undefined4 *)(unaff_r7 + 0xb8);
            puVar16[1] = uVar6;
            iVar20 = *(int *)(unaff_r7 + 0x20);
            unaff_r4[0x2c] = iVar8;
            unaff_r4[0xf] = iVar20;
          }
          sVar3 = *(short *)(iVar5 + 0x16);
          *(int *)(unaff_r7 + 0x20) = (int)sVar3;
          if (uVar13 != (int)sVar3) {
            iVar8 = unaff_r4[3];
            *(uint *)(unaff_r7 + 0x84) = *(int *)(iVar8 + 0x18) + uVar13 * 8;
            *(short *)(unaff_r7 + 0x82) = *(short *)(iVar8 + 0x16) - sVar1;
            uVar19 = (uint)*(ushort *)(iVar7 + 4);
            uVar10 = uVar19 & 200;
            if ((*(ushort *)(iVar7 + 4) & 200) != 0) {
              *(uint *)(unaff_r7 + 4) = uVar10;
              *(int *)(unaff_r7 + 8) = iVar8;
              FUN_0c27fbfc(unaff_r7 + 0x80,iVar7 + 0x10);
              uVar10 = *(uint *)(unaff_r7 + 4);
              iVar8 = *(int *)(unaff_r7 + 8);
              uVar19 = (uint)*(ushort *)(iVar7 + 4);
            }
            uVar17 = *(uint *)(iVar7 + 8);
            uVar21 = *(uint *)(iVar7 + 0xc);
            if ((int)(uVar19 << 0x1e) < 0) {
              if (uVar17 != 0 || uVar21 != 0) {
                if ((uVar10 != 0) && ((int)(uVar19 << 0x14) < 0)) {
                  iVar8 = FUN_0c27d65c(*(undefined4 *)(iVar7 + 0x10),*(undefined4 *)(iVar7 + 0x14));
                  iVar20 = FUN_0c27d65c(*(undefined4 *)(iVar7 + 0x1c),*(undefined4 *)(iVar7 + 0x18))
                  ;
                  lVar2 = (longlong)iVar8 * (longlong)(int)uVar17 +
                          (ulonglong)
                          ((int)((longlong)iVar8 * (longlong)(int)uVar17 >> 0x3f) + 0x8000);
                  uVar17 = (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
                  lVar2 = (longlong)iVar20 * (longlong)(int)uVar21 +
                          (ulonglong)
                          ((int)((longlong)iVar20 * (longlong)(int)uVar21 >> 0x3f) + 0x8000);
                  uVar21 = (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
                  iVar8 = unaff_r4[4];
                  if (iVar8 << 0x1f < 0) goto LAB_0c2a25ea;
LAB_0c2a26f4:
                  lVar2 = (longlong)*(int *)(*(int *)(unaff_r4[1] + 0x2c) + 4) *
                          (longlong)(int)uVar17;
                  lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
                  uVar17 = (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
                  lVar2 = (longlong)*(int *)(*(int *)(unaff_r4[1] + 0x2c) + 8) *
                          (longlong)(int)uVar21;
                  lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
                  uVar21 = (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
                  if ((((int)((uint)*(ushort *)(iVar7 + 4) << 0x1d) < 0) && (-1 < iVar8 << 0x1e)) &&
                     (uVar21 = uVar21 + 0x20 & 0xffffffc0,
                     *(int *)(*(int *)(*unaff_r4 + 0x60) + 0x40) == 0x23)) {
                    uVar17 = uVar17 + 0x20 & 0xffffffc0;
                  }
                  goto LAB_0c2a25ea;
                }
                iVar8 = unaff_r4[4];
                if (-1 < iVar8 << 0x1f) goto LAB_0c2a26f4;
                goto LAB_0c2a2908;
              }
            }
            else {
              uVar19 = uVar17 + *(int *)(unaff_r7 + 0x2c);
              uVar21 = uVar13 + uVar21;
              if ((uVar13 <= uVar19) || ((uint)(int)*(short *)(iVar8 + 0x16) <= uVar21)) {
                *(undefined4 *)(unaff_r7 + 0x54) = 0x15;
                goto LAB_0c2a1ca2;
              }
              iVar8 = *(int *)(iVar8 + 0x18);
              uVar17 = *(int *)(iVar8 + uVar19 * 8) - *(int *)(iVar8 + uVar21 * 8);
              uVar21 = *(int *)(iVar8 + uVar19 * 8 + 4) - *(int *)(iVar8 + uVar21 * 8 + 4);
LAB_0c2a25ea:
              if (uVar17 != 0 || uVar21 != 0) {
LAB_0c2a2908:
                FUN_0c27fbc0(unaff_r7 + 0x80,uVar17,uVar21);
                *(undefined4 *)(unaff_r7 + 0x54) = 0;
                goto LAB_0c2a25f6;
              }
            }
            *(undefined4 *)(unaff_r7 + 0x54) = 0;
          }
LAB_0c2a25f6:
          iVar8 = *(int *)(unaff_r7 + 0x34) + 1;
          *(int *)(unaff_r7 + 0x34) = iVar8;
          iVar18 = iVar18 + 0x20;
        } while (*(int *)(unaff_r7 + 0x28) != iVar8);
        iVar5 = *(int *)(unaff_r7 + 0xc);
        iVar18 = *(int *)(unaff_r7 + 0x10);
        unaff_r4[0x29] = *(int *)(unaff_r7 + 0x14);
        unaff_r4[6] = iVar18;
        unaff_r4[7] = iVar5;
        puVar16 = *(undefined4 **)(unaff_r7 + 0x30);
        uVar6 = *(undefined4 *)(unaff_r7 + 0x24);
        if ((((unaff_r4[4] & 2U) == 0) && ((int)((uint)*(ushort *)(iVar7 + 4) << 0x17) < 0)) &&
           (*(uint *)(unaff_r7 + 0x2c) < *(uint *)(unaff_r7 + 0x20))) {
          iVar18 = unaff_r4[3];
          iVar5 = (int)*(short *)(iVar18 + 0x16);
          if ((iVar5 != -4) &&
             (*(uint *)(iVar18 + 4) < (uint)(*(short *)(iVar18 + 0x3a) + 4 + iVar5 * 2))) {
            *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
            iVar5 = FUN_0c280eb0(iVar18,iVar5 + 4,0);
            uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
            if (iVar5 == 0) goto LAB_0c2a2a2c;
LAB_0c2a2b0a:
            *(int *)(unaff_r7 + 0x54) = iVar5;
            goto LAB_0c2a1ca2;
          }
LAB_0c2a2a2c:
          uVar14 = *puVar16;
          uVar9 = puVar16[1];
          *(undefined4 *)(unaff_r7 + 0x80) = 0;
          sVar1 = *(short *)(iVar18 + 0x16);
          iVar5 = *(int *)(iVar18 + 0x18);
          *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
          puVar16 = (undefined4 *)(iVar5 + sVar1 * 8);
          *puVar16 = uVar14;
          puVar16[1] = uVar9;
          puVar16 = (undefined4 *)(*(int *)(iVar18 + 0x18) + (*(short *)(iVar18 + 0x16) + 1) * 8);
          uVar6 = (*(undefined4 **)(unaff_r7 + 0x3c))[1];
          *puVar16 = **(undefined4 **)(unaff_r7 + 0x3c);
          puVar16[1] = uVar6;
          puVar16 = (undefined4 *)(*(int *)(iVar18 + 0x18) + (*(short *)(iVar18 + 0x16) + 2) * 8);
          uVar6 = (*(undefined4 **)(unaff_r7 + 0x48))[1];
          *puVar16 = **(undefined4 **)(unaff_r7 + 0x48);
          puVar16[1] = uVar6;
          puVar16 = (undefined4 *)(*(int *)(iVar18 + 0x18) + (*(short *)(iVar18 + 0x16) + 3) * 8);
          uVar6 = (*(undefined4 **)(unaff_r7 + 0x40))[1];
          *puVar16 = **(undefined4 **)(unaff_r7 + 0x40);
          puVar16[1] = uVar6;
          *(undefined1 *)(*(int *)(iVar18 + 0x1c) + (int)*(short *)(iVar18 + 0x16)) = 0;
          *(undefined1 *)(*(int *)(iVar18 + 0x1c) + (int)*(short *)(iVar18 + 0x16) + 1) = 0;
          *(undefined1 *)(*(int *)(iVar18 + 0x1c) + (int)*(short *)(iVar18 + 0x16) + 2) = 0;
          *(undefined1 *)(*(int *)(iVar18 + 0x1c) + (int)*(short *)(iVar18 + 0x16) + 3) = 0;
          iVar18 = unaff_r4[6];
          iVar5 = FUN_0c280844(iVar18,unaff_r4[0x29]);
          *(int *)(unaff_r7 + 0x80) = iVar5;
          if (iVar5 == 0) {
            *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0x34);
            uVar13 = FUN_0c280bb4(iVar18,unaff_r7 + 0x80);
            iVar5 = *(int *)(unaff_r7 + 0x80);
            if (iVar5 == 0) {
              if (*(ushort *)(*unaff_r4 + 0x11e) < uVar13) {
                if (unaff_r4[7] < (int)uVar13) {
                  *(undefined4 *)(unaff_r7 + 0x54) = 0x16;
                  goto LAB_0c2a1ca2;
                }
                iVar5 = unaff_r4[0x27];
                uVar19 = *(uint *)(iVar5 + 0x188);
                if (uVar19 < uVar13) {
                  uVar6 = FUN_0c280dfc(*(undefined4 *)(iVar5 + 8),1,uVar19,uVar13);
                  *(undefined4 *)(iVar5 + 0x18c) = uVar6;
                  if (*(int *)(unaff_r7 + 0xa0) != 0) {
                    iVar5 = unaff_r4[0x27];
                    *(int *)(unaff_r7 + 0x54) = *(int *)(unaff_r7 + 0xa0);
                    *(uint *)(iVar5 + 0x188) = uVar19;
                    goto LAB_0c2a1ca2;
                  }
                  iVar5 = unaff_r4[0x27];
                  uVar19 = uVar13;
                }
                *(undefined4 *)(unaff_r7 + 0x80) = 0;
                *(uint *)(iVar5 + 0x188) = uVar19 & 0xffff;
              }
              else if (uVar13 == 0) {
                *(undefined4 *)(unaff_r7 + 0x54) = 0;
                goto LAB_0c2a29f2;
              }
              iVar5 = FUN_0c2808a8(iVar18,*(undefined4 *)(unaff_r4[0x27] + 0x18c),uVar13);
              *(int *)(unaff_r7 + 0x80) = iVar5;
              if (iVar5 != 0) goto LAB_0c2a2b0a;
              iVar5 = *(int *)(unaff_r7 + 0x2c);
              *(undefined4 *)(unaff_r4[2] + 0x88) = *(undefined4 *)(unaff_r4[0x27] + 0x18c);
              iVar7 = *(int *)(unaff_r7 + 0x18);
              *(uint *)(unaff_r4[2] + 0x8c) = uVar13;
              iVar18 = unaff_r4[3];
              *(short *)(unaff_r4 + 0x20) = *(short *)(iVar18 + 0x16) - (short)iVar5;
              *(short *)((int)unaff_r4 + 0x82) = *(short *)(iVar18 + 0x14) - (short)iVar7;
              unaff_r4[0x21] = *(int *)(iVar18 + 0x28) + iVar5 * 8;
              unaff_r4[0x22] = *(int *)(iVar18 + 0x18) + iVar5 * 8;
              unaff_r4[0x23] = *(int *)(iVar18 + 0x2c) + iVar5 * 8;
              unaff_r4[0x24] = *(int *)(iVar18 + 0x1c) + iVar5;
              iVar18 = *(int *)(iVar18 + 0x20);
              *(short *)(unaff_r4 + 0x26) = (short)iVar5;
              unaff_r4[0x25] = iVar18 + iVar7 * 2;
              for (uVar13 = 0; uVar13 < *(ushort *)(unaff_r4 + 0x20); uVar13 = uVar13 + 1) {
                *(byte *)(unaff_r4[0x24] + uVar13) = *(byte *)(unaff_r4[0x24] + uVar13) & 0xe7;
              }
              *(ushort *)(unaff_r4 + 0x20) = *(ushort *)(unaff_r4 + 0x20) + 4;
              iVar5 = FUN_0c29bcd4();
            }
          }
          *(int *)(unaff_r7 + 0x54) = iVar5;
          if (iVar5 != 0) goto LAB_0c2a1ca2;
        }
      }
LAB_0c2a29f2:
      iVar5 = *(int *)(unaff_r7 + 0x38);
      if ((*(int *)(iVar5 + 0x30) != 0) &&
         ((int)((uint)*(ushort *)(*(int *)(iVar5 + 0x34) + 4) << 0x15) < 0)) {
        *(uint *)(iVar5 + 0x24) = *(uint *)(iVar5 + 0x24) | 0x40;
      }
      goto LAB_0c2a1ca2;
    }
  }
  (**(code **)(*(int *)(unaff_r7 + 0x4c) + 0x20c))();
LAB_0c2a1ca2:
  if (*(int *)(unaff_r7 + 0x44) != 0) {
    piVar11 = *(int **)(*(int *)(*(int *)(unaff_r7 + 0x4c) + 0x80) + 0x34);
    (**(code **)(*piVar11 + 4))(piVar11[1],unaff_r7 + 0x5c);
  }
  return *(undefined4 *)(unaff_r7 + 0x54);
}


