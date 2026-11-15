//  @ 0xc41f690  (thumb)

void FUN_0c41f690(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  byte bVar9;
  uint uVar10;
  undefined4 *puVar11;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  uint uVar18;
  undefined4 in_fpscr;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float extraout_s13;
  float fVar25;
  float extraout_s15;
  float fVar26;
  float fVar27;
  undefined8 unaff_d8;
  float unaff_s18;
  float fVar28;
  longlong unaff_d10;
  float fVar29;
  float fVar30;
  longlong unaff_d13;
  undefined4 uVar31;
  
  fVar29 = 0.0;
  *(undefined4 *)(unaff_r7 + 0xc) = param_3;
  iVar3 = param_4;
  if (((byte)((uint)in_fpscr >> 0x1c) & 1) == 0) {
    iVar3 = 1;
  }
  *(int *)(unaff_r7 + 0x9c) = param_4;
  *(int *)(unaff_r7 + 0xa0) = param_4;
  *(int *)(unaff_r7 + 0xa4) = param_4;
  *(int *)(unaff_r7 + 8) = iVar3 << 1;
  *(int *)(unaff_r7 + 0x38) = param_4;
  *(int *)(unaff_r7 + 0x48) = param_4;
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
    uVar16 = (uint)((ulonglong)unaff_d10 >> 0x20);
    fVar28 = 0.0;
    for (uVar18 = *(uint *)(unaff_r7 + 0x48);
        uVar18 < (uint)(*(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) >> 2);
        uVar18 = uVar18 + 1) {
      iVar4 = func_0x0c3f4060();
      if (-1 < *(int *)(iVar4 + 0x18) << 9) {
        *(int *)(unaff_r7 + 0x74) = iVar4 + 0x18;
        *(undefined4 *)(unaff_r7 + 0x78) = 0x10;
        iVar5 = func_0x0c3efdc0(unaff_r7 + 0x74);
        if (iVar5 != 2) {
          *(undefined4 *)(iVar4 + 500) = *(undefined4 *)(unaff_r7 + 0x38);
          fVar19 = (float)func_0x0c3ef694(iVar4,uVar1);
          fVar20 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar4 + 0x128),uVar16,iVar4,uVar1);
          fVar25 = fVar20 + fVar28 + fVar19;
          if (((fVar25 != unaff_s18 && fVar25 < unaff_s18 == (NAN(fVar25) || NAN(unaff_s18))) &&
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
          piVar13 = *(int **)(unaff_r7 + 0xcc);
          if (piVar13 == *(int **)(unaff_r7 + 0xd0)) {
            uVar6 = (int)piVar13 - *(int *)(unaff_r7 + 200);
            iVar5 = (int)uVar6 >> 2;
            uVar10 = iVar5 + 1;
            if (0x3fffffff < uVar10) {
              uVar10 = func_0x0c064b80();
            }
            if (uVar6 < 0x7ffffff9) {
              uVar6 = iVar5 << 1;
              if ((uint)(iVar5 << 1) < uVar10) {
                uVar6 = uVar10;
              }
            }
            else {
              uVar6 = 0x3fffffff;
            }
            func_0x0c187df8(unaff_r7 + 0x74,uVar6);
            piVar13 = *(int **)(unaff_r7 + 0x7c);
            if (piVar13 != (int *)0x0) {
              *piVar13 = iVar4;
            }
            *(int **)(unaff_r7 + 0x7c) = piVar13 + 1;
            func_0x0c187582(unaff_r7 + 200,unaff_r7 + 0x74);
            func_0x0c468688(unaff_r7 + 0x74);
          }
          else {
            if (piVar13 != (int *)0x0) {
              *piVar13 = iVar4;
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
    fVar19 = *(float *)(unaff_r7 + 0xb8);
    fVar28 = *(float *)(unaff_r7 + 0xbc);
    *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb4);
    *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0xb4);
    *(float *)(unaff_r7 + 0x8c) = fVar19;
    *(float *)(unaff_r7 + 0x90) = fVar28;
    *(uint *)(unaff_r7 + 0xc4) = uVar18;
    *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 0xc0);
    *(uint *)(unaff_r7 + 0x98) = uVar18;
    if (*(int *)(unaff_r7 + 0x9c) != 0) {
      func_0x0c4908d0();
    }
    piVar13 = *(int **)(unaff_r7 + 200);
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0xd0);
    piVar12 = *(int **)(unaff_r7 + 0xcc);
    *(undefined4 *)(unaff_r7 + 200) = 0;
    *(undefined4 *)(unaff_r7 + 0xcc) = 0;
    *(undefined4 *)(unaff_r7 + 0xd0) = 0;
    *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0xd4);
    *(int **)(unaff_r7 + 0x9c) = piVar13;
    *(undefined4 *)(unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0xd8);
    *(int **)(unaff_r7 + 0xa0) = piVar12;
    *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0xdc);
    func_0x0c4686a4(unaff_r7 + 200);
    if (*(int *)(unaff_r7 + 0x60) == 1) {
LAB_0c41f91c:
      fVar26 = unaff_s18;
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
      fVar25 = (float)func_0x0c3ef46c(*(undefined4 *)(unaff_r4 + 0xd0));
      uVar10 = *(uint *)(unaff_r7 + 0x5c);
      if (uVar10 < 2) {
        fVar25 = *(float *)(unaff_r7 + 0x24);
      }
      fVar26 = extraout_s15;
      if (uVar10 < 2) {
        fVar26 = *(float *)(unaff_r7 + 0x20);
      }
      if (uVar10 < 2) {
        fVar26 = fVar26 - fVar25;
      }
      else {
        fVar26 = fVar20 - *(float *)(unaff_r7 + 0x28);
      }
      fVar20 = extraout_s13;
      if (1 < uVar10) {
        fVar20 = *(float *)(unaff_r7 + 0x28);
      }
      if (uVar10 < 2) {
        fVar21 = fVar21 - fVar25;
      }
      else {
        fVar21 = fVar25 - fVar20;
      }
      if (((NAN(fVar26)) || (-1 < (int)((uint)(fVar19 < fVar26) << 0x1f))) &&
         ((NAN(fVar21) || (fVar26 = fVar21, -1 < (int)((uint)(fVar21 < fVar19) << 0x1f))))) {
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
      unaff_s18 = fVar26;
      fVar19 = unaff_s18 - fVar19;
LAB_0c42111c:
      *(float *)(unaff_r7 + 0xa8) = fVar19;
    }
    uVar10 = (uint)((ulonglong)unaff_d13 >> 0x20);
    fVar28 = (float)unaff_d8;
    if (*(int *)(unaff_r7 + 0xc) == 0) {
      fVar20 = *(float *)(unaff_r7 + 0xa8);
      fVar19 = 0.0;
      piVar17 = piVar13;
      while (uVar10 = (uint)((ulonglong)unaff_d13 >> 0x20), piVar12 != piVar17) {
        piVar15 = piVar17 + 1;
        uVar1 = *(undefined4 *)(*piVar17 + 0x128);
        *(int *)(unaff_r7 + 0x20) = *piVar17;
        fVar25 = (float)func_0x0c3f01e8(uVar1,uVar16);
        unaff_d13 = CONCAT44(uVar10,fVar25);
        piVar17 = piVar15;
        if ((int)((uint)(fVar20 < 0.0) << 0x1f) < 0) {
          fVar21 = (float)func_0x0c3ef8c4();
          if (-(fVar21 * fVar25) != 0.0) {
            fVar26 = *(float *)(unaff_r7 + 0x94);
            fVar21 = fVar25 + -(fVar21 * fVar25) * (fVar20 / fVar26);
            *(float *)(unaff_r7 + 0x14) = fVar21;
            fVar21 = (float)func_0x0c3f028c(fVar21,unaff_s18,*(undefined4 *)(unaff_r7 + 0x20));
            if (*(float *)(unaff_r7 + 0x14) != fVar21) {
              fVar19 = fVar19 + (fVar21 - fVar25);
              fVar25 = (float)func_0x0c3ef8c4(*(undefined4 *)(unaff_r7 + 0x20));
              *(float *)(unaff_r7 + 0x94) =
                   fVar26 + fVar25 * *(float *)(*(int *)(unaff_r7 + 0x20) + 0x128);
            }
          }
        }
        else if (fVar20 != 0.0 && fVar20 < 0.0 == NAN(fVar20)) {
          *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x20);
          fVar21 = (float)func_0x0c3ef888();
          uVar1 = *(undefined4 *)(unaff_r7 + 0x20);
          if (fVar21 != 0.0) {
            fVar26 = fVar25 + fVar21 * (fVar20 / *(float *)(unaff_r7 + 0x90));
            *(float *)(unaff_r7 + 0x20) = fVar26;
            *(float *)(unaff_r7 + 0x14) = *(float *)(unaff_r7 + 0x90);
            fVar26 = (float)func_0x0c3f028c(fVar26,unaff_s18,uVar1);
            if (*(float *)(unaff_r7 + 0x20) != fVar26) {
              fVar19 = fVar19 + (fVar26 - fVar25);
              *(float *)(unaff_r7 + 0x90) = *(float *)(unaff_r7 + 0x14) - fVar21;
            }
          }
        }
      }
      fVar19 = fVar20 - fVar19;
      *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
      *(float *)(unaff_r7 + 0xa8) = fVar19;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x12;
      uVar1 = func_0x0c3efdc0(unaff_r7 + 0xb4);
      fVar25 = 0.0;
      *(undefined4 *)(unaff_r7 + 0x20) = uVar1;
      while (piVar17 != piVar13) {
        iVar3 = *piVar13;
        fVar26 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar3 + 0x128),uVar16,iVar3);
        fVar21 = fVar26;
        if (!NAN(fVar19)) {
          if (0.0 <= fVar19) {
            if ((fVar19 != 0.0) && (fVar23 = (float)func_0x0c3ef888(iVar3), fVar23 != 0.0)) {
              fVar23 = fVar23 * (fVar19 / *(float *)(unaff_r7 + 0x90));
              goto LAB_0c4200f0;
            }
          }
          else {
            fVar23 = (float)func_0x0c3ef8c4(iVar3);
            fVar23 = -(fVar23 * fVar26);
            if (fVar23 != 0.0) {
              if (*(float *)(unaff_r7 + 0x94) != 0.0) {
                fVar23 = fVar23 * (fVar19 / *(float *)(unaff_r7 + 0x94));
              }
LAB_0c4200f0:
              fVar21 = (float)func_0x0c3f028c(fVar26 + fVar23,unaff_s18,iVar3);
            }
          }
        }
        *(float *)(unaff_r7 + 4) = fVar21;
        uVar1 = func_0x0c3ef694(iVar3);
        *(undefined4 *)(unaff_r7 + 0x14) = uVar1;
        fVar23 = (float)func_0x0c3ef694(iVar3);
        fVar27 = *(float *)(iVar3 + 0xd4);
        fVar24 = *(float *)(unaff_r7 + 4) + *(float *)(unaff_r7 + 0x14);
        fVar25 = fVar25 + (fVar21 - fVar26);
        *(float *)(unaff_r7 + 0x70) = fVar24;
        *(undefined1 *)(unaff_r7 + 0x6b) = 1;
        if (NAN(fVar27)) {
          if (((NAN(fVar28)) || (iVar4 = func_0x0c3f017c(iVar3), iVar4 != 0)) ||
             ((*(int *)(unaff_r7 + 0x50) != 1 ||
              ((((*(int *)(unaff_r7 + 0x20) != 0 && (*(int *)(unaff_r7 + 0x3c) != 0)) ||
                (iVar4 = func_0x0c3f010c(), iVar4 != 4)) ||
               ((func_0x0c3ef6ec(unaff_r7 + 0x74,iVar3), *(char *)(unaff_r7 + 0x78) == '\x03' ||
                (func_0x0c3ef724(unaff_r7 + 0xb4,iVar3), *(char *)(unaff_r7 + 0xb8) == '\x03')))))))
             ) {
            iVar4 = func_0x0c3f017c(iVar3);
            if (iVar4 == 0) {
              *(float *)(unaff_r7 + 0x6c) = fVar28;
              uVar8 = (undefined1)*(undefined4 *)(unaff_r7 + 8);
            }
            else {
              puVar11 = (undefined4 *)(iVar3 + 0x20c + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 8);
              uVar1 = *puVar11;
              *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(puVar11 + 1);
              fVar21 = (float)func_0x0c4686d4(uVar1);
              *(float *)(unaff_r7 + 0x6c) = fVar21 + fVar23;
              if ((*(int *)(unaff_r7 + 0x14) == 2) && (*(int *)(unaff_r7 + 0x50) != 1)) {
                uVar8 = 0;
              }
              else {
                uVar8 = !NAN(fVar21 + fVar23);
              }
            }
          }
          else {
            *(float *)(unaff_r7 + 0x6c) = fVar28;
            uVar8 = 1;
          }
          *(undefined1 *)(unaff_r7 + 0x6a) = uVar8;
        }
        else {
          fVar24 = fVar24 - *(float *)(unaff_r7 + 0x14);
          if (*(uint *)(unaff_r7 + 0x5c) < 2) {
            fVar24 = fVar24 / fVar27;
          }
          else {
            fVar24 = fVar27 * fVar24;
          }
          *(float *)(unaff_r7 + 0x6c) = fVar23 + fVar24;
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
        uVar8 = *(undefined1 *)(unaff_r7 + 0x6a);
        uVar7 = *(undefined1 *)(unaff_r7 + 0x6b);
        if (*(uint *)(unaff_r7 + 0x5c) < 2) {
          uVar1 = *(undefined4 *)(unaff_r7 + 0x70);
          uVar2 = *(undefined4 *)(unaff_r7 + 0x6c);
          uVar8 = *(undefined1 *)(unaff_r7 + 0x6b);
          uVar7 = *(undefined1 *)(unaff_r7 + 0x6a);
        }
        func_0x0c42124c(uVar1,uVar2,iVar3,*(byte *)(unaff_r4 + 0x120) & 3,uVar8,uVar7);
        bVar9 = *(byte *)(unaff_r4 + 0x120);
        if (((int)((uint)bVar9 << 0x1b) < 0) || ((int)((uint)*(byte *)(iVar3 + 0x120) << 0x1b) < 0))
        {
          bVar9 = bVar9 | 0x10;
        }
        else {
          bVar9 = bVar9 & 0xef;
        }
        *(byte *)(unaff_r4 + 0x120) = bVar9;
        piVar13 = piVar13 + 1;
      }
      *(float *)(unaff_r7 + 0xa8) = fVar20 - fVar25;
    }
    fVar19 = *(float *)(unaff_r7 + 0xa8);
    bVar9 = *(byte *)(unaff_r4 + 0x120);
    uVar6 = ((uint)bVar9 << 0x1b) >> 0x1f;
    if ((int)((uint)(fVar19 < 0.0) << 0x1f) < 0) {
      uVar6 = 1;
    }
    if (uVar6 == 0) {
      bVar9 = bVar9 & 0xef;
    }
    else {
      bVar9 = bVar9 | 0x10;
    }
    *(byte *)(unaff_r4 + 0x120) = bVar9;
    fVar20 = (float)func_0x0c3efa60(uVar10);
    uVar1 = func_0x0c3efa88(uVar10);
    *(undefined4 *)(unaff_r7 + 0x20) = uVar1;
    if ((*(int *)(unaff_r7 + 0x60) == 2) && (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19))) {
      iVar4 = unaff_r4 + 0xc4;
      uVar6 = (uint)*(byte *)(unaff_r6 + 0x2c75d752);
      iVar3 = func_0x0c468830(*(undefined4 *)(iVar4 + uVar6 * 4));
      if ((iVar3 != 0) ||
         (fVar25 = (float)func_0x0c3ef46c(uVar16,*(undefined4 *)(iVar4 + uVar6 * 4)), NAN(fVar25)))
      {
        *(undefined4 *)(unaff_r7 + 0xa8) = 0;
      }
      else {
        fVar25 = (float)func_0x0c3ef46c(uVar16,*(undefined4 *)(iVar4 + uVar6 * 4));
        uVar1 = func_0x0c3ef258(0,((fVar25 - fVar20) - *(float *)(unaff_r7 + 0x20)) -
                                  (unaff_s18 - fVar19));
        *(undefined4 *)(unaff_r7 + 0xa8) = uVar1;
      }
    }
    iVar3 = 0;
    for (uVar6 = *(uint *)(unaff_r7 + 0x48); uVar6 < uVar18; uVar6 = uVar6 + 1) {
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
    fVar19 = fVar29;
    if (iVar3 != 0) {
LAB_0c4205c2:
      unaff_d10 = (ulonglong)uVar16 << 0x20;
      goto LAB_0c420424;
    }
    switch((uint)(*(int *)(unaff_r4 + 0x18) << 0x19) >> 0x1d) {
    case 1:
      fVar25 = *(float *)(unaff_r7 + 0xa8) * 0.5;
      goto code_r0x0c420420;
    case 2:
      fVar25 = *(float *)(unaff_r7 + 0xa8);
code_r0x0c420420:
      unaff_d10 = CONCAT44(uVar16,fVar25);
      break;
    case 3:
      if (*(uint *)(unaff_r7 + 0x40) < 2) goto LAB_0c4205c2;
      fVar19 = (float)func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0xa8),0);
      unaff_d10 = (ulonglong)uVar16 << 0x20;
      fVar19 = fVar19 / (float)(*(int *)(unaff_r7 + 0x40) - 1);
      break;
    case 4:
      fVar19 = *(float *)(unaff_r7 + 0xa8) / (float)*(uint *)(unaff_r7 + 0x40);
      unaff_d10 = CONCAT44(uVar16,fVar19 * 0.5);
      break;
    case 5:
      fVar19 = *(float *)(unaff_r7 + 0xa8) / (float)(*(int *)(unaff_r7 + 0x40) + 1);
      unaff_d10 = CONCAT44(uVar16,fVar19);
      break;
    default:
      goto LAB_0c4205c2;
    }
LAB_0c420424:
    *(float *)(unaff_r7 + 0xac) = fVar20 + (float)unaff_d10;
    *(undefined4 *)(unaff_r7 + 0xb0) = 0;
    uVar1 = func_0x0c3f4094();
    fVar25 = 0.0;
    uVar16 = *(uint *)(unaff_r7 + 0x48);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar1;
    fVar20 = 0.0;
    for (; uVar16 < uVar18; uVar16 = uVar16 + 1) {
      iVar4 = func_0x0c3f4060();
      func_0x0c4349f0(unaff_r7 + 0xb4,iVar4 + 0xd8,0x11c);
      if (-1 < *(int *)(iVar4 + 0x18) << 9) {
        if ((uint)(*(int *)(iVar4 + 0x18) << 0xe) >> 0x1e == 2) {
          iVar5 = func_0x0c3ef528(iVar4);
          if (iVar5 == 0) {
            if ((*(ushort *)(iVar4 + 0x1a) & 3) != 2) goto LAB_0c42061e;
            if (*(int *)(unaff_r7 + 100) != 0) {
              bVar9 = *(byte *)(unaff_r6 + 0x2c75d756);
              *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb4 + (uint)bVar9 * 4);
              *(uint *)(unaff_r7 + 4) = (uint)bVar9 << 2;
              fVar21 = (float)func_0x0c3ef910();
              iVar5 = *(int *)(unaff_r7 + 4);
              fVar21 = *(float *)(unaff_r7 + 0x40) + fVar21 + (float)unaff_d10;
              goto LAB_0c420748;
            }
          }
          else if (*(int *)(unaff_r7 + 100) != 0) {
            uVar1 = func_0x0c3ef498(unaff_s18,iVar4);
            *(undefined4 *)(unaff_r7 + 0x40) = uVar1;
            fVar21 = (float)func_0x0c3ef910();
            *(float *)(unaff_r7 + 0x40) = *(float *)(unaff_r7 + 0x40) + fVar21;
            fVar21 = (float)func_0x0c3ef5dc(iVar4);
            fVar21 = fVar21 + *(float *)(unaff_r7 + 0x40);
            iVar5 = (uint)*(byte *)(unaff_r6 + 0x2c75d756) << 2;
LAB_0c420748:
            *(float *)(iVar4 + iVar5 + 0xd8) = fVar21;
          }
        }
        else {
LAB_0c42061e:
          func_0x0c3ef6ec(unaff_r7 + 0x74,iVar4);
          if (*(char *)(unaff_r7 + 0x78) == '\x03') {
            *(float *)(unaff_r7 + 0xac) =
                 *(float *)(unaff_r7 + 0xa8) / (float)(longlong)iVar3 + *(float *)(unaff_r7 + 0xac);
          }
          fVar21 = *(float *)(unaff_r7 + 0xac);
          if (*(int *)(unaff_r7 + 100) != 0) {
            *(float *)(iVar4 + (uint)*(byte *)(unaff_r6 + 0x2c75d756) * 4 + 0xd8) =
                 *(float *)(unaff_r7 + 0xb4 + (uint)*(byte *)(unaff_r6 + 0x2c75d756) * 4) + fVar21;
          }
          *(float *)(unaff_r7 + 0x40) = fVar21;
          func_0x0c3ef724(unaff_r7 + 0x74,iVar4);
          if (*(char *)(unaff_r7 + 0x78) == '\x03') {
            *(float *)(unaff_r7 + 0xac) =
                 *(float *)(unaff_r7 + 0xa8) / (float)(longlong)iVar3 + *(float *)(unaff_r7 + 0x40);
          }
          *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xac);
          if ((*(int *)(unaff_r7 + 100) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
            fVar21 = (float)func_0x0c3ef694(iVar4);
            *(float *)(unaff_r7 + 0xb0) = fVar28;
            *(float *)(unaff_r7 + 0xac) =
                 fVar21 + fVar19 + *(float *)(unaff_r7 + 0x104) + *(float *)(unaff_r7 + 0x40);
          }
          else {
            fVar21 = (float)func_0x0c3f0138();
            *(float *)(unaff_r7 + 0xac) = fVar21 + fVar19 + *(float *)(unaff_r7 + 0x40);
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb0);
              uVar1 = func_0x0c3f0138(iVar4);
              uVar1 = func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0x40),uVar1);
              *(undefined4 *)(unaff_r7 + 0xb0) = uVar1;
            }
            else {
              uVar1 = FUN_0c41e5cc(iVar4);
              *(undefined4 *)(unaff_r7 + 0x40) = uVar1;
              fVar21 = (float)func_0x0c3ef5dc(iVar4,0);
              uVar1 = *(undefined4 *)(iVar4 + 0x1dc);
              *(float *)(unaff_r7 + 4) = fVar21 + *(float *)(unaff_r7 + 0x40);
              *(undefined4 *)(unaff_r7 + 0x40) = uVar1;
              fVar21 = (float)func_0x0c3ef694(iVar4,0);
              *(float *)(unaff_r7 + 0x40) =
                   (fVar21 + *(float *)(unaff_r7 + 0x40)) - *(float *)(unaff_r7 + 4);
              fVar25 = (float)func_0x0c3ef258(fVar25);
              fVar20 = (float)func_0x0c3ef258(fVar20,*(undefined4 *)(unaff_r7 + 0x40));
            }
          }
        }
      }
    }
    fVar19 = *(float *)(unaff_r7 + 0x20) + *(float *)(unaff_r7 + 0xac);
    *(float *)(unaff_r7 + 0xac) = fVar19;
    if (*(int *)(unaff_r7 + 0x14) != 0) {
      *(float *)(unaff_r7 + 0xb0) = fVar25 + fVar20;
    }
    fVar20 = fVar28;
    if ((*(uint *)(unaff_r7 + 0x50) & 0xfd) == 0) {
      fVar20 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + *(float *)(unaff_r7 + 0xb0),
                                      *(undefined4 *)(unaff_r7 + 0x44),uVar10);
      fVar20 = fVar20 - *(float *)(unaff_r7 + 0x4c);
    }
    if ((*(int *)(unaff_r7 + 0x30) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
      *(float *)(unaff_r7 + 0xb0) = fVar28;
    }
    fVar25 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + *(float *)(unaff_r7 + 0xb0),
                                    *(undefined4 *)(unaff_r7 + 0x44),uVar10);
    fVar25 = fVar25 - *(float *)(unaff_r7 + 0x4c);
    unaff_d13 = CONCAT44(uVar10,fVar25);
    *(float *)(unaff_r7 + 0xb0) = fVar25;
    fVar21 = (float)((ulonglong)unaff_d8 >> 0x20);
    if (*(int *)(unaff_r7 + 100) != 0) {
      while (uVar1 = (undefined4)((ulonglong)unaff_d10 >> 0x20), *(uint *)(unaff_r7 + 0x48) < uVar18
            ) {
        iVar3 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar3 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0xb4) = iVar3 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar4 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar4 == 2) {
            iVar4 = func_0x0c3ef528(iVar3);
            if (iVar4 != 0) {
              fVar26 = (float)func_0x0c3ef498(iVar3);
              fVar23 = (float)func_0x0c3ef910();
              unaff_d10 = CONCAT44(uVar1,fVar26 + fVar23);
              fVar24 = (float)func_0x0c3ef5dc(iVar3);
              fVar24 = fVar24 + fVar26 + fVar23;
              *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar24;
              if (!NAN(fVar24)) goto LAB_0c42087c;
            }
            fVar26 = (float)func_0x0c3ef910();
            unaff_d10 = CONCAT44(uVar1,fVar26);
            fVar23 = (float)func_0x0c3ef5dc(iVar3);
            *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar23 + fVar26;
          }
          else {
            iVar4 = func_0x0c3f010c();
            fVar26 = fVar21;
            if (((iVar4 == 4) &&
                (func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar3), *(char *)(unaff_r7 + 0xb8) != '\x03')) &&
               (func_0x0c3ef724(unaff_r7 + 0x74,iVar3), *(char *)(unaff_r7 + 0x78) != '\x03')) {
              iVar4 = func_0x0c3f017c(iVar3);
              if (iVar4 == 0) {
                fVar24 = *(float *)(iVar3 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8);
                unaff_d10 = CONCAT44(uVar1,fVar24);
                *(float *)(unaff_r7 + 0x74) = fVar24;
                fVar23 = fVar25;
                if (!NAN(*(float *)(iVar3 + 0xd4))) {
                  fVar23 = (float)func_0x0c3ef694(iVar3);
                  if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                    fVar27 = fVar24 / *(float *)(iVar3 + 0xd4);
                  }
                  else {
                    fVar27 = fVar24 * *(float *)(iVar3 + 0xd4);
                  }
                  fVar23 = fVar23 + fVar27;
                }
                *(float *)(unaff_r7 + 0xb4) = fVar23;
                fVar23 = (float)func_0x0c3ef694(iVar3);
                *(float *)(unaff_r7 + 0x74) = fVar23 + fVar24;
                *(undefined1 *)(unaff_r7 + 0x6c) = 1;
                *(undefined1 *)(unaff_r7 + 0x70) = 1;
                func_0x0c3f030c(unaff_s18,iVar3);
                fVar24 = (float)func_0x0c3f030c(iVar3);
                fVar23 = *(float *)(unaff_r7 + 0xb4);
                if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  fVar24 = *(float *)(unaff_r7 + 0x74);
                }
                if (1 < *(uint *)(unaff_r7 + 0x5c)) {
                  fVar24 = fVar23;
                  fVar23 = *(float *)(unaff_r7 + 0x74);
                }
                if ((uint)(*(int *)(unaff_r4 + 0x18) << 0x16) >> 0x1d == 4) {
                  uVar16 = 0;
                }
                else {
                  uVar16 = *(uint *)(unaff_r7 + 0x30);
                  if (uVar16 != 0) {
                    uVar16 = 1;
                  }
                }
                if (NAN(fVar24)) {
                  uVar6 = 0;
                }
                else if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  uVar6 = *(uint *)(unaff_r7 + 100);
                }
                else {
                  uVar6 = uVar16 ^ 1;
                }
                uVar14 = 0;
                if (!NAN(fVar23)) {
                  if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                    uVar14 = uVar16 ^ 1;
                  }
                  else {
                    uVar14 = *(uint *)(unaff_r7 + 100);
                  }
                }
                func_0x0c42124c(iVar3,*(undefined4 *)(unaff_r7 + 0x58),uVar6,uVar14);
              }
            }
            else {
              fVar23 = (float)func_0x0c3f0138(iVar3);
              fVar23 = fVar20 - fVar23;
              unaff_d10 = CONCAT44(uVar1,fVar23);
              func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar3);
              if ((*(char *)(unaff_r7 + 0xb8) == '\x03') &&
                 (func_0x0c3ef724(unaff_r7 + 0x74,iVar3), *(char *)(unaff_r7 + 0x78) == '\x03')) {
                fVar23 = fVar23 * 0.5;
LAB_0c42091a:
                fVar26 = (float)func_0x0c3ef258(0,fVar23);
                fVar26 = fVar21 + fVar26;
              }
              else {
                func_0x0c3ef724(unaff_r7 + 0xb4,iVar3);
                if (*(char *)(unaff_r7 + 0xb8) != '\x03') {
                  func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar3);
                  if (*(char *)(unaff_r7 + 0xb8) == '\x03') goto LAB_0c42091a;
                  if (iVar4 != 1) {
                    if (iVar4 == 2) {
                      fVar23 = fVar23 * 0.5;
                    }
                    fVar26 = fVar21 + fVar23;
                  }
                }
              }
            }
            iVar3 = iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4;
            *(float *)(iVar3 + 0xd8) = fVar30 + *(float *)(iVar3 + 0xd8) + fVar26;
          }
        }
LAB_0c42087c:
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
      }
    }
    uVar1 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
    fVar22 = (float)func_0x0c3ef258(fVar22,fVar19);
    fVar30 = fVar30 + fVar25;
    *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x38) + 1;
    if (*(uint *)(unaff_r7 + 0x34) <= uVar18) break;
    uVar1 = *(undefined4 *)(unaff_r7 + 0x48);
    *(uint *)(unaff_r7 + 0x48) = uVar18;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar1;
  } while( true );
  if ((*(int *)(unaff_r7 + 100) != 0) &&
     (((*(int *)(unaff_r7 + 0x30) != 0 && (1 < *(uint *)(unaff_r7 + 0x48))) ||
      (iVar3 = func_0x0c3f4094(), iVar3 != 0)))) {
    if (NAN(fVar28)) goto LAB_0c420b42;
    fVar29 = fVar28 - fVar30;
    switch((uint)(*(int *)(unaff_r4 + 0x18) << 0x16) >> 0x1d) {
    case 2:
code_r0x0c420bb0:
      unaff_d8 = CONCAT44(fVar21 + fVar29 * 0.5,fVar28);
      break;
    case 3:
      unaff_d8 = CONCAT44(fVar21 + fVar29,fVar28);
      break;
    case 4:
      if (fVar28 == fVar30 || fVar28 < fVar30 != (NAN(fVar28) || NAN(fVar30))) break;
      uVar18 = *(uint *)(unaff_r7 + 0x48);
code_r0x0c420b56:
      fVar29 = fVar29 / (float)uVar18;
      goto LAB_0c420b5e;
    case 6:
      if ((fVar28 != fVar30 && fVar28 < fVar30 == (NAN(fVar28) || NAN(fVar30))) &&
         (1 < *(uint *)(unaff_r7 + 0x48))) {
        uVar18 = *(uint *)(unaff_r7 + 0x38);
        goto code_r0x0c420b56;
      }
      break;
    case 7:
      if (fVar28 == fVar30 || fVar28 < fVar30 != (NAN(fVar28) || NAN(fVar30)))
      goto code_r0x0c420bb0;
      uVar18 = *(uint *)(unaff_r7 + 0x48);
      unaff_d8 = CONCAT44(fVar21 + fVar29 / (float)(uint)(*(int *)(unaff_r7 + 0x48) << 1),fVar28);
      if (1 < uVar18) goto code_r0x0c420b56;
    }
LAB_0c420b42:
    fVar29 = 0.0;
LAB_0c420b5e:
    *(undefined4 *)(unaff_r7 + 0x40) = 0;
    uVar18 = 0;
    while( true ) {
      uVar10 = (uint)((ulonglong)unaff_d13 >> 0x20);
      uVar1 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
      if (*(int *)(unaff_r7 + 0x48) == *(int *)(unaff_r7 + 0x40)) break;
      unaff_d13 = (ulonglong)uVar10 << 0x20;
      fVar28 = 0.0;
      fVar19 = 0.0;
      for (uVar16 = uVar18; uVar16 < *(uint *)(unaff_r7 + 0x34); uVar16 = uVar16 + 1) {
        iVar3 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar3 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0xb4) = iVar3 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar4 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar4 != 2) {
            if (*(int *)(iVar3 + 500) != *(int *)(unaff_r7 + 0x40)) break;
            fVar20 = *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
            if ((!NAN(fVar20)) && (fVar20 < 0.0 == NAN(fVar20))) {
              fVar25 = (float)func_0x0c3ef694(iVar3);
              fVar19 = (float)func_0x0c3ef258(fVar19,fVar25 + fVar20);
            }
            iVar4 = func_0x0c3f010c();
            if (iVar4 == 5) {
              fVar20 = (float)FUN_0c41e5cc(iVar3);
              fVar25 = (float)func_0x0c3ef5dc(iVar3,0);
              *(float *)(unaff_r7 + 0x3c) = fVar25 + fVar20;
              fVar21 = *(float *)(iVar3 + 0x1dc);
              fVar20 = (float)func_0x0c3ef694(iVar3,0);
              fVar25 = *(float *)(unaff_r7 + 0x3c);
              fVar28 = (float)func_0x0c3ef258(fVar28);
              fVar20 = (float)func_0x0c3ef258((int)unaff_d13,(fVar20 + fVar21) - fVar25);
              unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),fVar20);
              fVar19 = (float)func_0x0c3ef258(fVar19,fVar28 + fVar20);
            }
          }
        }
      }
      fVar19 = fVar19 + fVar29;
      unaff_d10 = CONCAT44(uVar1,fVar19);
      while( true ) {
        fVar20 = (float)((ulonglong)unaff_d8 >> 0x20);
        uVar1 = (undefined4)unaff_d8;
        if (uVar16 <= uVar18) break;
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
              fVar25 = (float)func_0x0c3ef5dc(iVar3);
              *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar25 + fVar20;
              break;
            case 2:
              *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar20 + (fVar19 - *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4
                                                + 0x1d8)) * 0.5;
              break;
            case 3:
              fVar25 = (float)func_0x0c3ef638(iVar3);
              fVar20 = ((fVar19 + fVar20) - fVar25) -
                       *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
              unaff_d13 = CONCAT44(uVar31,fVar20);
              *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar20;
              break;
            case 4:
              fVar25 = (float)func_0x0c3ef5dc(iVar3);
              *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar25 + fVar20;
              iVar4 = func_0x0c3f017c(uVar1,iVar3);
              if (iVar4 == 0) {
                if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  fVar25 = *(float *)(iVar3 + 0x1d8);
                  fVar20 = (float)func_0x0c3ef694(iVar3);
                  fVar20 = fVar20 + fVar25;
                  fVar25 = fVar19;
                }
                else {
                  fVar20 = *(float *)(iVar3 + 0x1dc);
                  fVar25 = (float)func_0x0c3ef694(iVar3);
                  fVar25 = fVar25 + fVar20;
                  fVar20 = fVar19;
                }
                unaff_d13 = CONCAT44(uVar31,fVar20);
                iVar4 = func_0x0c3ef2ac(fVar20,*(undefined4 *)(iVar3 + 0x1d8));
                if ((iVar4 == 0) ||
                   (iVar4 = func_0x0c3ef2ac(fVar25,*(undefined4 *)(iVar3 + 0x1dc)), iVar4 == 0)) {
                  func_0x0c42124c(fVar20,fVar25,iVar3,*(undefined4 *)(unaff_r7 + 0x58),1);
                }
              }
              break;
            case 5:
              fVar25 = (float)FUN_0c41e5cc(iVar3);
              fVar25 = (fVar28 + fVar20) - fVar25;
              unaff_d13 = CONCAT44(uVar31,fVar25);
              fVar20 = (float)func_0x0c3ef498(uVar1,iVar3,0);
              *(float *)(iVar3 + 0xdc) = fVar20 + fVar25;
            }
          }
        }
        uVar18 = uVar18 + 1;
      }
      unaff_d8 = CONCAT44(fVar20 + fVar19,uVar1);
      *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 1;
      uVar18 = uVar16;
    }
  }
  uVar2 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x1c),uVar10,uVar10);
  *(undefined4 *)(unaff_r4 + 0x1d8) = uVar2;
  uVar2 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x18));
  iVar3 = *(int *)(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r4 + 0x1dc) = uVar2;
  if (iVar3 == 0) {
LAB_0c42053c:
    uVar1 = func_0x0c3f028c(fVar22,uVar1,uVar10);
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
        fVar29 = *(float *)(unaff_r7 + 0x2c);
        uVar1 = func_0x0c3f01e8(fVar22,uVar1);
        uVar1 = func_0x0c3ef282(fVar29 + unaff_s18,uVar1);
        uVar1 = func_0x0c3ef258(uVar1,*(undefined4 *)(unaff_r7 + 0x2c));
        goto LAB_0c420550;
      }
    }
    else if (*(int *)(unaff_r7 + 0x60) == 2) goto LAB_0c42053c;
  }
  if (*(int *)(unaff_r7 + 0x50) == 0) {
LAB_0c421004:
    uVar1 = func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + fVar30,*(undefined4 *)(unaff_r7 + 0x44),
                            uVar10);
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
        fVar29 = *(float *)(unaff_r7 + 0x4c);
        uVar1 = func_0x0c3f01e8(fVar29 + fVar30,*(undefined4 *)(unaff_r7 + 0x44));
        uVar1 = func_0x0c3ef282(fVar29 + (float)unaff_d8,uVar1);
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
    piVar12 = *(int **)(unaff_r4 + 0x200);
    piVar13 = *(int **)(unaff_r4 + 0x1fc);
    while (piVar12 != piVar13) {
      piVar17 = piVar13 + 1;
      iVar3 = *piVar13;
      iVar4 = *(int *)(iVar3 + 0x18);
      *(int *)(unaff_r7 + 0x60) = iVar3;
      piVar13 = piVar17;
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


