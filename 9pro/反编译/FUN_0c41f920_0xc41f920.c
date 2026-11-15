//  @ 0xc41f920  (thumb)

void FUN_0c41f920(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  byte bVar8;
  int *piVar9;
  uint uVar10;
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
  uint uVar15;
  int *piVar16;
  uint unaff_r11;
  int in_fpscr;
  undefined4 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float extraout_s13;
  float extraout_s15;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 unaff_d8;
  float unaff_s18;
  float fVar25;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  float fVar26;
  undefined8 unaff_d12;
  float fVar27;
  float fVar28;
  float fVar29;
  longlong unaff_d13;
  undefined4 uVar30;
  float unaff_s28;
  
code_r0x0c41f920:
  if (((byte)((uint)in_fpscr >> 0x1c) & 1) == 0) goto LAB_0c421118;
LAB_0c41f928:
  uVar17 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
  fVar24 = unaff_s18;
  if (-1 < (int)((uint)((float)unaff_d12 < 0.0) << 0x1f)) goto LAB_0c421120;
  unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),-(float)unaff_d12);
  do {
    uVar17 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
    *(int *)(unaff_r7 + 0xa8) = (int)unaff_d12;
    fVar24 = unaff_s18;
LAB_0c421120:
    uVar15 = (uint)((ulonglong)unaff_d13 >> 0x20);
    fVar27 = (float)((ulonglong)unaff_d12 >> 0x20);
    fVar23 = (float)unaff_d8;
    if (*(int *)(unaff_r7 + 0xc) == 0) {
      fVar26 = *(float *)(unaff_r7 + 0xa8);
      fVar25 = 0.0;
      piVar9 = unaff_r9;
      while (uVar15 = (uint)((ulonglong)unaff_d13 >> 0x20), unaff_r8 != piVar9) {
        piVar16 = piVar9 + 1;
        uVar3 = *(undefined4 *)(*piVar9 + 0x128);
        *(int *)(unaff_r7 + 0x20) = *piVar9;
        fVar29 = (float)func_0x0c3f01e8(uVar3,uVar17);
        unaff_d13 = CONCAT44(uVar15,fVar29);
        piVar9 = piVar16;
        if ((int)((uint)(fVar26 < 0.0) << 0x1f) < 0) {
          fVar21 = (float)func_0x0c3ef8c4();
          if (-(fVar21 * fVar29) != 0.0) {
            fVar28 = *(float *)(unaff_r7 + 0x94);
            fVar21 = fVar29 + -(fVar21 * fVar29) * (fVar26 / fVar28);
            *(float *)(unaff_r7 + 0x14) = fVar21;
            fVar21 = (float)func_0x0c3f028c(fVar21,fVar24,*(undefined4 *)(unaff_r7 + 0x20));
            if (*(float *)(unaff_r7 + 0x14) != fVar21) {
              fVar25 = fVar25 + (fVar21 - fVar29);
              fVar29 = (float)func_0x0c3ef8c4(*(undefined4 *)(unaff_r7 + 0x20));
              *(float *)(unaff_r7 + 0x94) =
                   fVar28 + fVar29 * *(float *)(*(int *)(unaff_r7 + 0x20) + 0x128);
            }
          }
        }
        else if (fVar26 != 0.0 && fVar26 < 0.0 == NAN(fVar26)) {
          *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x20);
          fVar21 = (float)func_0x0c3ef888();
          uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
          if (fVar21 != 0.0) {
            fVar28 = fVar29 + fVar21 * (fVar26 / *(float *)(unaff_r7 + 0x90));
            *(float *)(unaff_r7 + 0x20) = fVar28;
            *(float *)(unaff_r7 + 0x14) = *(float *)(unaff_r7 + 0x90);
            fVar28 = (float)func_0x0c3f028c(fVar28,fVar24,uVar3);
            if (*(float *)(unaff_r7 + 0x20) != fVar28) {
              fVar25 = fVar25 + (fVar28 - fVar29);
              *(float *)(unaff_r7 + 0x90) = *(float *)(unaff_r7 + 0x14) - fVar21;
            }
          }
        }
      }
      fVar25 = fVar26 - fVar25;
      *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
      *(float *)(unaff_r7 + 0xa8) = fVar25;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x12;
      uVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
      fVar29 = 0.0;
      *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
      while (piVar9 != unaff_r9) {
        iVar4 = *unaff_r9;
        fVar28 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar4 + 0x128),uVar17,iVar4);
        fVar21 = fVar28;
        if (!NAN(fVar25)) {
          if (0.0 <= fVar25) {
            if ((fVar25 != 0.0) && (fVar18 = (float)func_0x0c3ef888(iVar4), fVar18 != 0.0)) {
              fVar18 = fVar18 * (fVar25 / *(float *)(unaff_r7 + 0x90));
              goto LAB_0c4200f0;
            }
          }
          else {
            fVar18 = (float)func_0x0c3ef8c4(iVar4);
            fVar18 = -(fVar18 * fVar28);
            if (fVar18 != 0.0) {
              if (*(float *)(unaff_r7 + 0x94) != 0.0) {
                fVar18 = fVar18 * (fVar25 / *(float *)(unaff_r7 + 0x94));
              }
LAB_0c4200f0:
              fVar21 = (float)func_0x0c3f028c(fVar28 + fVar18,fVar24,iVar4);
            }
          }
        }
        *(float *)(unaff_r7 + 4) = fVar21;
        uVar3 = func_0x0c3ef694(iVar4);
        *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
        fVar18 = (float)func_0x0c3ef694(iVar4);
        fVar20 = *(float *)(iVar4 + 0xd4);
        fVar19 = *(float *)(unaff_r7 + 4) + *(float *)(unaff_r7 + 0x14);
        fVar29 = fVar29 + (fVar21 - fVar28);
        *(float *)(unaff_r7 + 0x70) = fVar19;
        *(undefined1 *)(unaff_r7 + 0x6b) = 1;
        if (NAN(fVar20)) {
          if ((((NAN(fVar23)) || (iVar13 = func_0x0c3f017c(iVar4), iVar13 != 0)) ||
              (*(int *)(unaff_r7 + 0x50) != 1)) ||
             (((*(int *)(unaff_r7 + 0x20) != 0 && (*(int *)(unaff_r7 + 0x3c) != 0)) ||
              ((iVar13 = func_0x0c3f010c(), iVar13 != 4 ||
               ((func_0x0c3ef6ec(unaff_r7 + 0x74,iVar4), *(char *)(unaff_r7 + 0x78) == '\x03' ||
                (func_0x0c3ef724(unaff_r7 + 0xb4,iVar4), *(char *)(unaff_r7 + 0xb8) == '\x03')))))))
             ) {
            iVar13 = func_0x0c3f017c(iVar4);
            if (iVar13 == 0) {
              *(float *)(unaff_r7 + 0x6c) = fVar23;
              uVar7 = (undefined1)*(undefined4 *)(unaff_r7 + 8);
            }
            else {
              puVar11 = (undefined4 *)(iVar4 + 0x20c + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 8);
              uVar3 = *puVar11;
              *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(puVar11 + 1);
              fVar21 = (float)func_0x0c4686d4(uVar3);
              *(float *)(unaff_r7 + 0x6c) = fVar21 + fVar18;
              if ((*(int *)(unaff_r7 + 0x14) == 2) && (*(int *)(unaff_r7 + 0x50) != 1)) {
                uVar7 = 0;
              }
              else {
                uVar7 = !NAN(fVar21 + fVar18);
              }
            }
          }
          else {
            *(float *)(unaff_r7 + 0x6c) = fVar23;
            uVar7 = 1;
          }
          *(undefined1 *)(unaff_r7 + 0x6a) = uVar7;
        }
        else {
          fVar19 = fVar19 - *(float *)(unaff_r7 + 0x14);
          if (*(uint *)(unaff_r7 + 0x5c) < 2) {
            fVar19 = fVar19 / fVar20;
          }
          else {
            fVar19 = fVar20 * fVar19;
          }
          *(float *)(unaff_r7 + 0x6c) = fVar18 + fVar19;
          *(undefined1 *)(unaff_r7 + 0x6a) = 1;
        }
        func_0x0c3f030c(fVar24,iVar4);
        func_0x0c3f030c(iVar4);
        iVar13 = func_0x0c3f017c(iVar4);
        if (((iVar13 == 0) && (iVar13 = func_0x0c3f010c(), iVar13 == 4)) &&
           (func_0x0c3ef6ec(unaff_r7 + 0x74,iVar4), *(char *)(unaff_r7 + 0x78) != '\x03')) {
          func_0x0c3ef724(unaff_r7 + 0xb4,iVar4);
        }
        uVar3 = *(undefined4 *)(unaff_r7 + 0x6c);
        uVar1 = *(undefined4 *)(unaff_r7 + 0x70);
        uVar7 = *(undefined1 *)(unaff_r7 + 0x6a);
        uVar6 = *(undefined1 *)(unaff_r7 + 0x6b);
        if (*(uint *)(unaff_r7 + 0x5c) < 2) {
          uVar3 = *(undefined4 *)(unaff_r7 + 0x70);
          uVar1 = *(undefined4 *)(unaff_r7 + 0x6c);
          uVar7 = *(undefined1 *)(unaff_r7 + 0x6b);
          uVar6 = *(undefined1 *)(unaff_r7 + 0x6a);
        }
        func_0x0c42124c(uVar3,uVar1,iVar4,*(byte *)(unaff_r4 + 0x120) & 3,uVar7,uVar6);
        bVar8 = *(byte *)(unaff_r4 + 0x120);
        if (((int)((uint)bVar8 << 0x1b) < 0) || ((int)((uint)*(byte *)(iVar4 + 0x120) << 0x1b) < 0))
        {
          bVar8 = bVar8 | 0x10;
        }
        else {
          bVar8 = bVar8 & 0xef;
        }
        *(byte *)(unaff_r4 + 0x120) = bVar8;
        unaff_r9 = unaff_r9 + 1;
      }
      *(float *)(unaff_r7 + 0xa8) = fVar26 - fVar29;
    }
    fVar25 = *(float *)(unaff_r7 + 0xa8);
    bVar8 = *(byte *)(unaff_r4 + 0x120);
    uVar5 = ((uint)bVar8 << 0x1b) >> 0x1f;
    if ((int)((uint)(fVar25 < 0.0) << 0x1f) < 0) {
      uVar5 = 1;
    }
    if (uVar5 == 0) {
      bVar8 = bVar8 & 0xef;
    }
    else {
      bVar8 = bVar8 | 0x10;
    }
    *(byte *)(unaff_r4 + 0x120) = bVar8;
    fVar26 = (float)func_0x0c3efa60(uVar15);
    uVar3 = func_0x0c3efa88(uVar15);
    *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
    fVar29 = (float)((ulonglong)unaff_d11 >> 0x20);
    if ((*(int *)(unaff_r7 + 0x60) == 2) && (fVar25 != 0.0 && fVar25 < 0.0 == NAN(fVar25))) {
      iVar13 = unaff_r4 + 0xc4;
      uVar5 = (uint)*(byte *)(unaff_r6 + 0x2c75d752);
      iVar4 = func_0x0c468830(*(undefined4 *)(iVar13 + uVar5 * 4));
      if ((iVar4 != 0) ||
         (fVar21 = (float)func_0x0c3ef46c(uVar17,*(undefined4 *)(iVar13 + uVar5 * 4)), NAN(fVar21)))
      {
        *(float *)(unaff_r7 + 0xa8) = fVar29;
      }
      else {
        fVar21 = (float)func_0x0c3ef46c(uVar17,*(undefined4 *)(iVar13 + uVar5 * 4));
        uVar3 = func_0x0c3ef258(fVar29,((fVar21 - fVar26) - *(float *)(unaff_r7 + 0x20)) -
                                       (fVar24 - fVar25));
        *(undefined4 *)(unaff_r7 + 0xa8) = uVar3;
      }
    }
    iVar4 = 0;
    for (uVar5 = *(uint *)(unaff_r7 + 0x48); uVar5 < unaff_r11; uVar5 = uVar5 + 1) {
      iVar13 = func_0x0c3f4060();
      *(int *)(unaff_r7 + 0x14) = iVar13;
      *(int *)(unaff_r7 + 0xb4) = iVar13 + 0x18;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
      iVar13 = func_0x0c3efdc0(unaff_r7 + 0xb4);
      if (iVar13 != 2) {
        func_0x0c3ef6ec(unaff_r7 + 0xb4,*(undefined4 *)(unaff_r7 + 0x14));
        if (*(char *)(unaff_r7 + 0xb8) == '\x03') {
          iVar4 = iVar4 + 1;
        }
        func_0x0c3ef724(unaff_r7 + 0xb4,*(undefined4 *)(unaff_r7 + 0x14));
        if (*(char *)(unaff_r7 + 0xb8) == '\x03') {
          iVar4 = iVar4 + 1;
        }
      }
    }
    fVar25 = fVar29;
    fVar21 = unaff_s28;
    if (iVar4 == 0) {
      switch((uint)(*(int *)(unaff_r4 + 0x18) << 0x19) >> 0x1d) {
      case 1:
        fVar21 = *(float *)(unaff_r7 + 0xa8) * 0.5;
        break;
      case 2:
        fVar21 = *(float *)(unaff_r7 + 0xa8);
        break;
      case 3:
        if (1 < *(uint *)(unaff_r7 + 0x40)) {
          fVar25 = (float)func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0xa8),fVar29);
          fVar25 = fVar25 / (float)(*(int *)(unaff_r7 + 0x40) - 1);
          fVar21 = fVar29;
        }
        break;
      case 4:
        fVar25 = *(float *)(unaff_r7 + 0xa8) / (float)*(uint *)(unaff_r7 + 0x40);
        fVar21 = fVar25 * 0.5;
        break;
      case 5:
        fVar25 = *(float *)(unaff_r7 + 0xa8) / (float)(*(int *)(unaff_r7 + 0x40) + 1);
        fVar21 = fVar25;
      }
    }
    *(float *)(unaff_r7 + 0xac) = fVar26 + fVar21;
    *(float *)(unaff_r7 + 0xb0) = fVar29;
    uVar3 = func_0x0c3f4094();
    fVar28 = 0.0;
    uVar5 = *(uint *)(unaff_r7 + 0x48);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
    fVar26 = unaff_s28;
    for (; uVar5 < unaff_r11; uVar5 = uVar5 + 1) {
      iVar13 = func_0x0c3f4060();
      func_0x0c4349f0(unaff_r7 + 0xb4,iVar13 + 0xd8,0x11c);
      if (-1 < *(int *)(iVar13 + 0x18) << 9) {
        if ((uint)(*(int *)(iVar13 + 0x18) << 0xe) >> 0x1e == 2) {
          iVar2 = func_0x0c3ef528(iVar13);
          if (iVar2 == 0) {
            if ((*(ushort *)(iVar13 + 0x1a) & 3) != 2) goto LAB_0c42061e;
            if (*(int *)(unaff_r7 + 100) != 0) {
              bVar8 = *(byte *)(unaff_r6 + 0x2c75d756);
              *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb4 + (uint)bVar8 * 4);
              *(uint *)(unaff_r7 + 4) = (uint)bVar8 << 2;
              fVar18 = (float)func_0x0c3ef910();
              iVar2 = *(int *)(unaff_r7 + 4);
              fVar18 = *(float *)(unaff_r7 + 0x40) + fVar18 + fVar21;
              goto LAB_0c420748;
            }
          }
          else if (*(int *)(unaff_r7 + 100) != 0) {
            uVar3 = func_0x0c3ef498(fVar24,iVar13);
            *(undefined4 *)(unaff_r7 + 0x40) = uVar3;
            fVar18 = (float)func_0x0c3ef910();
            *(float *)(unaff_r7 + 0x40) = *(float *)(unaff_r7 + 0x40) + fVar18;
            fVar18 = (float)func_0x0c3ef5dc(iVar13);
            fVar18 = fVar18 + *(float *)(unaff_r7 + 0x40);
            iVar2 = (uint)*(byte *)(unaff_r6 + 0x2c75d756) << 2;
LAB_0c420748:
            *(float *)(iVar13 + iVar2 + 0xd8) = fVar18;
          }
        }
        else {
LAB_0c42061e:
          func_0x0c3ef6ec(unaff_r7 + 0x74,iVar13);
          if (*(char *)(unaff_r7 + 0x78) == '\x03') {
            *(float *)(unaff_r7 + 0xac) =
                 *(float *)(unaff_r7 + 0xa8) / (float)(longlong)iVar4 + *(float *)(unaff_r7 + 0xac);
          }
          fVar18 = *(float *)(unaff_r7 + 0xac);
          if (*(int *)(unaff_r7 + 100) != 0) {
            *(float *)(iVar13 + (uint)*(byte *)(unaff_r6 + 0x2c75d756) * 4 + 0xd8) =
                 *(float *)(unaff_r7 + 0xb4 + (uint)*(byte *)(unaff_r6 + 0x2c75d756) * 4) + fVar18;
          }
          *(float *)(unaff_r7 + 0x40) = fVar18;
          func_0x0c3ef724(unaff_r7 + 0x74,iVar13);
          if (*(char *)(unaff_r7 + 0x78) == '\x03') {
            *(float *)(unaff_r7 + 0xac) =
                 *(float *)(unaff_r7 + 0xa8) / (float)(longlong)iVar4 + *(float *)(unaff_r7 + 0x40);
          }
          *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xac);
          if ((*(int *)(unaff_r7 + 100) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
            fVar18 = (float)func_0x0c3ef694(iVar13);
            *(float *)(unaff_r7 + 0xb0) = fVar23;
            *(float *)(unaff_r7 + 0xac) =
                 fVar18 + fVar25 + *(float *)(unaff_r7 + 0x104) + *(float *)(unaff_r7 + 0x40);
          }
          else {
            fVar18 = (float)func_0x0c3f0138();
            *(float *)(unaff_r7 + 0xac) = fVar18 + fVar25 + *(float *)(unaff_r7 + 0x40);
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb0);
              uVar3 = func_0x0c3f0138(iVar13);
              uVar3 = func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0x40),uVar3);
              *(undefined4 *)(unaff_r7 + 0xb0) = uVar3;
            }
            else {
              uVar3 = FUN_0c41e5cc(iVar13);
              *(undefined4 *)(unaff_r7 + 0x40) = uVar3;
              fVar18 = (float)func_0x0c3ef5dc(iVar13,0);
              uVar3 = *(undefined4 *)(iVar13 + 0x1dc);
              *(float *)(unaff_r7 + 4) = fVar18 + *(float *)(unaff_r7 + 0x40);
              *(undefined4 *)(unaff_r7 + 0x40) = uVar3;
              fVar18 = (float)func_0x0c3ef694(iVar13,0);
              *(float *)(unaff_r7 + 0x40) =
                   (fVar18 + *(float *)(unaff_r7 + 0x40)) - *(float *)(unaff_r7 + 4);
              fVar28 = (float)func_0x0c3ef258(fVar28);
              fVar26 = (float)func_0x0c3ef258(fVar26,*(undefined4 *)(unaff_r7 + 0x40));
            }
          }
        }
      }
    }
    fVar25 = *(float *)(unaff_r7 + 0x20) + *(float *)(unaff_r7 + 0xac);
    *(float *)(unaff_r7 + 0xac) = fVar25;
    if (*(int *)(unaff_r7 + 0x14) != 0) {
      *(float *)(unaff_r7 + 0xb0) = fVar28 + fVar26;
    }
    fVar26 = fVar23;
    if ((*(uint *)(unaff_r7 + 0x50) & 0xfd) == 0) {
      fVar26 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + *(float *)(unaff_r7 + 0xb0),
                                      *(undefined4 *)(unaff_r7 + 0x44),uVar15);
      fVar26 = fVar26 - *(float *)(unaff_r7 + 0x4c);
    }
    if ((*(int *)(unaff_r7 + 0x30) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
      *(float *)(unaff_r7 + 0xb0) = fVar23;
    }
    fVar21 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + *(float *)(unaff_r7 + 0xb0),
                                    *(undefined4 *)(unaff_r7 + 0x44),uVar15);
    fVar21 = fVar21 - *(float *)(unaff_r7 + 0x4c);
    unaff_d13 = CONCAT44(uVar15,fVar21);
    *(float *)(unaff_r7 + 0xb0) = fVar21;
    fVar28 = (float)((ulonglong)unaff_d8 >> 0x20);
    if (*(int *)(unaff_r7 + 100) != 0) {
      while (*(uint *)(unaff_r7 + 0x48) < unaff_r11) {
        iVar4 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar4 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0xb4) = iVar4 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar13 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar13 == 2) {
            iVar13 = func_0x0c3ef528(iVar4);
            if (iVar13 != 0) {
              fVar18 = (float)func_0x0c3ef498(iVar4);
              fVar19 = (float)func_0x0c3ef910();
              fVar20 = (float)func_0x0c3ef5dc(iVar4);
              fVar20 = fVar20 + fVar18 + fVar19;
              *(float *)(iVar4 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar20;
              if (!NAN(fVar20)) goto LAB_0c42087c;
            }
            fVar18 = (float)func_0x0c3ef910();
            fVar19 = (float)func_0x0c3ef5dc(iVar4);
            *(float *)(iVar4 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar19 + fVar18;
          }
          else {
            iVar13 = func_0x0c3f010c();
            fVar18 = fVar28;
            if (((iVar13 == 4) &&
                (func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar4), *(char *)(unaff_r7 + 0xb8) != '\x03')) &&
               (func_0x0c3ef724(unaff_r7 + 0x74,iVar4), *(char *)(unaff_r7 + 0x78) != '\x03')) {
              iVar13 = func_0x0c3f017c(iVar4);
              if (iVar13 == 0) {
                fVar20 = *(float *)(iVar4 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8);
                *(float *)(unaff_r7 + 0x74) = fVar20;
                fVar19 = fVar21;
                if (!NAN(*(float *)(iVar4 + 0xd4))) {
                  fVar19 = (float)func_0x0c3ef694(iVar4);
                  if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                    fVar22 = fVar20 / *(float *)(iVar4 + 0xd4);
                  }
                  else {
                    fVar22 = fVar20 * *(float *)(iVar4 + 0xd4);
                  }
                  fVar19 = fVar19 + fVar22;
                }
                *(float *)(unaff_r7 + 0xb4) = fVar19;
                fVar19 = (float)func_0x0c3ef694(iVar4);
                *(float *)(unaff_r7 + 0x74) = fVar19 + fVar20;
                *(undefined1 *)(unaff_r7 + 0x6c) = 1;
                *(undefined1 *)(unaff_r7 + 0x70) = 1;
                func_0x0c3f030c(fVar24,iVar4);
                fVar20 = (float)func_0x0c3f030c(iVar4);
                fVar19 = *(float *)(unaff_r7 + 0xb4);
                if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  fVar20 = *(float *)(unaff_r7 + 0x74);
                }
                if (1 < *(uint *)(unaff_r7 + 0x5c)) {
                  fVar20 = fVar19;
                  fVar19 = *(float *)(unaff_r7 + 0x74);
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
                if (NAN(fVar20)) {
                  uVar10 = 0;
                }
                else if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  uVar10 = *(uint *)(unaff_r7 + 100);
                }
                else {
                  uVar10 = uVar5 ^ 1;
                }
                uVar14 = 0;
                if (!NAN(fVar19)) {
                  if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                    uVar14 = uVar5 ^ 1;
                  }
                  else {
                    uVar14 = *(uint *)(unaff_r7 + 100);
                  }
                }
                func_0x0c42124c(iVar4,*(undefined4 *)(unaff_r7 + 0x58),uVar10,uVar14);
              }
            }
            else {
              fVar19 = (float)func_0x0c3f0138(iVar4);
              fVar19 = fVar26 - fVar19;
              func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar4);
              if ((*(char *)(unaff_r7 + 0xb8) == '\x03') &&
                 (func_0x0c3ef724(unaff_r7 + 0x74,iVar4), *(char *)(unaff_r7 + 0x78) == '\x03')) {
                fVar19 = fVar19 * 0.5;
LAB_0c42091a:
                fVar18 = (float)func_0x0c3ef258(unaff_s28,fVar19);
                fVar18 = fVar28 + fVar18;
              }
              else {
                func_0x0c3ef724(unaff_r7 + 0xb4,iVar4);
                if (*(char *)(unaff_r7 + 0xb8) != '\x03') {
                  func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar4);
                  if (*(char *)(unaff_r7 + 0xb8) == '\x03') goto LAB_0c42091a;
                  if (iVar13 != 1) {
                    if (iVar13 == 2) {
                      fVar19 = fVar19 * 0.5;
                    }
                    fVar18 = fVar28 + fVar19;
                  }
                }
              }
            }
            iVar4 = iVar4 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4;
            *(float *)(iVar4 + 0xd8) = fVar27 + *(float *)(iVar4 + 0xd8) + fVar18;
          }
        }
LAB_0c42087c:
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
      }
    }
    uVar3 = func_0x0c3ef258((int)unaff_d11,fVar25);
    fVar27 = fVar27 + fVar21;
    *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x38) + 1;
    unaff_d11 = CONCAT44(fVar29,uVar3);
    if (*(uint *)(unaff_r7 + 0x34) <= unaff_r11) {
      if ((*(int *)(unaff_r7 + 100) == 0) ||
         (((*(int *)(unaff_r7 + 0x30) == 0 || (*(uint *)(unaff_r7 + 0x48) < 2)) &&
          (iVar4 = func_0x0c3f4094(), iVar4 == 0)))) goto LAB_0c420504;
      if (NAN(fVar23)) goto LAB_0c420b42;
      fVar25 = fVar23 - fVar27;
      switch((uint)(*(int *)(unaff_r4 + 0x18) << 0x16) >> 0x1d) {
      case 2:
code_r0x0c420bb0:
        unaff_d8 = CONCAT44(fVar28 + fVar25 * 0.5,fVar23);
        break;
      case 3:
        unaff_d8 = CONCAT44(fVar28 + fVar25,fVar23);
        break;
      case 4:
        if (fVar23 == fVar27 || fVar23 < fVar27 != (NAN(fVar23) || NAN(fVar27))) break;
        uVar15 = *(uint *)(unaff_r7 + 0x48);
code_r0x0c420b56:
        fVar25 = fVar25 / (float)uVar15;
        goto LAB_0c420b5e;
      case 6:
        if ((fVar23 != fVar27 && fVar23 < fVar27 == (NAN(fVar23) || NAN(fVar27))) &&
           (1 < *(uint *)(unaff_r7 + 0x48))) {
          uVar15 = *(uint *)(unaff_r7 + 0x38);
          goto code_r0x0c420b56;
        }
        break;
      case 7:
        if (fVar23 == fVar27 || fVar23 < fVar27 != (NAN(fVar23) || NAN(fVar27)))
        goto code_r0x0c420bb0;
        uVar15 = *(uint *)(unaff_r7 + 0x48);
        unaff_d8 = CONCAT44(fVar28 + fVar25 / (float)(uint)(*(int *)(unaff_r7 + 0x48) << 1),fVar23);
        if (1 < uVar15) goto code_r0x0c420b56;
      }
LAB_0c420b42:
      fVar25 = 0.0;
LAB_0c420b5e:
      unaff_d11 = CONCAT44(fVar25,uVar3);
      *(undefined4 *)(unaff_r7 + 0x40) = 0;
      uVar5 = 0;
      break;
    }
    uVar3 = *(undefined4 *)(unaff_r7 + 0x48);
    *(uint *)(unaff_r7 + 0x48) = unaff_r11;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar3;
    func_0x0c4349c0(unaff_r7 + 0xb4,0,0x2c);
    func_0x0c3fa820(unaff_r7 + 200,*(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) >> 2);
    *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0x78) = 2;
    uVar3 = func_0x0c3efdc0(unaff_r7 + 0x74);
    uVar1 = func_0x0c3efe22();
    uVar3 = func_0x0c3ef240(uVar3,uVar1);
    *(undefined4 *)(unaff_r7 + 0x78) = 0x12;
    iVar4 = func_0x0c3efdc0(unaff_r7 + 0x74);
    fVar23 = 0.0;
    for (unaff_r11 = *(uint *)(unaff_r7 + 0x48);
        unaff_r11 < (uint)(*(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) >> 2);
        unaff_r11 = unaff_r11 + 1) {
      iVar13 = func_0x0c3f4060();
      if (-1 < *(int *)(iVar13 + 0x18) << 9) {
        *(int *)(unaff_r7 + 0x74) = iVar13 + 0x18;
        *(undefined4 *)(unaff_r7 + 0x78) = 0x10;
        iVar2 = func_0x0c3efdc0(unaff_r7 + 0x74);
        if (iVar2 != 2) {
          *(undefined4 *)(iVar13 + 500) = *(undefined4 *)(unaff_r7 + 0x38);
          fVar25 = (float)func_0x0c3ef694(iVar13,uVar3);
          fVar26 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar13 + 0x128),uVar17,iVar13,uVar3);
          fVar29 = fVar26 + fVar23 + fVar25;
          if (((fVar29 != fVar24 && fVar29 < fVar24 == (NAN(fVar29) || NAN(fVar24))) && (iVar4 != 0)
              ) && (*(int *)(unaff_r7 + 0xb4) != 0)) break;
          fVar23 = fVar23 + fVar25 + fVar26;
          *(float *)(unaff_r7 + 0xb8) = *(float *)(unaff_r7 + 0xb8) + fVar25 + fVar26;
          *(int *)(unaff_r7 + 0xb4) = *(int *)(unaff_r7 + 0xb4) + 1;
          iVar2 = func_0x0c3efdd6(iVar13);
          if (iVar2 != 0) {
            fVar25 = (float)func_0x0c3ef888(iVar13);
            *(float *)(unaff_r7 + 0xbc) = *(float *)(unaff_r7 + 0xbc) + fVar25;
            fVar25 = (float)func_0x0c3ef8c4(iVar13);
            *(float *)(unaff_r7 + 0xc0) =
                 *(float *)(unaff_r7 + 0xc0) + -fVar25 * *(float *)(iVar13 + 0x128);
          }
          piVar9 = *(int **)(unaff_r7 + 0xcc);
          if (piVar9 == *(int **)(unaff_r7 + 0xd0)) {
            uVar10 = (int)piVar9 - *(int *)(unaff_r7 + 200);
            iVar2 = (int)uVar10 >> 2;
            uVar5 = iVar2 + 1;
            if (0x3fffffff < uVar5) {
              uVar5 = func_0x0c064b80();
            }
            if (uVar10 < 0x7ffffff9) {
              uVar10 = iVar2 << 1;
              if ((uint)(iVar2 << 1) < uVar5) {
                uVar10 = uVar5;
              }
            }
            else {
              uVar10 = 0x3fffffff;
            }
            func_0x0c187df8(unaff_r7 + 0x74,uVar10);
            piVar9 = *(int **)(unaff_r7 + 0x7c);
            if (piVar9 != (int *)0x0) {
              *piVar9 = iVar13;
            }
            *(int **)(unaff_r7 + 0x7c) = piVar9 + 1;
            func_0x0c187582(unaff_r7 + 200,unaff_r7 + 0x74);
            func_0x0c468688(unaff_r7 + 0x74);
          }
          else {
            if (piVar9 != (int *)0x0) {
              *piVar9 = iVar13;
            }
            *(int **)(unaff_r7 + 0xcc) = piVar9 + 1;
          }
        }
      }
    }
    fVar23 = *(float *)(unaff_r7 + 0xbc);
    if ((fVar23 != 0.0 && fVar23 < 0.0 == NAN(fVar23)) && ((int)((uint)(fVar23 < 1.0) << 0x1f) < 0))
    {
      *(undefined4 *)(unaff_r7 + 0xbc) = 0x3f800000;
    }
    fVar23 = *(float *)(unaff_r7 + 0xc0);
    if ((fVar23 != 0.0 && fVar23 < 0.0 == NAN(fVar23)) && ((int)((uint)(fVar23 < 1.0) << 0x1f) < 0))
    {
      *(undefined4 *)(unaff_r7 + 0xc0) = 0x3f800000;
    }
    fVar25 = *(float *)(unaff_r7 + 0xb8);
    unaff_d12 = CONCAT44(fVar27,fVar25);
    fVar23 = *(float *)(unaff_r7 + 0xbc);
    unaff_d10 = CONCAT44(uVar17,fVar23);
    *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb4);
    *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0xb4);
    *(float *)(unaff_r7 + 0x8c) = fVar25;
    *(float *)(unaff_r7 + 0x90) = fVar23;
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
    unaff_s18 = fVar24;
    if (*(int *)(unaff_r7 + 0x60) == 1) goto LAB_0c41f91c;
    uVar3 = func_0x0c3ef46c(uVar15,*(undefined4 *)(unaff_r4 + 0xc4));
    uVar17 = *(undefined4 *)(unaff_r4 + 0xcc);
    *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
    fVar29 = (float)func_0x0c3ef46c(uVar15,uVar17);
    fVar27 = (float)func_0x0c3ef46c(*(undefined4 *)(unaff_r4 + 200));
    unaff_d13 = CONCAT44(uVar15,fVar27);
    fVar26 = (float)func_0x0c3ef46c(*(undefined4 *)(unaff_r4 + 0xd0));
    uVar15 = *(uint *)(unaff_r7 + 0x5c);
    if (uVar15 < 2) {
      fVar26 = *(float *)(unaff_r7 + 0x24);
    }
    fVar21 = extraout_s15;
    if (uVar15 < 2) {
      fVar21 = *(float *)(unaff_r7 + 0x20);
    }
    if (uVar15 < 2) {
      unaff_s18 = fVar21 - fVar26;
    }
    else {
      unaff_s18 = fVar27 - *(float *)(unaff_r7 + 0x28);
    }
    fVar27 = extraout_s13;
    if (1 < uVar15) {
      fVar27 = *(float *)(unaff_r7 + 0x28);
    }
    if (uVar15 < 2) {
      fVar29 = fVar29 - fVar26;
    }
    else {
      fVar29 = fVar26 - fVar27;
    }
    if (((NAN(unaff_s18)) || (-1 < (int)((uint)(fVar25 < unaff_s18) << 0x1f))) &&
       ((NAN(fVar29) || (unaff_s18 = fVar29, -1 < (int)((uint)(fVar29 < fVar25) << 0x1f)))))
    goto LAB_0c41f8d6;
LAB_0c421118:
    unaff_d12 = CONCAT44((int)((ulonglong)unaff_d12 >> 0x20),unaff_s18 - (float)unaff_d12);
  } while( true );
LAB_0c420b68:
  uVar15 = (uint)((ulonglong)unaff_d13 >> 0x20);
  if (*(int *)(unaff_r7 + 0x48) == *(int *)(unaff_r7 + 0x40)) goto LAB_0c420504;
  unaff_d13 = (ulonglong)uVar15 << 0x20;
  fVar23 = 0.0;
  fVar26 = 0.0;
  for (uVar15 = uVar5; uVar15 < *(uint *)(unaff_r7 + 0x34); uVar15 = uVar15 + 1) {
    iVar4 = func_0x0c3f4060();
    if (-1 < *(int *)(iVar4 + 0x18) << 9) {
      *(int *)(unaff_r7 + 0xb4) = iVar4 + 0x18;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
      iVar13 = func_0x0c3efdc0(unaff_r7 + 0xb4);
      if (iVar13 != 2) {
        if (*(int *)(iVar4 + 500) != *(int *)(unaff_r7 + 0x40)) break;
        fVar29 = *(float *)(iVar4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
        if ((!NAN(fVar29)) && (fVar29 < 0.0 == NAN(fVar29))) {
          fVar21 = (float)func_0x0c3ef694(iVar4);
          fVar26 = (float)func_0x0c3ef258(fVar26,fVar21 + fVar29);
        }
        iVar13 = func_0x0c3f010c();
        if (iVar13 == 5) {
          fVar29 = (float)FUN_0c41e5cc(iVar4);
          fVar21 = (float)func_0x0c3ef5dc(iVar4,0);
          *(float *)(unaff_r7 + 0x3c) = fVar21 + fVar29;
          fVar28 = *(float *)(iVar4 + 0x1dc);
          fVar29 = (float)func_0x0c3ef694(iVar4,0);
          fVar21 = *(float *)(unaff_r7 + 0x3c);
          fVar23 = (float)func_0x0c3ef258(fVar23);
          fVar29 = (float)func_0x0c3ef258((int)unaff_d13,(fVar29 + fVar28) - fVar21);
          unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),fVar29);
          fVar26 = (float)func_0x0c3ef258(fVar26,fVar23 + fVar29);
        }
      }
    }
  }
  fVar26 = fVar26 + fVar25;
  while( true ) {
    fVar29 = (float)((ulonglong)unaff_d8 >> 0x20);
    uVar3 = (undefined4)unaff_d8;
    if (uVar15 <= uVar5) break;
    iVar4 = func_0x0c3f4060();
    if (-1 < *(int *)(iVar4 + 0x18) << 9) {
      *(int *)(unaff_r7 + 0xb4) = iVar4 + 0x18;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
      iVar13 = func_0x0c3efdc0(unaff_r7 + 0xb4);
      if (iVar13 != 2) {
        uVar1 = func_0x0c3f010c();
        uVar30 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
        switch(uVar1) {
        case 1:
          fVar21 = (float)func_0x0c3ef5dc(iVar4);
          *(float *)(iVar4 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar21 + fVar29;
          break;
        case 2:
          *(float *)(iVar4 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
               fVar29 + (fVar26 - *(float *)(iVar4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 +
                                            0x1d8)) * 0.5;
          break;
        case 3:
          fVar21 = (float)func_0x0c3ef638(iVar4);
          fVar29 = ((fVar26 + fVar29) - fVar21) -
                   *(float *)(iVar4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
          unaff_d13 = CONCAT44(uVar30,fVar29);
          *(float *)(iVar4 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar29;
          break;
        case 4:
          fVar21 = (float)func_0x0c3ef5dc(iVar4);
          *(float *)(iVar4 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar21 + fVar29;
          iVar13 = func_0x0c3f017c(uVar3,iVar4);
          if (iVar13 == 0) {
            if (*(uint *)(unaff_r7 + 0x5c) < 2) {
              fVar21 = *(float *)(iVar4 + 0x1d8);
              fVar29 = (float)func_0x0c3ef694(iVar4);
              fVar29 = fVar29 + fVar21;
              fVar21 = fVar26;
            }
            else {
              fVar29 = *(float *)(iVar4 + 0x1dc);
              fVar21 = (float)func_0x0c3ef694(iVar4);
              fVar21 = fVar21 + fVar29;
              fVar29 = fVar26;
            }
            unaff_d13 = CONCAT44(uVar30,fVar29);
            iVar13 = func_0x0c3ef2ac(fVar29,*(undefined4 *)(iVar4 + 0x1d8));
            if ((iVar13 == 0) ||
               (iVar13 = func_0x0c3ef2ac(fVar21,*(undefined4 *)(iVar4 + 0x1dc)), iVar13 == 0)) {
              func_0x0c42124c(fVar29,fVar21,iVar4,*(undefined4 *)(unaff_r7 + 0x58),1);
            }
          }
          break;
        case 5:
          fVar21 = (float)FUN_0c41e5cc(iVar4);
          fVar21 = (fVar23 + fVar29) - fVar21;
          unaff_d13 = CONCAT44(uVar30,fVar21);
          fVar29 = (float)func_0x0c3ef498(uVar3,iVar4,0);
          *(float *)(iVar4 + 0xdc) = fVar29 + fVar21;
        }
      }
    }
    uVar5 = uVar5 + 1;
  }
  unaff_d8 = CONCAT44(fVar29 + fVar26,uVar3);
  *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 1;
  uVar5 = uVar15;
  goto LAB_0c420b68;
LAB_0c41f8d6:
  iVar4 = *(int *)(unaff_r4 + 0x208);
  if (*(char *)(iVar4 + 0xb) == '\0') {
    if (((!NAN(fVar23)) || (unaff_s18 = fVar25, fVar23 != 0.0)) &&
       (fVar23 = (float)func_0x0c3ef888(), unaff_s18 = fVar24, NAN(fVar23))) {
      unaff_s18 = (float)((uint)(fVar23 == 0.0) * (int)fVar25 + (uint)(fVar23 != 0.0) * (int)fVar24)
      ;
    }
  }
  else {
    *(byte *)(unaff_r4 + 0x120) = *(byte *)(unaff_r4 + 0x120) | 4;
    unaff_s18 = fVar24;
  }
  if (*(char *)(iVar4 + 0xb) != '\0') goto LAB_0c41f91c;
  goto LAB_0c41f928;
LAB_0c41f91c:
  in_fpscr = (uint)NAN(unaff_s18) << 0x1c;
  goto code_r0x0c41f920;
LAB_0c420504:
  uVar3 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x1c),uVar15,uVar15);
  *(undefined4 *)(unaff_r4 + 0x1d8) = uVar3;
  uVar3 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x18));
  iVar4 = *(int *)(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r4 + 0x1dc) = uVar3;
  if (iVar4 == 0) {
LAB_0c42053c:
    uVar17 = func_0x0c3f028c((int)unaff_d11,uVar17,uVar15);
LAB_0c420550:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8) = uVar17;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar4 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar4 == 2) {
      if ((*(int *)(unaff_r7 + 0x60) == 2) && (iVar4 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar4 == 2)
         ) {
        fVar23 = *(float *)(unaff_r7 + 0x2c);
        uVar17 = func_0x0c3f01e8((int)unaff_d11,uVar17);
        uVar17 = func_0x0c3ef282(fVar23 + fVar24,uVar17);
        uVar17 = func_0x0c3ef258(uVar17,*(undefined4 *)(unaff_r7 + 0x2c));
        goto LAB_0c420550;
      }
    }
    else if (*(int *)(unaff_r7 + 0x60) == 2) goto LAB_0c42053c;
  }
  if (*(int *)(unaff_r7 + 0x50) == 0) {
LAB_0c421004:
    uVar17 = func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + fVar27,*(undefined4 *)(unaff_r7 + 0x44),
                             uVar15);
LAB_0c42101c:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8) = uVar17;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar4 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar4 == 2) {
      if ((*(int *)(unaff_r7 + 0x50) == 2) && (iVar4 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar4 == 2)
         ) {
        fVar24 = *(float *)(unaff_r7 + 0x4c);
        uVar17 = func_0x0c3f01e8(fVar24 + fVar27,*(undefined4 *)(unaff_r7 + 0x44));
        uVar17 = func_0x0c3ef282(fVar24 + (float)unaff_d8,uVar17);
        uVar17 = func_0x0c3ef258(uVar17,*(undefined4 *)(unaff_r7 + 0x4c));
        goto LAB_0c42101c;
      }
    }
    else if (*(int *)(unaff_r7 + 0x50) == 2) goto LAB_0c421004;
  }
  if (*(int *)(unaff_r7 + 100) != 0) {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x12;
    iVar4 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar4 == 2) {
      iVar4 = 0;
      do {
        iVar13 = func_0x0c3f407a();
        *(int *)(unaff_r7 + 0xb4) = iVar13 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar2 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar2 != 2) {
          iVar2 = iVar13 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4;
          *(float *)(iVar2 + 0xd8) =
               (*(float *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8) -
               *(float *)(iVar2 + 0xd8)) -
               *(float *)(iVar13 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
        }
        iVar4 = iVar4 + 1;
      } while (*(int *)(unaff_r7 + 0x34) != iVar4);
    }
    piVar16 = *(int **)(unaff_r4 + 0x200);
    piVar9 = *(int **)(unaff_r4 + 0x1fc);
    while (piVar16 != piVar9) {
      piVar12 = piVar9 + 1;
      iVar4 = *piVar9;
      iVar13 = *(int *)(iVar4 + 0x18);
      *(int *)(unaff_r7 + 0x60) = iVar4;
      piVar9 = piVar12;
      if (-1 < iVar13 << 9) {
        *(int *)(unaff_r7 + 0xb4) = iVar4 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar4 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar4 == 2) {
          func_0x0c42183c();
        }
      }
    }
    if ((unaff_r5 & 0xfd) != 1) {
      if ((unaff_r6 & 0xfd) != 1) goto LAB_0c420faa;
      *(undefined4 *)(unaff_r7 + 100) = 0;
    }
    iVar4 = 0;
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
      iVar4 = iVar4 + 1;
    } while (*(int *)(unaff_r7 + 0x34) != iVar4);
  }
LAB_0c420faa:
  func_0x0c4686a4(unaff_r7 + 0x9c);
  return;
}


