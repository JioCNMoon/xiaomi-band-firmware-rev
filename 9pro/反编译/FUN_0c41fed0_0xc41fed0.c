//  @ 0xc41fed0  (thumb)

void FUN_0c41fed0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  byte bVar10;
  uint uVar11;
  undefined4 *puVar12;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *piVar13;
  int *piVar14;
  undefined4 unaff_r9;
  uint uVar15;
  int unaff_r10;
  int *piVar16;
  int *piVar17;
  uint unaff_r11;
  float fVar18;
  float fVar19;
  undefined4 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float extraout_s13;
  float fVar26;
  float extraout_s15;
  float fVar27;
  float fVar28;
  undefined8 unaff_d8;
  float unaff_s18;
  longlong unaff_d10;
  undefined8 unaff_d11;
  longlong unaff_d12;
  float fVar29;
  undefined4 uVar30;
  longlong unaff_d13;
  float unaff_s28;
  
code_r0x0c41fed0:
  *(int **)(unaff_r7 + 0xcc) = param_3;
LAB_0c41fed4:
  unaff_r11 = unaff_r11 + 1;
  do {
    fVar29 = (float)((ulonglong)unaff_d12 >> 0x20);
    uVar4 = (uint)((ulonglong)unaff_d10 >> 0x20);
    if (unaff_r11 < (uint)(*(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) >> 2)) {
      iVar1 = func_0x0c3f4060();
      if (*(int *)(iVar1 + 0x18) << 9 < 0) goto LAB_0c41fed4;
      *(int *)(unaff_r7 + 0x74) = iVar1 + 0x18;
      *(undefined4 *)(unaff_r7 + 0x78) = 0x10;
      iVar2 = func_0x0c3efdc0(unaff_r7 + 0x74);
      if (iVar2 == 2) goto LAB_0c41fed4;
      *(undefined4 *)(iVar1 + 500) = *(undefined4 *)(unaff_r7 + 0x38);
      fVar18 = (float)func_0x0c3ef694(iVar1,unaff_r9);
      unaff_d12 = CONCAT44(fVar29,fVar18);
      fVar19 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar1 + 0x128),uVar4,iVar1,unaff_r9);
      fVar26 = fVar19 + (float)unaff_d10 + fVar18;
      if (((fVar26 == unaff_s18 || fVar26 < unaff_s18 != (NAN(fVar26) || NAN(unaff_s18))) ||
          (unaff_r10 == 0)) || (*(int *)(unaff_r7 + 0xb4) == 0)) break;
    }
    fVar18 = *(float *)(unaff_r7 + 0xbc);
    if ((fVar18 != 0.0 && fVar18 < 0.0 == NAN(fVar18)) && ((int)((uint)(fVar18 < 1.0) << 0x1f) < 0))
    {
      *(undefined4 *)(unaff_r7 + 0xbc) = 0x3f800000;
    }
    fVar18 = *(float *)(unaff_r7 + 0xc0);
    if ((fVar18 != 0.0 && fVar18 < 0.0 == NAN(fVar18)) && ((int)((uint)(fVar18 < 1.0) << 0x1f) < 0))
    {
      *(undefined4 *)(unaff_r7 + 0xc0) = 0x3f800000;
    }
    fVar19 = *(float *)(unaff_r7 + 0xb8);
    fVar18 = *(float *)(unaff_r7 + 0xbc);
    *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb4);
    *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0xb4);
    *(float *)(unaff_r7 + 0x8c) = fVar19;
    *(float *)(unaff_r7 + 0x90) = fVar18;
    *(uint *)(unaff_r7 + 0xc4) = unaff_r11;
    *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 0xc0);
    *(uint *)(unaff_r7 + 0x98) = unaff_r11;
    if (*(int *)(unaff_r7 + 0x9c) != 0) {
      func_0x0c4908d0();
    }
    piVar14 = *(int **)(unaff_r7 + 200);
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0xd0);
    piVar13 = *(int **)(unaff_r7 + 0xcc);
    *(undefined4 *)(unaff_r7 + 200) = 0;
    *(undefined4 *)(unaff_r7 + 0xcc) = 0;
    *(undefined4 *)(unaff_r7 + 0xd0) = 0;
    *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0xd4);
    *(int **)(unaff_r7 + 0x9c) = piVar14;
    *(undefined4 *)(unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0xd8);
    *(int **)(unaff_r7 + 0xa0) = piVar13;
    *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0xdc);
    func_0x0c4686a4(unaff_r7 + 200);
    if (*(int *)(unaff_r7 + 0x60) == 1) {
LAB_0c41f91c:
      fVar27 = unaff_s18;
      if (!NAN(unaff_s18)) goto LAB_0c421118;
LAB_0c41f928:
      if ((int)((uint)(fVar19 < 0.0) << 0x1f) < 0) {
        fVar19 = -fVar19;
        goto LAB_0c42111c;
      }
    }
    else {
      uVar30 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
      uVar20 = func_0x0c3ef46c(uVar30,*(undefined4 *)(unaff_r4 + 0xc4));
      uVar3 = *(undefined4 *)(unaff_r4 + 0xcc);
      *(undefined4 *)(unaff_r7 + 0x20) = uVar20;
      fVar21 = (float)func_0x0c3ef46c(uVar30,uVar3);
      fVar26 = (float)func_0x0c3ef46c(*(undefined4 *)(unaff_r4 + 200));
      unaff_d13 = CONCAT44(uVar30,fVar26);
      fVar22 = (float)func_0x0c3ef46c(*(undefined4 *)(unaff_r4 + 0xd0));
      uVar11 = *(uint *)(unaff_r7 + 0x5c);
      if (uVar11 < 2) {
        fVar22 = *(float *)(unaff_r7 + 0x24);
      }
      fVar27 = extraout_s15;
      if (uVar11 < 2) {
        fVar27 = *(float *)(unaff_r7 + 0x20);
      }
      if (uVar11 < 2) {
        fVar27 = fVar27 - fVar22;
      }
      else {
        fVar27 = fVar26 - *(float *)(unaff_r7 + 0x28);
      }
      fVar26 = extraout_s13;
      if (1 < uVar11) {
        fVar26 = *(float *)(unaff_r7 + 0x28);
      }
      if (uVar11 < 2) {
        fVar21 = fVar21 - fVar22;
      }
      else {
        fVar21 = fVar22 - fVar26;
      }
      if (((NAN(fVar27)) || (-1 < (int)((uint)(fVar19 < fVar27) << 0x1f))) &&
         ((NAN(fVar21) || (fVar27 = fVar21, -1 < (int)((uint)(fVar21 < fVar19) << 0x1f))))) {
        iVar1 = *(int *)(unaff_r4 + 0x208);
        if (*(char *)(iVar1 + 0xb) == '\0') {
          if (((!NAN(fVar18)) || (fVar26 = fVar19, fVar18 != 0.0)) &&
             (fVar18 = (float)func_0x0c3ef888(), fVar26 = unaff_s18, NAN(fVar18))) {
            fVar26 = (float)((uint)(fVar18 == 0.0) * (int)fVar19 +
                            (uint)(fVar18 != 0.0) * (int)unaff_s18);
          }
        }
        else {
          *(byte *)(unaff_r4 + 0x120) = *(byte *)(unaff_r4 + 0x120) | 4;
          fVar26 = unaff_s18;
        }
        unaff_s18 = fVar26;
        if (*(char *)(iVar1 + 0xb) != '\0') goto LAB_0c41f91c;
        goto LAB_0c41f928;
      }
LAB_0c421118:
      unaff_s18 = fVar27;
      fVar19 = unaff_s18 - fVar19;
LAB_0c42111c:
      *(float *)(unaff_r7 + 0xa8) = fVar19;
    }
    uVar11 = (uint)((ulonglong)unaff_d13 >> 0x20);
    fVar18 = (float)unaff_d8;
    if (*(int *)(unaff_r7 + 0xc) == 0) {
      fVar26 = *(float *)(unaff_r7 + 0xa8);
      fVar19 = 0.0;
      piVar17 = piVar14;
      while (uVar11 = (uint)((ulonglong)unaff_d13 >> 0x20), piVar13 != piVar17) {
        piVar16 = piVar17 + 1;
        uVar3 = *(undefined4 *)(*piVar17 + 0x128);
        *(int *)(unaff_r7 + 0x20) = *piVar17;
        fVar22 = (float)func_0x0c3f01e8(uVar3,uVar4);
        unaff_d13 = CONCAT44(uVar11,fVar22);
        piVar17 = piVar16;
        if ((int)((uint)(fVar26 < 0.0) << 0x1f) < 0) {
          fVar21 = (float)func_0x0c3ef8c4();
          if (-(fVar21 * fVar22) != 0.0) {
            fVar27 = *(float *)(unaff_r7 + 0x94);
            fVar21 = fVar22 + -(fVar21 * fVar22) * (fVar26 / fVar27);
            *(float *)(unaff_r7 + 0x14) = fVar21;
            fVar21 = (float)func_0x0c3f028c(fVar21,unaff_s18,*(undefined4 *)(unaff_r7 + 0x20));
            if (*(float *)(unaff_r7 + 0x14) != fVar21) {
              fVar19 = fVar19 + (fVar21 - fVar22);
              fVar22 = (float)func_0x0c3ef8c4(*(undefined4 *)(unaff_r7 + 0x20));
              *(float *)(unaff_r7 + 0x94) =
                   fVar27 + fVar22 * *(float *)(*(int *)(unaff_r7 + 0x20) + 0x128);
            }
          }
        }
        else if (fVar26 != 0.0 && fVar26 < 0.0 == NAN(fVar26)) {
          *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x20);
          fVar21 = (float)func_0x0c3ef888();
          uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
          if (fVar21 != 0.0) {
            fVar27 = fVar22 + fVar21 * (fVar26 / *(float *)(unaff_r7 + 0x90));
            *(float *)(unaff_r7 + 0x20) = fVar27;
            *(float *)(unaff_r7 + 0x14) = *(float *)(unaff_r7 + 0x90);
            fVar27 = (float)func_0x0c3f028c(fVar27,unaff_s18,uVar3);
            if (*(float *)(unaff_r7 + 0x20) != fVar27) {
              fVar19 = fVar19 + (fVar27 - fVar22);
              *(float *)(unaff_r7 + 0x90) = *(float *)(unaff_r7 + 0x14) - fVar21;
            }
          }
        }
      }
      fVar19 = fVar26 - fVar19;
      *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
      *(float *)(unaff_r7 + 0xa8) = fVar19;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x12;
      uVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
      fVar22 = 0.0;
      *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
      while (piVar17 != piVar14) {
        iVar1 = *piVar14;
        fVar27 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar1 + 0x128),uVar4,iVar1);
        fVar21 = fVar27;
        if (!NAN(fVar19)) {
          if (0.0 <= fVar19) {
            if ((fVar19 != 0.0) && (fVar23 = (float)func_0x0c3ef888(iVar1), fVar23 != 0.0)) {
              fVar23 = fVar23 * (fVar19 / *(float *)(unaff_r7 + 0x90));
              goto LAB_0c4200f0;
            }
          }
          else {
            fVar23 = (float)func_0x0c3ef8c4(iVar1);
            fVar23 = -(fVar23 * fVar27);
            if (fVar23 != 0.0) {
              if (*(float *)(unaff_r7 + 0x94) != 0.0) {
                fVar23 = fVar23 * (fVar19 / *(float *)(unaff_r7 + 0x94));
              }
LAB_0c4200f0:
              fVar21 = (float)func_0x0c3f028c(fVar27 + fVar23,unaff_s18,iVar1);
            }
          }
        }
        *(float *)(unaff_r7 + 4) = fVar21;
        uVar3 = func_0x0c3ef694(iVar1);
        *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
        fVar23 = (float)func_0x0c3ef694(iVar1);
        fVar25 = *(float *)(iVar1 + 0xd4);
        fVar24 = *(float *)(unaff_r7 + 4) + *(float *)(unaff_r7 + 0x14);
        fVar22 = fVar22 + (fVar21 - fVar27);
        *(float *)(unaff_r7 + 0x70) = fVar24;
        *(undefined1 *)(unaff_r7 + 0x6b) = 1;
        if (NAN(fVar25)) {
          if (((NAN(fVar18)) || (iVar2 = func_0x0c3f017c(iVar1), iVar2 != 0)) ||
             ((*(int *)(unaff_r7 + 0x50) != 1 ||
              ((((*(int *)(unaff_r7 + 0x20) != 0 && (*(int *)(unaff_r7 + 0x3c) != 0)) ||
                (iVar2 = func_0x0c3f010c(), iVar2 != 4)) ||
               ((func_0x0c3ef6ec(unaff_r7 + 0x74,iVar1), *(char *)(unaff_r7 + 0x78) == '\x03' ||
                (func_0x0c3ef724(unaff_r7 + 0xb4,iVar1), *(char *)(unaff_r7 + 0xb8) == '\x03')))))))
             ) {
            iVar2 = func_0x0c3f017c(iVar1);
            if (iVar2 == 0) {
              *(float *)(unaff_r7 + 0x6c) = fVar18;
              uVar9 = (undefined1)*(undefined4 *)(unaff_r7 + 8);
            }
            else {
              puVar12 = (undefined4 *)(iVar1 + 0x20c + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 8);
              uVar3 = *puVar12;
              *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(puVar12 + 1);
              fVar21 = (float)func_0x0c4686d4(uVar3);
              *(float *)(unaff_r7 + 0x6c) = fVar21 + fVar23;
              if ((*(int *)(unaff_r7 + 0x14) == 2) && (*(int *)(unaff_r7 + 0x50) != 1)) {
                uVar9 = 0;
              }
              else {
                uVar9 = !NAN(fVar21 + fVar23);
              }
            }
          }
          else {
            *(float *)(unaff_r7 + 0x6c) = fVar18;
            uVar9 = 1;
          }
          *(undefined1 *)(unaff_r7 + 0x6a) = uVar9;
        }
        else {
          fVar24 = fVar24 - *(float *)(unaff_r7 + 0x14);
          if (*(uint *)(unaff_r7 + 0x5c) < 2) {
            fVar24 = fVar24 / fVar25;
          }
          else {
            fVar24 = fVar25 * fVar24;
          }
          *(float *)(unaff_r7 + 0x6c) = fVar23 + fVar24;
          *(undefined1 *)(unaff_r7 + 0x6a) = 1;
        }
        func_0x0c3f030c(unaff_s18,iVar1);
        func_0x0c3f030c(iVar1);
        iVar2 = func_0x0c3f017c(iVar1);
        if (((iVar2 == 0) && (iVar2 = func_0x0c3f010c(), iVar2 == 4)) &&
           (func_0x0c3ef6ec(unaff_r7 + 0x74,iVar1), *(char *)(unaff_r7 + 0x78) != '\x03')) {
          func_0x0c3ef724(unaff_r7 + 0xb4,iVar1);
        }
        uVar3 = *(undefined4 *)(unaff_r7 + 0x6c);
        uVar20 = *(undefined4 *)(unaff_r7 + 0x70);
        uVar9 = *(undefined1 *)(unaff_r7 + 0x6a);
        uVar8 = *(undefined1 *)(unaff_r7 + 0x6b);
        if (*(uint *)(unaff_r7 + 0x5c) < 2) {
          uVar3 = *(undefined4 *)(unaff_r7 + 0x70);
          uVar20 = *(undefined4 *)(unaff_r7 + 0x6c);
          uVar9 = *(undefined1 *)(unaff_r7 + 0x6b);
          uVar8 = *(undefined1 *)(unaff_r7 + 0x6a);
        }
        func_0x0c42124c(uVar3,uVar20,iVar1,*(byte *)(unaff_r4 + 0x120) & 3,uVar9,uVar8);
        bVar10 = *(byte *)(unaff_r4 + 0x120);
        if (((int)((uint)bVar10 << 0x1b) < 0) || ((int)((uint)*(byte *)(iVar1 + 0x120) << 0x1b) < 0)
           ) {
          bVar10 = bVar10 | 0x10;
        }
        else {
          bVar10 = bVar10 & 0xef;
        }
        *(byte *)(unaff_r4 + 0x120) = bVar10;
        piVar14 = piVar14 + 1;
      }
      *(float *)(unaff_r7 + 0xa8) = fVar26 - fVar22;
    }
    fVar19 = *(float *)(unaff_r7 + 0xa8);
    bVar10 = *(byte *)(unaff_r4 + 0x120);
    uVar7 = ((uint)bVar10 << 0x1b) >> 0x1f;
    if ((int)((uint)(fVar19 < 0.0) << 0x1f) < 0) {
      uVar7 = 1;
    }
    if (uVar7 == 0) {
      bVar10 = bVar10 & 0xef;
    }
    else {
      bVar10 = bVar10 | 0x10;
    }
    *(byte *)(unaff_r4 + 0x120) = bVar10;
    fVar26 = (float)func_0x0c3efa60(uVar11);
    uVar3 = func_0x0c3efa88(uVar11);
    *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
    fVar22 = (float)((ulonglong)unaff_d11 >> 0x20);
    if ((*(int *)(unaff_r7 + 0x60) == 2) && (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19))) {
      iVar2 = unaff_r4 + 0xc4;
      uVar7 = (uint)*(byte *)(unaff_r6 + 0x2c75d752);
      iVar1 = func_0x0c468830(*(undefined4 *)(iVar2 + uVar7 * 4));
      if ((iVar1 != 0) ||
         (fVar21 = (float)func_0x0c3ef46c(uVar4,*(undefined4 *)(iVar2 + uVar7 * 4)), NAN(fVar21))) {
        *(float *)(unaff_r7 + 0xa8) = fVar22;
      }
      else {
        fVar21 = (float)func_0x0c3ef46c(uVar4,*(undefined4 *)(iVar2 + uVar7 * 4));
        uVar3 = func_0x0c3ef258(fVar22,((fVar21 - fVar26) - *(float *)(unaff_r7 + 0x20)) -
                                       (unaff_s18 - fVar19));
        *(undefined4 *)(unaff_r7 + 0xa8) = uVar3;
      }
    }
    iVar1 = 0;
    for (uVar7 = *(uint *)(unaff_r7 + 0x48); uVar7 < unaff_r11; uVar7 = uVar7 + 1) {
      iVar2 = func_0x0c3f4060();
      *(int *)(unaff_r7 + 0x14) = iVar2;
      *(int *)(unaff_r7 + 0xb4) = iVar2 + 0x18;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
      iVar2 = func_0x0c3efdc0(unaff_r7 + 0xb4);
      if (iVar2 != 2) {
        func_0x0c3ef6ec(unaff_r7 + 0xb4,*(undefined4 *)(unaff_r7 + 0x14));
        if (*(char *)(unaff_r7 + 0xb8) == '\x03') {
          iVar1 = iVar1 + 1;
        }
        func_0x0c3ef724(unaff_r7 + 0xb4,*(undefined4 *)(unaff_r7 + 0x14));
        if (*(char *)(unaff_r7 + 0xb8) == '\x03') {
          iVar1 = iVar1 + 1;
        }
      }
    }
    fVar19 = fVar22;
    fVar21 = unaff_s28;
    if (iVar1 == 0) {
      switch((uint)(*(int *)(unaff_r4 + 0x18) << 0x19) >> 0x1d) {
      case 1:
        fVar21 = *(float *)(unaff_r7 + 0xa8) * 0.5;
        break;
      case 2:
        fVar21 = *(float *)(unaff_r7 + 0xa8);
        break;
      case 3:
        if (1 < *(uint *)(unaff_r7 + 0x40)) {
          fVar19 = (float)func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0xa8),fVar22);
          fVar19 = fVar19 / (float)(*(int *)(unaff_r7 + 0x40) - 1);
          fVar21 = fVar22;
        }
        break;
      case 4:
        fVar19 = *(float *)(unaff_r7 + 0xa8) / (float)*(uint *)(unaff_r7 + 0x40);
        fVar21 = fVar19 * 0.5;
        break;
      case 5:
        fVar19 = *(float *)(unaff_r7 + 0xa8) / (float)(*(int *)(unaff_r7 + 0x40) + 1);
        fVar21 = fVar19;
      }
    }
    *(float *)(unaff_r7 + 0xac) = fVar26 + fVar21;
    *(float *)(unaff_r7 + 0xb0) = fVar22;
    uVar3 = func_0x0c3f4094();
    fVar27 = 0.0;
    uVar7 = *(uint *)(unaff_r7 + 0x48);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
    fVar26 = unaff_s28;
    for (; uVar7 < unaff_r11; uVar7 = uVar7 + 1) {
      iVar2 = func_0x0c3f4060();
      func_0x0c4349f0(unaff_r7 + 0xb4,iVar2 + 0xd8,0x11c);
      if (-1 < *(int *)(iVar2 + 0x18) << 9) {
        if ((uint)(*(int *)(iVar2 + 0x18) << 0xe) >> 0x1e == 2) {
          iVar5 = func_0x0c3ef528(iVar2);
          if (iVar5 == 0) {
            if ((*(ushort *)(iVar2 + 0x1a) & 3) != 2) goto LAB_0c42061e;
            if (*(int *)(unaff_r7 + 100) != 0) {
              bVar10 = *(byte *)(unaff_r6 + 0x2c75d756);
              *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb4 + (uint)bVar10 * 4)
              ;
              *(uint *)(unaff_r7 + 4) = (uint)bVar10 << 2;
              fVar23 = (float)func_0x0c3ef910();
              iVar5 = *(int *)(unaff_r7 + 4);
              fVar23 = *(float *)(unaff_r7 + 0x40) + fVar23 + fVar21;
              goto LAB_0c420748;
            }
          }
          else if (*(int *)(unaff_r7 + 100) != 0) {
            uVar3 = func_0x0c3ef498(unaff_s18,iVar2);
            *(undefined4 *)(unaff_r7 + 0x40) = uVar3;
            fVar23 = (float)func_0x0c3ef910();
            *(float *)(unaff_r7 + 0x40) = *(float *)(unaff_r7 + 0x40) + fVar23;
            fVar23 = (float)func_0x0c3ef5dc(iVar2);
            fVar23 = fVar23 + *(float *)(unaff_r7 + 0x40);
            iVar5 = (uint)*(byte *)(unaff_r6 + 0x2c75d756) << 2;
LAB_0c420748:
            *(float *)(iVar2 + iVar5 + 0xd8) = fVar23;
          }
        }
        else {
LAB_0c42061e:
          func_0x0c3ef6ec(unaff_r7 + 0x74,iVar2);
          if (*(char *)(unaff_r7 + 0x78) == '\x03') {
            *(float *)(unaff_r7 + 0xac) =
                 *(float *)(unaff_r7 + 0xa8) / (float)(longlong)iVar1 + *(float *)(unaff_r7 + 0xac);
          }
          fVar23 = *(float *)(unaff_r7 + 0xac);
          if (*(int *)(unaff_r7 + 100) != 0) {
            *(float *)(iVar2 + (uint)*(byte *)(unaff_r6 + 0x2c75d756) * 4 + 0xd8) =
                 *(float *)(unaff_r7 + 0xb4 + (uint)*(byte *)(unaff_r6 + 0x2c75d756) * 4) + fVar23;
          }
          *(float *)(unaff_r7 + 0x40) = fVar23;
          func_0x0c3ef724(unaff_r7 + 0x74,iVar2);
          if (*(char *)(unaff_r7 + 0x78) == '\x03') {
            *(float *)(unaff_r7 + 0xac) =
                 *(float *)(unaff_r7 + 0xa8) / (float)(longlong)iVar1 + *(float *)(unaff_r7 + 0x40);
          }
          *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xac);
          if ((*(int *)(unaff_r7 + 100) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
            fVar23 = (float)func_0x0c3ef694(iVar2);
            *(float *)(unaff_r7 + 0xb0) = fVar18;
            *(float *)(unaff_r7 + 0xac) =
                 fVar23 + fVar19 + *(float *)(unaff_r7 + 0x104) + *(float *)(unaff_r7 + 0x40);
          }
          else {
            fVar23 = (float)func_0x0c3f0138();
            *(float *)(unaff_r7 + 0xac) = fVar23 + fVar19 + *(float *)(unaff_r7 + 0x40);
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb0);
              uVar3 = func_0x0c3f0138(iVar2);
              uVar3 = func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0x40),uVar3);
              *(undefined4 *)(unaff_r7 + 0xb0) = uVar3;
            }
            else {
              uVar3 = FUN_0c41e5cc(iVar2);
              *(undefined4 *)(unaff_r7 + 0x40) = uVar3;
              fVar23 = (float)func_0x0c3ef5dc(iVar2,0);
              uVar3 = *(undefined4 *)(iVar2 + 0x1dc);
              *(float *)(unaff_r7 + 4) = fVar23 + *(float *)(unaff_r7 + 0x40);
              *(undefined4 *)(unaff_r7 + 0x40) = uVar3;
              fVar23 = (float)func_0x0c3ef694(iVar2,0);
              *(float *)(unaff_r7 + 0x40) =
                   (fVar23 + *(float *)(unaff_r7 + 0x40)) - *(float *)(unaff_r7 + 4);
              fVar27 = (float)func_0x0c3ef258(fVar27);
              fVar26 = (float)func_0x0c3ef258(fVar26,*(undefined4 *)(unaff_r7 + 0x40));
            }
          }
        }
      }
    }
    fVar19 = *(float *)(unaff_r7 + 0x20) + *(float *)(unaff_r7 + 0xac);
    *(float *)(unaff_r7 + 0xac) = fVar19;
    if (*(int *)(unaff_r7 + 0x14) != 0) {
      *(float *)(unaff_r7 + 0xb0) = fVar27 + fVar26;
    }
    fVar26 = fVar18;
    if ((*(uint *)(unaff_r7 + 0x50) & 0xfd) == 0) {
      fVar26 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + *(float *)(unaff_r7 + 0xb0),
                                      *(undefined4 *)(unaff_r7 + 0x44),uVar11);
      fVar26 = fVar26 - *(float *)(unaff_r7 + 0x4c);
    }
    if ((*(int *)(unaff_r7 + 0x30) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
      *(float *)(unaff_r7 + 0xb0) = fVar18;
    }
    fVar21 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + *(float *)(unaff_r7 + 0xb0),
                                    *(undefined4 *)(unaff_r7 + 0x44),uVar11);
    fVar21 = fVar21 - *(float *)(unaff_r7 + 0x4c);
    unaff_d13 = CONCAT44(uVar11,fVar21);
    *(float *)(unaff_r7 + 0xb0) = fVar21;
    fVar27 = (float)((ulonglong)unaff_d8 >> 0x20);
    if (*(int *)(unaff_r7 + 100) != 0) {
      while (*(uint *)(unaff_r7 + 0x48) < unaff_r11) {
        iVar1 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar1 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0xb4) = iVar1 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar2 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar2 == 2) {
            iVar2 = func_0x0c3ef528(iVar1);
            if (iVar2 != 0) {
              fVar23 = (float)func_0x0c3ef498(iVar1);
              fVar24 = (float)func_0x0c3ef910();
              fVar25 = (float)func_0x0c3ef5dc(iVar1);
              fVar25 = fVar25 + fVar23 + fVar24;
              *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar25;
              if (!NAN(fVar25)) goto LAB_0c42087c;
            }
            fVar23 = (float)func_0x0c3ef910();
            fVar24 = (float)func_0x0c3ef5dc(iVar1);
            *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar24 + fVar23;
          }
          else {
            iVar2 = func_0x0c3f010c();
            fVar23 = fVar27;
            if (((iVar2 == 4) &&
                (func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar1), *(char *)(unaff_r7 + 0xb8) != '\x03')) &&
               (func_0x0c3ef724(unaff_r7 + 0x74,iVar1), *(char *)(unaff_r7 + 0x78) != '\x03')) {
              iVar2 = func_0x0c3f017c(iVar1);
              if (iVar2 == 0) {
                fVar25 = *(float *)(iVar1 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8);
                *(float *)(unaff_r7 + 0x74) = fVar25;
                fVar24 = fVar21;
                if (!NAN(*(float *)(iVar1 + 0xd4))) {
                  fVar24 = (float)func_0x0c3ef694(iVar1);
                  if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                    fVar28 = fVar25 / *(float *)(iVar1 + 0xd4);
                  }
                  else {
                    fVar28 = fVar25 * *(float *)(iVar1 + 0xd4);
                  }
                  fVar24 = fVar24 + fVar28;
                }
                *(float *)(unaff_r7 + 0xb4) = fVar24;
                fVar24 = (float)func_0x0c3ef694(iVar1);
                *(float *)(unaff_r7 + 0x74) = fVar24 + fVar25;
                *(undefined1 *)(unaff_r7 + 0x6c) = 1;
                *(undefined1 *)(unaff_r7 + 0x70) = 1;
                func_0x0c3f030c(unaff_s18,iVar1);
                fVar25 = (float)func_0x0c3f030c(iVar1);
                fVar24 = *(float *)(unaff_r7 + 0xb4);
                if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  fVar25 = *(float *)(unaff_r7 + 0x74);
                }
                if (1 < *(uint *)(unaff_r7 + 0x5c)) {
                  fVar25 = fVar24;
                  fVar24 = *(float *)(unaff_r7 + 0x74);
                }
                if ((uint)(*(int *)(unaff_r4 + 0x18) << 0x16) >> 0x1d == 4) {
                  uVar7 = 0;
                }
                else {
                  uVar7 = *(uint *)(unaff_r7 + 0x30);
                  if (uVar7 != 0) {
                    uVar7 = 1;
                  }
                }
                if (NAN(fVar25)) {
                  uVar6 = 0;
                }
                else if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  uVar6 = *(uint *)(unaff_r7 + 100);
                }
                else {
                  uVar6 = uVar7 ^ 1;
                }
                uVar15 = 0;
                if (!NAN(fVar24)) {
                  if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                    uVar15 = uVar7 ^ 1;
                  }
                  else {
                    uVar15 = *(uint *)(unaff_r7 + 100);
                  }
                }
                func_0x0c42124c(iVar1,*(undefined4 *)(unaff_r7 + 0x58),uVar6,uVar15);
              }
            }
            else {
              fVar24 = (float)func_0x0c3f0138(iVar1);
              fVar24 = fVar26 - fVar24;
              func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar1);
              if ((*(char *)(unaff_r7 + 0xb8) == '\x03') &&
                 (func_0x0c3ef724(unaff_r7 + 0x74,iVar1), *(char *)(unaff_r7 + 0x78) == '\x03')) {
                fVar24 = fVar24 * 0.5;
LAB_0c42091a:
                fVar23 = (float)func_0x0c3ef258(unaff_s28,fVar24);
                fVar23 = fVar27 + fVar23;
              }
              else {
                func_0x0c3ef724(unaff_r7 + 0xb4,iVar1);
                if (*(char *)(unaff_r7 + 0xb8) != '\x03') {
                  func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar1);
                  if (*(char *)(unaff_r7 + 0xb8) == '\x03') goto LAB_0c42091a;
                  if (iVar2 != 1) {
                    if (iVar2 == 2) {
                      fVar24 = fVar24 * 0.5;
                    }
                    fVar23 = fVar27 + fVar24;
                  }
                }
              }
            }
            iVar1 = iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4;
            *(float *)(iVar1 + 0xd8) = fVar29 + *(float *)(iVar1 + 0xd8) + fVar23;
          }
        }
LAB_0c42087c:
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
      }
    }
    uVar3 = func_0x0c3ef258((int)unaff_d11,fVar19);
    fVar29 = fVar29 + fVar21;
    unaff_d12 = (ulonglong)(uint)fVar29 << 0x20;
    *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x38) + 1;
    unaff_d11 = CONCAT44(fVar22,uVar3);
    if (*(uint *)(unaff_r7 + 0x34) <= unaff_r11) {
      if ((*(int *)(unaff_r7 + 100) == 0) ||
         (((*(int *)(unaff_r7 + 0x30) == 0 || (*(uint *)(unaff_r7 + 0x48) < 2)) &&
          (iVar1 = func_0x0c3f4094(), iVar1 == 0)))) goto LAB_0c420504;
      if (NAN(fVar18)) goto LAB_0c420b42;
      fVar19 = fVar18 - fVar29;
      switch((uint)(*(int *)(unaff_r4 + 0x18) << 0x16) >> 0x1d) {
      case 2:
code_r0x0c420bb0:
        unaff_d8 = CONCAT44(fVar27 + fVar19 * 0.5,fVar18);
        break;
      case 3:
        unaff_d8 = CONCAT44(fVar27 + fVar19,fVar18);
        break;
      case 4:
        if (fVar18 == fVar29 || fVar18 < fVar29 != (NAN(fVar18) || NAN(fVar29))) break;
        uVar11 = *(uint *)(unaff_r7 + 0x48);
code_r0x0c420b56:
        fVar19 = fVar19 / (float)uVar11;
        goto LAB_0c420b5e;
      case 6:
        if ((fVar18 != fVar29 && fVar18 < fVar29 == (NAN(fVar18) || NAN(fVar29))) &&
           (1 < *(uint *)(unaff_r7 + 0x48))) {
          uVar11 = *(uint *)(unaff_r7 + 0x38);
          goto code_r0x0c420b56;
        }
        break;
      case 7:
        if (fVar18 == fVar29 || fVar18 < fVar29 != (NAN(fVar18) || NAN(fVar29)))
        goto code_r0x0c420bb0;
        uVar11 = *(uint *)(unaff_r7 + 0x48);
        unaff_d8 = CONCAT44(fVar27 + fVar19 / (float)(uint)(*(int *)(unaff_r7 + 0x48) << 1),fVar18);
        if (1 < uVar11) goto code_r0x0c420b56;
      }
LAB_0c420b42:
      fVar19 = 0.0;
LAB_0c420b5e:
      unaff_d11 = CONCAT44(fVar19,uVar3);
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
      uVar7 = 0;
      goto LAB_0c420b68;
    }
    uVar3 = *(undefined4 *)(unaff_r7 + 0x48);
    *(uint *)(unaff_r7 + 0x48) = unaff_r11;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar3;
    func_0x0c4349c0(unaff_r7 + 0xb4,0,0x2c);
    func_0x0c3fa820(unaff_r7 + 200,*(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) >> 2);
    *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0x78) = 2;
    uVar3 = func_0x0c3efdc0(unaff_r7 + 0x74);
    uVar20 = func_0x0c3efe22();
    unaff_r9 = func_0x0c3ef240(uVar3,uVar20);
    *(undefined4 *)(unaff_r7 + 0x78) = 0x12;
    unaff_r10 = func_0x0c3efdc0(unaff_r7 + 0x74);
    unaff_d10 = (ulonglong)uVar4 << 0x20;
    unaff_r11 = *(uint *)(unaff_r7 + 0x48);
  } while( true );
  unaff_d10 = CONCAT44(uVar4,(float)unaff_d10 + fVar18 + fVar19);
  *(float *)(unaff_r7 + 0xb8) = *(float *)(unaff_r7 + 0xb8) + fVar18 + fVar19;
  *(int *)(unaff_r7 + 0xb4) = *(int *)(unaff_r7 + 0xb4) + 1;
  iVar2 = func_0x0c3efdd6(iVar1);
  if (iVar2 != 0) {
    fVar29 = (float)func_0x0c3ef888(iVar1);
    *(float *)(unaff_r7 + 0xbc) = *(float *)(unaff_r7 + 0xbc) + fVar29;
    fVar29 = (float)func_0x0c3ef8c4(iVar1);
    *(float *)(unaff_r7 + 0xc0) = *(float *)(unaff_r7 + 0xc0) + -fVar29 * *(float *)(iVar1 + 0x128);
  }
  piVar14 = *(int **)(unaff_r7 + 0xcc);
  if (piVar14 == *(int **)(unaff_r7 + 0xd0)) {
    uVar11 = (int)piVar14 - *(int *)(unaff_r7 + 200);
    iVar2 = (int)uVar11 >> 2;
    uVar4 = iVar2 + 1;
    if (0x3fffffff < uVar4) {
      uVar4 = func_0x0c064b80();
    }
    if (uVar11 < 0x7ffffff9) {
      uVar11 = iVar2 << 1;
      if ((uint)(iVar2 << 1) < uVar4) {
        uVar11 = uVar4;
      }
    }
    else {
      uVar11 = 0x3fffffff;
    }
    func_0x0c187df8(unaff_r7 + 0x74,uVar11);
    piVar14 = *(int **)(unaff_r7 + 0x7c);
    if (piVar14 != (int *)0x0) {
      *piVar14 = iVar1;
    }
    *(int **)(unaff_r7 + 0x7c) = piVar14 + 1;
    func_0x0c187582(unaff_r7 + 200,unaff_r7 + 0x74);
    func_0x0c468688(unaff_r7 + 0x74);
    goto LAB_0c41fed4;
  }
  param_3 = piVar14 + 1;
  if (piVar14 != (int *)0x0) {
    *piVar14 = iVar1;
  }
  goto code_r0x0c41fed0;
LAB_0c420b68:
  uVar11 = (uint)((ulonglong)unaff_d13 >> 0x20);
  fVar29 = (float)((ulonglong)unaff_d12 >> 0x20);
  if (*(int *)(unaff_r7 + 0x48) == *(int *)(unaff_r7 + 0x40)) goto LAB_0c420504;
  unaff_d13 = (ulonglong)uVar11 << 0x20;
  unaff_d12 = (ulonglong)(uint)fVar29 << 0x20;
  fVar29 = 0.0;
  for (uVar11 = uVar7; uVar11 < *(uint *)(unaff_r7 + 0x34); uVar11 = uVar11 + 1) {
    iVar1 = func_0x0c3f4060();
    if (-1 < *(int *)(iVar1 + 0x18) << 9) {
      *(int *)(unaff_r7 + 0xb4) = iVar1 + 0x18;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
      iVar2 = func_0x0c3efdc0(unaff_r7 + 0xb4);
      if (iVar2 != 2) {
        if (*(int *)(iVar1 + 500) != *(int *)(unaff_r7 + 0x40)) break;
        fVar18 = *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
        if ((!NAN(fVar18)) && (fVar18 < 0.0 == NAN(fVar18))) {
          fVar26 = (float)func_0x0c3ef694(iVar1);
          fVar29 = (float)func_0x0c3ef258(fVar29,fVar26 + fVar18);
        }
        iVar2 = func_0x0c3f010c();
        if (iVar2 == 5) {
          fVar18 = (float)FUN_0c41e5cc(iVar1);
          fVar26 = (float)func_0x0c3ef5dc(iVar1,0);
          *(float *)(unaff_r7 + 0x3c) = fVar26 + fVar18;
          fVar21 = *(float *)(iVar1 + 0x1dc);
          fVar18 = (float)func_0x0c3ef694(iVar1,0);
          fVar22 = *(float *)(unaff_r7 + 0x3c);
          fVar26 = (float)func_0x0c3ef258((float)unaff_d12);
          unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),fVar26);
          fVar18 = (float)func_0x0c3ef258((int)unaff_d13,(fVar18 + fVar21) - fVar22);
          unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),fVar18);
          fVar29 = (float)func_0x0c3ef258(fVar29,fVar26 + fVar18);
        }
      }
    }
  }
  fVar29 = fVar29 + fVar19;
  while( true ) {
    fVar18 = (float)((ulonglong)unaff_d8 >> 0x20);
    uVar3 = (undefined4)unaff_d8;
    if (uVar11 <= uVar7) break;
    iVar1 = func_0x0c3f4060();
    if (-1 < *(int *)(iVar1 + 0x18) << 9) {
      *(int *)(unaff_r7 + 0xb4) = iVar1 + 0x18;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
      iVar2 = func_0x0c3efdc0(unaff_r7 + 0xb4);
      if (iVar2 != 2) {
        uVar20 = func_0x0c3f010c();
        uVar30 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
        switch(uVar20) {
        case 1:
          fVar26 = (float)func_0x0c3ef5dc(iVar1);
          *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar26 + fVar18;
          break;
        case 2:
          *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
               fVar18 + (fVar29 - *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 +
                                            0x1d8)) * 0.5;
          break;
        case 3:
          fVar26 = (float)func_0x0c3ef638(iVar1);
          fVar18 = ((fVar29 + fVar18) - fVar26) -
                   *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
          unaff_d13 = CONCAT44(uVar30,fVar18);
          *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar18;
          break;
        case 4:
          fVar26 = (float)func_0x0c3ef5dc(iVar1);
          *(float *)(iVar1 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar26 + fVar18;
          iVar2 = func_0x0c3f017c(uVar3,iVar1);
          if (iVar2 == 0) {
            if (*(uint *)(unaff_r7 + 0x5c) < 2) {
              fVar26 = *(float *)(iVar1 + 0x1d8);
              fVar18 = (float)func_0x0c3ef694(iVar1);
              fVar18 = fVar18 + fVar26;
              fVar26 = fVar29;
            }
            else {
              fVar18 = *(float *)(iVar1 + 0x1dc);
              fVar26 = (float)func_0x0c3ef694(iVar1);
              fVar26 = fVar26 + fVar18;
              fVar18 = fVar29;
            }
            unaff_d13 = CONCAT44(uVar30,fVar18);
            iVar2 = func_0x0c3ef2ac(fVar18,*(undefined4 *)(iVar1 + 0x1d8));
            if ((iVar2 == 0) ||
               (iVar2 = func_0x0c3ef2ac(fVar26,*(undefined4 *)(iVar1 + 0x1dc)), iVar2 == 0)) {
              func_0x0c42124c(fVar18,fVar26,iVar1,*(undefined4 *)(unaff_r7 + 0x58),1);
            }
          }
          break;
        case 5:
          fVar26 = (float)FUN_0c41e5cc(iVar1);
          fVar26 = ((float)unaff_d12 + fVar18) - fVar26;
          unaff_d13 = CONCAT44(uVar30,fVar26);
          fVar18 = (float)func_0x0c3ef498(uVar3,iVar1,0);
          *(float *)(iVar1 + 0xdc) = fVar18 + fVar26;
        }
      }
    }
    uVar7 = uVar7 + 1;
  }
  unaff_d8 = CONCAT44(fVar18 + fVar29,uVar3);
  *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 1;
  uVar7 = uVar11;
  goto LAB_0c420b68;
LAB_0c420504:
  uVar3 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x1c),uVar11,uVar11);
  *(undefined4 *)(unaff_r4 + 0x1d8) = uVar3;
  uVar3 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x18));
  iVar1 = *(int *)(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r4 + 0x1dc) = uVar3;
  if (iVar1 == 0) {
LAB_0c42053c:
    uVar3 = func_0x0c3f028c((int)unaff_d11,uVar4,uVar11);
LAB_0c420550:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar1 == 2) {
      if ((*(int *)(unaff_r7 + 0x60) == 2) && (iVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar1 == 2)
         ) {
        fVar18 = *(float *)(unaff_r7 + 0x2c);
        uVar3 = func_0x0c3f01e8((int)unaff_d11,uVar4);
        uVar3 = func_0x0c3ef282(fVar18 + unaff_s18,uVar3);
        uVar3 = func_0x0c3ef258(uVar3,*(undefined4 *)(unaff_r7 + 0x2c));
        goto LAB_0c420550;
      }
    }
    else if (*(int *)(unaff_r7 + 0x60) == 2) goto LAB_0c42053c;
  }
  if (*(int *)(unaff_r7 + 0x50) == 0) {
LAB_0c421004:
    uVar3 = func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + fVar29,*(undefined4 *)(unaff_r7 + 0x44),
                            uVar11);
LAB_0c42101c:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar1 == 2) {
      if ((*(int *)(unaff_r7 + 0x50) == 2) && (iVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar1 == 2)
         ) {
        fVar18 = *(float *)(unaff_r7 + 0x4c);
        uVar3 = func_0x0c3f01e8(fVar18 + fVar29,*(undefined4 *)(unaff_r7 + 0x44));
        uVar3 = func_0x0c3ef282(fVar18 + (float)unaff_d8,uVar3);
        uVar3 = func_0x0c3ef258(uVar3,*(undefined4 *)(unaff_r7 + 0x4c));
        goto LAB_0c42101c;
      }
    }
    else if (*(int *)(unaff_r7 + 0x50) == 2) goto LAB_0c421004;
  }
  if (*(int *)(unaff_r7 + 100) != 0) {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x12;
    iVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar1 == 2) {
      iVar1 = 0;
      do {
        iVar2 = func_0x0c3f407a();
        *(int *)(unaff_r7 + 0xb4) = iVar2 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar5 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar5 != 2) {
          iVar5 = iVar2 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4;
          *(float *)(iVar5 + 0xd8) =
               (*(float *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8) -
               *(float *)(iVar5 + 0xd8)) -
               *(float *)(iVar2 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
        }
        iVar1 = iVar1 + 1;
      } while (*(int *)(unaff_r7 + 0x34) != iVar1);
    }
    piVar13 = *(int **)(unaff_r4 + 0x200);
    piVar14 = *(int **)(unaff_r4 + 0x1fc);
    while (piVar13 != piVar14) {
      piVar17 = piVar14 + 1;
      iVar1 = *piVar14;
      iVar2 = *(int *)(iVar1 + 0x18);
      *(int *)(unaff_r7 + 0x60) = iVar1;
      piVar14 = piVar17;
      if (-1 < iVar2 << 9) {
        *(int *)(unaff_r7 + 0xb4) = iVar1 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar1 == 2) {
          func_0x0c42183c();
        }
      }
    }
    if ((unaff_r5 & 0xfd) != 1) {
      if ((unaff_r6 & 0xfd) != 1) goto LAB_0c420faa;
      *(undefined4 *)(unaff_r7 + 100) = 0;
    }
    iVar1 = 0;
    do {
      iVar2 = func_0x0c3f4060();
      if (-1 < *(int *)(iVar2 + 0x18) << 9) {
        if ((unaff_r6 & 0xfd) == 1) {
          func_0x0c3f02c4();
        }
        if (*(int *)(unaff_r7 + 100) != 0) {
          func_0x0c3f02c4();
        }
      }
      iVar1 = iVar1 + 1;
    } while (*(int *)(unaff_r7 + 0x34) != iVar1);
  }
LAB_0c420faa:
  func_0x0c4686a4(unaff_r7 + 0x9c);
  return;
}


