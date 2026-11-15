//  @ 0xc41fe60  (thumb)

void FUN_0c41fe60(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  byte bVar10;
  uint uVar11;
  undefined4 in_r3;
  undefined4 *puVar12;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  uint uVar17;
  int *piVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float extraout_s13;
  float fVar24;
  float extraout_s15;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined8 unaff_d8;
  float unaff_s18;
  float fVar28;
  longlong unaff_d10;
  float fVar29;
  float fVar30;
  undefined4 uVar31;
  longlong unaff_d13;
  
  *(undefined4 *)(unaff_r7 + 0x60) = in_r3;
  *(undefined4 *)(unaff_r7 + 0x3c) = in_r3;
  fVar27 = (float)unaff_d8;
  uVar6 = (uint)(*(int *)(unaff_r7 + 0x50) == 1);
  if (*(int *)(unaff_r7 + 100) != 0) {
    uVar6 = 0;
  }
  fVar29 = 0.0;
  *(uint *)(unaff_r7 + 0xc) = uVar6;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0;
  *(undefined4 *)(unaff_r7 + 0xa0) = 0;
  *(undefined4 *)(unaff_r7 + 0xa4) = 0;
  *(uint *)(unaff_r7 + 8) = (uint)!NAN(fVar27) << 1;
  *(undefined4 *)(unaff_r7 + 0x38) = 0;
  *(undefined4 *)(unaff_r7 + 0x48) = 0;
  fVar30 = fVar29;
  fVar22 = fVar29;
  do {
    func_0x0c4349c0(unaff_r7 + 0xb4,0,0x2c);
    func_0x0c3fa820(unaff_r7 + 200,*(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) >> 2);
    *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0x78) = 2;
    uVar1 = func_0x0c3efdc0(unaff_r7 + 0x74);
    uVar2 = func_0x0c3efe22();
    uVar1 = func_0x0c3ef240(uVar1,uVar2);
    *(undefined4 *)(unaff_r7 + 0x78) = 0x12;
    iVar3 = func_0x0c3efdc0(unaff_r7 + 0x74);
    uVar17 = (uint)((ulonglong)unaff_d10 >> 0x20);
    fVar28 = 0.0;
    for (uVar6 = *(uint *)(unaff_r7 + 0x48);
        uVar6 < (uint)(*(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) >> 2);
        uVar6 = uVar6 + 1) {
      iVar4 = func_0x0c3f4060();
      if (-1 < *(int *)(iVar4 + 0x18) << 9) {
        *(int *)(unaff_r7 + 0x74) = iVar4 + 0x18;
        *(undefined4 *)(unaff_r7 + 0x78) = 0x10;
        iVar5 = func_0x0c3efdc0(unaff_r7 + 0x74);
        if (iVar5 != 2) {
          *(undefined4 *)(iVar4 + 500) = *(undefined4 *)(unaff_r7 + 0x38);
          fVar19 = (float)func_0x0c3ef694(iVar4,uVar1);
          fVar20 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar4 + 0x128),uVar17,iVar4,uVar1);
          fVar24 = fVar20 + fVar28 + fVar19;
          if (((fVar24 != unaff_s18 && fVar24 < unaff_s18 == (NAN(fVar24) || NAN(unaff_s18))) &&
              (iVar3 != 0)) && (*(int *)(unaff_r7 + 0xb4) != 0)) break;
          fVar28 = fVar28 + fVar19 + fVar20;
          *(float *)(unaff_r7 + 0xb8) = *(float *)(unaff_r7 + 0xb8) + fVar19 + fVar20;
          *(int *)(unaff_r7 + 0xb4) = *(int *)(unaff_r7 + 0xb4) + 1;
          iVar5 = func_0x0c3efdd6(iVar4);
          if (iVar5 != 0) {
            fVar19 = (float)func_0x0c3ef888(iVar4);
            *(float *)(unaff_r7 + 0xbc) = *(float *)(unaff_r7 + 0xbc) + fVar19;
            fVar19 = (float)func_0x0c3ef8c4(iVar4);
            *(float *)(unaff_r7 + 0xc0) =
                 *(float *)(unaff_r7 + 0xc0) + -fVar19 * *(float *)(iVar4 + 0x128);
          }
          piVar14 = *(int **)(unaff_r7 + 0xcc);
          if (piVar14 == *(int **)(unaff_r7 + 0xd0)) {
            uVar7 = (int)piVar14 - *(int *)(unaff_r7 + 200);
            iVar5 = (int)uVar7 >> 2;
            uVar11 = iVar5 + 1;
            if (0x3fffffff < uVar11) {
              uVar11 = func_0x0c064b80();
            }
            if (uVar7 < 0x7ffffff9) {
              uVar7 = iVar5 << 1;
              if ((uint)(iVar5 << 1) < uVar11) {
                uVar7 = uVar11;
              }
            }
            else {
              uVar7 = 0x3fffffff;
            }
            func_0x0c187df8(unaff_r7 + 0x74,uVar7);
            piVar14 = *(int **)(unaff_r7 + 0x7c);
            if (piVar14 != (int *)0x0) {
              *piVar14 = iVar4;
            }
            *(int **)(unaff_r7 + 0x7c) = piVar14 + 1;
            func_0x0c187582(unaff_r7 + 200,unaff_r7 + 0x74);
            func_0x0c468688(unaff_r7 + 0x74);
          }
          else {
            if (piVar14 != (int *)0x0) {
              *piVar14 = iVar4;
            }
            *(int **)(unaff_r7 + 0xcc) = piVar14 + 1;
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
    fVar19 = *(float *)(unaff_r7 + 0xb8);
    fVar28 = *(float *)(unaff_r7 + 0xbc);
    *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb4);
    *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0xb4);
    *(float *)(unaff_r7 + 0x8c) = fVar19;
    *(float *)(unaff_r7 + 0x90) = fVar28;
    *(uint *)(unaff_r7 + 0xc4) = uVar6;
    *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 0xc0);
    *(uint *)(unaff_r7 + 0x98) = uVar6;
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
      fVar25 = unaff_s18;
      if (!NAN(unaff_s18)) goto LAB_0c421118;
LAB_0c41f928:
      if ((int)((uint)(fVar19 < 0.0) << 0x1f) < 0) {
        fVar19 = -fVar19;
        goto LAB_0c42111c;
      }
    }
    else {
      uVar31 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
      uVar2 = func_0x0c3ef46c(uVar31,*(undefined4 *)(unaff_r4 + 0xc4));
      uVar1 = *(undefined4 *)(unaff_r4 + 0xcc);
      *(undefined4 *)(unaff_r7 + 0x20) = uVar2;
      fVar21 = (float)func_0x0c3ef46c(uVar31,uVar1);
      fVar20 = (float)func_0x0c3ef46c(*(undefined4 *)(unaff_r4 + 200));
      unaff_d13 = CONCAT44(uVar31,fVar20);
      fVar24 = (float)func_0x0c3ef46c(*(undefined4 *)(unaff_r4 + 0xd0));
      uVar11 = *(uint *)(unaff_r7 + 0x5c);
      if (uVar11 < 2) {
        fVar24 = *(float *)(unaff_r7 + 0x24);
      }
      fVar25 = extraout_s15;
      if (uVar11 < 2) {
        fVar25 = *(float *)(unaff_r7 + 0x20);
      }
      if (uVar11 < 2) {
        fVar25 = fVar25 - fVar24;
      }
      else {
        fVar25 = fVar20 - *(float *)(unaff_r7 + 0x28);
      }
      fVar20 = extraout_s13;
      if (1 < uVar11) {
        fVar20 = *(float *)(unaff_r7 + 0x28);
      }
      if (uVar11 < 2) {
        fVar21 = fVar21 - fVar24;
      }
      else {
        fVar21 = fVar24 - fVar20;
      }
      if (((NAN(fVar25)) || (-1 < (int)((uint)(fVar19 < fVar25) << 0x1f))) &&
         ((NAN(fVar21) || (fVar25 = fVar21, -1 < (int)((uint)(fVar21 < fVar19) << 0x1f))))) {
        iVar3 = *(int *)(unaff_r4 + 0x208);
        if (*(char *)(iVar3 + 0xb) == '\0') {
          if (((!NAN(fVar28)) || (fVar20 = fVar19, fVar28 != 0.0)) &&
             (fVar28 = (float)func_0x0c3ef888(), fVar20 = unaff_s18, NAN(fVar28))) {
            fVar20 = (float)((uint)(fVar28 == 0.0) * (int)fVar19 +
                            (uint)(fVar28 != 0.0) * (int)unaff_s18);
          }
        }
        else {
          *(byte *)(unaff_r4 + 0x120) = *(byte *)(unaff_r4 + 0x120) | 4;
          fVar20 = unaff_s18;
        }
        unaff_s18 = fVar20;
        if (*(char *)(iVar3 + 0xb) != '\0') goto LAB_0c41f91c;
        goto LAB_0c41f928;
      }
LAB_0c421118:
      unaff_s18 = fVar25;
      fVar19 = unaff_s18 - fVar19;
LAB_0c42111c:
      *(float *)(unaff_r7 + 0xa8) = fVar19;
    }
    uVar11 = (uint)((ulonglong)unaff_d13 >> 0x20);
    if (*(int *)(unaff_r7 + 0xc) == 0) {
      fVar19 = *(float *)(unaff_r7 + 0xa8);
      fVar28 = 0.0;
      piVar18 = piVar14;
      while (uVar11 = (uint)((ulonglong)unaff_d13 >> 0x20), piVar13 != piVar18) {
        piVar16 = piVar18 + 1;
        uVar1 = *(undefined4 *)(*piVar18 + 0x128);
        *(int *)(unaff_r7 + 0x20) = *piVar18;
        fVar20 = (float)func_0x0c3f01e8(uVar1,uVar17);
        unaff_d13 = CONCAT44(uVar11,fVar20);
        piVar18 = piVar16;
        if ((int)((uint)(fVar19 < 0.0) << 0x1f) < 0) {
          fVar24 = (float)func_0x0c3ef8c4();
          if (-(fVar24 * fVar20) != 0.0) {
            fVar21 = *(float *)(unaff_r7 + 0x94);
            fVar24 = fVar20 + -(fVar24 * fVar20) * (fVar19 / fVar21);
            *(float *)(unaff_r7 + 0x14) = fVar24;
            fVar24 = (float)func_0x0c3f028c(fVar24,unaff_s18,*(undefined4 *)(unaff_r7 + 0x20));
            if (*(float *)(unaff_r7 + 0x14) != fVar24) {
              fVar28 = fVar28 + (fVar24 - fVar20);
              fVar20 = (float)func_0x0c3ef8c4(*(undefined4 *)(unaff_r7 + 0x20));
              *(float *)(unaff_r7 + 0x94) =
                   fVar21 + fVar20 * *(float *)(*(int *)(unaff_r7 + 0x20) + 0x128);
            }
          }
        }
        else if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
          *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x20);
          fVar24 = (float)func_0x0c3ef888();
          uVar1 = *(undefined4 *)(unaff_r7 + 0x20);
          if (fVar24 != 0.0) {
            fVar21 = fVar20 + fVar24 * (fVar19 / *(float *)(unaff_r7 + 0x90));
            *(float *)(unaff_r7 + 0x20) = fVar21;
            *(float *)(unaff_r7 + 0x14) = *(float *)(unaff_r7 + 0x90);
            fVar21 = (float)func_0x0c3f028c(fVar21,unaff_s18,uVar1);
            if (*(float *)(unaff_r7 + 0x20) != fVar21) {
              fVar28 = fVar28 + (fVar21 - fVar20);
              *(float *)(unaff_r7 + 0x90) = *(float *)(unaff_r7 + 0x14) - fVar24;
            }
          }
        }
      }
      fVar28 = fVar19 - fVar28;
      *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
      *(float *)(unaff_r7 + 0xa8) = fVar28;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x12;
      uVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4);
      fVar20 = 0.0;
      *(undefined4 *)(unaff_r7 + 0x20) = uVar1;
      while (piVar18 != piVar14) {
        iVar3 = *piVar14;
        fVar21 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar3 + 0x128),uVar17,iVar3);
        fVar24 = fVar21;
        if (!NAN(fVar28)) {
          if (0.0 <= fVar28) {
            if ((fVar28 != 0.0) && (fVar25 = (float)func_0x0c3ef888(iVar3), fVar25 != 0.0)) {
              fVar25 = fVar25 * (fVar28 / *(float *)(unaff_r7 + 0x90));
              goto LAB_0c4200f0;
            }
          }
          else {
            fVar25 = (float)func_0x0c3ef8c4(iVar3);
            fVar25 = -(fVar25 * fVar21);
            if (fVar25 != 0.0) {
              if (*(float *)(unaff_r7 + 0x94) != 0.0) {
                fVar25 = fVar25 * (fVar28 / *(float *)(unaff_r7 + 0x94));
              }
LAB_0c4200f0:
              fVar24 = (float)func_0x0c3f028c(fVar21 + fVar25,unaff_s18,iVar3);
            }
          }
        }
        *(float *)(unaff_r7 + 4) = fVar24;
        uVar1 = func_0x0c3ef694(iVar3);
        *(undefined4 *)(unaff_r7 + 0x14) = uVar1;
        fVar25 = (float)func_0x0c3ef694(iVar3);
        fVar26 = *(float *)(iVar3 + 0xd4);
        fVar23 = *(float *)(unaff_r7 + 4) + *(float *)(unaff_r7 + 0x14);
        fVar20 = fVar20 + (fVar24 - fVar21);
        *(float *)(unaff_r7 + 0x70) = fVar23;
        *(undefined1 *)(unaff_r7 + 0x6b) = 1;
        if (NAN(fVar26)) {
          if (((NAN(fVar27)) || (iVar4 = func_0x0c3f017c(iVar3), iVar4 != 0)) ||
             ((*(int *)(unaff_r7 + 0x50) != 1 ||
              ((((*(int *)(unaff_r7 + 0x20) != 0 && (*(int *)(unaff_r7 + 0x3c) != 0)) ||
                (iVar4 = func_0x0c3f010c(), iVar4 != 4)) ||
               ((func_0x0c3ef6ec(unaff_r7 + 0x74,iVar3), *(char *)(unaff_r7 + 0x78) == '\x03' ||
                (func_0x0c3ef724(unaff_r7 + 0xb4,iVar3), *(char *)(unaff_r7 + 0xb8) == '\x03')))))))
             ) {
            iVar4 = func_0x0c3f017c(iVar3);
            if (iVar4 == 0) {
              *(float *)(unaff_r7 + 0x6c) = fVar27;
              uVar9 = (undefined1)*(undefined4 *)(unaff_r7 + 8);
            }
            else {
              puVar12 = (undefined4 *)(iVar3 + 0x20c + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 8);
              uVar1 = *puVar12;
              *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(puVar12 + 1);
              fVar24 = (float)func_0x0c4686d4(uVar1);
              *(float *)(unaff_r7 + 0x6c) = fVar24 + fVar25;
              if ((*(int *)(unaff_r7 + 0x14) == 2) && (*(int *)(unaff_r7 + 0x50) != 1)) {
                uVar9 = 0;
              }
              else {
                uVar9 = !NAN(fVar24 + fVar25);
              }
            }
          }
          else {
            *(float *)(unaff_r7 + 0x6c) = fVar27;
            uVar9 = 1;
          }
          *(undefined1 *)(unaff_r7 + 0x6a) = uVar9;
        }
        else {
          fVar23 = fVar23 - *(float *)(unaff_r7 + 0x14);
          if (*(uint *)(unaff_r7 + 0x5c) < 2) {
            fVar23 = fVar23 / fVar26;
          }
          else {
            fVar23 = fVar26 * fVar23;
          }
          *(float *)(unaff_r7 + 0x6c) = fVar25 + fVar23;
          *(undefined1 *)(unaff_r7 + 0x6a) = 1;
        }
        func_0x0c3f030c(unaff_s18,iVar3);
        func_0x0c3f030c(iVar3);
        iVar4 = func_0x0c3f017c(iVar3);
        if (((iVar4 == 0) && (iVar4 = func_0x0c3f010c(), iVar4 == 4)) &&
           (func_0x0c3ef6ec(unaff_r7 + 0x74,iVar3), *(char *)(unaff_r7 + 0x78) != '\x03')) {
          func_0x0c3ef724(unaff_r7 + 0xb4,iVar3);
        }
        uVar1 = *(undefined4 *)(unaff_r7 + 0x6c);
        uVar2 = *(undefined4 *)(unaff_r7 + 0x70);
        uVar9 = *(undefined1 *)(unaff_r7 + 0x6a);
        uVar8 = *(undefined1 *)(unaff_r7 + 0x6b);
        if (*(uint *)(unaff_r7 + 0x5c) < 2) {
          uVar1 = *(undefined4 *)(unaff_r7 + 0x70);
          uVar2 = *(undefined4 *)(unaff_r7 + 0x6c);
          uVar9 = *(undefined1 *)(unaff_r7 + 0x6b);
          uVar8 = *(undefined1 *)(unaff_r7 + 0x6a);
        }
        func_0x0c42124c(uVar1,uVar2,iVar3,*(byte *)(unaff_r4 + 0x120) & 3,uVar9,uVar8);
        bVar10 = *(byte *)(unaff_r4 + 0x120);
        if (((int)((uint)bVar10 << 0x1b) < 0) || ((int)((uint)*(byte *)(iVar3 + 0x120) << 0x1b) < 0)
           ) {
          bVar10 = bVar10 | 0x10;
        }
        else {
          bVar10 = bVar10 & 0xef;
        }
        *(byte *)(unaff_r4 + 0x120) = bVar10;
        piVar14 = piVar14 + 1;
      }
      *(float *)(unaff_r7 + 0xa8) = fVar19 - fVar20;
    }
    fVar28 = *(float *)(unaff_r7 + 0xa8);
    bVar10 = *(byte *)(unaff_r4 + 0x120);
    uVar7 = ((uint)bVar10 << 0x1b) >> 0x1f;
    if ((int)((uint)(fVar28 < 0.0) << 0x1f) < 0) {
      uVar7 = 1;
    }
    if (uVar7 == 0) {
      bVar10 = bVar10 & 0xef;
    }
    else {
      bVar10 = bVar10 | 0x10;
    }
    *(byte *)(unaff_r4 + 0x120) = bVar10;
    fVar19 = (float)func_0x0c3efa60(uVar11);
    uVar1 = func_0x0c3efa88(uVar11);
    *(undefined4 *)(unaff_r7 + 0x20) = uVar1;
    if ((*(int *)(unaff_r7 + 0x60) == 2) && (fVar28 != 0.0 && fVar28 < 0.0 == NAN(fVar28))) {
      iVar4 = unaff_r4 + 0xc4;
      uVar7 = (uint)*(byte *)(unaff_r6 + 0x2c75d752);
      iVar3 = func_0x0c468830(*(undefined4 *)(iVar4 + uVar7 * 4));
      if ((iVar3 != 0) ||
         (fVar20 = (float)func_0x0c3ef46c(uVar17,*(undefined4 *)(iVar4 + uVar7 * 4)), NAN(fVar20)))
      {
        *(undefined4 *)(unaff_r7 + 0xa8) = 0;
      }
      else {
        fVar20 = (float)func_0x0c3ef46c(uVar17,*(undefined4 *)(iVar4 + uVar7 * 4));
        uVar1 = func_0x0c3ef258(0,((fVar20 - fVar19) - *(float *)(unaff_r7 + 0x20)) -
                                  (unaff_s18 - fVar28));
        *(undefined4 *)(unaff_r7 + 0xa8) = uVar1;
      }
    }
    iVar3 = 0;
    for (uVar7 = *(uint *)(unaff_r7 + 0x48); uVar7 < uVar6; uVar7 = uVar7 + 1) {
      iVar4 = func_0x0c3f4060();
      *(int *)(unaff_r7 + 0x14) = iVar4;
      *(int *)(unaff_r7 + 0xb4) = iVar4 + 0x18;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
      iVar4 = func_0x0c3efdc0(unaff_r7 + 0xb4);
      if (iVar4 != 2) {
        func_0x0c3ef6ec(unaff_r7 + 0xb4,*(undefined4 *)(unaff_r7 + 0x14));
        if (*(char *)(unaff_r7 + 0xb8) == '\x03') {
          iVar3 = iVar3 + 1;
        }
        func_0x0c3ef724(unaff_r7 + 0xb4,*(undefined4 *)(unaff_r7 + 0x14));
        if (*(char *)(unaff_r7 + 0xb8) == '\x03') {
          iVar3 = iVar3 + 1;
        }
      }
    }
    fVar28 = fVar29;
    if (iVar3 != 0) {
LAB_0c4205c2:
      unaff_d10 = (ulonglong)uVar17 << 0x20;
      goto LAB_0c420424;
    }
    switch((uint)(*(int *)(unaff_r4 + 0x18) << 0x19) >> 0x1d) {
    case 1:
      fVar20 = *(float *)(unaff_r7 + 0xa8) * 0.5;
      goto code_r0x0c420420;
    case 2:
      fVar20 = *(float *)(unaff_r7 + 0xa8);
code_r0x0c420420:
      unaff_d10 = CONCAT44(uVar17,fVar20);
      break;
    case 3:
      if (*(uint *)(unaff_r7 + 0x40) < 2) goto LAB_0c4205c2;
      fVar28 = (float)func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0xa8),0);
      unaff_d10 = (ulonglong)uVar17 << 0x20;
      fVar28 = fVar28 / (float)(*(int *)(unaff_r7 + 0x40) - 1);
      break;
    case 4:
      fVar28 = *(float *)(unaff_r7 + 0xa8) / (float)*(uint *)(unaff_r7 + 0x40);
      unaff_d10 = CONCAT44(uVar17,fVar28 * 0.5);
      break;
    case 5:
      fVar28 = *(float *)(unaff_r7 + 0xa8) / (float)(*(int *)(unaff_r7 + 0x40) + 1);
      unaff_d10 = CONCAT44(uVar17,fVar28);
      break;
    default:
      goto LAB_0c4205c2;
    }
LAB_0c420424:
    *(float *)(unaff_r7 + 0xac) = fVar19 + (float)unaff_d10;
    *(undefined4 *)(unaff_r7 + 0xb0) = 0;
    uVar1 = func_0x0c3f4094();
    fVar20 = 0.0;
    uVar17 = *(uint *)(unaff_r7 + 0x48);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar1;
    fVar19 = 0.0;
    for (; uVar17 < uVar6; uVar17 = uVar17 + 1) {
      iVar4 = func_0x0c3f4060();
      func_0x0c4349f0(unaff_r7 + 0xb4,iVar4 + 0xd8,0x11c);
      if (-1 < *(int *)(iVar4 + 0x18) << 9) {
        if ((uint)(*(int *)(iVar4 + 0x18) << 0xe) >> 0x1e == 2) {
          iVar5 = func_0x0c3ef528(iVar4);
          if (iVar5 == 0) {
            if ((*(ushort *)(iVar4 + 0x1a) & 3) != 2) goto LAB_0c42061e;
            if (*(int *)(unaff_r7 + 100) != 0) {
              bVar10 = *(byte *)(unaff_r6 + 0x2c75d756);
              *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb4 + (uint)bVar10 * 4)
              ;
              *(uint *)(unaff_r7 + 4) = (uint)bVar10 << 2;
              fVar24 = (float)func_0x0c3ef910();
              iVar5 = *(int *)(unaff_r7 + 4);
              fVar24 = *(float *)(unaff_r7 + 0x40) + fVar24 + (float)unaff_d10;
              goto LAB_0c420748;
            }
          }
          else if (*(int *)(unaff_r7 + 100) != 0) {
            uVar1 = func_0x0c3ef498(unaff_s18,iVar4);
            *(undefined4 *)(unaff_r7 + 0x40) = uVar1;
            fVar24 = (float)func_0x0c3ef910();
            *(float *)(unaff_r7 + 0x40) = *(float *)(unaff_r7 + 0x40) + fVar24;
            fVar24 = (float)func_0x0c3ef5dc(iVar4);
            fVar24 = fVar24 + *(float *)(unaff_r7 + 0x40);
            iVar5 = (uint)*(byte *)(unaff_r6 + 0x2c75d756) << 2;
LAB_0c420748:
            *(float *)(iVar4 + iVar5 + 0xd8) = fVar24;
          }
        }
        else {
LAB_0c42061e:
          func_0x0c3ef6ec(unaff_r7 + 0x74,iVar4);
          if (*(char *)(unaff_r7 + 0x78) == '\x03') {
            *(float *)(unaff_r7 + 0xac) =
                 *(float *)(unaff_r7 + 0xa8) / (float)(longlong)iVar3 + *(float *)(unaff_r7 + 0xac);
          }
          fVar24 = *(float *)(unaff_r7 + 0xac);
          if (*(int *)(unaff_r7 + 100) != 0) {
            *(float *)(iVar4 + (uint)*(byte *)(unaff_r6 + 0x2c75d756) * 4 + 0xd8) =
                 *(float *)(unaff_r7 + 0xb4 + (uint)*(byte *)(unaff_r6 + 0x2c75d756) * 4) + fVar24;
          }
          *(float *)(unaff_r7 + 0x40) = fVar24;
          func_0x0c3ef724(unaff_r7 + 0x74,iVar4);
          if (*(char *)(unaff_r7 + 0x78) == '\x03') {
            *(float *)(unaff_r7 + 0xac) =
                 *(float *)(unaff_r7 + 0xa8) / (float)(longlong)iVar3 + *(float *)(unaff_r7 + 0x40);
          }
          *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xac);
          if ((*(int *)(unaff_r7 + 100) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
            fVar24 = (float)func_0x0c3ef694(iVar4);
            *(float *)(unaff_r7 + 0xb0) = fVar27;
            *(float *)(unaff_r7 + 0xac) =
                 fVar24 + fVar28 + *(float *)(unaff_r7 + 0x104) + *(float *)(unaff_r7 + 0x40);
          }
          else {
            fVar24 = (float)func_0x0c3f0138();
            *(float *)(unaff_r7 + 0xac) = fVar24 + fVar28 + *(float *)(unaff_r7 + 0x40);
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb0);
              uVar1 = func_0x0c3f0138(iVar4);
              uVar1 = func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0x40),uVar1);
              *(undefined4 *)(unaff_r7 + 0xb0) = uVar1;
            }
            else {
              uVar1 = FUN_0c41e5cc(iVar4);
              *(undefined4 *)(unaff_r7 + 0x40) = uVar1;
              fVar24 = (float)func_0x0c3ef5dc(iVar4,0);
              uVar1 = *(undefined4 *)(iVar4 + 0x1dc);
              *(float *)(unaff_r7 + 4) = fVar24 + *(float *)(unaff_r7 + 0x40);
              *(undefined4 *)(unaff_r7 + 0x40) = uVar1;
              fVar24 = (float)func_0x0c3ef694(iVar4,0);
              *(float *)(unaff_r7 + 0x40) =
                   (fVar24 + *(float *)(unaff_r7 + 0x40)) - *(float *)(unaff_r7 + 4);
              fVar20 = (float)func_0x0c3ef258(fVar20);
              fVar19 = (float)func_0x0c3ef258(fVar19,*(undefined4 *)(unaff_r7 + 0x40));
            }
          }
        }
      }
    }
    fVar28 = *(float *)(unaff_r7 + 0x20) + *(float *)(unaff_r7 + 0xac);
    *(float *)(unaff_r7 + 0xac) = fVar28;
    if (*(int *)(unaff_r7 + 0x14) != 0) {
      *(float *)(unaff_r7 + 0xb0) = fVar20 + fVar19;
    }
    fVar19 = fVar27;
    if ((*(uint *)(unaff_r7 + 0x50) & 0xfd) == 0) {
      fVar19 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + *(float *)(unaff_r7 + 0xb0),
                                      *(undefined4 *)(unaff_r7 + 0x44),uVar11);
      fVar19 = fVar19 - *(float *)(unaff_r7 + 0x4c);
    }
    if ((*(int *)(unaff_r7 + 0x30) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
      *(float *)(unaff_r7 + 0xb0) = fVar27;
    }
    fVar20 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + *(float *)(unaff_r7 + 0xb0),
                                    *(undefined4 *)(unaff_r7 + 0x44),uVar11);
    fVar20 = fVar20 - *(float *)(unaff_r7 + 0x4c);
    unaff_d13 = CONCAT44(uVar11,fVar20);
    *(float *)(unaff_r7 + 0xb0) = fVar20;
    fVar24 = (float)((ulonglong)unaff_d8 >> 0x20);
    if (*(int *)(unaff_r7 + 100) != 0) {
      while (uVar1 = (undefined4)((ulonglong)unaff_d10 >> 0x20), *(uint *)(unaff_r7 + 0x48) < uVar6)
      {
        iVar3 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar3 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0xb4) = iVar3 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar4 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar4 == 2) {
            iVar4 = func_0x0c3ef528(iVar3);
            if (iVar4 != 0) {
              fVar21 = (float)func_0x0c3ef498(iVar3);
              fVar25 = (float)func_0x0c3ef910();
              unaff_d10 = CONCAT44(uVar1,fVar21 + fVar25);
              fVar23 = (float)func_0x0c3ef5dc(iVar3);
              fVar23 = fVar23 + fVar21 + fVar25;
              *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar23;
              if (!NAN(fVar23)) goto LAB_0c42087c;
            }
            fVar21 = (float)func_0x0c3ef910();
            unaff_d10 = CONCAT44(uVar1,fVar21);
            fVar25 = (float)func_0x0c3ef5dc(iVar3);
            *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar25 + fVar21;
          }
          else {
            iVar4 = func_0x0c3f010c();
            fVar21 = fVar24;
            if (((iVar4 == 4) &&
                (func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar3), *(char *)(unaff_r7 + 0xb8) != '\x03')) &&
               (func_0x0c3ef724(unaff_r7 + 0x74,iVar3), *(char *)(unaff_r7 + 0x78) != '\x03')) {
              iVar4 = func_0x0c3f017c(iVar3);
              if (iVar4 == 0) {
                fVar23 = *(float *)(iVar3 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8);
                unaff_d10 = CONCAT44(uVar1,fVar23);
                *(float *)(unaff_r7 + 0x74) = fVar23;
                fVar25 = fVar20;
                if (!NAN(*(float *)(iVar3 + 0xd4))) {
                  fVar25 = (float)func_0x0c3ef694(iVar3);
                  if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                    fVar26 = fVar23 / *(float *)(iVar3 + 0xd4);
                  }
                  else {
                    fVar26 = fVar23 * *(float *)(iVar3 + 0xd4);
                  }
                  fVar25 = fVar25 + fVar26;
                }
                *(float *)(unaff_r7 + 0xb4) = fVar25;
                fVar25 = (float)func_0x0c3ef694(iVar3);
                *(float *)(unaff_r7 + 0x74) = fVar25 + fVar23;
                *(undefined1 *)(unaff_r7 + 0x6c) = 1;
                *(undefined1 *)(unaff_r7 + 0x70) = 1;
                func_0x0c3f030c(unaff_s18,iVar3);
                fVar23 = (float)func_0x0c3f030c(iVar3);
                fVar25 = *(float *)(unaff_r7 + 0xb4);
                if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  fVar23 = *(float *)(unaff_r7 + 0x74);
                }
                if (1 < *(uint *)(unaff_r7 + 0x5c)) {
                  fVar23 = fVar25;
                  fVar25 = *(float *)(unaff_r7 + 0x74);
                }
                if ((uint)(*(int *)(unaff_r4 + 0x18) << 0x16) >> 0x1d == 4) {
                  uVar17 = 0;
                }
                else {
                  uVar17 = *(uint *)(unaff_r7 + 0x30);
                  if (uVar17 != 0) {
                    uVar17 = 1;
                  }
                }
                if (NAN(fVar23)) {
                  uVar7 = 0;
                }
                else if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  uVar7 = *(uint *)(unaff_r7 + 100);
                }
                else {
                  uVar7 = uVar17 ^ 1;
                }
                uVar15 = 0;
                if (!NAN(fVar25)) {
                  if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                    uVar15 = uVar17 ^ 1;
                  }
                  else {
                    uVar15 = *(uint *)(unaff_r7 + 100);
                  }
                }
                func_0x0c42124c(iVar3,*(undefined4 *)(unaff_r7 + 0x58),uVar7,uVar15);
              }
            }
            else {
              fVar25 = (float)func_0x0c3f0138(iVar3);
              fVar25 = fVar19 - fVar25;
              unaff_d10 = CONCAT44(uVar1,fVar25);
              func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar3);
              if ((*(char *)(unaff_r7 + 0xb8) == '\x03') &&
                 (func_0x0c3ef724(unaff_r7 + 0x74,iVar3), *(char *)(unaff_r7 + 0x78) == '\x03')) {
                fVar25 = fVar25 * 0.5;
LAB_0c42091a:
                fVar21 = (float)func_0x0c3ef258(0,fVar25);
                fVar21 = fVar24 + fVar21;
              }
              else {
                func_0x0c3ef724(unaff_r7 + 0xb4,iVar3);
                if (*(char *)(unaff_r7 + 0xb8) != '\x03') {
                  func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar3);
                  if (*(char *)(unaff_r7 + 0xb8) == '\x03') goto LAB_0c42091a;
                  if (iVar4 != 1) {
                    if (iVar4 == 2) {
                      fVar25 = fVar25 * 0.5;
                    }
                    fVar21 = fVar24 + fVar25;
                  }
                }
              }
            }
            iVar3 = iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4;
            *(float *)(iVar3 + 0xd8) = fVar30 + *(float *)(iVar3 + 0xd8) + fVar21;
          }
        }
LAB_0c42087c:
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
      }
    }
    uVar1 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
    fVar22 = (float)func_0x0c3ef258(fVar22,fVar28);
    fVar30 = fVar30 + fVar20;
    *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x38) + 1;
    if (*(uint *)(unaff_r7 + 0x34) <= uVar6) break;
    uVar1 = *(undefined4 *)(unaff_r7 + 0x48);
    *(uint *)(unaff_r7 + 0x48) = uVar6;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar1;
  } while( true );
  if ((*(int *)(unaff_r7 + 100) != 0) &&
     (((*(int *)(unaff_r7 + 0x30) != 0 && (1 < *(uint *)(unaff_r7 + 0x48))) ||
      (iVar3 = func_0x0c3f4094(), iVar3 != 0)))) {
    if (NAN(fVar27)) goto LAB_0c420b42;
    fVar29 = fVar27 - fVar30;
    switch((uint)(*(int *)(unaff_r4 + 0x18) << 0x16) >> 0x1d) {
    case 2:
code_r0x0c420bb0:
      unaff_d8 = CONCAT44(fVar24 + fVar29 * 0.5,fVar27);
      break;
    case 3:
      unaff_d8 = CONCAT44(fVar24 + fVar29,fVar27);
      break;
    case 4:
      if (fVar27 == fVar30 || fVar27 < fVar30 != (NAN(fVar27) || NAN(fVar30))) break;
      uVar6 = *(uint *)(unaff_r7 + 0x48);
code_r0x0c420b56:
      fVar29 = fVar29 / (float)uVar6;
      goto LAB_0c420b5e;
    case 6:
      if ((fVar27 != fVar30 && fVar27 < fVar30 == (NAN(fVar27) || NAN(fVar30))) &&
         (1 < *(uint *)(unaff_r7 + 0x48))) {
        uVar6 = *(uint *)(unaff_r7 + 0x38);
        goto code_r0x0c420b56;
      }
      break;
    case 7:
      if (fVar27 == fVar30 || fVar27 < fVar30 != (NAN(fVar27) || NAN(fVar30)))
      goto code_r0x0c420bb0;
      uVar6 = *(uint *)(unaff_r7 + 0x48);
      unaff_d8 = CONCAT44(fVar24 + fVar29 / (float)(uint)(*(int *)(unaff_r7 + 0x48) << 1),fVar27);
      if (1 < uVar6) goto code_r0x0c420b56;
    }
LAB_0c420b42:
    fVar29 = 0.0;
LAB_0c420b5e:
    *(undefined4 *)(unaff_r7 + 0x40) = 0;
    uVar6 = 0;
    while( true ) {
      uVar11 = (uint)((ulonglong)unaff_d13 >> 0x20);
      uVar1 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
      if (*(int *)(unaff_r7 + 0x48) == *(int *)(unaff_r7 + 0x40)) break;
      unaff_d13 = (ulonglong)uVar11 << 0x20;
      fVar27 = 0.0;
      fVar28 = 0.0;
      for (uVar17 = uVar6; uVar17 < *(uint *)(unaff_r7 + 0x34); uVar17 = uVar17 + 1) {
        iVar3 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar3 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0xb4) = iVar3 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar4 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar4 != 2) {
            if (*(int *)(iVar3 + 500) != *(int *)(unaff_r7 + 0x40)) break;
            fVar19 = *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
            if ((!NAN(fVar19)) && (fVar19 < 0.0 == NAN(fVar19))) {
              fVar20 = (float)func_0x0c3ef694(iVar3);
              fVar28 = (float)func_0x0c3ef258(fVar28,fVar20 + fVar19);
            }
            iVar4 = func_0x0c3f010c();
            if (iVar4 == 5) {
              fVar19 = (float)FUN_0c41e5cc(iVar3);
              fVar20 = (float)func_0x0c3ef5dc(iVar3,0);
              *(float *)(unaff_r7 + 0x3c) = fVar20 + fVar19;
              fVar24 = *(float *)(iVar3 + 0x1dc);
              fVar19 = (float)func_0x0c3ef694(iVar3,0);
              fVar20 = *(float *)(unaff_r7 + 0x3c);
              fVar27 = (float)func_0x0c3ef258(fVar27);
              fVar19 = (float)func_0x0c3ef258((int)unaff_d13,(fVar19 + fVar24) - fVar20);
              unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),fVar19);
              fVar28 = (float)func_0x0c3ef258(fVar28,fVar27 + fVar19);
            }
          }
        }
      }
      fVar28 = fVar28 + fVar29;
      unaff_d10 = CONCAT44(uVar1,fVar28);
      while( true ) {
        fVar19 = (float)((ulonglong)unaff_d8 >> 0x20);
        uVar1 = (undefined4)unaff_d8;
        if (uVar17 <= uVar6) break;
        iVar3 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar3 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0xb4) = iVar3 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar4 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar4 != 2) {
            uVar2 = func_0x0c3f010c();
            uVar31 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
            switch(uVar2) {
            case 1:
              fVar20 = (float)func_0x0c3ef5dc(iVar3);
              *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar20 + fVar19;
              break;
            case 2:
              *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar19 + (fVar28 - *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4
                                                + 0x1d8)) * 0.5;
              break;
            case 3:
              fVar20 = (float)func_0x0c3ef638(iVar3);
              fVar19 = ((fVar28 + fVar19) - fVar20) -
                       *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
              unaff_d13 = CONCAT44(uVar31,fVar19);
              *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar19;
              break;
            case 4:
              fVar20 = (float)func_0x0c3ef5dc(iVar3);
              *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar20 + fVar19;
              iVar4 = func_0x0c3f017c(uVar1,iVar3);
              if (iVar4 == 0) {
                if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  fVar20 = *(float *)(iVar3 + 0x1d8);
                  fVar19 = (float)func_0x0c3ef694(iVar3);
                  fVar19 = fVar19 + fVar20;
                  fVar20 = fVar28;
                }
                else {
                  fVar19 = *(float *)(iVar3 + 0x1dc);
                  fVar20 = (float)func_0x0c3ef694(iVar3);
                  fVar20 = fVar20 + fVar19;
                  fVar19 = fVar28;
                }
                unaff_d13 = CONCAT44(uVar31,fVar19);
                iVar4 = func_0x0c3ef2ac(fVar19,*(undefined4 *)(iVar3 + 0x1d8));
                if ((iVar4 == 0) ||
                   (iVar4 = func_0x0c3ef2ac(fVar20,*(undefined4 *)(iVar3 + 0x1dc)), iVar4 == 0)) {
                  func_0x0c42124c(fVar19,fVar20,iVar3,*(undefined4 *)(unaff_r7 + 0x58),1);
                }
              }
              break;
            case 5:
              fVar20 = (float)FUN_0c41e5cc(iVar3);
              fVar20 = (fVar27 + fVar19) - fVar20;
              unaff_d13 = CONCAT44(uVar31,fVar20);
              fVar19 = (float)func_0x0c3ef498(uVar1,iVar3,0);
              *(float *)(iVar3 + 0xdc) = fVar19 + fVar20;
            }
          }
        }
        uVar6 = uVar6 + 1;
      }
      unaff_d8 = CONCAT44(fVar19 + fVar28,uVar1);
      *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 1;
      uVar6 = uVar17;
    }
  }
  uVar2 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x1c),uVar11,uVar11);
  *(undefined4 *)(unaff_r4 + 0x1d8) = uVar2;
  uVar2 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x18));
  iVar3 = *(int *)(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r4 + 0x1dc) = uVar2;
  if (iVar3 == 0) {
LAB_0c42053c:
    uVar1 = func_0x0c3f028c(fVar22,uVar1,uVar11);
LAB_0c420550:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8) = uVar1;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar3 == 2) {
      if ((*(int *)(unaff_r7 + 0x60) == 2) && (iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar3 == 2)
         ) {
        fVar27 = *(float *)(unaff_r7 + 0x2c);
        uVar1 = func_0x0c3f01e8(fVar22,uVar1);
        uVar1 = func_0x0c3ef282(fVar27 + unaff_s18,uVar1);
        uVar1 = func_0x0c3ef258(uVar1,*(undefined4 *)(unaff_r7 + 0x2c));
        goto LAB_0c420550;
      }
    }
    else if (*(int *)(unaff_r7 + 0x60) == 2) goto LAB_0c42053c;
  }
  if (*(int *)(unaff_r7 + 0x50) == 0) {
LAB_0c421004:
    uVar1 = func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + fVar30,*(undefined4 *)(unaff_r7 + 0x44),
                            uVar11);
LAB_0c42101c:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8) = uVar1;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar3 == 2) {
      if ((*(int *)(unaff_r7 + 0x50) == 2) && (iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar3 == 2)
         ) {
        fVar27 = *(float *)(unaff_r7 + 0x4c);
        uVar1 = func_0x0c3f01e8(fVar27 + fVar30,*(undefined4 *)(unaff_r7 + 0x44));
        uVar1 = func_0x0c3ef282(fVar27 + (float)unaff_d8,uVar1);
        uVar1 = func_0x0c3ef258(uVar1,*(undefined4 *)(unaff_r7 + 0x4c));
        goto LAB_0c42101c;
      }
    }
    else if (*(int *)(unaff_r7 + 0x50) == 2) goto LAB_0c421004;
  }
  if (*(int *)(unaff_r7 + 100) != 0) {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x12;
    iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar3 == 2) {
      iVar3 = 0;
      do {
        iVar4 = func_0x0c3f407a();
        *(int *)(unaff_r7 + 0xb4) = iVar4 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar5 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar5 != 2) {
          iVar5 = iVar4 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4;
          *(float *)(iVar5 + 0xd8) =
               (*(float *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8) -
               *(float *)(iVar5 + 0xd8)) -
               *(float *)(iVar4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
        }
        iVar3 = iVar3 + 1;
      } while (*(int *)(unaff_r7 + 0x34) != iVar3);
    }
    piVar13 = *(int **)(unaff_r4 + 0x200);
    piVar14 = *(int **)(unaff_r4 + 0x1fc);
    while (piVar13 != piVar14) {
      piVar18 = piVar14 + 1;
      iVar3 = *piVar14;
      iVar4 = *(int *)(iVar3 + 0x18);
      *(int *)(unaff_r7 + 0x60) = iVar3;
      piVar14 = piVar18;
      if (-1 < iVar4 << 9) {
        *(int *)(unaff_r7 + 0xb4) = iVar3 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar3 == 2) {
          func_0x0c42183c();
        }
      }
    }
    if ((unaff_r5 & 0xfd) != 1) {
      if ((unaff_r6 & 0xfd) != 1) goto LAB_0c420faa;
      *(undefined4 *)(unaff_r7 + 100) = 0;
    }
    iVar3 = 0;
    do {
      iVar4 = func_0x0c3f4060();
      if (-1 < *(int *)(iVar4 + 0x18) << 9) {
        if ((unaff_r6 & 0xfd) == 1) {
          func_0x0c3f02c4();
        }
        if (*(int *)(unaff_r7 + 100) != 0) {
          func_0x0c3f02c4();
        }
      }
      iVar3 = iVar3 + 1;
    } while (*(int *)(unaff_r7 + 0x34) != iVar3);
  }
LAB_0c420faa:
  func_0x0c4686a4(unaff_r7 + 0x9c);
  return;
}


