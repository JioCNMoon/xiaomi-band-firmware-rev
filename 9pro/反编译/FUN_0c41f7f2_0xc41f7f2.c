//  @ 0xc41f7f2  (thumb)

void FUN_0c41f7f2(int param_1)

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
  undefined4 *puVar10;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *piVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  int *piVar17;
  uint unaff_r11;
  undefined4 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float extraout_s13;
  float extraout_s15;
  float fVar26;
  float fVar27;
  undefined8 unaff_d8;
  float unaff_s18;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  float fVar28;
  undefined8 unaff_d12;
  float fVar29;
  longlong unaff_d13;
  undefined4 uVar30;
  float unaff_s28;
  
  do {
    if (param_1 != 0) {
      func_0x0c4908d0();
    }
    piVar13 = *(int **)(unaff_r7 + 200);
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0xd0);
    piVar11 = *(int **)(unaff_r7 + 0xcc);
    *(undefined4 *)(unaff_r7 + 200) = 0;
    *(undefined4 *)(unaff_r7 + 0xcc) = 0;
    *(undefined4 *)(unaff_r7 + 0xd0) = 0;
    *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0xd4);
    *(int **)(unaff_r7 + 0x9c) = piVar13;
    *(undefined4 *)(unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0xd8);
    *(int **)(unaff_r7 + 0xa0) = piVar11;
    *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0xdc);
    func_0x0c4686a4(unaff_r7 + 200);
    fVar28 = (float)unaff_d12;
    if (*(int *)(unaff_r7 + 0x60) == 1) {
LAB_0c41f91c:
      fVar26 = unaff_s18;
      if (!NAN(unaff_s18)) goto LAB_0c421118;
LAB_0c41f928:
      if ((int)((uint)(fVar28 < 0.0) << 0x1f) < 0) {
        fVar28 = -fVar28;
        goto LAB_0c42111c;
      }
    }
    else {
      uVar2 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
      uVar18 = func_0x0c3ef46c(uVar2,*(undefined4 *)(unaff_r4 + 0xc4));
      uVar1 = *(undefined4 *)(unaff_r4 + 0xcc);
      *(undefined4 *)(unaff_r7 + 0x20) = uVar18;
      fVar19 = (float)func_0x0c3ef46c(uVar2,uVar1);
      fVar20 = (float)func_0x0c3ef46c(*(undefined4 *)(unaff_r4 + 200));
      unaff_d13 = CONCAT44(uVar2,fVar20);
      fVar21 = (float)func_0x0c3ef46c(*(undefined4 *)(unaff_r4 + 0xd0));
      uVar9 = *(uint *)(unaff_r7 + 0x5c);
      if (uVar9 < 2) {
        fVar21 = *(float *)(unaff_r7 + 0x24);
      }
      fVar26 = extraout_s15;
      if (uVar9 < 2) {
        fVar26 = *(float *)(unaff_r7 + 0x20);
      }
      if (uVar9 < 2) {
        fVar26 = fVar26 - fVar21;
      }
      else {
        fVar26 = fVar20 - *(float *)(unaff_r7 + 0x28);
      }
      fVar20 = extraout_s13;
      if (1 < uVar9) {
        fVar20 = *(float *)(unaff_r7 + 0x28);
      }
      if (uVar9 < 2) {
        fVar19 = fVar19 - fVar21;
      }
      else {
        fVar19 = fVar21 - fVar20;
      }
      if (((NAN(fVar26)) || (-1 < (int)((uint)(fVar28 < fVar26) << 0x1f))) &&
         ((NAN(fVar19) || (fVar26 = fVar19, -1 < (int)((uint)(fVar19 < fVar28) << 0x1f))))) {
        iVar15 = *(int *)(unaff_r4 + 0x208);
        if (*(char *)(iVar15 + 0xb) == '\0') {
          if (((!NAN((float)unaff_d10)) || (fVar20 = fVar28, (float)unaff_d10 != 0.0)) &&
             (fVar21 = (float)func_0x0c3ef888(), fVar20 = unaff_s18, NAN(fVar21))) {
            fVar20 = (float)((uint)(fVar21 == 0.0) * (int)fVar28 +
                            (uint)(fVar21 != 0.0) * (int)unaff_s18);
          }
        }
        else {
          *(byte *)(unaff_r4 + 0x120) = *(byte *)(unaff_r4 + 0x120) | 4;
          fVar20 = unaff_s18;
        }
        unaff_s18 = fVar20;
        if (*(char *)(iVar15 + 0xb) != '\0') goto LAB_0c41f91c;
        goto LAB_0c41f928;
      }
LAB_0c421118:
      unaff_s18 = fVar26;
      fVar28 = unaff_s18 - fVar28;
LAB_0c42111c:
      unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),fVar28);
      *(float *)(unaff_r7 + 0xa8) = fVar28;
    }
    uVar9 = (uint)((ulonglong)unaff_d13 >> 0x20);
    fVar20 = (float)((ulonglong)unaff_d12 >> 0x20);
    fVar28 = (float)unaff_d8;
    if (*(int *)(unaff_r7 + 0xc) == 0) {
      fVar19 = *(float *)(unaff_r7 + 0xa8);
      uVar1 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
      fVar21 = 0.0;
      piVar17 = piVar13;
      while (uVar9 = (uint)((ulonglong)unaff_d13 >> 0x20), piVar11 != piVar17) {
        piVar16 = piVar17 + 1;
        uVar18 = *(undefined4 *)(*piVar17 + 0x128);
        *(int *)(unaff_r7 + 0x20) = *piVar17;
        fVar26 = (float)func_0x0c3f01e8(uVar18,uVar1);
        unaff_d13 = CONCAT44(uVar9,fVar26);
        piVar17 = piVar16;
        if ((int)((uint)(fVar19 < 0.0) << 0x1f) < 0) {
          fVar25 = (float)func_0x0c3ef8c4();
          if (-(fVar25 * fVar26) != 0.0) {
            fVar29 = *(float *)(unaff_r7 + 0x94);
            fVar25 = fVar26 + -(fVar25 * fVar26) * (fVar19 / fVar29);
            *(float *)(unaff_r7 + 0x14) = fVar25;
            fVar25 = (float)func_0x0c3f028c(fVar25,unaff_s18,*(undefined4 *)(unaff_r7 + 0x20));
            if (*(float *)(unaff_r7 + 0x14) != fVar25) {
              fVar21 = fVar21 + (fVar25 - fVar26);
              fVar26 = (float)func_0x0c3ef8c4(*(undefined4 *)(unaff_r7 + 0x20));
              *(float *)(unaff_r7 + 0x94) =
                   fVar29 + fVar26 * *(float *)(*(int *)(unaff_r7 + 0x20) + 0x128);
            }
          }
        }
        else if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
          *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x20);
          fVar25 = (float)func_0x0c3ef888();
          uVar18 = *(undefined4 *)(unaff_r7 + 0x20);
          if (fVar25 != 0.0) {
            fVar29 = fVar26 + fVar25 * (fVar19 / *(float *)(unaff_r7 + 0x90));
            *(float *)(unaff_r7 + 0x20) = fVar29;
            *(float *)(unaff_r7 + 0x14) = *(float *)(unaff_r7 + 0x90);
            fVar29 = (float)func_0x0c3f028c(fVar29,unaff_s18,uVar18);
            if (*(float *)(unaff_r7 + 0x20) != fVar29) {
              fVar21 = fVar21 + (fVar29 - fVar26);
              *(float *)(unaff_r7 + 0x90) = *(float *)(unaff_r7 + 0x14) - fVar25;
            }
          }
        }
      }
      fVar21 = fVar19 - fVar21;
      unaff_d10 = CONCAT44(uVar1,fVar21);
      *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
      *(float *)(unaff_r7 + 0xa8) = fVar21;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x12;
      uVar18 = func_0x0c3efdc0(unaff_r7 + 0xb4);
      fVar26 = 0.0;
      *(undefined4 *)(unaff_r7 + 0x20) = uVar18;
      while (piVar17 != piVar13) {
        iVar15 = *piVar13;
        fVar29 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar15 + 0x128),uVar1,iVar15);
        fVar25 = fVar29;
        if (!NAN(fVar21)) {
          if (0.0 <= fVar21) {
            if ((fVar21 != 0.0) && (fVar22 = (float)func_0x0c3ef888(iVar15), fVar22 != 0.0)) {
              fVar22 = fVar22 * (fVar21 / *(float *)(unaff_r7 + 0x90));
              goto LAB_0c4200f0;
            }
          }
          else {
            fVar22 = (float)func_0x0c3ef8c4(iVar15);
            fVar22 = -(fVar22 * fVar29);
            if (fVar22 != 0.0) {
              if (*(float *)(unaff_r7 + 0x94) != 0.0) {
                fVar22 = fVar22 * (fVar21 / *(float *)(unaff_r7 + 0x94));
              }
LAB_0c4200f0:
              fVar25 = (float)func_0x0c3f028c(fVar29 + fVar22,unaff_s18,iVar15);
            }
          }
        }
        *(float *)(unaff_r7 + 4) = fVar25;
        uVar18 = func_0x0c3ef694(iVar15);
        *(undefined4 *)(unaff_r7 + 0x14) = uVar18;
        fVar22 = (float)func_0x0c3ef694(iVar15);
        fVar24 = *(float *)(iVar15 + 0xd4);
        fVar23 = *(float *)(unaff_r7 + 4) + *(float *)(unaff_r7 + 0x14);
        fVar26 = fVar26 + (fVar25 - fVar29);
        *(float *)(unaff_r7 + 0x70) = fVar23;
        *(undefined1 *)(unaff_r7 + 0x6b) = 1;
        if (NAN(fVar24)) {
          if (((NAN(fVar28)) || (iVar12 = func_0x0c3f017c(iVar15), iVar12 != 0)) ||
             ((*(int *)(unaff_r7 + 0x50) != 1 ||
              ((((*(int *)(unaff_r7 + 0x20) != 0 && (*(int *)(unaff_r7 + 0x3c) != 0)) ||
                (iVar12 = func_0x0c3f010c(), iVar12 != 4)) ||
               ((func_0x0c3ef6ec(unaff_r7 + 0x74,iVar15), *(char *)(unaff_r7 + 0x78) == '\x03' ||
                (func_0x0c3ef724(unaff_r7 + 0xb4,iVar15), *(char *)(unaff_r7 + 0xb8) == '\x03'))))))
             )) {
            iVar12 = func_0x0c3f017c(iVar15);
            if (iVar12 == 0) {
              *(float *)(unaff_r7 + 0x6c) = fVar28;
              uVar7 = (undefined1)*(undefined4 *)(unaff_r7 + 8);
            }
            else {
              puVar10 = (undefined4 *)(iVar15 + 0x20c + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 8);
              uVar18 = *puVar10;
              *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(puVar10 + 1);
              fVar25 = (float)func_0x0c4686d4(uVar18);
              *(float *)(unaff_r7 + 0x6c) = fVar25 + fVar22;
              if ((*(int *)(unaff_r7 + 0x14) == 2) && (*(int *)(unaff_r7 + 0x50) != 1)) {
                uVar7 = 0;
              }
              else {
                uVar7 = !NAN(fVar25 + fVar22);
              }
            }
          }
          else {
            *(float *)(unaff_r7 + 0x6c) = fVar28;
            uVar7 = 1;
          }
          *(undefined1 *)(unaff_r7 + 0x6a) = uVar7;
        }
        else {
          fVar23 = fVar23 - *(float *)(unaff_r7 + 0x14);
          if (*(uint *)(unaff_r7 + 0x5c) < 2) {
            fVar23 = fVar23 / fVar24;
          }
          else {
            fVar23 = fVar24 * fVar23;
          }
          *(float *)(unaff_r7 + 0x6c) = fVar22 + fVar23;
          *(undefined1 *)(unaff_r7 + 0x6a) = 1;
        }
        func_0x0c3f030c(unaff_s18,iVar15);
        func_0x0c3f030c(iVar15);
        iVar12 = func_0x0c3f017c(iVar15);
        if (((iVar12 == 0) && (iVar12 = func_0x0c3f010c(), iVar12 == 4)) &&
           (func_0x0c3ef6ec(unaff_r7 + 0x74,iVar15), *(char *)(unaff_r7 + 0x78) != '\x03')) {
          func_0x0c3ef724(unaff_r7 + 0xb4,iVar15);
        }
        uVar18 = *(undefined4 *)(unaff_r7 + 0x6c);
        uVar2 = *(undefined4 *)(unaff_r7 + 0x70);
        uVar7 = *(undefined1 *)(unaff_r7 + 0x6a);
        uVar6 = *(undefined1 *)(unaff_r7 + 0x6b);
        if (*(uint *)(unaff_r7 + 0x5c) < 2) {
          uVar18 = *(undefined4 *)(unaff_r7 + 0x70);
          uVar2 = *(undefined4 *)(unaff_r7 + 0x6c);
          uVar7 = *(undefined1 *)(unaff_r7 + 0x6b);
          uVar6 = *(undefined1 *)(unaff_r7 + 0x6a);
        }
        func_0x0c42124c(uVar18,uVar2,iVar15,*(byte *)(unaff_r4 + 0x120) & 3,uVar7,uVar6);
        bVar8 = *(byte *)(unaff_r4 + 0x120);
        if (((int)((uint)bVar8 << 0x1b) < 0) || ((int)((uint)*(byte *)(iVar15 + 0x120) << 0x1b) < 0)
           ) {
          bVar8 = bVar8 | 0x10;
        }
        else {
          bVar8 = bVar8 & 0xef;
        }
        *(byte *)(unaff_r4 + 0x120) = bVar8;
        piVar13 = piVar13 + 1;
      }
      *(float *)(unaff_r7 + 0xa8) = fVar19 - fVar26;
    }
    uVar1 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
    fVar21 = *(float *)(unaff_r7 + 0xa8);
    bVar8 = *(byte *)(unaff_r4 + 0x120);
    uVar5 = ((uint)bVar8 << 0x1b) >> 0x1f;
    if ((int)((uint)(fVar21 < 0.0) << 0x1f) < 0) {
      uVar5 = 1;
    }
    if (uVar5 == 0) {
      bVar8 = bVar8 & 0xef;
    }
    else {
      bVar8 = bVar8 | 0x10;
    }
    *(byte *)(unaff_r4 + 0x120) = bVar8;
    fVar19 = (float)func_0x0c3efa60(uVar9);
    uVar18 = func_0x0c3efa88(uVar9);
    *(undefined4 *)(unaff_r7 + 0x20) = uVar18;
    fVar26 = (float)((ulonglong)unaff_d11 >> 0x20);
    if ((*(int *)(unaff_r7 + 0x60) == 2) && (fVar21 != 0.0 && fVar21 < 0.0 == NAN(fVar21))) {
      iVar12 = unaff_r4 + 0xc4;
      uVar5 = (uint)*(byte *)(unaff_r6 + 0x2c75d752);
      iVar15 = func_0x0c468830(*(undefined4 *)(iVar12 + uVar5 * 4));
      if ((iVar15 != 0) ||
         (fVar25 = (float)func_0x0c3ef46c(uVar1,*(undefined4 *)(iVar12 + uVar5 * 4)), NAN(fVar25)))
      {
        *(float *)(unaff_r7 + 0xa8) = fVar26;
      }
      else {
        fVar25 = (float)func_0x0c3ef46c(uVar1,*(undefined4 *)(iVar12 + uVar5 * 4));
        uVar18 = func_0x0c3ef258(fVar26,((fVar25 - fVar19) - *(float *)(unaff_r7 + 0x20)) -
                                        (unaff_s18 - fVar21));
        *(undefined4 *)(unaff_r7 + 0xa8) = uVar18;
      }
    }
    iVar15 = 0;
    for (uVar5 = *(uint *)(unaff_r7 + 0x48); uVar5 < unaff_r11; uVar5 = uVar5 + 1) {
      iVar12 = func_0x0c3f4060();
      *(int *)(unaff_r7 + 0x14) = iVar12;
      *(int *)(unaff_r7 + 0xb4) = iVar12 + 0x18;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
      iVar12 = func_0x0c3efdc0(unaff_r7 + 0xb4);
      if (iVar12 != 2) {
        func_0x0c3ef6ec(unaff_r7 + 0xb4,*(undefined4 *)(unaff_r7 + 0x14));
        if (*(char *)(unaff_r7 + 0xb8) == '\x03') {
          iVar15 = iVar15 + 1;
        }
        func_0x0c3ef724(unaff_r7 + 0xb4,*(undefined4 *)(unaff_r7 + 0x14));
        if (*(char *)(unaff_r7 + 0xb8) == '\x03') {
          iVar15 = iVar15 + 1;
        }
      }
    }
    fVar21 = fVar26;
    fVar25 = unaff_s28;
    if (iVar15 == 0) {
      switch((uint)(*(int *)(unaff_r4 + 0x18) << 0x19) >> 0x1d) {
      case 1:
        fVar25 = *(float *)(unaff_r7 + 0xa8) * 0.5;
        break;
      case 2:
        fVar25 = *(float *)(unaff_r7 + 0xa8);
        break;
      case 3:
        if (1 < *(uint *)(unaff_r7 + 0x40)) {
          fVar21 = (float)func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0xa8),fVar26);
          fVar21 = fVar21 / (float)(*(int *)(unaff_r7 + 0x40) - 1);
          fVar25 = fVar26;
        }
        break;
      case 4:
        fVar21 = *(float *)(unaff_r7 + 0xa8) / (float)*(uint *)(unaff_r7 + 0x40);
        fVar25 = fVar21 * 0.5;
        break;
      case 5:
        fVar21 = *(float *)(unaff_r7 + 0xa8) / (float)(*(int *)(unaff_r7 + 0x40) + 1);
        fVar25 = fVar21;
      }
    }
    *(float *)(unaff_r7 + 0xac) = fVar19 + fVar25;
    *(float *)(unaff_r7 + 0xb0) = fVar26;
    uVar18 = func_0x0c3f4094();
    fVar29 = 0.0;
    uVar5 = *(uint *)(unaff_r7 + 0x48);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar18;
    fVar19 = unaff_s28;
    for (; uVar5 < unaff_r11; uVar5 = uVar5 + 1) {
      iVar12 = func_0x0c3f4060();
      func_0x0c4349f0(unaff_r7 + 0xb4,iVar12 + 0xd8,0x11c);
      if (-1 < *(int *)(iVar12 + 0x18) << 9) {
        if ((uint)(*(int *)(iVar12 + 0x18) << 0xe) >> 0x1e == 2) {
          iVar3 = func_0x0c3ef528(iVar12);
          if (iVar3 == 0) {
            if ((*(ushort *)(iVar12 + 0x1a) & 3) != 2) goto LAB_0c42061e;
            if (*(int *)(unaff_r7 + 100) != 0) {
              bVar8 = *(byte *)(unaff_r6 + 0x2c75d756);
              *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb4 + (uint)bVar8 * 4);
              *(uint *)(unaff_r7 + 4) = (uint)bVar8 << 2;
              fVar22 = (float)func_0x0c3ef910();
              iVar3 = *(int *)(unaff_r7 + 4);
              fVar22 = *(float *)(unaff_r7 + 0x40) + fVar22 + fVar25;
              goto LAB_0c420748;
            }
          }
          else if (*(int *)(unaff_r7 + 100) != 0) {
            uVar18 = func_0x0c3ef498(unaff_s18,iVar12);
            *(undefined4 *)(unaff_r7 + 0x40) = uVar18;
            fVar22 = (float)func_0x0c3ef910();
            *(float *)(unaff_r7 + 0x40) = *(float *)(unaff_r7 + 0x40) + fVar22;
            fVar22 = (float)func_0x0c3ef5dc(iVar12);
            fVar22 = fVar22 + *(float *)(unaff_r7 + 0x40);
            iVar3 = (uint)*(byte *)(unaff_r6 + 0x2c75d756) << 2;
LAB_0c420748:
            *(float *)(iVar12 + iVar3 + 0xd8) = fVar22;
          }
        }
        else {
LAB_0c42061e:
          func_0x0c3ef6ec(unaff_r7 + 0x74,iVar12);
          if (*(char *)(unaff_r7 + 0x78) == '\x03') {
            *(float *)(unaff_r7 + 0xac) =
                 *(float *)(unaff_r7 + 0xa8) / (float)(longlong)iVar15 + *(float *)(unaff_r7 + 0xac)
            ;
          }
          fVar22 = *(float *)(unaff_r7 + 0xac);
          if (*(int *)(unaff_r7 + 100) != 0) {
            *(float *)(iVar12 + (uint)*(byte *)(unaff_r6 + 0x2c75d756) * 4 + 0xd8) =
                 *(float *)(unaff_r7 + 0xb4 + (uint)*(byte *)(unaff_r6 + 0x2c75d756) * 4) + fVar22;
          }
          *(float *)(unaff_r7 + 0x40) = fVar22;
          func_0x0c3ef724(unaff_r7 + 0x74,iVar12);
          if (*(char *)(unaff_r7 + 0x78) == '\x03') {
            *(float *)(unaff_r7 + 0xac) =
                 *(float *)(unaff_r7 + 0xa8) / (float)(longlong)iVar15 + *(float *)(unaff_r7 + 0x40)
            ;
          }
          *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xac);
          if ((*(int *)(unaff_r7 + 100) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
            fVar22 = (float)func_0x0c3ef694(iVar12);
            *(float *)(unaff_r7 + 0xb0) = fVar28;
            *(float *)(unaff_r7 + 0xac) =
                 fVar22 + fVar21 + *(float *)(unaff_r7 + 0x104) + *(float *)(unaff_r7 + 0x40);
          }
          else {
            fVar22 = (float)func_0x0c3f0138();
            *(float *)(unaff_r7 + 0xac) = fVar22 + fVar21 + *(float *)(unaff_r7 + 0x40);
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb0);
              uVar18 = func_0x0c3f0138(iVar12);
              uVar18 = func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0x40),uVar18);
              *(undefined4 *)(unaff_r7 + 0xb0) = uVar18;
            }
            else {
              uVar18 = FUN_0c41e5cc(iVar12);
              *(undefined4 *)(unaff_r7 + 0x40) = uVar18;
              fVar22 = (float)func_0x0c3ef5dc(iVar12,0);
              uVar18 = *(undefined4 *)(iVar12 + 0x1dc);
              *(float *)(unaff_r7 + 4) = fVar22 + *(float *)(unaff_r7 + 0x40);
              *(undefined4 *)(unaff_r7 + 0x40) = uVar18;
              fVar22 = (float)func_0x0c3ef694(iVar12,0);
              *(float *)(unaff_r7 + 0x40) =
                   (fVar22 + *(float *)(unaff_r7 + 0x40)) - *(float *)(unaff_r7 + 4);
              fVar29 = (float)func_0x0c3ef258(fVar29);
              fVar19 = (float)func_0x0c3ef258(fVar19,*(undefined4 *)(unaff_r7 + 0x40));
            }
          }
        }
      }
    }
    fVar21 = *(float *)(unaff_r7 + 0x20) + *(float *)(unaff_r7 + 0xac);
    *(float *)(unaff_r7 + 0xac) = fVar21;
    if (*(int *)(unaff_r7 + 0x14) != 0) {
      *(float *)(unaff_r7 + 0xb0) = fVar29 + fVar19;
    }
    fVar19 = fVar28;
    if ((*(uint *)(unaff_r7 + 0x50) & 0xfd) == 0) {
      fVar19 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + *(float *)(unaff_r7 + 0xb0),
                                      *(undefined4 *)(unaff_r7 + 0x44),uVar9);
      fVar19 = fVar19 - *(float *)(unaff_r7 + 0x4c);
    }
    if ((*(int *)(unaff_r7 + 0x30) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
      *(float *)(unaff_r7 + 0xb0) = fVar28;
    }
    fVar25 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + *(float *)(unaff_r7 + 0xb0),
                                    *(undefined4 *)(unaff_r7 + 0x44),uVar9);
    fVar25 = fVar25 - *(float *)(unaff_r7 + 0x4c);
    unaff_d13 = CONCAT44(uVar9,fVar25);
    *(float *)(unaff_r7 + 0xb0) = fVar25;
    fVar29 = (float)((ulonglong)unaff_d8 >> 0x20);
    if (*(int *)(unaff_r7 + 100) != 0) {
      while (*(uint *)(unaff_r7 + 0x48) < unaff_r11) {
        iVar15 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar15 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0xb4) = iVar15 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar12 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar12 == 2) {
            iVar12 = func_0x0c3ef528(iVar15);
            if (iVar12 != 0) {
              fVar22 = (float)func_0x0c3ef498(iVar15);
              fVar23 = (float)func_0x0c3ef910();
              fVar24 = (float)func_0x0c3ef5dc(iVar15);
              fVar24 = fVar24 + fVar22 + fVar23;
              *(float *)(iVar15 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar24;
              if (!NAN(fVar24)) goto LAB_0c42087c;
            }
            fVar22 = (float)func_0x0c3ef910();
            fVar23 = (float)func_0x0c3ef5dc(iVar15);
            *(float *)(iVar15 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar23 + fVar22
            ;
          }
          else {
            iVar12 = func_0x0c3f010c();
            fVar22 = fVar29;
            if (((iVar12 == 4) &&
                (func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar15), *(char *)(unaff_r7 + 0xb8) != '\x03')) &&
               (func_0x0c3ef724(unaff_r7 + 0x74,iVar15), *(char *)(unaff_r7 + 0x78) != '\x03')) {
              iVar12 = func_0x0c3f017c(iVar15);
              if (iVar12 == 0) {
                fVar24 = *(float *)(iVar15 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8);
                *(float *)(unaff_r7 + 0x74) = fVar24;
                fVar23 = fVar25;
                if (!NAN(*(float *)(iVar15 + 0xd4))) {
                  fVar23 = (float)func_0x0c3ef694(iVar15);
                  if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                    fVar27 = fVar24 / *(float *)(iVar15 + 0xd4);
                  }
                  else {
                    fVar27 = fVar24 * *(float *)(iVar15 + 0xd4);
                  }
                  fVar23 = fVar23 + fVar27;
                }
                *(float *)(unaff_r7 + 0xb4) = fVar23;
                fVar23 = (float)func_0x0c3ef694(iVar15);
                *(float *)(unaff_r7 + 0x74) = fVar23 + fVar24;
                *(undefined1 *)(unaff_r7 + 0x6c) = 1;
                *(undefined1 *)(unaff_r7 + 0x70) = 1;
                func_0x0c3f030c(unaff_s18,iVar15);
                fVar24 = (float)func_0x0c3f030c(iVar15);
                fVar23 = *(float *)(unaff_r7 + 0xb4);
                if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  fVar24 = *(float *)(unaff_r7 + 0x74);
                }
                if (1 < *(uint *)(unaff_r7 + 0x5c)) {
                  fVar24 = fVar23;
                  fVar23 = *(float *)(unaff_r7 + 0x74);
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
                if (NAN(fVar24)) {
                  uVar4 = 0;
                }
                else if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  uVar4 = *(uint *)(unaff_r7 + 100);
                }
                else {
                  uVar4 = uVar5 ^ 1;
                }
                uVar14 = 0;
                if (!NAN(fVar23)) {
                  if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                    uVar14 = uVar5 ^ 1;
                  }
                  else {
                    uVar14 = *(uint *)(unaff_r7 + 100);
                  }
                }
                func_0x0c42124c(iVar15,*(undefined4 *)(unaff_r7 + 0x58),uVar4,uVar14);
              }
            }
            else {
              fVar23 = (float)func_0x0c3f0138(iVar15);
              fVar23 = fVar19 - fVar23;
              func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar15);
              if ((*(char *)(unaff_r7 + 0xb8) == '\x03') &&
                 (func_0x0c3ef724(unaff_r7 + 0x74,iVar15), *(char *)(unaff_r7 + 0x78) == '\x03')) {
                fVar23 = fVar23 * 0.5;
LAB_0c42091a:
                fVar22 = (float)func_0x0c3ef258(unaff_s28,fVar23);
                fVar22 = fVar29 + fVar22;
              }
              else {
                func_0x0c3ef724(unaff_r7 + 0xb4,iVar15);
                if (*(char *)(unaff_r7 + 0xb8) != '\x03') {
                  func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar15);
                  if (*(char *)(unaff_r7 + 0xb8) == '\x03') goto LAB_0c42091a;
                  if (iVar12 != 1) {
                    if (iVar12 == 2) {
                      fVar23 = fVar23 * 0.5;
                    }
                    fVar22 = fVar29 + fVar23;
                  }
                }
              }
            }
            iVar15 = iVar15 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4;
            *(float *)(iVar15 + 0xd8) = fVar20 + *(float *)(iVar15 + 0xd8) + fVar22;
          }
        }
LAB_0c42087c:
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
      }
    }
    uVar18 = func_0x0c3ef258((int)unaff_d11,fVar21);
    fVar20 = fVar20 + fVar25;
    *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x38) + 1;
    unaff_d11 = CONCAT44(fVar26,uVar18);
    if (*(uint *)(unaff_r7 + 0x34) <= unaff_r11) break;
    uVar18 = *(undefined4 *)(unaff_r7 + 0x48);
    *(uint *)(unaff_r7 + 0x48) = unaff_r11;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar18;
    func_0x0c4349c0(unaff_r7 + 0xb4,0,0x2c);
    func_0x0c3fa820(unaff_r7 + 200,*(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) >> 2);
    *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0x78) = 2;
    uVar18 = func_0x0c3efdc0(unaff_r7 + 0x74);
    uVar2 = func_0x0c3efe22();
    uVar18 = func_0x0c3ef240(uVar18,uVar2);
    *(undefined4 *)(unaff_r7 + 0x78) = 0x12;
    iVar15 = func_0x0c3efdc0(unaff_r7 + 0x74);
    fVar28 = 0.0;
    for (unaff_r11 = *(uint *)(unaff_r7 + 0x48);
        unaff_r11 < (uint)(*(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) >> 2);
        unaff_r11 = unaff_r11 + 1) {
      iVar12 = func_0x0c3f4060();
      if (-1 < *(int *)(iVar12 + 0x18) << 9) {
        *(int *)(unaff_r7 + 0x74) = iVar12 + 0x18;
        *(undefined4 *)(unaff_r7 + 0x78) = 0x10;
        iVar3 = func_0x0c3efdc0(unaff_r7 + 0x74);
        if (iVar3 != 2) {
          *(undefined4 *)(iVar12 + 500) = *(undefined4 *)(unaff_r7 + 0x38);
          fVar21 = (float)func_0x0c3ef694(iVar12,uVar18);
          fVar19 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar12 + 0x128),uVar1,iVar12,uVar18);
          fVar26 = fVar19 + fVar28 + fVar21;
          if (((fVar26 != unaff_s18 && fVar26 < unaff_s18 == (NAN(fVar26) || NAN(unaff_s18))) &&
              (iVar15 != 0)) && (*(int *)(unaff_r7 + 0xb4) != 0)) break;
          fVar28 = fVar28 + fVar21 + fVar19;
          *(float *)(unaff_r7 + 0xb8) = *(float *)(unaff_r7 + 0xb8) + fVar21 + fVar19;
          *(int *)(unaff_r7 + 0xb4) = *(int *)(unaff_r7 + 0xb4) + 1;
          iVar3 = func_0x0c3efdd6(iVar12);
          if (iVar3 != 0) {
            fVar21 = (float)func_0x0c3ef888(iVar12);
            *(float *)(unaff_r7 + 0xbc) = *(float *)(unaff_r7 + 0xbc) + fVar21;
            fVar21 = (float)func_0x0c3ef8c4(iVar12);
            *(float *)(unaff_r7 + 0xc0) =
                 *(float *)(unaff_r7 + 0xc0) + -fVar21 * *(float *)(iVar12 + 0x128);
          }
          piVar13 = *(int **)(unaff_r7 + 0xcc);
          if (piVar13 == *(int **)(unaff_r7 + 0xd0)) {
            uVar5 = (int)piVar13 - *(int *)(unaff_r7 + 200);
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
            piVar13 = *(int **)(unaff_r7 + 0x7c);
            if (piVar13 != (int *)0x0) {
              *piVar13 = iVar12;
            }
            *(int **)(unaff_r7 + 0x7c) = piVar13 + 1;
            func_0x0c187582(unaff_r7 + 200,unaff_r7 + 0x74);
            func_0x0c468688(unaff_r7 + 0x74);
          }
          else {
            if (piVar13 != (int *)0x0) {
              *piVar13 = iVar12;
            }
            *(int **)(unaff_r7 + 0xcc) = piVar13 + 1;
          }
        }
      }
    }
    fVar28 = *(float *)(unaff_r7 + 0xbc);
    if ((fVar28 != 0.0 && fVar28 < 0.0 == NAN(fVar28)) && ((int)((uint)(fVar28 < 1.0) << 0x1f) < 0))
    {
      *(undefined4 *)(unaff_r7 + 0xbc) = 0x3f800000;
    }
    fVar28 = *(float *)(unaff_r7 + 0xc0);
    if ((fVar28 != 0.0 && fVar28 < 0.0 == NAN(fVar28)) && ((int)((uint)(fVar28 < 1.0) << 0x1f) < 0))
    {
      *(undefined4 *)(unaff_r7 + 0xc0) = 0x3f800000;
    }
    unaff_d12 = CONCAT44(fVar20,*(undefined4 *)(unaff_r7 + 0xb8));
    unaff_d10 = CONCAT44(uVar1,*(undefined4 *)(unaff_r7 + 0xbc));
    param_1 = *(int *)(unaff_r7 + 0x9c);
    *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb4);
    *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0xb4);
    *(undefined4 *)(unaff_r7 + 0x8c) = *(undefined4 *)(unaff_r7 + 0xb8);
    *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0xbc);
    *(uint *)(unaff_r7 + 0xc4) = unaff_r11;
    *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 0xc0);
    *(uint *)(unaff_r7 + 0x98) = unaff_r11;
  } while( true );
  if ((*(int *)(unaff_r7 + 100) != 0) &&
     (((*(int *)(unaff_r7 + 0x30) != 0 && (1 < *(uint *)(unaff_r7 + 0x48))) ||
      (iVar15 = func_0x0c3f4094(), iVar15 != 0)))) {
    if (NAN(fVar28)) goto LAB_0c420b42;
    fVar21 = fVar28 - fVar20;
    switch((uint)(*(int *)(unaff_r4 + 0x18) << 0x16) >> 0x1d) {
    case 2:
code_r0x0c420bb0:
      unaff_d8 = CONCAT44(fVar29 + fVar21 * 0.5,fVar28);
      break;
    case 3:
      unaff_d8 = CONCAT44(fVar29 + fVar21,fVar28);
      break;
    case 4:
      if (fVar28 == fVar20 || fVar28 < fVar20 != (NAN(fVar28) || NAN(fVar20))) break;
      uVar9 = *(uint *)(unaff_r7 + 0x48);
code_r0x0c420b56:
      fVar21 = fVar21 / (float)uVar9;
      goto LAB_0c420b5e;
    case 6:
      if ((fVar28 != fVar20 && fVar28 < fVar20 == (NAN(fVar28) || NAN(fVar20))) &&
         (1 < *(uint *)(unaff_r7 + 0x48))) {
        uVar9 = *(uint *)(unaff_r7 + 0x38);
        goto code_r0x0c420b56;
      }
      break;
    case 7:
      if (fVar28 == fVar20 || fVar28 < fVar20 != (NAN(fVar28) || NAN(fVar20)))
      goto code_r0x0c420bb0;
      uVar9 = *(uint *)(unaff_r7 + 0x48);
      unaff_d8 = CONCAT44(fVar29 + fVar21 / (float)(uint)(*(int *)(unaff_r7 + 0x48) << 1),fVar28);
      if (1 < uVar9) goto code_r0x0c420b56;
    }
LAB_0c420b42:
    fVar21 = 0.0;
LAB_0c420b5e:
    unaff_d11 = CONCAT44(fVar21,uVar18);
    *(undefined4 *)(unaff_r7 + 0x40) = 0;
    uVar5 = 0;
    while (uVar9 = (uint)((ulonglong)unaff_d13 >> 0x20),
          *(int *)(unaff_r7 + 0x48) != *(int *)(unaff_r7 + 0x40)) {
      unaff_d13 = (ulonglong)uVar9 << 0x20;
      fVar28 = 0.0;
      fVar19 = 0.0;
      for (uVar9 = uVar5; uVar9 < *(uint *)(unaff_r7 + 0x34); uVar9 = uVar9 + 1) {
        iVar15 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar15 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0xb4) = iVar15 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar12 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar12 != 2) {
            if (*(int *)(iVar15 + 500) != *(int *)(unaff_r7 + 0x40)) break;
            fVar26 = *(float *)(iVar15 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
            if ((!NAN(fVar26)) && (fVar26 < 0.0 == NAN(fVar26))) {
              fVar25 = (float)func_0x0c3ef694(iVar15);
              fVar19 = (float)func_0x0c3ef258(fVar19,fVar25 + fVar26);
            }
            iVar12 = func_0x0c3f010c();
            if (iVar12 == 5) {
              fVar26 = (float)FUN_0c41e5cc(iVar15);
              fVar25 = (float)func_0x0c3ef5dc(iVar15,0);
              *(float *)(unaff_r7 + 0x3c) = fVar25 + fVar26;
              fVar29 = *(float *)(iVar15 + 0x1dc);
              fVar26 = (float)func_0x0c3ef694(iVar15,0);
              fVar25 = *(float *)(unaff_r7 + 0x3c);
              fVar28 = (float)func_0x0c3ef258(fVar28);
              fVar26 = (float)func_0x0c3ef258((int)unaff_d13,(fVar26 + fVar29) - fVar25);
              unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),fVar26);
              fVar19 = (float)func_0x0c3ef258(fVar19,fVar28 + fVar26);
            }
          }
        }
      }
      fVar19 = fVar19 + fVar21;
      while( true ) {
        fVar26 = (float)((ulonglong)unaff_d8 >> 0x20);
        uVar18 = (undefined4)unaff_d8;
        if (uVar9 <= uVar5) break;
        iVar15 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar15 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0xb4) = iVar15 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar12 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar12 != 2) {
            uVar2 = func_0x0c3f010c();
            uVar30 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
            switch(uVar2) {
            case 1:
              fVar25 = (float)func_0x0c3ef5dc(iVar15);
              *(float *)(iVar15 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar25 + fVar26;
              break;
            case 2:
              *(float *)(iVar15 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar26 + (fVar19 - *(float *)(iVar15 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4
                                                + 0x1d8)) * 0.5;
              break;
            case 3:
              fVar25 = (float)func_0x0c3ef638(iVar15);
              fVar26 = ((fVar19 + fVar26) - fVar25) -
                       *(float *)(iVar15 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
              unaff_d13 = CONCAT44(uVar30,fVar26);
              *(float *)(iVar15 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar26;
              break;
            case 4:
              fVar25 = (float)func_0x0c3ef5dc(iVar15);
              *(float *)(iVar15 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar25 + fVar26;
              iVar12 = func_0x0c3f017c(uVar18,iVar15);
              if (iVar12 == 0) {
                if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  fVar25 = *(float *)(iVar15 + 0x1d8);
                  fVar26 = (float)func_0x0c3ef694(iVar15);
                  fVar26 = fVar26 + fVar25;
                  fVar25 = fVar19;
                }
                else {
                  fVar26 = *(float *)(iVar15 + 0x1dc);
                  fVar25 = (float)func_0x0c3ef694(iVar15);
                  fVar25 = fVar25 + fVar26;
                  fVar26 = fVar19;
                }
                unaff_d13 = CONCAT44(uVar30,fVar26);
                iVar12 = func_0x0c3ef2ac(fVar26,*(undefined4 *)(iVar15 + 0x1d8));
                if ((iVar12 == 0) ||
                   (iVar12 = func_0x0c3ef2ac(fVar25,*(undefined4 *)(iVar15 + 0x1dc)), iVar12 == 0))
                {
                  func_0x0c42124c(fVar26,fVar25,iVar15,*(undefined4 *)(unaff_r7 + 0x58),1);
                }
              }
              break;
            case 5:
              fVar25 = (float)FUN_0c41e5cc(iVar15);
              fVar25 = (fVar28 + fVar26) - fVar25;
              unaff_d13 = CONCAT44(uVar30,fVar25);
              fVar26 = (float)func_0x0c3ef498(uVar18,iVar15,0);
              *(float *)(iVar15 + 0xdc) = fVar26 + fVar25;
            }
          }
        }
        uVar5 = uVar5 + 1;
      }
      unaff_d8 = CONCAT44(fVar26 + fVar19,uVar18);
      *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 1;
      uVar5 = uVar9;
    }
  }
  uVar18 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x1c),uVar9,uVar9);
  *(undefined4 *)(unaff_r4 + 0x1d8) = uVar18;
  uVar18 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x18));
  iVar15 = *(int *)(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r4 + 0x1dc) = uVar18;
  if (iVar15 == 0) {
LAB_0c42053c:
    uVar1 = func_0x0c3f028c((int)unaff_d11,uVar1,uVar9);
LAB_0c420550:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8) = uVar1;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar15 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar15 == 2) {
      if ((*(int *)(unaff_r7 + 0x60) == 2) &&
         (iVar15 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar15 == 2)) {
        fVar28 = *(float *)(unaff_r7 + 0x2c);
        uVar1 = func_0x0c3f01e8((int)unaff_d11,uVar1);
        uVar1 = func_0x0c3ef282(fVar28 + unaff_s18,uVar1);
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
    iVar15 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar15 == 2) {
      if ((*(int *)(unaff_r7 + 0x50) == 2) &&
         (iVar15 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar15 == 2)) {
        fVar28 = *(float *)(unaff_r7 + 0x4c);
        uVar1 = func_0x0c3f01e8(fVar28 + fVar20,*(undefined4 *)(unaff_r7 + 0x44));
        uVar1 = func_0x0c3ef282(fVar28 + (float)unaff_d8,uVar1);
        uVar1 = func_0x0c3ef258(uVar1,*(undefined4 *)(unaff_r7 + 0x4c));
        goto LAB_0c42101c;
      }
    }
    else if (*(int *)(unaff_r7 + 0x50) == 2) goto LAB_0c421004;
  }
  if (*(int *)(unaff_r7 + 100) != 0) {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x12;
    iVar15 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar15 == 2) {
      iVar15 = 0;
      do {
        iVar12 = func_0x0c3f407a();
        *(int *)(unaff_r7 + 0xb4) = iVar12 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar3 != 2) {
          iVar3 = iVar12 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4;
          *(float *)(iVar3 + 0xd8) =
               (*(float *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8) -
               *(float *)(iVar3 + 0xd8)) -
               *(float *)(iVar12 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
        }
        iVar15 = iVar15 + 1;
      } while (*(int *)(unaff_r7 + 0x34) != iVar15);
    }
    piVar11 = *(int **)(unaff_r4 + 0x200);
    piVar13 = *(int **)(unaff_r4 + 0x1fc);
    while (piVar11 != piVar13) {
      piVar17 = piVar13 + 1;
      iVar15 = *piVar13;
      iVar12 = *(int *)(iVar15 + 0x18);
      *(int *)(unaff_r7 + 0x60) = iVar15;
      piVar13 = piVar17;
      if (-1 < iVar12 << 9) {
        *(int *)(unaff_r7 + 0xb4) = iVar15 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar15 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar15 == 2) {
          func_0x0c42183c();
        }
      }
    }
    if ((unaff_r5 & 0xfd) != 1) {
      if ((unaff_r6 & 0xfd) != 1) goto LAB_0c420faa;
      *(undefined4 *)(unaff_r7 + 100) = 0;
    }
    iVar15 = 0;
    do {
      iVar12 = func_0x0c3f4060();
      if (-1 < *(int *)(iVar12 + 0x18) << 9) {
        if ((unaff_r6 & 0xfd) == 1) {
          func_0x0c3f02c4();
        }
        if (*(int *)(unaff_r7 + 100) != 0) {
          func_0x0c3f02c4();
        }
      }
      iVar15 = iVar15 + 1;
    } while (*(int *)(unaff_r7 + 0x34) != iVar15);
  }
LAB_0c420faa:
  func_0x0c4686a4(unaff_r7 + 0x9c);
  return;
}


