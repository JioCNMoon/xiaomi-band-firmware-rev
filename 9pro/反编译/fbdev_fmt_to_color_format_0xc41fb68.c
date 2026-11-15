// fbdev_fmt_to_color_format @ 0xc41fb68  (thumb)

void fbdev_fmt_to_color_format(float param_1)

{
  bool bVar1;
  float unaff_10000719;
  char cVar2;
  int iVar3;
  int iVar4;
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
  int unaff_r8;
  int *piVar14;
  int unaff_r9;
  uint uVar15;
  int unaff_r10;
  int *piVar16;
  uint uVar17;
  int *piVar18;
  uint unaff_r11;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined4 uVar24;
  float fVar25;
  float extraout_s13;
  float fVar26;
  float extraout_s15;
  float fVar27;
  float extraout_s15_00;
  float fVar28;
  float fVar29;
  undefined8 unaff_d8;
  ulonglong unaff_d9;
  float fVar30;
  undefined4 uVar31;
  float fVar32;
  undefined4 uVar33;
  longlong unaff_d10;
  undefined8 unaff_d11;
  float fVar34;
  longlong unaff_d13;
  float unaff_s30;
  
code_r0x0c41fb68:
  fVar22 = (float)unaff_d11;
  if (*(int *)(unaff_r7 + 0x38) != 0) {
    fVar23 = (float)func_0x0c4686d4(*(undefined4 *)(unaff_r8 + 0x20c),
                                    *(undefined1 *)(unaff_r8 + 0x210));
    *(float *)(unaff_r7 + 0x70) = fVar23 + fVar22;
    *(undefined1 *)(unaff_r7 + 0x6b) = 1;
  }
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    fVar23 = (float)func_0x0c4686d4(*(undefined4 *)(unaff_r8 + 0x214),
                                    *(undefined1 *)(unaff_r8 + 0x218));
    *(float *)(unaff_r7 + 0x74) = fVar23 + param_1;
    *(undefined1 *)(unaff_r7 + 0x6c) = 1;
  }
  if (unaff_r11 < 2) {
LAB_0c41fbb8:
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    uVar8 = 0x14;
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar5 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar5 != 2) goto LAB_0c41fdae;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x54);
    uVar8 = 0x14;
    *(undefined4 *)(unaff_r7 + 0x8c) = 0x14;
    iVar5 = func_0x0c3efdc0(unaff_r7 + 0x88);
    if (iVar5 != 2) goto LAB_0c41fbb8;
LAB_0c41fdae:
    if (NAN(*(float *)(unaff_r7 + 0x70))) {
      if (!NAN(unaff_s30)) {
        uVar8 = 2;
      }
      if (!NAN(unaff_s30)) {
        *(float *)(unaff_r7 + 0x70) = unaff_s30;
        *(undefined1 *)(unaff_r7 + 0x6b) = uVar8;
      }
    }
  }
  fVar23 = (float)(unaff_d9 >> 0x20);
  if (unaff_r11 < 2) {
    *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x54);
    uVar8 = 0x14;
    *(undefined4 *)(unaff_r7 + 0x8c) = 0x14;
    iVar5 = func_0x0c3efdc0(unaff_r7 + 0x88);
    if (iVar5 != 2) goto LAB_0c41fbda;
  }
  else {
LAB_0c41fbda:
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    uVar8 = 0x14;
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar5 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar5 == 2) goto LAB_0c41fbf4;
  }
  if (NAN(*(float *)(unaff_r7 + 0x74))) {
    if (!NAN(fVar23)) {
      uVar8 = 2;
    }
    if (!NAN(fVar23)) {
      *(float *)(unaff_r7 + 0x74) = fVar23;
      *(undefined1 *)(unaff_r7 + 0x6c) = uVar8;
    }
  }
LAB_0c41fbf4:
  fVar34 = *(float *)(unaff_r8 + 0xd4);
  if (!NAN(fVar34)) {
    if (unaff_r11 < 2) {
      if (*(char *)(unaff_r7 + 0x6c) == '\x01') {
        *(undefined1 *)(unaff_r7 + 0x6b) = 1;
        *(float *)(unaff_r7 + 0x70) = fVar22 + fVar34 * (*(float *)(unaff_r7 + 0x74) - param_1);
      }
    }
    else if (*(char *)(unaff_r7 + 0x6b) == '\x01') {
      *(float *)(unaff_r7 + 0x74) = (*(float *)(unaff_r7 + 0x70) - fVar22) / fVar34 + param_1;
      *(undefined1 *)(unaff_r7 + 0x6c) = 1;
    }
  }
  if (NAN(unaff_s30)) {
    uVar6 = 0;
  }
  else {
    uVar6 = (uint)(unaff_r10 == 1);
  }
  *(uint *)(unaff_r7 + 0xc) = uVar6;
  iVar5 = func_0x0c3f010c();
  if (iVar5 == 4) {
    iVar5 = *(byte *)(unaff_r7 + 0x6b) - 1;
    if (iVar5 != 0) {
      iVar5 = 1;
    }
  }
  else {
    iVar5 = 0;
  }
  if ((((1 < unaff_r11) && (*(int *)(unaff_r7 + 0x38) == 0)) && (*(int *)(unaff_r7 + 0xc) != 0)) &&
     (iVar5 != 0)) {
    bVar1 = NAN(fVar34);
    fVar28 = extraout_s15_00;
    if (!bVar1) {
      unaff_d11 = CONCAT44((int)((ulonglong)unaff_d11 >> 0x20),unaff_s30 - fVar22);
      fVar28 = (unaff_s30 - fVar22) / fVar34;
    }
    *(float *)(unaff_r7 + 0x70) = unaff_s30;
    if (!bVar1) {
      *(float *)(unaff_r7 + 0x74) = fVar28;
    }
    *(undefined1 *)(unaff_r7 + 0x6b) = 1;
    if (!bVar1) {
      *(undefined1 *)(unaff_r7 + 0x6c) = 1;
    }
  }
  if (NAN(fVar23)) {
    uVar6 = 0;
  }
  else {
    uVar6 = (uint)(unaff_r9 == 1);
  }
  *(uint *)(unaff_r7 + 0x38) = uVar6;
  iVar5 = func_0x0c3f010c();
  if (iVar5 == 4) {
    iVar5 = *(byte *)(unaff_r7 + 0x6c) - 1;
    if (iVar5 != 0) {
      iVar5 = 1;
    }
  }
  else {
    iVar5 = 0;
  }
  if (((unaff_r11 < 2) && (*(int *)(unaff_r7 + 0x20) == 0)) &&
     ((*(int *)(unaff_r7 + 0x38) != 0 && (iVar5 != 0)))) {
    bVar1 = NAN(fVar34);
    if (!bVar1) {
      param_1 = (fVar23 - param_1) * fVar34;
    }
    *(float *)(unaff_r7 + 0x74) = fVar23;
    if (!bVar1) {
      *(float *)(unaff_r7 + 0x70) = param_1;
    }
    *(undefined1 *)(unaff_r7 + 0x6c) = 1;
    if (!bVar1) {
      *(undefined1 *)(unaff_r7 + 0x6b) = 1;
    }
  }
  func_0x0c3f030c(unaff_r8,2,unaff_r7 + 0x6b,unaff_r7 + 0x70);
  func_0x0c3f030c(unaff_r8,0,unaff_r7 + 0x6c,unaff_r7 + 0x74);
  func_0x0c42124c(*(undefined4 *)(unaff_r7 + 0x70),*(undefined4 *)(unaff_r7 + 0x74),unaff_r8,
                  *(undefined4 *)(unaff_r7 + 0x58),*(undefined1 *)(unaff_r7 + 0x6b),
                  *(undefined1 *)(unaff_r7 + 0x6c));
  uVar31 = *(undefined4 *)
            (unaff_r8 + (uint)*(byte *)(*(int *)(unaff_r7 + 0x40) + 0x2c75d752) * 4 + 0x1d8);
  unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),uVar31);
  uVar24 = func_0x0c3f00dc(unaff_r8,*(int *)(unaff_r7 + 0x40));
  uVar24 = func_0x0c3ef258(uVar31,uVar24);
  do {
    *(undefined4 *)(unaff_r8 + 0x128) = uVar24;
    do {
      *(undefined4 *)(unaff_r8 + 0x124) = *(undefined4 *)(unaff_r7 + 0x248);
      while( true ) {
        fVar22 = (float)func_0x0c3ef694(unaff_r8);
        unaff_10000719 = unaff_10000719 + fVar22 + *(float *)(unaff_r8 + 0x128);
        do {
          while( true ) {
            if (*(int *)(unaff_r7 + 0x14) == *(int *)(unaff_r7 + 0x3c)) {
              if (*(int *)(unaff_r7 + 0x60) == 0) {
                uVar24 = *(undefined4 *)(unaff_r7 + 0x60);
              }
              else {
                fVar22 = (float)unaff_d9;
                if (unaff_10000719 == fVar22 ||
                    unaff_10000719 < fVar22 != (NAN(unaff_10000719) || NAN(fVar22))) {
                  uVar24 = 0;
                }
                else if (*(int *)(unaff_r7 + 0x30) == 0) {
                  uVar24 = 1;
                }
                else {
                  uVar24 = 1;
                  if (*(int *)(unaff_r7 + 0x60) == 2) {
                    *(undefined4 *)(unaff_r7 + 0x60) = 1;
                    uVar24 = 1;
                  }
                }
              }
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar24;
              fVar22 = (float)unaff_d8;
              uVar6 = (uint)(*(int *)(unaff_r7 + 0x50) == 1);
              if (*(int *)(unaff_r7 + 100) != 0) {
                uVar6 = 0;
              }
              fVar28 = 0.0;
              *(uint *)(unaff_r7 + 0xc) = uVar6;
              *(undefined4 *)(unaff_r7 + 0x9c) = 0;
              *(undefined4 *)(unaff_r7 + 0xa0) = 0;
              *(undefined4 *)(unaff_r7 + 0xa4) = 0;
              *(uint *)(unaff_r7 + 8) = (uint)!NAN(fVar22) << 1;
              *(undefined4 *)(unaff_r7 + 0x38) = 0;
              *(undefined4 *)(unaff_r7 + 0x48) = 0;
              fVar23 = fVar28;
              fVar34 = fVar28;
              goto LAB_0c41f6bc;
            }
            unaff_r8 = **(int **)(unaff_r7 + 0x3c);
            *(int **)(unaff_r7 + 0x3c) = *(int **)(unaff_r7 + 0x3c) + 1;
            func_0x0c3ef75c(unaff_r8);
            if (-1 < *(int *)(unaff_r8 + 0x18) << 9) break;
            func_0x0c3f3fbe(unaff_r8,0);
            *(byte *)(unaff_r8 + 4) = *(byte *)(unaff_r8 + 4) | 1;
            func_0x0c3ef6c4(unaff_r8,0);
          }
          if (*(int *)(unaff_r7 + 100) != 0) {
            uVar24 = func_0x0c3efe22(unaff_r8,*(undefined4 *)(unaff_r7 + 0x58));
            func_0x0c3efe50(unaff_r8,uVar24);
          }
          *(int *)(unaff_r7 + 0xb4) = unaff_r8 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar5 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        } while (iVar5 == 2);
        if (unaff_r8 != *(int *)(unaff_r7 + 0x48)) break;
        *(undefined4 *)(unaff_r8 + 0x124) = *(undefined4 *)(unaff_r7 + 0x248);
        *(undefined4 *)(unaff_r8 + 0x128) = 0;
      }
      *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
      *(undefined4 *)(unaff_r7 + 0xb8) = 2;
      uVar24 = func_0x0c3efdc0(unaff_r7 + 0xb4);
      iVar5 = func_0x0c3ef240(uVar24,*(undefined4 *)(unaff_r7 + 0x58));
      uVar24 = *(undefined4 *)(unaff_r8 + 0x28);
      unaff_r11 = iVar5 - 2U & 0xff;
      *(int *)(unaff_r7 + 0x40) = iVar5;
      uVar31 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
      if (unaff_r11 < 2) {
        unaff_d11 = CONCAT44(uVar31,unaff_s30);
      }
      else {
        unaff_d11 = CONCAT44(uVar31,fVar23);
      }
      *(undefined4 *)(unaff_r7 + 0x88) = uVar24;
      func_0x0c3ef3a0(unaff_r7 + 0xb4,unaff_r7 + 0x88);
      cVar2 = *(char *)(unaff_r7 + 0xb8);
      uVar24 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
      if ((cVar2 == '\x03') || (cVar2 == '\0')) {
        fVar22 = *(float *)(unaff_r8 + 0x1c);
        if (fVar22 == 0.0 || fVar22 < 0.0 != NAN(fVar22)) {
          cVar2 = '\x03';
          uVar31 = uVar24;
        }
        else {
          puVar12 = (undefined4 *)0x2c76b1e4;
          if (*(char *)(unaff_r8 + 4) < '\0') {
            puVar12 = (undefined4 *)0x2c744024;
          }
          cVar2 = *(char *)(puVar12 + 1);
          uVar31 = *puVar12;
        }
      }
      else {
        uVar31 = *(undefined4 *)(unaff_r7 + 0xb4);
      }
      fVar22 = (float)func_0x0c4686d4(uVar31,(float)unaff_d11,cVar2);
      uVar33 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
      unaff_d10 = CONCAT44(uVar33,fVar22);
      uVar31 = func_0x0c3f017c(unaff_r8,2);
      *(undefined4 *)(unaff_r7 + 0x38) = uVar31;
      uVar31 = func_0x0c3f017c(unaff_r8,0);
      *(undefined4 *)(unaff_r7 + 0x20) = uVar31;
      if (NAN(fVar22) || NAN((float)unaff_d11)) {
        if (unaff_r11 < 2) {
          if (*(int *)(unaff_r7 + 0x38) == 0) {
LAB_0c41fb38:
            *(undefined1 *)(unaff_r7 + 0x6b) = 0;
            *(undefined1 *)(unaff_r7 + 0x6c) = 0;
            *(undefined4 *)(unaff_r7 + 0x70) = uVar24;
            *(undefined4 *)(unaff_r7 + 0x74) = uVar24;
            uVar31 = func_0x0c3ef694(unaff_r8,2);
            unaff_d11 = CONCAT44(uVar24,uVar31);
            param_1 = (float)func_0x0c3ef694(unaff_r8,0);
            goto code_r0x0c41fb68;
          }
          uVar24 = func_0x0c3f00dc(unaff_r8,2);
          uVar31 = *(undefined4 *)(unaff_r8 + 0x20c);
          uVar8 = *(undefined1 *)(unaff_r8 + 0x210);
        }
        else {
          if (*(int *)(unaff_r7 + 0x20) == 0) goto LAB_0c41fb38;
          uVar24 = func_0x0c3f00dc(unaff_r8,0);
          uVar8 = *(undefined1 *)(unaff_r8 + 0x218);
          uVar31 = *(undefined4 *)(unaff_r8 + 0x214);
        }
        unaff_d10 = CONCAT44(uVar33,uVar24);
        fVar22 = (float)func_0x0c4686d4(uVar31,uVar8);
        goto LAB_0c41fa88;
      }
    } while ((!NAN(*(float *)(unaff_r8 + 0x128))) &&
            ((*(char *)(*(int *)(unaff_r8 + 0x208) + 0x14) == '\0' ||
             (*(int *)(unaff_r7 + 0x248) == *(int *)(unaff_r8 + 0x124)))));
    uVar24 = func_0x0c3f00dc(unaff_r8,*(undefined4 *)(unaff_r7 + 0x40));
LAB_0c41fa88:
    uVar24 = func_0x0c3ef360(fVar22,uVar24);
  } while( true );
LAB_0c41f6bc:
  func_0x0c4349c0(unaff_r7 + 0xb4,0,0x2c);
  func_0x0c3fa820(unaff_r7 + 200,*(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) >> 2);
  *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x54);
  *(undefined4 *)(unaff_r7 + 0x78) = 2;
  uVar24 = func_0x0c3efdc0(unaff_r7 + 0x74);
  uVar31 = func_0x0c3efe22();
  uVar24 = func_0x0c3ef240(uVar24,uVar31);
  *(undefined4 *)(unaff_r7 + 0x78) = 0x12;
  iVar5 = func_0x0c3efdc0(unaff_r7 + 0x74);
  uVar17 = (uint)((ulonglong)unaff_d10 >> 0x20);
  fVar30 = 0.0;
  for (uVar6 = *(uint *)(unaff_r7 + 0x48); fVar32 = (float)unaff_d9,
      uVar6 < (uint)(*(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) >> 2);
      uVar6 = uVar6 + 1) {
    iVar3 = func_0x0c3f4060();
    if (-1 < *(int *)(iVar3 + 0x18) << 9) {
      *(int *)(unaff_r7 + 0x74) = iVar3 + 0x18;
      *(undefined4 *)(unaff_r7 + 0x78) = 0x10;
      iVar4 = func_0x0c3efdc0(unaff_r7 + 0x74);
      if (iVar4 != 2) {
        *(undefined4 *)(iVar3 + 500) = *(undefined4 *)(unaff_r7 + 0x38);
        fVar19 = (float)func_0x0c3ef694(iVar3,uVar24);
        fVar20 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar3 + 0x128),uVar17,iVar3,uVar24);
        fVar26 = fVar20 + fVar30 + fVar19;
        if (((fVar26 != fVar32 && fVar26 < fVar32 == (NAN(fVar26) || NAN(fVar32))) && (iVar5 != 0))
           && (*(int *)(unaff_r7 + 0xb4) != 0)) break;
        fVar30 = fVar30 + fVar19 + fVar20;
        *(float *)(unaff_r7 + 0xb8) = *(float *)(unaff_r7 + 0xb8) + fVar19 + fVar20;
        *(int *)(unaff_r7 + 0xb4) = *(int *)(unaff_r7 + 0xb4) + 1;
        iVar4 = func_0x0c3efdd6(iVar3);
        if (iVar4 != 0) {
          fVar32 = (float)func_0x0c3ef888(iVar3);
          *(float *)(unaff_r7 + 0xbc) = *(float *)(unaff_r7 + 0xbc) + fVar32;
          fVar32 = (float)func_0x0c3ef8c4(iVar3);
          *(float *)(unaff_r7 + 0xc0) =
               *(float *)(unaff_r7 + 0xc0) + -fVar32 * *(float *)(iVar3 + 0x128);
        }
        piVar14 = *(int **)(unaff_r7 + 0xcc);
        if (piVar14 == *(int **)(unaff_r7 + 0xd0)) {
          uVar7 = (int)piVar14 - *(int *)(unaff_r7 + 200);
          iVar4 = (int)uVar7 >> 2;
          uVar11 = iVar4 + 1;
          if (0x3fffffff < uVar11) {
            uVar11 = func_0x0c064b80();
          }
          if (uVar7 < 0x7ffffff9) {
            uVar7 = iVar4 << 1;
            if ((uint)(iVar4 << 1) < uVar11) {
              uVar7 = uVar11;
            }
          }
          else {
            uVar7 = 0x3fffffff;
          }
          func_0x0c187df8(unaff_r7 + 0x74,uVar7);
          piVar14 = *(int **)(unaff_r7 + 0x7c);
          if (piVar14 != (int *)0x0) {
            *piVar14 = iVar3;
          }
          *(int **)(unaff_r7 + 0x7c) = piVar14 + 1;
          func_0x0c187582(unaff_r7 + 200,unaff_r7 + 0x74);
          func_0x0c468688(unaff_r7 + 0x74);
        }
        else {
          if (piVar14 != (int *)0x0) {
            *piVar14 = iVar3;
          }
          *(int **)(unaff_r7 + 0xcc) = piVar14 + 1;
        }
      }
    }
  }
  fVar30 = *(float *)(unaff_r7 + 0xbc);
  if ((fVar30 != 0.0 && fVar30 < 0.0 == NAN(fVar30)) && ((int)((uint)(fVar30 < 1.0) << 0x1f) < 0)) {
    *(undefined4 *)(unaff_r7 + 0xbc) = 0x3f800000;
  }
  fVar30 = *(float *)(unaff_r7 + 0xc0);
  if ((fVar30 != 0.0 && fVar30 < 0.0 == NAN(fVar30)) && ((int)((uint)(fVar30 < 1.0) << 0x1f) < 0)) {
    *(undefined4 *)(unaff_r7 + 0xc0) = 0x3f800000;
  }
  fVar19 = *(float *)(unaff_r7 + 0xb8);
  fVar30 = *(float *)(unaff_r7 + 0xbc);
  *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb4);
  *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0xb4);
  *(float *)(unaff_r7 + 0x8c) = fVar19;
  *(float *)(unaff_r7 + 0x90) = fVar30;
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
    if (!NAN((float)unaff_d9)) goto LAB_0c421118;
LAB_0c41f928:
    if ((int)((uint)(fVar19 < 0.0) << 0x1f) < 0) {
      fVar19 = -fVar19;
      goto LAB_0c42111c;
    }
  }
  else {
    uVar33 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
    uVar31 = func_0x0c3ef46c(uVar33,*(undefined4 *)(unaff_r4 + 0xc4));
    uVar24 = *(undefined4 *)(unaff_r4 + 0xcc);
    *(undefined4 *)(unaff_r7 + 0x20) = uVar31;
    fVar21 = (float)func_0x0c3ef46c(uVar33,uVar24);
    fVar20 = (float)func_0x0c3ef46c(*(undefined4 *)(unaff_r4 + 200));
    unaff_d13 = CONCAT44(uVar33,fVar20);
    fVar26 = (float)func_0x0c3ef46c(*(undefined4 *)(unaff_r4 + 0xd0));
    uVar11 = *(uint *)(unaff_r7 + 0x5c);
    if (uVar11 < 2) {
      fVar26 = *(float *)(unaff_r7 + 0x24);
    }
    fVar27 = extraout_s15;
    if (uVar11 < 2) {
      fVar27 = *(float *)(unaff_r7 + 0x20);
    }
    if (uVar11 < 2) {
      fVar27 = fVar27 - fVar26;
    }
    else {
      fVar27 = fVar20 - *(float *)(unaff_r7 + 0x28);
    }
    fVar20 = extraout_s13;
    if (1 < uVar11) {
      fVar20 = *(float *)(unaff_r7 + 0x28);
    }
    if (uVar11 < 2) {
      fVar21 = fVar21 - fVar26;
    }
    else {
      fVar21 = fVar26 - fVar20;
    }
    if (((NAN(fVar27)) || (-1 < (int)((uint)(fVar19 < fVar27) << 0x1f))) &&
       ((NAN(fVar21) || (fVar27 = fVar21, -1 < (int)((uint)(fVar21 < fVar19) << 0x1f))))) {
      iVar5 = *(int *)(unaff_r4 + 0x208);
      if (*(char *)(iVar5 + 0xb) == '\0') {
        if ((NAN(fVar30)) && (fVar30 == 0.0)) {
          unaff_d9 = (ulonglong)(uint)fVar19;
        }
        else {
          fVar30 = (float)func_0x0c3ef888();
          if (NAN(fVar30)) {
            unaff_d9 = (ulonglong)
                       ((uint)(fVar30 == 0.0) * (int)fVar19 + (uint)(fVar30 != 0.0) * (int)fVar32);
          }
        }
      }
      else {
        *(byte *)(unaff_r4 + 0x120) = *(byte *)(unaff_r4 + 0x120) | 4;
      }
      if (*(char *)(iVar5 + 0xb) != '\0') goto LAB_0c41f91c;
      goto LAB_0c41f928;
    }
    unaff_d9 = (ulonglong)(uint)fVar27;
LAB_0c421118:
    fVar19 = (float)unaff_d9 - fVar19;
LAB_0c42111c:
    *(float *)(unaff_r7 + 0xa8) = fVar19;
  }
  uVar11 = (uint)((ulonglong)unaff_d13 >> 0x20);
  fVar30 = (float)unaff_d9;
  if (*(int *)(unaff_r7 + 0xc) == 0) {
    fVar19 = *(float *)(unaff_r7 + 0xa8);
    fVar32 = 0.0;
    piVar18 = piVar14;
    while (uVar11 = (uint)((ulonglong)unaff_d13 >> 0x20), piVar13 != piVar18) {
      piVar16 = piVar18 + 1;
      uVar24 = *(undefined4 *)(*piVar18 + 0x128);
      *(int *)(unaff_r7 + 0x20) = *piVar18;
      fVar20 = (float)func_0x0c3f01e8(uVar24,uVar17);
      unaff_d13 = CONCAT44(uVar11,fVar20);
      piVar18 = piVar16;
      if ((int)((uint)(fVar19 < 0.0) << 0x1f) < 0) {
        fVar26 = (float)func_0x0c3ef8c4();
        if (-(fVar26 * fVar20) != 0.0) {
          fVar21 = *(float *)(unaff_r7 + 0x94);
          fVar26 = fVar20 + -(fVar26 * fVar20) * (fVar19 / fVar21);
          *(float *)(unaff_r7 + 0x14) = fVar26;
          fVar26 = (float)func_0x0c3f028c(fVar26,fVar30,*(undefined4 *)(unaff_r7 + 0x20));
          if (*(float *)(unaff_r7 + 0x14) != fVar26) {
            fVar32 = fVar32 + (fVar26 - fVar20);
            fVar20 = (float)func_0x0c3ef8c4(*(undefined4 *)(unaff_r7 + 0x20));
            *(float *)(unaff_r7 + 0x94) =
                 fVar21 + fVar20 * *(float *)(*(int *)(unaff_r7 + 0x20) + 0x128);
          }
        }
      }
      else if (fVar19 != 0.0 && fVar19 < 0.0 == NAN(fVar19)) {
        *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x20);
        fVar26 = (float)func_0x0c3ef888();
        uVar24 = *(undefined4 *)(unaff_r7 + 0x20);
        if (fVar26 != 0.0) {
          fVar21 = fVar20 + fVar26 * (fVar19 / *(float *)(unaff_r7 + 0x90));
          *(float *)(unaff_r7 + 0x20) = fVar21;
          *(float *)(unaff_r7 + 0x14) = *(float *)(unaff_r7 + 0x90);
          fVar21 = (float)func_0x0c3f028c(fVar21,fVar30,uVar24);
          if (*(float *)(unaff_r7 + 0x20) != fVar21) {
            fVar32 = fVar32 + (fVar21 - fVar20);
            *(float *)(unaff_r7 + 0x90) = *(float *)(unaff_r7 + 0x14) - fVar26;
          }
        }
      }
    }
    fVar32 = fVar19 - fVar32;
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(float *)(unaff_r7 + 0xa8) = fVar32;
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x12;
    uVar24 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    fVar20 = 0.0;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar24;
    while (piVar18 != piVar14) {
      iVar5 = *piVar14;
      fVar21 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar5 + 0x128),uVar17,iVar5);
      fVar26 = fVar21;
      if (!NAN(fVar32)) {
        if (0.0 <= fVar32) {
          if ((fVar32 != 0.0) && (fVar27 = (float)func_0x0c3ef888(iVar5), fVar27 != 0.0)) {
            fVar27 = fVar27 * (fVar32 / *(float *)(unaff_r7 + 0x90));
            goto LAB_0c4200f0;
          }
        }
        else {
          fVar27 = (float)func_0x0c3ef8c4(iVar5);
          fVar27 = -(fVar27 * fVar21);
          if (fVar27 != 0.0) {
            if (*(float *)(unaff_r7 + 0x94) != 0.0) {
              fVar27 = fVar27 * (fVar32 / *(float *)(unaff_r7 + 0x94));
            }
LAB_0c4200f0:
            fVar26 = (float)func_0x0c3f028c(fVar21 + fVar27,fVar30,iVar5);
          }
        }
      }
      *(float *)(unaff_r7 + 4) = fVar26;
      uVar24 = func_0x0c3ef694(iVar5);
      *(undefined4 *)(unaff_r7 + 0x14) = uVar24;
      fVar27 = (float)func_0x0c3ef694(iVar5);
      fVar29 = *(float *)(iVar5 + 0xd4);
      fVar25 = *(float *)(unaff_r7 + 4) + *(float *)(unaff_r7 + 0x14);
      fVar20 = fVar20 + (fVar26 - fVar21);
      *(float *)(unaff_r7 + 0x70) = fVar25;
      *(undefined1 *)(unaff_r7 + 0x6b) = 1;
      if (NAN(fVar29)) {
        if ((((NAN(fVar22)) || (iVar3 = func_0x0c3f017c(iVar5), iVar3 != 0)) ||
            (*(int *)(unaff_r7 + 0x50) != 1)) ||
           (((*(int *)(unaff_r7 + 0x20) != 0 && (*(int *)(unaff_r7 + 0x3c) != 0)) ||
            ((iVar3 = func_0x0c3f010c(), iVar3 != 4 ||
             ((func_0x0c3ef6ec(unaff_r7 + 0x74,iVar5), *(char *)(unaff_r7 + 0x78) == '\x03' ||
              (func_0x0c3ef724(unaff_r7 + 0xb4,iVar5), *(char *)(unaff_r7 + 0xb8) == '\x03'))))))))
        {
          iVar3 = func_0x0c3f017c(iVar5);
          if (iVar3 == 0) {
            *(float *)(unaff_r7 + 0x6c) = fVar22;
            uVar8 = (undefined1)*(undefined4 *)(unaff_r7 + 8);
          }
          else {
            puVar12 = (undefined4 *)(iVar5 + 0x20c + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 8);
            uVar24 = *puVar12;
            *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(puVar12 + 1);
            fVar26 = (float)func_0x0c4686d4(uVar24);
            *(float *)(unaff_r7 + 0x6c) = fVar26 + fVar27;
            if ((*(int *)(unaff_r7 + 0x14) == 2) && (*(int *)(unaff_r7 + 0x50) != 1)) {
              uVar8 = 0;
            }
            else {
              uVar8 = !NAN(fVar26 + fVar27);
            }
          }
        }
        else {
          *(float *)(unaff_r7 + 0x6c) = fVar22;
          uVar8 = 1;
        }
        *(undefined1 *)(unaff_r7 + 0x6a) = uVar8;
      }
      else {
        fVar25 = fVar25 - *(float *)(unaff_r7 + 0x14);
        if (*(uint *)(unaff_r7 + 0x5c) < 2) {
          fVar25 = fVar25 / fVar29;
        }
        else {
          fVar25 = fVar29 * fVar25;
        }
        *(float *)(unaff_r7 + 0x6c) = fVar27 + fVar25;
        *(undefined1 *)(unaff_r7 + 0x6a) = 1;
      }
      func_0x0c3f030c(fVar30,iVar5);
      func_0x0c3f030c(iVar5);
      iVar3 = func_0x0c3f017c(iVar5);
      if (((iVar3 == 0) && (iVar3 = func_0x0c3f010c(), iVar3 == 4)) &&
         (func_0x0c3ef6ec(unaff_r7 + 0x74,iVar5), *(char *)(unaff_r7 + 0x78) != '\x03')) {
        func_0x0c3ef724(unaff_r7 + 0xb4,iVar5);
      }
      uVar24 = *(undefined4 *)(unaff_r7 + 0x6c);
      uVar31 = *(undefined4 *)(unaff_r7 + 0x70);
      uVar8 = *(undefined1 *)(unaff_r7 + 0x6a);
      uVar9 = *(undefined1 *)(unaff_r7 + 0x6b);
      if (*(uint *)(unaff_r7 + 0x5c) < 2) {
        uVar24 = *(undefined4 *)(unaff_r7 + 0x70);
        uVar31 = *(undefined4 *)(unaff_r7 + 0x6c);
        uVar8 = *(undefined1 *)(unaff_r7 + 0x6b);
        uVar9 = *(undefined1 *)(unaff_r7 + 0x6a);
      }
      func_0x0c42124c(uVar24,uVar31,iVar5,*(byte *)(unaff_r4 + 0x120) & 3,uVar8,uVar9);
      bVar10 = *(byte *)(unaff_r4 + 0x120);
      if (((int)((uint)bVar10 << 0x1b) < 0) || ((int)((uint)*(byte *)(iVar5 + 0x120) << 0x1b) < 0))
      {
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
  fVar32 = *(float *)(unaff_r7 + 0xa8);
  bVar10 = *(byte *)(unaff_r4 + 0x120);
  uVar7 = ((uint)bVar10 << 0x1b) >> 0x1f;
  if ((int)((uint)(fVar32 < 0.0) << 0x1f) < 0) {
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
  uVar24 = func_0x0c3efa88(uVar11);
  *(undefined4 *)(unaff_r7 + 0x20) = uVar24;
  if ((*(int *)(unaff_r7 + 0x60) == 2) && (fVar32 != 0.0 && fVar32 < 0.0 == NAN(fVar32))) {
    iVar3 = unaff_r4 + 0xc4;
    uVar7 = (uint)*(byte *)(unaff_r6 + 0x2c75d752);
    iVar5 = func_0x0c468830(*(undefined4 *)(iVar3 + uVar7 * 4));
    if ((iVar5 != 0) ||
       (fVar20 = (float)func_0x0c3ef46c(uVar17,*(undefined4 *)(iVar3 + uVar7 * 4)), NAN(fVar20))) {
      *(undefined4 *)(unaff_r7 + 0xa8) = 0;
    }
    else {
      fVar20 = (float)func_0x0c3ef46c(uVar17,*(undefined4 *)(iVar3 + uVar7 * 4));
      uVar24 = func_0x0c3ef258(0,((fVar20 - fVar19) - *(float *)(unaff_r7 + 0x20)) -
                                 (fVar30 - fVar32));
      *(undefined4 *)(unaff_r7 + 0xa8) = uVar24;
    }
  }
  iVar5 = 0;
  for (uVar7 = *(uint *)(unaff_r7 + 0x48); uVar7 < uVar6; uVar7 = uVar7 + 1) {
    iVar3 = func_0x0c3f4060();
    *(int *)(unaff_r7 + 0x14) = iVar3;
    *(int *)(unaff_r7 + 0xb4) = iVar3 + 0x18;
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
    iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar3 != 2) {
      func_0x0c3ef6ec(unaff_r7 + 0xb4,*(undefined4 *)(unaff_r7 + 0x14));
      if (*(char *)(unaff_r7 + 0xb8) == '\x03') {
        iVar5 = iVar5 + 1;
      }
      func_0x0c3ef724(unaff_r7 + 0xb4,*(undefined4 *)(unaff_r7 + 0x14));
      if (*(char *)(unaff_r7 + 0xb8) == '\x03') {
        iVar5 = iVar5 + 1;
      }
    }
  }
  fVar32 = fVar28;
  if (iVar5 != 0) {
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
    fVar32 = (float)func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0xa8),0);
    unaff_d10 = (ulonglong)uVar17 << 0x20;
    fVar32 = fVar32 / (float)(*(int *)(unaff_r7 + 0x40) - 1);
    break;
  case 4:
    fVar32 = *(float *)(unaff_r7 + 0xa8) / (float)*(uint *)(unaff_r7 + 0x40);
    unaff_d10 = CONCAT44(uVar17,fVar32 * 0.5);
    break;
  case 5:
    fVar32 = *(float *)(unaff_r7 + 0xa8) / (float)(*(int *)(unaff_r7 + 0x40) + 1);
    unaff_d10 = CONCAT44(uVar17,fVar32);
    break;
  default:
    goto LAB_0c4205c2;
  }
LAB_0c420424:
  *(float *)(unaff_r7 + 0xac) = fVar19 + (float)unaff_d10;
  *(undefined4 *)(unaff_r7 + 0xb0) = 0;
  uVar24 = func_0x0c3f4094();
  fVar20 = 0.0;
  uVar17 = *(uint *)(unaff_r7 + 0x48);
  *(undefined4 *)(unaff_r7 + 0x14) = uVar24;
  fVar19 = 0.0;
  for (; uVar17 < uVar6; uVar17 = uVar17 + 1) {
    iVar3 = func_0x0c3f4060();
    func_0x0c4349f0(unaff_r7 + 0xb4,iVar3 + 0xd8,0x11c);
    if (-1 < *(int *)(iVar3 + 0x18) << 9) {
      if ((uint)(*(int *)(iVar3 + 0x18) << 0xe) >> 0x1e == 2) {
        iVar4 = func_0x0c3ef528(iVar3);
        if (iVar4 == 0) {
          if ((*(ushort *)(iVar3 + 0x1a) & 3) != 2) goto LAB_0c42061e;
          if (*(int *)(unaff_r7 + 100) != 0) {
            bVar10 = *(byte *)(unaff_r6 + 0x2c75d756);
            *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb4 + (uint)bVar10 * 4);
            *(uint *)(unaff_r7 + 4) = (uint)bVar10 << 2;
            fVar26 = (float)func_0x0c3ef910();
            iVar4 = *(int *)(unaff_r7 + 4);
            fVar26 = *(float *)(unaff_r7 + 0x40) + fVar26 + (float)unaff_d10;
            goto LAB_0c420748;
          }
        }
        else if (*(int *)(unaff_r7 + 100) != 0) {
          uVar24 = func_0x0c3ef498(fVar30,iVar3);
          *(undefined4 *)(unaff_r7 + 0x40) = uVar24;
          fVar26 = (float)func_0x0c3ef910();
          *(float *)(unaff_r7 + 0x40) = *(float *)(unaff_r7 + 0x40) + fVar26;
          fVar26 = (float)func_0x0c3ef5dc(iVar3);
          fVar26 = fVar26 + *(float *)(unaff_r7 + 0x40);
          iVar4 = (uint)*(byte *)(unaff_r6 + 0x2c75d756) << 2;
LAB_0c420748:
          *(float *)(iVar3 + iVar4 + 0xd8) = fVar26;
        }
      }
      else {
LAB_0c42061e:
        func_0x0c3ef6ec(unaff_r7 + 0x74,iVar3);
        if (*(char *)(unaff_r7 + 0x78) == '\x03') {
          *(float *)(unaff_r7 + 0xac) =
               *(float *)(unaff_r7 + 0xa8) / (float)(longlong)iVar5 + *(float *)(unaff_r7 + 0xac);
        }
        fVar26 = *(float *)(unaff_r7 + 0xac);
        if (*(int *)(unaff_r7 + 100) != 0) {
          *(float *)(iVar3 + (uint)*(byte *)(unaff_r6 + 0x2c75d756) * 4 + 0xd8) =
               *(float *)(unaff_r7 + 0xb4 + (uint)*(byte *)(unaff_r6 + 0x2c75d756) * 4) + fVar26;
        }
        *(float *)(unaff_r7 + 0x40) = fVar26;
        func_0x0c3ef724(unaff_r7 + 0x74,iVar3);
        if (*(char *)(unaff_r7 + 0x78) == '\x03') {
          *(float *)(unaff_r7 + 0xac) =
               *(float *)(unaff_r7 + 0xa8) / (float)(longlong)iVar5 + *(float *)(unaff_r7 + 0x40);
        }
        *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xac);
        if ((*(int *)(unaff_r7 + 100) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
          fVar26 = (float)func_0x0c3ef694(iVar3);
          *(float *)(unaff_r7 + 0xb0) = fVar22;
          *(float *)(unaff_r7 + 0xac) =
               fVar26 + fVar32 + *(float *)(unaff_r7 + 0x104) + *(float *)(unaff_r7 + 0x40);
        }
        else {
          fVar26 = (float)func_0x0c3f0138();
          *(float *)(unaff_r7 + 0xac) = fVar26 + fVar32 + *(float *)(unaff_r7 + 0x40);
          if (*(int *)(unaff_r7 + 0x14) == 0) {
            *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb0);
            uVar24 = func_0x0c3f0138(iVar3);
            uVar24 = func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0x40),uVar24);
            *(undefined4 *)(unaff_r7 + 0xb0) = uVar24;
          }
          else {
            uVar24 = FUN_0c41e5cc(iVar3);
            *(undefined4 *)(unaff_r7 + 0x40) = uVar24;
            fVar26 = (float)func_0x0c3ef5dc(iVar3,0);
            uVar24 = *(undefined4 *)(iVar3 + 0x1dc);
            *(float *)(unaff_r7 + 4) = fVar26 + *(float *)(unaff_r7 + 0x40);
            *(undefined4 *)(unaff_r7 + 0x40) = uVar24;
            fVar26 = (float)func_0x0c3ef694(iVar3,0);
            *(float *)(unaff_r7 + 0x40) =
                 (fVar26 + *(float *)(unaff_r7 + 0x40)) - *(float *)(unaff_r7 + 4);
            fVar20 = (float)func_0x0c3ef258(fVar20);
            fVar19 = (float)func_0x0c3ef258(fVar19,*(undefined4 *)(unaff_r7 + 0x40));
          }
        }
      }
    }
  }
  fVar32 = *(float *)(unaff_r7 + 0x20) + *(float *)(unaff_r7 + 0xac);
  *(float *)(unaff_r7 + 0xac) = fVar32;
  if (*(int *)(unaff_r7 + 0x14) != 0) {
    *(float *)(unaff_r7 + 0xb0) = fVar20 + fVar19;
  }
  fVar19 = fVar22;
  if ((*(uint *)(unaff_r7 + 0x50) & 0xfd) == 0) {
    fVar19 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + *(float *)(unaff_r7 + 0xb0),
                                    *(undefined4 *)(unaff_r7 + 0x44),uVar11);
    fVar19 = fVar19 - *(float *)(unaff_r7 + 0x4c);
  }
  if ((*(int *)(unaff_r7 + 0x30) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
    *(float *)(unaff_r7 + 0xb0) = fVar22;
  }
  fVar20 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + *(float *)(unaff_r7 + 0xb0),
                                  *(undefined4 *)(unaff_r7 + 0x44),uVar11);
  fVar20 = fVar20 - *(float *)(unaff_r7 + 0x4c);
  unaff_d13 = CONCAT44(uVar11,fVar20);
  *(float *)(unaff_r7 + 0xb0) = fVar20;
  fVar26 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (*(int *)(unaff_r7 + 100) != 0) {
    while (uVar24 = (undefined4)((ulonglong)unaff_d10 >> 0x20), *(uint *)(unaff_r7 + 0x48) < uVar6)
    {
      iVar5 = func_0x0c3f4060();
      if (-1 < *(int *)(iVar5 + 0x18) << 9) {
        *(int *)(unaff_r7 + 0xb4) = iVar5 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar3 == 2) {
          iVar3 = func_0x0c3ef528(iVar5);
          if (iVar3 != 0) {
            fVar21 = (float)func_0x0c3ef498(iVar5);
            fVar27 = (float)func_0x0c3ef910();
            unaff_d10 = CONCAT44(uVar24,fVar21 + fVar27);
            fVar25 = (float)func_0x0c3ef5dc(iVar5);
            fVar25 = fVar25 + fVar21 + fVar27;
            *(float *)(iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar25;
            if (!NAN(fVar25)) goto LAB_0c42087c;
          }
          fVar21 = (float)func_0x0c3ef910();
          unaff_d10 = CONCAT44(uVar24,fVar21);
          fVar27 = (float)func_0x0c3ef5dc(iVar5);
          *(float *)(iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar27 + fVar21;
        }
        else {
          iVar3 = func_0x0c3f010c();
          fVar21 = fVar26;
          if (((iVar3 == 4) &&
              (func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar5), *(char *)(unaff_r7 + 0xb8) != '\x03')) &&
             (func_0x0c3ef724(unaff_r7 + 0x74,iVar5), *(char *)(unaff_r7 + 0x78) != '\x03')) {
            iVar3 = func_0x0c3f017c(iVar5);
            if (iVar3 == 0) {
              fVar25 = *(float *)(iVar5 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8);
              unaff_d10 = CONCAT44(uVar24,fVar25);
              *(float *)(unaff_r7 + 0x74) = fVar25;
              fVar27 = fVar20;
              if (!NAN(*(float *)(iVar5 + 0xd4))) {
                fVar27 = (float)func_0x0c3ef694(iVar5);
                if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  fVar29 = fVar25 / *(float *)(iVar5 + 0xd4);
                }
                else {
                  fVar29 = fVar25 * *(float *)(iVar5 + 0xd4);
                }
                fVar27 = fVar27 + fVar29;
              }
              *(float *)(unaff_r7 + 0xb4) = fVar27;
              fVar27 = (float)func_0x0c3ef694(iVar5);
              *(float *)(unaff_r7 + 0x74) = fVar27 + fVar25;
              *(undefined1 *)(unaff_r7 + 0x6c) = 1;
              *(undefined1 *)(unaff_r7 + 0x70) = 1;
              func_0x0c3f030c(fVar30,iVar5);
              fVar25 = (float)func_0x0c3f030c(iVar5);
              fVar27 = *(float *)(unaff_r7 + 0xb4);
              if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                fVar25 = *(float *)(unaff_r7 + 0x74);
              }
              if (1 < *(uint *)(unaff_r7 + 0x5c)) {
                fVar25 = fVar27;
                fVar27 = *(float *)(unaff_r7 + 0x74);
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
              if (NAN(fVar25)) {
                uVar7 = 0;
              }
              else if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                uVar7 = *(uint *)(unaff_r7 + 100);
              }
              else {
                uVar7 = uVar17 ^ 1;
              }
              uVar15 = 0;
              if (!NAN(fVar27)) {
                if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  uVar15 = uVar17 ^ 1;
                }
                else {
                  uVar15 = *(uint *)(unaff_r7 + 100);
                }
              }
              func_0x0c42124c(iVar5,*(undefined4 *)(unaff_r7 + 0x58),uVar7,uVar15);
            }
          }
          else {
            fVar27 = (float)func_0x0c3f0138(iVar5);
            fVar27 = fVar19 - fVar27;
            unaff_d10 = CONCAT44(uVar24,fVar27);
            func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar5);
            if ((*(char *)(unaff_r7 + 0xb8) == '\x03') &&
               (func_0x0c3ef724(unaff_r7 + 0x74,iVar5), *(char *)(unaff_r7 + 0x78) == '\x03')) {
              fVar27 = fVar27 * 0.5;
LAB_0c42091a:
              fVar21 = (float)func_0x0c3ef258(0,fVar27);
              fVar21 = fVar26 + fVar21;
            }
            else {
              func_0x0c3ef724(unaff_r7 + 0xb4,iVar5);
              if (*(char *)(unaff_r7 + 0xb8) != '\x03') {
                func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar5);
                if (*(char *)(unaff_r7 + 0xb8) == '\x03') goto LAB_0c42091a;
                if (iVar3 != 1) {
                  if (iVar3 == 2) {
                    fVar27 = fVar27 * 0.5;
                  }
                  fVar21 = fVar26 + fVar27;
                }
              }
            }
          }
          iVar5 = iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4;
          *(float *)(iVar5 + 0xd8) = fVar23 + *(float *)(iVar5 + 0xd8) + fVar21;
        }
      }
LAB_0c42087c:
      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
    }
  }
  uVar24 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
  fVar34 = (float)func_0x0c3ef258(fVar34,fVar32);
  fVar23 = fVar23 + fVar20;
  *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x38) + 1;
  if (*(uint *)(unaff_r7 + 0x34) <= uVar6) goto code_r0x0c4204fc;
  uVar24 = *(undefined4 *)(unaff_r7 + 0x48);
  *(uint *)(unaff_r7 + 0x48) = uVar6;
  *(undefined4 *)(unaff_r7 + 0x38) = uVar24;
  goto LAB_0c41f6bc;
code_r0x0c4204fc:
  if ((*(int *)(unaff_r7 + 100) != 0) &&
     (((*(int *)(unaff_r7 + 0x30) != 0 && (1 < *(uint *)(unaff_r7 + 0x48))) ||
      (iVar5 = func_0x0c3f4094(), iVar5 != 0)))) {
    if (NAN(fVar22)) goto LAB_0c420b42;
    fVar28 = fVar22 - fVar23;
    switch((uint)(*(int *)(unaff_r4 + 0x18) << 0x16) >> 0x1d) {
    case 2:
code_r0x0c420bb0:
      unaff_d8 = CONCAT44(fVar26 + fVar28 * 0.5,fVar22);
      break;
    case 3:
      unaff_d8 = CONCAT44(fVar26 + fVar28,fVar22);
      break;
    case 4:
      if (fVar22 == fVar23 || fVar22 < fVar23 != (NAN(fVar22) || NAN(fVar23))) break;
      uVar6 = *(uint *)(unaff_r7 + 0x48);
code_r0x0c420b56:
      fVar28 = fVar28 / (float)uVar6;
      goto LAB_0c420b5e;
    case 6:
      if ((fVar22 != fVar23 && fVar22 < fVar23 == (NAN(fVar22) || NAN(fVar23))) &&
         (1 < *(uint *)(unaff_r7 + 0x48))) {
        uVar6 = *(uint *)(unaff_r7 + 0x38);
        goto code_r0x0c420b56;
      }
      break;
    case 7:
      if (fVar22 == fVar23 || fVar22 < fVar23 != (NAN(fVar22) || NAN(fVar23)))
      goto code_r0x0c420bb0;
      uVar6 = *(uint *)(unaff_r7 + 0x48);
      unaff_d8 = CONCAT44(fVar26 + fVar28 / (float)(uint)(*(int *)(unaff_r7 + 0x48) << 1),fVar22);
      if (1 < uVar6) goto code_r0x0c420b56;
    }
LAB_0c420b42:
    fVar28 = 0.0;
LAB_0c420b5e:
    *(undefined4 *)(unaff_r7 + 0x40) = 0;
    uVar6 = 0;
    while( true ) {
      uVar11 = (uint)((ulonglong)unaff_d13 >> 0x20);
      uVar24 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
      if (*(int *)(unaff_r7 + 0x48) == *(int *)(unaff_r7 + 0x40)) break;
      unaff_d13 = (ulonglong)uVar11 << 0x20;
      fVar22 = 0.0;
      fVar32 = 0.0;
      for (uVar17 = uVar6; uVar17 < *(uint *)(unaff_r7 + 0x34); uVar17 = uVar17 + 1) {
        iVar5 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar5 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0xb4) = iVar5 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar3 != 2) {
            if (*(int *)(iVar5 + 500) != *(int *)(unaff_r7 + 0x40)) break;
            fVar19 = *(float *)(iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
            if ((!NAN(fVar19)) && (fVar19 < 0.0 == NAN(fVar19))) {
              fVar20 = (float)func_0x0c3ef694(iVar5);
              fVar32 = (float)func_0x0c3ef258(fVar32,fVar20 + fVar19);
            }
            iVar3 = func_0x0c3f010c();
            if (iVar3 == 5) {
              fVar19 = (float)FUN_0c41e5cc(iVar5);
              fVar20 = (float)func_0x0c3ef5dc(iVar5,0);
              *(float *)(unaff_r7 + 0x3c) = fVar20 + fVar19;
              fVar26 = *(float *)(iVar5 + 0x1dc);
              fVar19 = (float)func_0x0c3ef694(iVar5,0);
              fVar20 = *(float *)(unaff_r7 + 0x3c);
              fVar22 = (float)func_0x0c3ef258(fVar22);
              fVar19 = (float)func_0x0c3ef258((int)unaff_d13,(fVar19 + fVar26) - fVar20);
              unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),fVar19);
              fVar32 = (float)func_0x0c3ef258(fVar32,fVar22 + fVar19);
            }
          }
        }
      }
      fVar32 = fVar32 + fVar28;
      unaff_d10 = CONCAT44(uVar24,fVar32);
      while( true ) {
        fVar19 = (float)((ulonglong)unaff_d8 >> 0x20);
        uVar24 = (undefined4)unaff_d8;
        if (uVar17 <= uVar6) break;
        iVar5 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar5 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0xb4) = iVar5 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar3 != 2) {
            uVar31 = func_0x0c3f010c();
            uVar33 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
            switch(uVar31) {
            case 1:
              fVar20 = (float)func_0x0c3ef5dc(iVar5);
              *(float *)(iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar20 + fVar19;
              break;
            case 2:
              *(float *)(iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar19 + (fVar32 - *(float *)(iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4
                                                + 0x1d8)) * 0.5;
              break;
            case 3:
              fVar20 = (float)func_0x0c3ef638(iVar5);
              fVar19 = ((fVar32 + fVar19) - fVar20) -
                       *(float *)(iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
              unaff_d13 = CONCAT44(uVar33,fVar19);
              *(float *)(iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar19;
              break;
            case 4:
              fVar20 = (float)func_0x0c3ef5dc(iVar5);
              *(float *)(iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar20 + fVar19;
              iVar3 = func_0x0c3f017c(uVar24,iVar5);
              if (iVar3 == 0) {
                if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  fVar20 = *(float *)(iVar5 + 0x1d8);
                  fVar19 = (float)func_0x0c3ef694(iVar5);
                  fVar19 = fVar19 + fVar20;
                  fVar20 = fVar32;
                }
                else {
                  fVar19 = *(float *)(iVar5 + 0x1dc);
                  fVar20 = (float)func_0x0c3ef694(iVar5);
                  fVar20 = fVar20 + fVar19;
                  fVar19 = fVar32;
                }
                unaff_d13 = CONCAT44(uVar33,fVar19);
                iVar3 = func_0x0c3ef2ac(fVar19,*(undefined4 *)(iVar5 + 0x1d8));
                if ((iVar3 == 0) ||
                   (iVar3 = func_0x0c3ef2ac(fVar20,*(undefined4 *)(iVar5 + 0x1dc)), iVar3 == 0)) {
                  func_0x0c42124c(fVar19,fVar20,iVar5,*(undefined4 *)(unaff_r7 + 0x58),1);
                }
              }
              break;
            case 5:
              fVar20 = (float)FUN_0c41e5cc(iVar5);
              fVar20 = (fVar22 + fVar19) - fVar20;
              unaff_d13 = CONCAT44(uVar33,fVar20);
              fVar19 = (float)func_0x0c3ef498(uVar24,iVar5,0);
              *(float *)(iVar5 + 0xdc) = fVar19 + fVar20;
            }
          }
        }
        uVar6 = uVar6 + 1;
      }
      unaff_d8 = CONCAT44(fVar19 + fVar32,uVar24);
      *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 1;
      uVar6 = uVar17;
    }
  }
  uVar31 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x1c),uVar11,uVar11);
  *(undefined4 *)(unaff_r4 + 0x1d8) = uVar31;
  uVar31 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x18));
  iVar5 = *(int *)(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r4 + 0x1dc) = uVar31;
  if (iVar5 == 0) {
LAB_0c42053c:
    uVar24 = func_0x0c3f028c(fVar34,uVar24,uVar11);
LAB_0c420550:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8) = uVar24;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar5 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar5 == 2) {
      if ((*(int *)(unaff_r7 + 0x60) == 2) && (iVar5 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar5 == 2)
         ) {
        fVar22 = *(float *)(unaff_r7 + 0x2c);
        uVar24 = func_0x0c3f01e8(fVar34,uVar24);
        uVar24 = func_0x0c3ef282(fVar22 + fVar30,uVar24);
        uVar24 = func_0x0c3ef258(uVar24,*(undefined4 *)(unaff_r7 + 0x2c));
        goto LAB_0c420550;
      }
    }
    else if (*(int *)(unaff_r7 + 0x60) == 2) goto LAB_0c42053c;
  }
  if (*(int *)(unaff_r7 + 0x50) == 0) {
LAB_0c421004:
    uVar24 = func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + fVar23,*(undefined4 *)(unaff_r7 + 0x44),
                             uVar11);
LAB_0c42101c:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8) = uVar24;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar5 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar5 == 2) {
      if ((*(int *)(unaff_r7 + 0x50) == 2) && (iVar5 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar5 == 2)
         ) {
        fVar22 = *(float *)(unaff_r7 + 0x4c);
        uVar24 = func_0x0c3f01e8(fVar22 + fVar23,*(undefined4 *)(unaff_r7 + 0x44));
        uVar24 = func_0x0c3ef282(fVar22 + (float)unaff_d8,uVar24);
        uVar24 = func_0x0c3ef258(uVar24,*(undefined4 *)(unaff_r7 + 0x4c));
        goto LAB_0c42101c;
      }
    }
    else if (*(int *)(unaff_r7 + 0x50) == 2) goto LAB_0c421004;
  }
  if (*(int *)(unaff_r7 + 100) != 0) {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x12;
    iVar5 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar5 == 2) {
      iVar5 = 0;
      do {
        iVar3 = func_0x0c3f407a();
        *(int *)(unaff_r7 + 0xb4) = iVar3 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar4 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar4 != 2) {
          iVar4 = iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4;
          *(float *)(iVar4 + 0xd8) =
               (*(float *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8) -
               *(float *)(iVar4 + 0xd8)) -
               *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
        }
        iVar5 = iVar5 + 1;
      } while (*(int *)(unaff_r7 + 0x34) != iVar5);
    }
    piVar13 = *(int **)(unaff_r4 + 0x200);
    piVar14 = *(int **)(unaff_r4 + 0x1fc);
    while (piVar13 != piVar14) {
      piVar18 = piVar14 + 1;
      iVar5 = *piVar14;
      iVar3 = *(int *)(iVar5 + 0x18);
      *(int *)(unaff_r7 + 0x60) = iVar5;
      piVar14 = piVar18;
      if (-1 < iVar3 << 9) {
        *(int *)(unaff_r7 + 0xb4) = iVar5 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar5 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar5 == 2) {
          func_0x0c42183c();
        }
      }
    }
    if ((unaff_r5 & 0xfd) != 1) {
      if ((unaff_r6 & 0xfd) != 1) goto LAB_0c420faa;
      *(undefined4 *)(unaff_r7 + 100) = 0;
    }
    iVar5 = 0;
    do {
      iVar3 = func_0x0c3f4060();
      if (-1 < *(int *)(iVar3 + 0x18) << 9) {
        if ((unaff_r6 & 0xfd) == 1) {
          func_0x0c3f02c4();
        }
        if (*(int *)(unaff_r7 + 100) != 0) {
          func_0x0c3f02c4();
        }
      }
      iVar5 = iVar5 + 1;
    } while (*(int *)(unaff_r7 + 0x34) != iVar5);
  }
LAB_0c420faa:
  func_0x0c4686a4(unaff_r7 + 0x9c);
  return;
}


