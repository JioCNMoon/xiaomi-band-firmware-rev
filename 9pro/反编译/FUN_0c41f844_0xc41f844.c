//  @ 0xc41f844  (thumb)

void FUN_0c41f844(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  byte bVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar11;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *piVar12;
  int iVar13;
  int *unaff_r9;
  uint uVar14;
  int *piVar15;
  int iVar16;
  uint unaff_r11;
  undefined4 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float extraout_s13;
  float extraout_s15;
  float fVar25;
  float fVar26;
  undefined8 unaff_d8;
  float unaff_s18;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  float fVar27;
  float fVar28;
  longlong unaff_d13;
  undefined4 uVar29;
  float unaff_s28;
  
  do {
    uVar2 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
    uVar17 = func_0x0c3ef46c(uVar2,param_1);
    uVar1 = *(undefined4 *)(unaff_r4 + 0xcc);
    *(undefined4 *)(unaff_r7 + 0x20) = uVar17;
    fVar18 = (float)func_0x0c3ef46c(uVar2,uVar1);
    fVar19 = (float)func_0x0c3ef46c(*(undefined4 *)(unaff_r4 + 200));
    unaff_d13 = CONCAT44(uVar2,fVar19);
    fVar20 = (float)func_0x0c3ef46c(*(undefined4 *)(unaff_r4 + 0xd0));
    uVar9 = *(uint *)(unaff_r7 + 0x5c);
    if (uVar9 < 2) {
      fVar20 = *(float *)(unaff_r7 + 0x24);
    }
    fVar25 = extraout_s15;
    if (uVar9 < 2) {
      fVar25 = *(float *)(unaff_r7 + 0x20);
    }
    if (uVar9 < 2) {
      fVar25 = fVar25 - fVar20;
    }
    else {
      fVar25 = fVar19 - *(float *)(unaff_r7 + 0x28);
    }
    fVar19 = extraout_s13;
    if (1 < uVar9) {
      fVar19 = *(float *)(unaff_r7 + 0x28);
    }
    if (uVar9 < 2) {
      fVar18 = fVar18 - fVar20;
    }
    else {
      fVar18 = fVar20 - fVar19;
    }
    fVar19 = (float)unaff_d12;
    if ((!NAN(fVar25)) && ((int)((uint)(fVar19 < fVar25) << 0x1f) < 0)) goto LAB_0c421118;
    if ((!NAN(fVar18)) && (fVar25 = fVar18, (int)((uint)(fVar18 < fVar19) << 0x1f) < 0))
    goto LAB_0c421118;
    iVar16 = *(int *)(unaff_r4 + 0x208);
    if (*(char *)(iVar16 + 0xb) == '\0') {
      if (((!NAN((float)unaff_d10)) || (fVar20 = fVar19, (float)unaff_d10 != 0.0)) &&
         (fVar18 = (float)func_0x0c3ef888(), fVar20 = unaff_s18, NAN(fVar18))) {
        fVar20 = (float)((uint)(fVar18 == 0.0) * (int)fVar19 +
                        (uint)(fVar18 != 0.0) * (int)unaff_s18);
      }
    }
    else {
      *(byte *)(unaff_r4 + 0x120) = *(byte *)(unaff_r4 + 0x120) | 4;
      fVar20 = unaff_s18;
    }
    unaff_s18 = fVar20;
    if (*(char *)(iVar16 + 0xb) == '\0') goto LAB_0c41f928;
    do {
      fVar25 = unaff_s18;
      if (NAN(unaff_s18)) {
LAB_0c41f928:
        uVar1 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
        if ((int)((uint)((float)unaff_d12 < 0.0) << 0x1f) < 0) {
          unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),-(float)unaff_d12);
          goto LAB_0c42111c;
        }
      }
      else {
LAB_0c421118:
        unaff_s18 = fVar25;
        uVar1 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
        unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),unaff_s18 - (float)unaff_d12);
LAB_0c42111c:
        *(int *)(unaff_r7 + 0xa8) = (int)unaff_d12;
      }
      uVar9 = (uint)((ulonglong)unaff_d13 >> 0x20);
      fVar20 = (float)((ulonglong)unaff_d12 >> 0x20);
      fVar19 = (float)unaff_d8;
      if (*(int *)(unaff_r7 + 0xc) == 0) {
        fVar25 = *(float *)(unaff_r7 + 0xa8);
        fVar18 = 0.0;
        piVar10 = unaff_r9;
        while (uVar9 = (uint)((ulonglong)unaff_d13 >> 0x20), unaff_r8 != piVar10) {
          piVar15 = piVar10 + 1;
          uVar17 = *(undefined4 *)(*piVar10 + 0x128);
          *(int *)(unaff_r7 + 0x20) = *piVar10;
          fVar28 = (float)func_0x0c3f01e8(uVar17,uVar1);
          unaff_d13 = CONCAT44(uVar9,fVar28);
          piVar10 = piVar15;
          if ((int)((uint)(fVar25 < 0.0) << 0x1f) < 0) {
            fVar24 = (float)func_0x0c3ef8c4();
            if (-(fVar24 * fVar28) != 0.0) {
              fVar27 = *(float *)(unaff_r7 + 0x94);
              fVar24 = fVar28 + -(fVar24 * fVar28) * (fVar25 / fVar27);
              *(float *)(unaff_r7 + 0x14) = fVar24;
              fVar24 = (float)func_0x0c3f028c(fVar24,unaff_s18,*(undefined4 *)(unaff_r7 + 0x20));
              if (*(float *)(unaff_r7 + 0x14) != fVar24) {
                fVar18 = fVar18 + (fVar24 - fVar28);
                fVar28 = (float)func_0x0c3ef8c4(*(undefined4 *)(unaff_r7 + 0x20));
                *(float *)(unaff_r7 + 0x94) =
                     fVar27 + fVar28 * *(float *)(*(int *)(unaff_r7 + 0x20) + 0x128);
              }
            }
          }
          else if (fVar25 != 0.0 && fVar25 < 0.0 == NAN(fVar25)) {
            *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x20);
            fVar24 = (float)func_0x0c3ef888();
            uVar17 = *(undefined4 *)(unaff_r7 + 0x20);
            if (fVar24 != 0.0) {
              fVar27 = fVar28 + fVar24 * (fVar25 / *(float *)(unaff_r7 + 0x90));
              *(float *)(unaff_r7 + 0x20) = fVar27;
              *(float *)(unaff_r7 + 0x14) = *(float *)(unaff_r7 + 0x90);
              fVar27 = (float)func_0x0c3f028c(fVar27,unaff_s18,uVar17);
              if (*(float *)(unaff_r7 + 0x20) != fVar27) {
                fVar18 = fVar18 + (fVar27 - fVar28);
                *(float *)(unaff_r7 + 0x90) = *(float *)(unaff_r7 + 0x14) - fVar24;
              }
            }
          }
        }
        fVar18 = fVar25 - fVar18;
        *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
        *(float *)(unaff_r7 + 0xa8) = fVar18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x12;
        uVar17 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        fVar28 = 0.0;
        *(undefined4 *)(unaff_r7 + 0x20) = uVar17;
        while (piVar10 != unaff_r9) {
          iVar16 = *unaff_r9;
          fVar27 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar16 + 0x128),uVar1,iVar16);
          fVar24 = fVar27;
          if (!NAN(fVar18)) {
            if (0.0 <= fVar18) {
              if ((fVar18 != 0.0) && (fVar21 = (float)func_0x0c3ef888(iVar16), fVar21 != 0.0)) {
                fVar21 = fVar21 * (fVar18 / *(float *)(unaff_r7 + 0x90));
                goto LAB_0c4200f0;
              }
            }
            else {
              fVar21 = (float)func_0x0c3ef8c4(iVar16);
              fVar21 = -(fVar21 * fVar27);
              if (fVar21 != 0.0) {
                if (*(float *)(unaff_r7 + 0x94) != 0.0) {
                  fVar21 = fVar21 * (fVar18 / *(float *)(unaff_r7 + 0x94));
                }
LAB_0c4200f0:
                fVar24 = (float)func_0x0c3f028c(fVar27 + fVar21,unaff_s18,iVar16);
              }
            }
          }
          *(float *)(unaff_r7 + 4) = fVar24;
          uVar17 = func_0x0c3ef694(iVar16);
          *(undefined4 *)(unaff_r7 + 0x14) = uVar17;
          fVar21 = (float)func_0x0c3ef694(iVar16);
          fVar23 = *(float *)(iVar16 + 0xd4);
          fVar22 = *(float *)(unaff_r7 + 4) + *(float *)(unaff_r7 + 0x14);
          fVar28 = fVar28 + (fVar24 - fVar27);
          *(float *)(unaff_r7 + 0x70) = fVar22;
          *(undefined1 *)(unaff_r7 + 0x6b) = 1;
          if (NAN(fVar23)) {
            if (((NAN(fVar19)) || (iVar13 = func_0x0c3f017c(iVar16), iVar13 != 0)) ||
               ((*(int *)(unaff_r7 + 0x50) != 1 ||
                ((((*(int *)(unaff_r7 + 0x20) != 0 && (*(int *)(unaff_r7 + 0x3c) != 0)) ||
                  (iVar13 = func_0x0c3f010c(), iVar13 != 4)) ||
                 ((func_0x0c3ef6ec(unaff_r7 + 0x74,iVar16), *(char *)(unaff_r7 + 0x78) == '\x03' ||
                  (func_0x0c3ef724(unaff_r7 + 0xb4,iVar16), *(char *)(unaff_r7 + 0xb8) == '\x03'))))
                )))) {
              iVar13 = func_0x0c3f017c(iVar16);
              if (iVar13 == 0) {
                *(float *)(unaff_r7 + 0x6c) = fVar19;
                uVar7 = (undefined1)*(undefined4 *)(unaff_r7 + 8);
              }
              else {
                puVar11 = (undefined4 *)
                          (iVar16 + 0x20c + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 8);
                uVar17 = *puVar11;
                *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(puVar11 + 1);
                fVar24 = (float)func_0x0c4686d4(uVar17);
                *(float *)(unaff_r7 + 0x6c) = fVar24 + fVar21;
                if ((*(int *)(unaff_r7 + 0x14) == 2) && (*(int *)(unaff_r7 + 0x50) != 1)) {
                  uVar7 = 0;
                }
                else {
                  uVar7 = !NAN(fVar24 + fVar21);
                }
              }
            }
            else {
              *(float *)(unaff_r7 + 0x6c) = fVar19;
              uVar7 = 1;
            }
            *(undefined1 *)(unaff_r7 + 0x6a) = uVar7;
          }
          else {
            fVar22 = fVar22 - *(float *)(unaff_r7 + 0x14);
            if (*(uint *)(unaff_r7 + 0x5c) < 2) {
              fVar22 = fVar22 / fVar23;
            }
            else {
              fVar22 = fVar23 * fVar22;
            }
            *(float *)(unaff_r7 + 0x6c) = fVar21 + fVar22;
            *(undefined1 *)(unaff_r7 + 0x6a) = 1;
          }
          func_0x0c3f030c(unaff_s18,iVar16);
          func_0x0c3f030c(iVar16);
          iVar13 = func_0x0c3f017c(iVar16);
          if (((iVar13 == 0) && (iVar13 = func_0x0c3f010c(), iVar13 == 4)) &&
             (func_0x0c3ef6ec(unaff_r7 + 0x74,iVar16), *(char *)(unaff_r7 + 0x78) != '\x03')) {
            func_0x0c3ef724(unaff_r7 + 0xb4,iVar16);
          }
          uVar17 = *(undefined4 *)(unaff_r7 + 0x6c);
          uVar2 = *(undefined4 *)(unaff_r7 + 0x70);
          uVar7 = *(undefined1 *)(unaff_r7 + 0x6a);
          uVar6 = *(undefined1 *)(unaff_r7 + 0x6b);
          if (*(uint *)(unaff_r7 + 0x5c) < 2) {
            uVar17 = *(undefined4 *)(unaff_r7 + 0x70);
            uVar2 = *(undefined4 *)(unaff_r7 + 0x6c);
            uVar7 = *(undefined1 *)(unaff_r7 + 0x6b);
            uVar6 = *(undefined1 *)(unaff_r7 + 0x6a);
          }
          func_0x0c42124c(uVar17,uVar2,iVar16,*(byte *)(unaff_r4 + 0x120) & 3,uVar7,uVar6);
          bVar8 = *(byte *)(unaff_r4 + 0x120);
          if (((int)((uint)bVar8 << 0x1b) < 0) ||
             ((int)((uint)*(byte *)(iVar16 + 0x120) << 0x1b) < 0)) {
            bVar8 = bVar8 | 0x10;
          }
          else {
            bVar8 = bVar8 & 0xef;
          }
          *(byte *)(unaff_r4 + 0x120) = bVar8;
          unaff_r9 = unaff_r9 + 1;
        }
        *(float *)(unaff_r7 + 0xa8) = fVar25 - fVar28;
      }
      fVar18 = *(float *)(unaff_r7 + 0xa8);
      bVar8 = *(byte *)(unaff_r4 + 0x120);
      uVar5 = ((uint)bVar8 << 0x1b) >> 0x1f;
      if ((int)((uint)(fVar18 < 0.0) << 0x1f) < 0) {
        uVar5 = 1;
      }
      if (uVar5 == 0) {
        bVar8 = bVar8 & 0xef;
      }
      else {
        bVar8 = bVar8 | 0x10;
      }
      *(byte *)(unaff_r4 + 0x120) = bVar8;
      fVar25 = (float)func_0x0c3efa60(uVar9);
      uVar17 = func_0x0c3efa88(uVar9);
      *(undefined4 *)(unaff_r7 + 0x20) = uVar17;
      fVar28 = (float)((ulonglong)unaff_d11 >> 0x20);
      if ((*(int *)(unaff_r7 + 0x60) == 2) && (fVar18 != 0.0 && fVar18 < 0.0 == NAN(fVar18))) {
        iVar13 = unaff_r4 + 0xc4;
        uVar5 = (uint)*(byte *)(unaff_r6 + 0x2c75d752);
        iVar16 = func_0x0c468830(*(undefined4 *)(iVar13 + uVar5 * 4));
        if ((iVar16 != 0) ||
           (fVar24 = (float)func_0x0c3ef46c(uVar1,*(undefined4 *)(iVar13 + uVar5 * 4)), NAN(fVar24))
           ) {
          *(float *)(unaff_r7 + 0xa8) = fVar28;
        }
        else {
          fVar24 = (float)func_0x0c3ef46c(uVar1,*(undefined4 *)(iVar13 + uVar5 * 4));
          uVar17 = func_0x0c3ef258(fVar28,((fVar24 - fVar25) - *(float *)(unaff_r7 + 0x20)) -
                                          (unaff_s18 - fVar18));
          *(undefined4 *)(unaff_r7 + 0xa8) = uVar17;
        }
      }
      iVar16 = 0;
      for (uVar5 = *(uint *)(unaff_r7 + 0x48); uVar5 < unaff_r11; uVar5 = uVar5 + 1) {
        iVar13 = func_0x0c3f4060();
        *(int *)(unaff_r7 + 0x14) = iVar13;
        *(int *)(unaff_r7 + 0xb4) = iVar13 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar13 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar13 != 2) {
          func_0x0c3ef6ec(unaff_r7 + 0xb4,*(undefined4 *)(unaff_r7 + 0x14));
          if (*(char *)(unaff_r7 + 0xb8) == '\x03') {
            iVar16 = iVar16 + 1;
          }
          func_0x0c3ef724(unaff_r7 + 0xb4,*(undefined4 *)(unaff_r7 + 0x14));
          if (*(char *)(unaff_r7 + 0xb8) == '\x03') {
            iVar16 = iVar16 + 1;
          }
        }
      }
      fVar18 = fVar28;
      fVar24 = unaff_s28;
      if (iVar16 == 0) {
        switch((uint)(*(int *)(unaff_r4 + 0x18) << 0x19) >> 0x1d) {
        case 1:
          fVar24 = *(float *)(unaff_r7 + 0xa8) * 0.5;
          break;
        case 2:
          fVar24 = *(float *)(unaff_r7 + 0xa8);
          break;
        case 3:
          if (1 < *(uint *)(unaff_r7 + 0x40)) {
            fVar18 = (float)func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0xa8),fVar28);
            fVar18 = fVar18 / (float)(*(int *)(unaff_r7 + 0x40) - 1);
            fVar24 = fVar28;
          }
          break;
        case 4:
          fVar18 = *(float *)(unaff_r7 + 0xa8) / (float)*(uint *)(unaff_r7 + 0x40);
          fVar24 = fVar18 * 0.5;
          break;
        case 5:
          fVar18 = *(float *)(unaff_r7 + 0xa8) / (float)(*(int *)(unaff_r7 + 0x40) + 1);
          fVar24 = fVar18;
        }
      }
      *(float *)(unaff_r7 + 0xac) = fVar25 + fVar24;
      *(float *)(unaff_r7 + 0xb0) = fVar28;
      uVar17 = func_0x0c3f4094();
      fVar27 = 0.0;
      uVar5 = *(uint *)(unaff_r7 + 0x48);
      *(undefined4 *)(unaff_r7 + 0x14) = uVar17;
      fVar25 = unaff_s28;
      for (; uVar5 < unaff_r11; uVar5 = uVar5 + 1) {
        iVar13 = func_0x0c3f4060();
        func_0x0c4349f0(unaff_r7 + 0xb4,iVar13 + 0xd8,0x11c);
        if (-1 < *(int *)(iVar13 + 0x18) << 9) {
          if ((uint)(*(int *)(iVar13 + 0x18) << 0xe) >> 0x1e == 2) {
            iVar3 = func_0x0c3ef528(iVar13);
            if (iVar3 == 0) {
              if ((*(ushort *)(iVar13 + 0x1a) & 3) != 2) goto LAB_0c42061e;
              if (*(int *)(unaff_r7 + 100) != 0) {
                bVar8 = *(byte *)(unaff_r6 + 0x2c75d756);
                *(undefined4 *)(unaff_r7 + 0x40) =
                     *(undefined4 *)(unaff_r7 + 0xb4 + (uint)bVar8 * 4);
                *(uint *)(unaff_r7 + 4) = (uint)bVar8 << 2;
                fVar21 = (float)func_0x0c3ef910();
                iVar3 = *(int *)(unaff_r7 + 4);
                fVar21 = *(float *)(unaff_r7 + 0x40) + fVar21 + fVar24;
                goto LAB_0c420748;
              }
            }
            else if (*(int *)(unaff_r7 + 100) != 0) {
              uVar17 = func_0x0c3ef498(unaff_s18,iVar13);
              *(undefined4 *)(unaff_r7 + 0x40) = uVar17;
              fVar21 = (float)func_0x0c3ef910();
              *(float *)(unaff_r7 + 0x40) = *(float *)(unaff_r7 + 0x40) + fVar21;
              fVar21 = (float)func_0x0c3ef5dc(iVar13);
              fVar21 = fVar21 + *(float *)(unaff_r7 + 0x40);
              iVar3 = (uint)*(byte *)(unaff_r6 + 0x2c75d756) << 2;
LAB_0c420748:
              *(float *)(iVar13 + iVar3 + 0xd8) = fVar21;
            }
          }
          else {
LAB_0c42061e:
            func_0x0c3ef6ec(unaff_r7 + 0x74,iVar13);
            if (*(char *)(unaff_r7 + 0x78) == '\x03') {
              *(float *)(unaff_r7 + 0xac) =
                   *(float *)(unaff_r7 + 0xa8) / (float)(longlong)iVar16 +
                   *(float *)(unaff_r7 + 0xac);
            }
            fVar21 = *(float *)(unaff_r7 + 0xac);
            if (*(int *)(unaff_r7 + 100) != 0) {
              *(float *)(iVar13 + (uint)*(byte *)(unaff_r6 + 0x2c75d756) * 4 + 0xd8) =
                   *(float *)(unaff_r7 + 0xb4 + (uint)*(byte *)(unaff_r6 + 0x2c75d756) * 4) + fVar21
              ;
            }
            *(float *)(unaff_r7 + 0x40) = fVar21;
            func_0x0c3ef724(unaff_r7 + 0x74,iVar13);
            if (*(char *)(unaff_r7 + 0x78) == '\x03') {
              *(float *)(unaff_r7 + 0xac) =
                   *(float *)(unaff_r7 + 0xa8) / (float)(longlong)iVar16 +
                   *(float *)(unaff_r7 + 0x40);
            }
            *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xac);
            if ((*(int *)(unaff_r7 + 100) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
              fVar21 = (float)func_0x0c3ef694(iVar13);
              *(float *)(unaff_r7 + 0xb0) = fVar19;
              *(float *)(unaff_r7 + 0xac) =
                   fVar21 + fVar18 + *(float *)(unaff_r7 + 0x104) + *(float *)(unaff_r7 + 0x40);
            }
            else {
              fVar21 = (float)func_0x0c3f0138();
              *(float *)(unaff_r7 + 0xac) = fVar21 + fVar18 + *(float *)(unaff_r7 + 0x40);
              if (*(int *)(unaff_r7 + 0x14) == 0) {
                *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb0);
                uVar17 = func_0x0c3f0138(iVar13);
                uVar17 = func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0x40),uVar17);
                *(undefined4 *)(unaff_r7 + 0xb0) = uVar17;
              }
              else {
                uVar17 = FUN_0c41e5cc(iVar13);
                *(undefined4 *)(unaff_r7 + 0x40) = uVar17;
                fVar21 = (float)func_0x0c3ef5dc(iVar13,0);
                uVar17 = *(undefined4 *)(iVar13 + 0x1dc);
                *(float *)(unaff_r7 + 4) = fVar21 + *(float *)(unaff_r7 + 0x40);
                *(undefined4 *)(unaff_r7 + 0x40) = uVar17;
                fVar21 = (float)func_0x0c3ef694(iVar13,0);
                *(float *)(unaff_r7 + 0x40) =
                     (fVar21 + *(float *)(unaff_r7 + 0x40)) - *(float *)(unaff_r7 + 4);
                fVar27 = (float)func_0x0c3ef258(fVar27);
                fVar25 = (float)func_0x0c3ef258(fVar25,*(undefined4 *)(unaff_r7 + 0x40));
              }
            }
          }
        }
      }
      fVar18 = *(float *)(unaff_r7 + 0x20) + *(float *)(unaff_r7 + 0xac);
      *(float *)(unaff_r7 + 0xac) = fVar18;
      if (*(int *)(unaff_r7 + 0x14) != 0) {
        *(float *)(unaff_r7 + 0xb0) = fVar27 + fVar25;
      }
      fVar25 = fVar19;
      if ((*(uint *)(unaff_r7 + 0x50) & 0xfd) == 0) {
        fVar25 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + *(float *)(unaff_r7 + 0xb0),
                                        *(undefined4 *)(unaff_r7 + 0x44),uVar9);
        fVar25 = fVar25 - *(float *)(unaff_r7 + 0x4c);
      }
      if ((*(int *)(unaff_r7 + 0x30) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
        *(float *)(unaff_r7 + 0xb0) = fVar19;
      }
      fVar24 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + *(float *)(unaff_r7 + 0xb0),
                                      *(undefined4 *)(unaff_r7 + 0x44),uVar9);
      fVar24 = fVar24 - *(float *)(unaff_r7 + 0x4c);
      unaff_d13 = CONCAT44(uVar9,fVar24);
      *(float *)(unaff_r7 + 0xb0) = fVar24;
      fVar27 = (float)((ulonglong)unaff_d8 >> 0x20);
      if (*(int *)(unaff_r7 + 100) != 0) {
        while (*(uint *)(unaff_r7 + 0x48) < unaff_r11) {
          iVar16 = func_0x0c3f4060();
          if (-1 < *(int *)(iVar16 + 0x18) << 9) {
            *(int *)(unaff_r7 + 0xb4) = iVar16 + 0x18;
            *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
            iVar13 = func_0x0c3efdc0(unaff_r7 + 0xb4);
            if (iVar13 == 2) {
              iVar13 = func_0x0c3ef528(iVar16);
              if (iVar13 != 0) {
                fVar21 = (float)func_0x0c3ef498(iVar16);
                fVar22 = (float)func_0x0c3ef910();
                fVar23 = (float)func_0x0c3ef5dc(iVar16);
                fVar23 = fVar23 + fVar21 + fVar22;
                *(float *)(iVar16 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar23;
                if (!NAN(fVar23)) goto LAB_0c42087c;
              }
              fVar21 = (float)func_0x0c3ef910();
              fVar22 = (float)func_0x0c3ef5dc(iVar16);
              *(float *)(iVar16 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar22 + fVar21;
            }
            else {
              iVar13 = func_0x0c3f010c();
              fVar21 = fVar27;
              if (((iVar13 == 4) &&
                  (func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar16), *(char *)(unaff_r7 + 0xb8) != '\x03'))
                 && (func_0x0c3ef724(unaff_r7 + 0x74,iVar16), *(char *)(unaff_r7 + 0x78) != '\x03'))
              {
                iVar13 = func_0x0c3f017c(iVar16);
                if (iVar13 == 0) {
                  fVar23 = *(float *)(iVar16 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8);
                  *(float *)(unaff_r7 + 0x74) = fVar23;
                  fVar22 = fVar24;
                  if (!NAN(*(float *)(iVar16 + 0xd4))) {
                    fVar22 = (float)func_0x0c3ef694(iVar16);
                    if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                      fVar26 = fVar23 / *(float *)(iVar16 + 0xd4);
                    }
                    else {
                      fVar26 = fVar23 * *(float *)(iVar16 + 0xd4);
                    }
                    fVar22 = fVar22 + fVar26;
                  }
                  *(float *)(unaff_r7 + 0xb4) = fVar22;
                  fVar22 = (float)func_0x0c3ef694(iVar16);
                  *(float *)(unaff_r7 + 0x74) = fVar22 + fVar23;
                  *(undefined1 *)(unaff_r7 + 0x6c) = 1;
                  *(undefined1 *)(unaff_r7 + 0x70) = 1;
                  func_0x0c3f030c(unaff_s18,iVar16);
                  fVar23 = (float)func_0x0c3f030c(iVar16);
                  fVar22 = *(float *)(unaff_r7 + 0xb4);
                  if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                    fVar23 = *(float *)(unaff_r7 + 0x74);
                  }
                  if (1 < *(uint *)(unaff_r7 + 0x5c)) {
                    fVar23 = fVar22;
                    fVar22 = *(float *)(unaff_r7 + 0x74);
                  }
                  if ((uint)(*(int *)(unaff_r4 + 0x18) << 0x16) >> 0x1d == 4) {
                    uVar5 = 0;
                  }
                  else {
                    uVar5 = *(uint *)(unaff_r7 + 0x30);
                    if (uVar5 != 0) {
                      uVar5 = 1;
                    }
                  }
                  if (NAN(fVar23)) {
                    uVar4 = 0;
                  }
                  else if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                    uVar4 = *(uint *)(unaff_r7 + 100);
                  }
                  else {
                    uVar4 = uVar5 ^ 1;
                  }
                  uVar14 = 0;
                  if (!NAN(fVar22)) {
                    if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                      uVar14 = uVar5 ^ 1;
                    }
                    else {
                      uVar14 = *(uint *)(unaff_r7 + 100);
                    }
                  }
                  func_0x0c42124c(iVar16,*(undefined4 *)(unaff_r7 + 0x58),uVar4,uVar14);
                }
              }
              else {
                fVar22 = (float)func_0x0c3f0138(iVar16);
                fVar22 = fVar25 - fVar22;
                func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar16);
                if ((*(char *)(unaff_r7 + 0xb8) == '\x03') &&
                   (func_0x0c3ef724(unaff_r7 + 0x74,iVar16), *(char *)(unaff_r7 + 0x78) == '\x03'))
                {
                  fVar22 = fVar22 * 0.5;
LAB_0c42091a:
                  fVar21 = (float)func_0x0c3ef258(unaff_s28,fVar22);
                  fVar21 = fVar27 + fVar21;
                }
                else {
                  func_0x0c3ef724(unaff_r7 + 0xb4,iVar16);
                  if (*(char *)(unaff_r7 + 0xb8) != '\x03') {
                    func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar16);
                    if (*(char *)(unaff_r7 + 0xb8) == '\x03') goto LAB_0c42091a;
                    if (iVar13 != 1) {
                      if (iVar13 == 2) {
                        fVar22 = fVar22 * 0.5;
                      }
                      fVar21 = fVar27 + fVar22;
                    }
                  }
                }
              }
              iVar16 = iVar16 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4;
              *(float *)(iVar16 + 0xd8) = fVar20 + *(float *)(iVar16 + 0xd8) + fVar21;
            }
          }
LAB_0c42087c:
          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
        }
      }
      uVar17 = func_0x0c3ef258((int)unaff_d11,fVar18);
      fVar20 = fVar20 + fVar24;
      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x38) + 1;
      unaff_d11 = CONCAT44(fVar28,uVar17);
      if (*(uint *)(unaff_r7 + 0x34) <= unaff_r11) {
        if ((*(int *)(unaff_r7 + 100) == 0) ||
           (((*(int *)(unaff_r7 + 0x30) == 0 || (*(uint *)(unaff_r7 + 0x48) < 2)) &&
            (iVar16 = func_0x0c3f4094(), iVar16 == 0)))) goto LAB_0c420504;
        if (NAN(fVar19)) goto LAB_0c420b42;
        fVar18 = fVar19 - fVar20;
        switch((uint)(*(int *)(unaff_r4 + 0x18) << 0x16) >> 0x1d) {
        case 2:
code_r0x0c420bb0:
          unaff_d8 = CONCAT44(fVar27 + fVar18 * 0.5,fVar19);
          break;
        case 3:
          unaff_d8 = CONCAT44(fVar27 + fVar18,fVar19);
          break;
        case 4:
          if (fVar19 == fVar20 || fVar19 < fVar20 != (NAN(fVar19) || NAN(fVar20))) break;
          uVar9 = *(uint *)(unaff_r7 + 0x48);
code_r0x0c420b56:
          fVar18 = fVar18 / (float)uVar9;
          goto LAB_0c420b5e;
        case 6:
          if ((fVar19 != fVar20 && fVar19 < fVar20 == (NAN(fVar19) || NAN(fVar20))) &&
             (1 < *(uint *)(unaff_r7 + 0x48))) {
            uVar9 = *(uint *)(unaff_r7 + 0x38);
            goto code_r0x0c420b56;
          }
          break;
        case 7:
          if (fVar19 == fVar20 || fVar19 < fVar20 != (NAN(fVar19) || NAN(fVar20)))
          goto code_r0x0c420bb0;
          uVar9 = *(uint *)(unaff_r7 + 0x48);
          unaff_d8 = CONCAT44(fVar27 + fVar18 / (float)(uint)(*(int *)(unaff_r7 + 0x48) << 1),fVar19
                             );
          if (1 < uVar9) goto code_r0x0c420b56;
        }
LAB_0c420b42:
        fVar18 = 0.0;
LAB_0c420b5e:
        unaff_d11 = CONCAT44(fVar18,uVar17);
        *(undefined4 *)(unaff_r7 + 0x40) = 0;
        uVar5 = 0;
        goto LAB_0c420b68;
      }
      uVar17 = *(undefined4 *)(unaff_r7 + 0x48);
      *(uint *)(unaff_r7 + 0x48) = unaff_r11;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar17;
      func_0x0c4349c0(unaff_r7 + 0xb4,0,0x2c);
      func_0x0c3fa820(unaff_r7 + 200,*(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) >> 2);
      *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x54);
      *(undefined4 *)(unaff_r7 + 0x78) = 2;
      uVar17 = func_0x0c3efdc0(unaff_r7 + 0x74);
      uVar2 = func_0x0c3efe22();
      uVar17 = func_0x0c3ef240(uVar17,uVar2);
      *(undefined4 *)(unaff_r7 + 0x78) = 0x12;
      iVar16 = func_0x0c3efdc0(unaff_r7 + 0x74);
      fVar19 = 0.0;
      for (unaff_r11 = *(uint *)(unaff_r7 + 0x48);
          unaff_r11 < (uint)(*(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) >> 2);
          unaff_r11 = unaff_r11 + 1) {
        iVar13 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar13 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0x74) = iVar13 + 0x18;
          *(undefined4 *)(unaff_r7 + 0x78) = 0x10;
          iVar3 = func_0x0c3efdc0(unaff_r7 + 0x74);
          if (iVar3 != 2) {
            *(undefined4 *)(iVar13 + 500) = *(undefined4 *)(unaff_r7 + 0x38);
            fVar18 = (float)func_0x0c3ef694(iVar13,uVar17);
            fVar25 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar13 + 0x128),uVar1,iVar13,uVar17);
            fVar28 = fVar25 + fVar19 + fVar18;
            if (((fVar28 != unaff_s18 && fVar28 < unaff_s18 == (NAN(fVar28) || NAN(unaff_s18))) &&
                (iVar16 != 0)) && (*(int *)(unaff_r7 + 0xb4) != 0)) break;
            fVar19 = fVar19 + fVar18 + fVar25;
            *(float *)(unaff_r7 + 0xb8) = *(float *)(unaff_r7 + 0xb8) + fVar18 + fVar25;
            *(int *)(unaff_r7 + 0xb4) = *(int *)(unaff_r7 + 0xb4) + 1;
            iVar3 = func_0x0c3efdd6(iVar13);
            if (iVar3 != 0) {
              fVar18 = (float)func_0x0c3ef888(iVar13);
              *(float *)(unaff_r7 + 0xbc) = *(float *)(unaff_r7 + 0xbc) + fVar18;
              fVar18 = (float)func_0x0c3ef8c4(iVar13);
              *(float *)(unaff_r7 + 0xc0) =
                   *(float *)(unaff_r7 + 0xc0) + -fVar18 * *(float *)(iVar13 + 0x128);
            }
            piVar10 = *(int **)(unaff_r7 + 0xcc);
            if (piVar10 == *(int **)(unaff_r7 + 0xd0)) {
              uVar5 = (int)piVar10 - *(int *)(unaff_r7 + 200);
              iVar3 = (int)uVar5 >> 2;
              uVar9 = iVar3 + 1;
              if (0x3fffffff < uVar9) {
                uVar9 = func_0x0c064b80();
              }
              if (uVar5 < 0x7ffffff9) {
                uVar5 = iVar3 << 1;
                if ((uint)(iVar3 << 1) < uVar9) {
                  uVar5 = uVar9;
                }
              }
              else {
                uVar5 = 0x3fffffff;
              }
              func_0x0c187df8(unaff_r7 + 0x74,uVar5);
              piVar10 = *(int **)(unaff_r7 + 0x7c);
              if (piVar10 != (int *)0x0) {
                *piVar10 = iVar13;
              }
              *(int **)(unaff_r7 + 0x7c) = piVar10 + 1;
              func_0x0c187582(unaff_r7 + 200,unaff_r7 + 0x74);
              func_0x0c468688(unaff_r7 + 0x74);
            }
            else {
              if (piVar10 != (int *)0x0) {
                *piVar10 = iVar13;
              }
              *(int **)(unaff_r7 + 0xcc) = piVar10 + 1;
            }
          }
        }
      }
      fVar19 = *(float *)(unaff_r7 + 0xbc);
      if ((fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) &&
         ((int)((uint)(fVar19 < 1.0) << 0x1f) < 0)) {
        *(undefined4 *)(unaff_r7 + 0xbc) = 0x3f800000;
      }
      fVar19 = *(float *)(unaff_r7 + 0xc0);
      if ((fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) &&
         ((int)((uint)(fVar19 < 1.0) << 0x1f) < 0)) {
        *(undefined4 *)(unaff_r7 + 0xc0) = 0x3f800000;
      }
      unaff_d12 = CONCAT44(fVar20,*(undefined4 *)(unaff_r7 + 0xb8));
      unaff_d10 = CONCAT44(uVar1,*(undefined4 *)(unaff_r7 + 0xbc));
      *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb4);
      *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0xb4);
      *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0xb8);
      *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0xbc);
      *(uint *)(unaff_r7 + 0xc4) = unaff_r11;
      *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 0xc0);
      *(uint *)(unaff_r7 + 0x98) = unaff_r11;
      if (*(int *)(unaff_r7 + 0x9c) != 0) {
        func_0x0c4908d0();
      }
      unaff_r9 = *(int **)(unaff_r7 + 200);
      *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0xd0);
      unaff_r8 = *(int **)(unaff_r7 + 0xcc);
      *(undefined4 *)(unaff_r7 + 200) = 0;
      *(undefined4 *)(unaff_r7 + 0xcc) = 0;
      *(undefined4 *)(unaff_r7 + 0xd0) = 0;
      *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0xd4);
      *(int **)(unaff_r7 + 0x9c) = unaff_r9;
      *(undefined4 *)(unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0xd8);
      *(int **)(unaff_r7 + 0xa0) = unaff_r8;
      *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0xdc);
      func_0x0c4686a4(unaff_r7 + 200);
    } while (*(int *)(unaff_r7 + 0x60) == 1);
    param_1 = *(undefined4 *)(unaff_r4 + 0xc4);
  } while( true );
LAB_0c420b68:
  uVar9 = (uint)((ulonglong)unaff_d13 >> 0x20);
  if (*(int *)(unaff_r7 + 0x48) == *(int *)(unaff_r7 + 0x40)) goto LAB_0c420504;
  unaff_d13 = (ulonglong)uVar9 << 0x20;
  fVar19 = 0.0;
  fVar25 = 0.0;
  for (uVar9 = uVar5; uVar9 < *(uint *)(unaff_r7 + 0x34); uVar9 = uVar9 + 1) {
    iVar16 = func_0x0c3f4060();
    if (-1 < *(int *)(iVar16 + 0x18) << 9) {
      *(int *)(unaff_r7 + 0xb4) = iVar16 + 0x18;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
      iVar13 = func_0x0c3efdc0(unaff_r7 + 0xb4);
      if (iVar13 != 2) {
        if (*(int *)(iVar16 + 500) != *(int *)(unaff_r7 + 0x40)) break;
        fVar28 = *(float *)(iVar16 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
        if ((!NAN(fVar28)) && (fVar28 < 0.0 == NAN(fVar28))) {
          fVar24 = (float)func_0x0c3ef694(iVar16);
          fVar25 = (float)func_0x0c3ef258(fVar25,fVar24 + fVar28);
        }
        iVar13 = func_0x0c3f010c();
        if (iVar13 == 5) {
          fVar28 = (float)FUN_0c41e5cc(iVar16);
          fVar24 = (float)func_0x0c3ef5dc(iVar16,0);
          *(float *)(unaff_r7 + 0x3c) = fVar24 + fVar28;
          fVar27 = *(float *)(iVar16 + 0x1dc);
          fVar28 = (float)func_0x0c3ef694(iVar16,0);
          fVar24 = *(float *)(unaff_r7 + 0x3c);
          fVar19 = (float)func_0x0c3ef258(fVar19);
          fVar28 = (float)func_0x0c3ef258((int)unaff_d13,(fVar28 + fVar27) - fVar24);
          unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),fVar28);
          fVar25 = (float)func_0x0c3ef258(fVar25,fVar19 + fVar28);
        }
      }
    }
  }
  fVar25 = fVar25 + fVar18;
  while( true ) {
    fVar28 = (float)((ulonglong)unaff_d8 >> 0x20);
    uVar17 = (undefined4)unaff_d8;
    if (uVar9 <= uVar5) break;
    iVar16 = func_0x0c3f4060();
    if (-1 < *(int *)(iVar16 + 0x18) << 9) {
      *(int *)(unaff_r7 + 0xb4) = iVar16 + 0x18;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
      iVar13 = func_0x0c3efdc0(unaff_r7 + 0xb4);
      if (iVar13 != 2) {
        uVar2 = func_0x0c3f010c();
        uVar29 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
        switch(uVar2) {
        case 1:
          fVar24 = (float)func_0x0c3ef5dc(iVar16);
          *(float *)(iVar16 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar24 + fVar28;
          break;
        case 2:
          *(float *)(iVar16 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
               fVar28 + (fVar25 - *(float *)(iVar16 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 +
                                            0x1d8)) * 0.5;
          break;
        case 3:
          fVar24 = (float)func_0x0c3ef638(iVar16);
          fVar28 = ((fVar25 + fVar28) - fVar24) -
                   *(float *)(iVar16 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
          unaff_d13 = CONCAT44(uVar29,fVar28);
          *(float *)(iVar16 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar28;
          break;
        case 4:
          fVar24 = (float)func_0x0c3ef5dc(iVar16);
          *(float *)(iVar16 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar24 + fVar28;
          iVar13 = func_0x0c3f017c(uVar17,iVar16);
          if (iVar13 == 0) {
            if (*(uint *)(unaff_r7 + 0x5c) < 2) {
              fVar24 = *(float *)(iVar16 + 0x1d8);
              fVar28 = (float)func_0x0c3ef694(iVar16);
              fVar28 = fVar28 + fVar24;
              fVar24 = fVar25;
            }
            else {
              fVar28 = *(float *)(iVar16 + 0x1dc);
              fVar24 = (float)func_0x0c3ef694(iVar16);
              fVar24 = fVar24 + fVar28;
              fVar28 = fVar25;
            }
            unaff_d13 = CONCAT44(uVar29,fVar28);
            iVar13 = func_0x0c3ef2ac(fVar28,*(undefined4 *)(iVar16 + 0x1d8));
            if ((iVar13 == 0) ||
               (iVar13 = func_0x0c3ef2ac(fVar24,*(undefined4 *)(iVar16 + 0x1dc)), iVar13 == 0)) {
              func_0x0c42124c(fVar28,fVar24,iVar16,*(undefined4 *)(unaff_r7 + 0x58),1);
            }
          }
          break;
        case 5:
          fVar24 = (float)FUN_0c41e5cc(iVar16);
          fVar24 = (fVar19 + fVar28) - fVar24;
          unaff_d13 = CONCAT44(uVar29,fVar24);
          fVar28 = (float)func_0x0c3ef498(uVar17,iVar16,0);
          *(float *)(iVar16 + 0xdc) = fVar28 + fVar24;
        }
      }
    }
    uVar5 = uVar5 + 1;
  }
  unaff_d8 = CONCAT44(fVar28 + fVar25,uVar17);
  *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 1;
  uVar5 = uVar9;
  goto LAB_0c420b68;
LAB_0c420504:
  uVar17 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x1c),uVar9,uVar9);
  *(undefined4 *)(unaff_r4 + 0x1d8) = uVar17;
  uVar17 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x18));
  iVar16 = *(int *)(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r4 + 0x1dc) = uVar17;
  if (iVar16 == 0) {
LAB_0c42053c:
    uVar1 = func_0x0c3f028c((int)unaff_d11,uVar1,uVar9);
LAB_0c420550:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8) = uVar1;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar16 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar16 == 2) {
      if ((*(int *)(unaff_r7 + 0x60) == 2) &&
         (iVar16 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar16 == 2)) {
        fVar19 = *(float *)(unaff_r7 + 0x2c);
        uVar1 = func_0x0c3f01e8((int)unaff_d11,uVar1);
        uVar1 = func_0x0c3ef282(fVar19 + unaff_s18,uVar1);
        uVar1 = func_0x0c3ef258(uVar1,*(undefined4 *)(unaff_r7 + 0x2c));
        goto LAB_0c420550;
      }
    }
    else if (*(int *)(unaff_r7 + 0x60) == 2) goto LAB_0c42053c;
  }
  if (*(int *)(unaff_r7 + 0x50) == 0) {
LAB_0c421004:
    uVar1 = func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + fVar20,*(undefined4 *)(unaff_r7 + 0x44),
                            uVar9);
LAB_0c42101c:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8) = uVar1;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar16 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar16 == 2) {
      if ((*(int *)(unaff_r7 + 0x50) == 2) &&
         (iVar16 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar16 == 2)) {
        fVar19 = *(float *)(unaff_r7 + 0x4c);
        uVar1 = func_0x0c3f01e8(fVar19 + fVar20,*(undefined4 *)(unaff_r7 + 0x44));
        uVar1 = func_0x0c3ef282(fVar19 + (float)unaff_d8,uVar1);
        uVar1 = func_0x0c3ef258(uVar1,*(undefined4 *)(unaff_r7 + 0x4c));
        goto LAB_0c42101c;
      }
    }
    else if (*(int *)(unaff_r7 + 0x50) == 2) goto LAB_0c421004;
  }
  if (*(int *)(unaff_r7 + 100) != 0) {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x12;
    iVar16 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar16 == 2) {
      iVar16 = 0;
      do {
        iVar13 = func_0x0c3f407a();
        *(int *)(unaff_r7 + 0xb4) = iVar13 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar3 != 2) {
          iVar3 = iVar13 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4;
          *(float *)(iVar3 + 0xd8) =
               (*(float *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8) -
               *(float *)(iVar3 + 0xd8)) -
               *(float *)(iVar13 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
        }
        iVar16 = iVar16 + 1;
      } while (*(int *)(unaff_r7 + 0x34) != iVar16);
    }
    piVar15 = *(int **)(unaff_r4 + 0x200);
    piVar10 = *(int **)(unaff_r4 + 0x1fc);
    while (piVar15 != piVar10) {
      piVar12 = piVar10 + 1;
      iVar16 = *piVar10;
      iVar13 = *(int *)(iVar16 + 0x18);
      *(int *)(unaff_r7 + 0x60) = iVar16;
      piVar10 = piVar12;
      if (-1 < iVar13 << 9) {
        *(int *)(unaff_r7 + 0xb4) = iVar16 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar16 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar16 == 2) {
          func_0x0c42183c();
        }
      }
    }
    if ((unaff_r5 & 0xfd) != 1) {
      if ((unaff_r6 & 0xfd) != 1) goto LAB_0c420faa;
      *(undefined4 *)(unaff_r7 + 100) = 0;
    }
    iVar16 = 0;
    do {
      iVar13 = func_0x0c3f4060();
      if (-1 < *(int *)(iVar13 + 0x18) << 9) {
        if ((unaff_r6 & 0xfd) == 1) {
          func_0x0c3f02c4();
        }
        if (*(int *)(unaff_r7 + 100) != 0) {
          func_0x0c3f02c4();
        }
      }
      iVar16 = iVar16 + 1;
    } while (*(int *)(unaff_r7 + 0x34) != iVar16);
  }
LAB_0c420faa:
  func_0x0c4686a4(unaff_r7 + 0x9c);
  return;
}


