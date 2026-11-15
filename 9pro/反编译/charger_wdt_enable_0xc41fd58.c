// charger_wdt_enable @ 0xc41fd58  (thumb)

void charger_wdt_enable(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  byte bVar11;
  uint uVar12;
  uint in_r3;
  undefined4 *puVar13;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *piVar14;
  int unaff_r8;
  int *piVar15;
  int unaff_r9;
  uint uVar16;
  int unaff_r10;
  int *piVar17;
  int *piVar18;
  undefined4 in_lr;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined4 uVar23;
  float fVar24;
  float fVar25;
  float extraout_s13;
  float fVar26;
  float extraout_s15;
  float fVar27;
  float extraout_s15_00;
  float fVar28;
  undefined8 unaff_d8;
  ulonglong unaff_d9;
  float fVar29;
  undefined4 uVar30;
  float fVar31;
  float fVar32;
  undefined8 unaff_d10;
  undefined4 uVar33;
  float fVar34;
  undefined8 unaff_d11;
  float unaff_s24;
  float fVar35;
  undefined4 uVar36;
  longlong unaff_d13;
  float unaff_s30;
  uint uStack00000000;
  undefined4 uStack00000004;
  
code_r0x0c41fd58:
  uStack00000000 = in_r3;
  uStack00000004 = in_lr;
  func_0x0c42124c(param_1,param_2,unaff_r8,*(undefined4 *)(unaff_r7 + 0x58),
                  *(undefined1 *)(unaff_r7 + 0x6b),*(undefined1 *)(unaff_r7 + 0x6c));
  uVar33 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
  uVar30 = *(undefined4 *)
            (unaff_r8 + (uint)*(byte *)(*(int *)(unaff_r7 + 0x40) + 0x2c75d752) * 4 + 0x1d8);
  uVar23 = func_0x0c3f00dc(unaff_r8,*(int *)(unaff_r7 + 0x40));
  uVar23 = func_0x0c3ef258(uVar30,uVar23);
  do {
    *(undefined4 *)(unaff_r8 + 0x128) = uVar23;
    do {
      *(undefined4 *)(unaff_r8 + 0x124) = *(undefined4 *)(unaff_r7 + 0x248);
      while( true ) {
        fVar22 = (float)func_0x0c3ef694(unaff_r8);
        unaff_s24 = unaff_s24 + fVar22 + *(float *)(unaff_r8 + 0x128);
        do {
          while( true ) {
            if (*(int *)(unaff_r7 + 0x14) == *(int *)(unaff_r7 + 0x3c)) {
              if (*(int *)(unaff_r7 + 0x60) == 0) {
                uVar23 = *(undefined4 *)(unaff_r7 + 0x60);
              }
              else {
                fVar22 = (float)unaff_d9;
                if (unaff_s24 == fVar22 || unaff_s24 < fVar22 != (NAN(unaff_s24) || NAN(fVar22))) {
                  uVar23 = 0;
                }
                else if (*(int *)(unaff_r7 + 0x30) == 0) {
                  uVar23 = 1;
                }
                else {
                  uVar23 = 1;
                  if (*(int *)(unaff_r7 + 0x60) == 2) {
                    *(undefined4 *)(unaff_r7 + 0x60) = 1;
                    uVar23 = 1;
                  }
                }
              }
              *(undefined4 *)(unaff_r7 + 0x3c) = uVar23;
              fVar22 = (float)unaff_d8;
              uVar6 = (uint)(*(int *)(unaff_r7 + 0x50) == 1);
              if (*(int *)(unaff_r7 + 100) != 0) {
                uVar6 = 0;
              }
              fVar34 = 0.0;
              *(uint *)(unaff_r7 + 0xc) = uVar6;
              fVar31 = 0.0;
              *(undefined4 *)(unaff_r7 + 0x9c) = 0;
              *(undefined4 *)(unaff_r7 + 0xa0) = 0;
              *(undefined4 *)(unaff_r7 + 0xa4) = 0;
              *(uint *)(unaff_r7 + 8) = (uint)!NAN(fVar22) << 1;
              *(undefined4 *)(unaff_r7 + 0x38) = 0;
              *(undefined4 *)(unaff_r7 + 0x48) = 0;
              fVar35 = fVar34;
              fVar24 = fVar34;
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
            uVar23 = func_0x0c3efe22(unaff_r8,*(undefined4 *)(unaff_r7 + 0x58));
            func_0x0c3efe50(unaff_r8,uVar23);
          }
          *(int *)(unaff_r7 + 0xb4) = unaff_r8 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        } while (iVar3 == 2);
        if (unaff_r8 != *(int *)(unaff_r7 + 0x48)) break;
        *(undefined4 *)(unaff_r8 + 0x124) = *(undefined4 *)(unaff_r7 + 0x248);
        *(undefined4 *)(unaff_r8 + 0x128) = 0;
      }
      *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
      *(undefined4 *)(unaff_r7 + 0xb8) = 2;
      uVar23 = func_0x0c3efdc0(unaff_r7 + 0xb4);
      iVar3 = func_0x0c3ef240(uVar23,*(undefined4 *)(unaff_r7 + 0x58));
      uVar23 = *(undefined4 *)(unaff_r8 + 0x28);
      uVar6 = iVar3 - 2U & 0xff;
      *(int *)(unaff_r7 + 0x40) = iVar3;
      fVar22 = (float)(unaff_d9 >> 0x20);
      uVar30 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
      if (uVar6 < 2) {
        unaff_d11 = CONCAT44(uVar30,unaff_s30);
      }
      else {
        unaff_d11 = CONCAT44(uVar30,fVar22);
      }
      *(undefined4 *)(unaff_r7 + 0x88) = uVar23;
      func_0x0c3ef3a0(unaff_r7 + 0xb4,unaff_r7 + 0x88);
      cVar2 = *(char *)(unaff_r7 + 0xb8);
      uVar23 = (undefined4)((ulonglong)unaff_d11 >> 0x20);
      if ((cVar2 == '\x03') || (cVar2 == '\0')) {
        fVar35 = *(float *)(unaff_r8 + 0x1c);
        if (fVar35 == 0.0 || fVar35 < 0.0 != NAN(fVar35)) {
          cVar2 = '\x03';
          uVar30 = uVar23;
        }
        else {
          puVar13 = (undefined4 *)0x2c76b1e4;
          if (*(char *)(unaff_r8 + 4) < '\0') {
            puVar13 = (undefined4 *)0x2c744024;
          }
          cVar2 = *(char *)(puVar13 + 1);
          uVar30 = *puVar13;
        }
      }
      else {
        uVar30 = *(undefined4 *)(unaff_r7 + 0xb4);
      }
      fVar35 = (float)func_0x0c4686d4(uVar30,(float)unaff_d11,cVar2);
      uVar30 = func_0x0c3f017c(unaff_r8,2);
      *(undefined4 *)(unaff_r7 + 0x38) = uVar30;
      uVar30 = func_0x0c3f017c(unaff_r8,0);
      *(undefined4 *)(unaff_r7 + 0x20) = uVar30;
      if (NAN(fVar35) || NAN((float)unaff_d11)) {
        if (uVar6 < 2) {
          if (*(int *)(unaff_r7 + 0x38) == 0) {
LAB_0c41fb38:
            *(undefined1 *)(unaff_r7 + 0x6b) = 0;
            *(undefined1 *)(unaff_r7 + 0x6c) = 0;
            *(undefined4 *)(unaff_r7 + 0x70) = uVar23;
            *(undefined4 *)(unaff_r7 + 0x74) = uVar23;
            fVar35 = (float)func_0x0c3ef694(unaff_r8,2);
            unaff_d11 = CONCAT44(uVar23,fVar35);
            fVar24 = (float)func_0x0c3ef694(unaff_r8,0);
            unaff_d10 = CONCAT44(uVar33,fVar24);
            if (*(int *)(unaff_r7 + 0x38) != 0) {
              fVar34 = (float)func_0x0c4686d4(*(undefined4 *)(unaff_r8 + 0x20c),
                                              *(undefined1 *)(unaff_r8 + 0x210));
              *(float *)(unaff_r7 + 0x70) = fVar34 + fVar35;
              *(undefined1 *)(unaff_r7 + 0x6b) = 1;
            }
            if (*(int *)(unaff_r7 + 0x20) != 0) {
              fVar34 = (float)func_0x0c4686d4(*(undefined4 *)(unaff_r8 + 0x214),
                                              *(undefined1 *)(unaff_r8 + 0x218));
              *(float *)(unaff_r7 + 0x74) = fVar34 + fVar24;
              *(undefined1 *)(unaff_r7 + 0x6c) = 1;
            }
            if (uVar6 < 2) {
LAB_0c41fbb8:
              *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
              uVar9 = 0x14;
              *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
              iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
              if (iVar3 != 2) goto LAB_0c41fdae;
            }
            else {
              *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x54);
              uVar9 = 0x14;
              *(undefined4 *)(unaff_r7 + 0x8c) = 0x14;
              iVar3 = func_0x0c3efdc0(unaff_r7 + 0x88);
              if (iVar3 != 2) goto LAB_0c41fbb8;
LAB_0c41fdae:
              if (NAN(*(float *)(unaff_r7 + 0x70))) {
                if (!NAN(unaff_s30)) {
                  uVar9 = 2;
                }
                if (!NAN(unaff_s30)) {
                  *(float *)(unaff_r7 + 0x70) = unaff_s30;
                  *(undefined1 *)(unaff_r7 + 0x6b) = uVar9;
                }
              }
            }
            if (uVar6 < 2) {
              *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x54);
              uVar9 = 0x14;
              *(undefined4 *)(unaff_r7 + 0x8c) = 0x14;
              iVar3 = func_0x0c3efdc0(unaff_r7 + 0x88);
              if (iVar3 != 2) goto LAB_0c41fbda;
LAB_0c41fdfa:
              if (NAN(*(float *)(unaff_r7 + 0x74))) {
                if (!NAN(fVar22)) {
                  uVar9 = 2;
                }
                if (!NAN(fVar22)) {
                  *(float *)(unaff_r7 + 0x74) = fVar22;
                  *(undefined1 *)(unaff_r7 + 0x6c) = uVar9;
                }
              }
            }
            else {
LAB_0c41fbda:
              *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
              uVar9 = 0x14;
              *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
              iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
              if (iVar3 != 2) goto LAB_0c41fdfa;
            }
            fVar34 = *(float *)(unaff_r8 + 0xd4);
            if (!NAN(fVar34)) {
              if (uVar6 < 2) {
                if (*(char *)(unaff_r7 + 0x6c) == '\x01') {
                  *(undefined1 *)(unaff_r7 + 0x6b) = 1;
                  *(float *)(unaff_r7 + 0x70) =
                       fVar35 + fVar34 * (*(float *)(unaff_r7 + 0x74) - fVar24);
                }
              }
              else if (*(char *)(unaff_r7 + 0x6b) == '\x01') {
                *(float *)(unaff_r7 + 0x74) =
                     (*(float *)(unaff_r7 + 0x70) - fVar35) / fVar34 + fVar24;
                *(undefined1 *)(unaff_r7 + 0x6c) = 1;
              }
            }
            if (NAN(unaff_s30)) {
              uVar12 = 0;
            }
            else {
              uVar12 = (uint)(unaff_r10 == 1);
            }
            *(uint *)(unaff_r7 + 0xc) = uVar12;
            iVar3 = func_0x0c3f010c();
            if (iVar3 == 4) {
              iVar3 = *(byte *)(unaff_r7 + 0x6b) - 1;
              if (iVar3 != 0) {
                iVar3 = 1;
              }
            }
            else {
              iVar3 = 0;
            }
            if ((((1 < uVar6) && (*(int *)(unaff_r7 + 0x38) == 0)) &&
                (*(int *)(unaff_r7 + 0xc) != 0)) && (iVar3 != 0)) {
              bVar1 = NAN(fVar34);
              fVar31 = extraout_s15_00;
              if (!bVar1) {
                unaff_d11 = CONCAT44(uVar23,unaff_s30 - fVar35);
                fVar31 = (unaff_s30 - fVar35) / fVar34;
              }
              *(float *)(unaff_r7 + 0x70) = unaff_s30;
              if (!bVar1) {
                *(float *)(unaff_r7 + 0x74) = fVar31;
              }
              *(undefined1 *)(unaff_r7 + 0x6b) = 1;
              if (!bVar1) {
                *(undefined1 *)(unaff_r7 + 0x6c) = 1;
              }
            }
            if (NAN(fVar22)) {
              uVar12 = 0;
            }
            else {
              uVar12 = (uint)(unaff_r9 == 1);
            }
            *(uint *)(unaff_r7 + 0x38) = uVar12;
            iVar3 = func_0x0c3f010c();
            if (iVar3 == 4) {
              iVar3 = *(byte *)(unaff_r7 + 0x6c) - 1;
              if (iVar3 != 0) {
                iVar3 = 1;
              }
            }
            else {
              iVar3 = 0;
            }
            if (((uVar6 < 2) && (*(int *)(unaff_r7 + 0x20) == 0)) &&
               ((*(int *)(unaff_r7 + 0x38) != 0 && (iVar3 != 0)))) {
              bVar1 = NAN(fVar34);
              if (!bVar1) {
                unaff_d10 = CONCAT44(uVar33,(fVar22 - fVar24) * fVar34);
              }
              *(float *)(unaff_r7 + 0x74) = fVar22;
              if (!bVar1) {
                *(int *)(unaff_r7 + 0x70) = (int)unaff_d10;
              }
              *(undefined1 *)(unaff_r7 + 0x6c) = 1;
              if (!bVar1) {
                *(undefined1 *)(unaff_r7 + 0x6b) = 1;
              }
            }
            func_0x0c3f030c(unaff_r8,2,unaff_r7 + 0x6b,unaff_r7 + 0x70);
            func_0x0c3f030c(unaff_r8,0,unaff_r7 + 0x6c,unaff_r7 + 0x74);
            in_lr = 5;
            param_2 = *(undefined4 *)(unaff_r7 + 0x74);
            in_r3 = 0;
            param_1 = *(undefined4 *)(unaff_r7 + 0x70);
            goto code_r0x0c41fd58;
          }
          uVar23 = func_0x0c3f00dc(unaff_r8,2);
          uVar30 = *(undefined4 *)(unaff_r8 + 0x20c);
          uVar9 = *(undefined1 *)(unaff_r8 + 0x210);
        }
        else {
          if (*(int *)(unaff_r7 + 0x20) == 0) goto LAB_0c41fb38;
          uVar23 = func_0x0c3f00dc(unaff_r8,0);
          uVar9 = *(undefined1 *)(unaff_r8 + 0x218);
          uVar30 = *(undefined4 *)(unaff_r8 + 0x214);
        }
        fVar35 = (float)func_0x0c4686d4(uVar30,uVar9);
        goto LAB_0c41fa88;
      }
    } while ((!NAN(*(float *)(unaff_r8 + 0x128))) &&
            ((*(char *)(*(int *)(unaff_r8 + 0x208) + 0x14) == '\0' ||
             (*(int *)(unaff_r7 + 0x248) == *(int *)(unaff_r8 + 0x124)))));
    uVar23 = func_0x0c3f00dc(unaff_r8,*(undefined4 *)(unaff_r7 + 0x40));
LAB_0c41fa88:
    uVar23 = func_0x0c3ef360(fVar35,uVar23);
  } while( true );
LAB_0c41f6bc:
  func_0x0c4349c0(unaff_r7 + 0xb4,0,0x2c);
  func_0x0c3fa820(unaff_r7 + 200,*(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) >> 2);
  *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x54);
  *(undefined4 *)(unaff_r7 + 0x78) = 2;
  uVar23 = func_0x0c3efdc0(unaff_r7 + 0x74);
  uVar30 = func_0x0c3efe22();
  uVar23 = func_0x0c3ef240(uVar23,uVar30);
  *(undefined4 *)(unaff_r7 + 0x78) = 0x12;
  iVar3 = func_0x0c3efdc0(unaff_r7 + 0x74);
  fVar29 = 0.0;
  for (uVar6 = *(uint *)(unaff_r7 + 0x48); fVar32 = (float)unaff_d9,
      uVar6 < (uint)(*(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) >> 2);
      uVar6 = uVar6 + 1) {
    iVar4 = func_0x0c3f4060();
    if (-1 < *(int *)(iVar4 + 0x18) << 9) {
      *(int *)(unaff_r7 + 0x74) = iVar4 + 0x18;
      *(undefined4 *)(unaff_r7 + 0x78) = 0x10;
      iVar5 = func_0x0c3efdc0(unaff_r7 + 0x74);
      if (iVar5 != 2) {
        *(undefined4 *)(iVar4 + 500) = *(undefined4 *)(unaff_r7 + 0x38);
        fVar19 = (float)func_0x0c3ef694(iVar4,uVar23);
        fVar20 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar4 + 0x128),uVar33,iVar4,uVar23);
        fVar26 = fVar20 + fVar29 + fVar19;
        if (((fVar26 != fVar32 && fVar26 < fVar32 == (NAN(fVar26) || NAN(fVar32))) && (iVar3 != 0))
           && (*(int *)(unaff_r7 + 0xb4) != 0)) break;
        fVar29 = fVar29 + fVar19 + fVar20;
        *(float *)(unaff_r7 + 0xb8) = *(float *)(unaff_r7 + 0xb8) + fVar19 + fVar20;
        *(int *)(unaff_r7 + 0xb4) = *(int *)(unaff_r7 + 0xb4) + 1;
        iVar5 = func_0x0c3efdd6(iVar4);
        if (iVar5 != 0) {
          fVar32 = (float)func_0x0c3ef888(iVar4);
          *(float *)(unaff_r7 + 0xbc) = *(float *)(unaff_r7 + 0xbc) + fVar32;
          fVar32 = (float)func_0x0c3ef8c4(iVar4);
          *(float *)(unaff_r7 + 0xc0) =
               *(float *)(unaff_r7 + 0xc0) + -fVar32 * *(float *)(iVar4 + 0x128);
        }
        piVar15 = *(int **)(unaff_r7 + 0xcc);
        if (piVar15 == *(int **)(unaff_r7 + 0xd0)) {
          uVar8 = (int)piVar15 - *(int *)(unaff_r7 + 200);
          iVar5 = (int)uVar8 >> 2;
          uVar12 = iVar5 + 1;
          if (0x3fffffff < uVar12) {
            uVar12 = func_0x0c064b80();
          }
          if (uVar8 < 0x7ffffff9) {
            uVar8 = iVar5 << 1;
            if ((uint)(iVar5 << 1) < uVar12) {
              uVar8 = uVar12;
            }
          }
          else {
            uVar8 = 0x3fffffff;
          }
          func_0x0c187df8(unaff_r7 + 0x74,uVar8);
          piVar15 = *(int **)(unaff_r7 + 0x7c);
          if (piVar15 != (int *)0x0) {
            *piVar15 = iVar4;
          }
          *(int **)(unaff_r7 + 0x7c) = piVar15 + 1;
          func_0x0c187582(unaff_r7 + 200,unaff_r7 + 0x74);
          func_0x0c468688(unaff_r7 + 0x74);
        }
        else {
          if (piVar15 != (int *)0x0) {
            *piVar15 = iVar4;
          }
          *(int **)(unaff_r7 + 0xcc) = piVar15 + 1;
        }
      }
    }
  }
  fVar29 = *(float *)(unaff_r7 + 0xbc);
  if ((fVar29 != 0.0 && fVar29 < 0.0 == NAN(fVar29)) && ((int)((uint)(fVar29 < 1.0) << 0x1f) < 0)) {
    *(undefined4 *)(unaff_r7 + 0xbc) = 0x3f800000;
  }
  fVar29 = *(float *)(unaff_r7 + 0xc0);
  if ((fVar29 != 0.0 && fVar29 < 0.0 == NAN(fVar29)) && ((int)((uint)(fVar29 < 1.0) << 0x1f) < 0)) {
    *(undefined4 *)(unaff_r7 + 0xc0) = 0x3f800000;
  }
  fVar19 = *(float *)(unaff_r7 + 0xb8);
  fVar29 = *(float *)(unaff_r7 + 0xbc);
  *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb4);
  *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0xb4);
  *(float *)(unaff_r7 + 0x8c) = fVar19;
  *(float *)(unaff_r7 + 0x90) = fVar29;
  *(uint *)(unaff_r7 + 0xc4) = uVar6;
  *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 0xc0);
  *(uint *)(unaff_r7 + 0x98) = uVar6;
  if (*(int *)(unaff_r7 + 0x9c) != 0) {
    func_0x0c4908d0();
  }
  piVar15 = *(int **)(unaff_r7 + 200);
  *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0xd0);
  piVar14 = *(int **)(unaff_r7 + 0xcc);
  *(undefined4 *)(unaff_r7 + 200) = 0;
  *(undefined4 *)(unaff_r7 + 0xcc) = 0;
  *(undefined4 *)(unaff_r7 + 0xd0) = 0;
  *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0xd4);
  *(int **)(unaff_r7 + 0x9c) = piVar15;
  *(undefined4 *)(unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0xd8);
  *(int **)(unaff_r7 + 0xa0) = piVar14;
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
    uVar36 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
    uVar30 = func_0x0c3ef46c(uVar36,*(undefined4 *)(unaff_r4 + 0xc4));
    uVar23 = *(undefined4 *)(unaff_r4 + 0xcc);
    *(undefined4 *)(unaff_r7 + 0x20) = uVar30;
    fVar21 = (float)func_0x0c3ef46c(uVar36,uVar23);
    fVar20 = (float)func_0x0c3ef46c(*(undefined4 *)(unaff_r4 + 200));
    unaff_d13 = CONCAT44(uVar36,fVar20);
    fVar26 = (float)func_0x0c3ef46c(*(undefined4 *)(unaff_r4 + 0xd0));
    uVar12 = *(uint *)(unaff_r7 + 0x5c);
    if (uVar12 < 2) {
      fVar26 = *(float *)(unaff_r7 + 0x24);
    }
    fVar27 = extraout_s15;
    if (uVar12 < 2) {
      fVar27 = *(float *)(unaff_r7 + 0x20);
    }
    if (uVar12 < 2) {
      fVar27 = fVar27 - fVar26;
    }
    else {
      fVar27 = fVar20 - *(float *)(unaff_r7 + 0x28);
    }
    fVar20 = extraout_s13;
    if (1 < uVar12) {
      fVar20 = *(float *)(unaff_r7 + 0x28);
    }
    if (uVar12 < 2) {
      fVar21 = fVar21 - fVar26;
    }
    else {
      fVar21 = fVar26 - fVar20;
    }
    if (((NAN(fVar27)) || (-1 < (int)((uint)(fVar19 < fVar27) << 0x1f))) &&
       ((NAN(fVar21) || (fVar27 = fVar21, -1 < (int)((uint)(fVar21 < fVar19) << 0x1f))))) {
      iVar3 = *(int *)(unaff_r4 + 0x208);
      if (*(char *)(iVar3 + 0xb) == '\0') {
        if ((NAN(fVar29)) && (fVar29 == 0.0)) {
          unaff_d9 = (ulonglong)(uint)fVar19;
        }
        else {
          fVar29 = (float)func_0x0c3ef888();
          if (NAN(fVar29)) {
            unaff_d9 = (ulonglong)
                       ((uint)(fVar29 == 0.0) * (int)fVar19 + (uint)(fVar29 != 0.0) * (int)fVar32);
          }
        }
      }
      else {
        *(byte *)(unaff_r4 + 0x120) = *(byte *)(unaff_r4 + 0x120) | 4;
      }
      if (*(char *)(iVar3 + 0xb) != '\0') goto LAB_0c41f91c;
      goto LAB_0c41f928;
    }
    unaff_d9 = (ulonglong)(uint)fVar27;
LAB_0c421118:
    fVar19 = (float)unaff_d9 - fVar19;
LAB_0c42111c:
    *(float *)(unaff_r7 + 0xa8) = fVar19;
  }
  uVar12 = (uint)((ulonglong)unaff_d13 >> 0x20);
  fVar29 = (float)unaff_d9;
  if (*(int *)(unaff_r7 + 0xc) == 0) {
    fVar19 = *(float *)(unaff_r7 + 0xa8);
    fVar32 = 0.0;
    piVar18 = piVar15;
    while (uVar12 = (uint)((ulonglong)unaff_d13 >> 0x20), piVar14 != piVar18) {
      piVar17 = piVar18 + 1;
      uVar23 = *(undefined4 *)(*piVar18 + 0x128);
      *(int *)(unaff_r7 + 0x20) = *piVar18;
      fVar20 = (float)func_0x0c3f01e8(uVar23,uVar33);
      unaff_d13 = CONCAT44(uVar12,fVar20);
      piVar18 = piVar17;
      if ((int)((uint)(fVar19 < 0.0) << 0x1f) < 0) {
        fVar26 = (float)func_0x0c3ef8c4();
        if (-(fVar26 * fVar20) != 0.0) {
          fVar21 = *(float *)(unaff_r7 + 0x94);
          fVar26 = fVar20 + -(fVar26 * fVar20) * (fVar19 / fVar21);
          *(float *)(unaff_r7 + 0x14) = fVar26;
          fVar26 = (float)func_0x0c3f028c(fVar26,fVar29,*(undefined4 *)(unaff_r7 + 0x20));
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
        uVar23 = *(undefined4 *)(unaff_r7 + 0x20);
        if (fVar26 != 0.0) {
          fVar21 = fVar20 + fVar26 * (fVar19 / *(float *)(unaff_r7 + 0x90));
          *(float *)(unaff_r7 + 0x20) = fVar21;
          *(float *)(unaff_r7 + 0x14) = *(float *)(unaff_r7 + 0x90);
          fVar21 = (float)func_0x0c3f028c(fVar21,fVar29,uVar23);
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
    uVar23 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    fVar20 = 0.0;
    *(undefined4 *)(unaff_r7 + 0x20) = uVar23;
    while (piVar18 != piVar15) {
      iVar3 = *piVar15;
      fVar21 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar3 + 0x128),uVar33,iVar3);
      fVar26 = fVar21;
      if (!NAN(fVar32)) {
        if (0.0 <= fVar32) {
          if ((fVar32 != 0.0) && (fVar27 = (float)func_0x0c3ef888(iVar3), fVar27 != 0.0)) {
            fVar27 = fVar27 * (fVar32 / *(float *)(unaff_r7 + 0x90));
            goto LAB_0c4200f0;
          }
        }
        else {
          fVar27 = (float)func_0x0c3ef8c4(iVar3);
          fVar27 = -(fVar27 * fVar21);
          if (fVar27 != 0.0) {
            if (*(float *)(unaff_r7 + 0x94) != 0.0) {
              fVar27 = fVar27 * (fVar32 / *(float *)(unaff_r7 + 0x94));
            }
LAB_0c4200f0:
            fVar26 = (float)func_0x0c3f028c(fVar21 + fVar27,fVar29,iVar3);
          }
        }
      }
      *(float *)(unaff_r7 + 4) = fVar26;
      uVar23 = func_0x0c3ef694(iVar3);
      *(undefined4 *)(unaff_r7 + 0x14) = uVar23;
      fVar27 = (float)func_0x0c3ef694(iVar3);
      fVar28 = *(float *)(iVar3 + 0xd4);
      fVar25 = *(float *)(unaff_r7 + 4) + *(float *)(unaff_r7 + 0x14);
      fVar20 = fVar20 + (fVar26 - fVar21);
      *(float *)(unaff_r7 + 0x70) = fVar25;
      *(undefined1 *)(unaff_r7 + 0x6b) = 1;
      if (NAN(fVar28)) {
        if (((((NAN(fVar22)) || (iVar4 = func_0x0c3f017c(iVar3), iVar4 != 0)) ||
             (*(int *)(unaff_r7 + 0x50) != 1)) ||
            ((*(int *)(unaff_r7 + 0x20) != 0 && (*(int *)(unaff_r7 + 0x3c) != 0)))) ||
           ((iVar4 = func_0x0c3f010c(), iVar4 != 4 ||
            ((func_0x0c3ef6ec(unaff_r7 + 0x74,iVar3), *(char *)(unaff_r7 + 0x78) == '\x03' ||
             (func_0x0c3ef724(unaff_r7 + 0xb4,iVar3), *(char *)(unaff_r7 + 0xb8) == '\x03')))))) {
          iVar4 = func_0x0c3f017c(iVar3);
          if (iVar4 == 0) {
            *(float *)(unaff_r7 + 0x6c) = fVar22;
            uVar9 = (undefined1)*(undefined4 *)(unaff_r7 + 8);
          }
          else {
            puVar13 = (undefined4 *)(iVar3 + 0x20c + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 8);
            uVar23 = *puVar13;
            *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(puVar13 + 1);
            fVar26 = (float)func_0x0c4686d4(uVar23);
            *(float *)(unaff_r7 + 0x6c) = fVar26 + fVar27;
            if ((*(int *)(unaff_r7 + 0x14) == 2) && (*(int *)(unaff_r7 + 0x50) != 1)) {
              uVar9 = 0;
            }
            else {
              uVar9 = !NAN(fVar26 + fVar27);
            }
          }
        }
        else {
          *(float *)(unaff_r7 + 0x6c) = fVar22;
          uVar9 = 1;
        }
        *(undefined1 *)(unaff_r7 + 0x6a) = uVar9;
      }
      else {
        fVar25 = fVar25 - *(float *)(unaff_r7 + 0x14);
        if (*(uint *)(unaff_r7 + 0x5c) < 2) {
          fVar25 = fVar25 / fVar28;
        }
        else {
          fVar25 = fVar28 * fVar25;
        }
        *(float *)(unaff_r7 + 0x6c) = fVar27 + fVar25;
        *(undefined1 *)(unaff_r7 + 0x6a) = 1;
      }
      func_0x0c3f030c(fVar29,iVar3);
      func_0x0c3f030c(iVar3);
      iVar4 = func_0x0c3f017c(iVar3);
      if (((iVar4 == 0) && (iVar4 = func_0x0c3f010c(), iVar4 == 4)) &&
         (func_0x0c3ef6ec(unaff_r7 + 0x74,iVar3), *(char *)(unaff_r7 + 0x78) != '\x03')) {
        func_0x0c3ef724(unaff_r7 + 0xb4,iVar3);
        uStack00000000 = *(byte *)(unaff_r7 + 0xb8) - 3;
        if (uStack00000000 != 0) {
          uStack00000000 = 1;
        }
      }
      else {
        uStack00000000 = 0;
      }
      uVar23 = *(undefined4 *)(unaff_r7 + 0x6c);
      uVar30 = *(undefined4 *)(unaff_r7 + 0x70);
      uVar9 = *(undefined1 *)(unaff_r7 + 0x6a);
      uVar10 = *(undefined1 *)(unaff_r7 + 0x6b);
      if (*(uint *)(unaff_r7 + 0x5c) < 2) {
        uVar23 = *(undefined4 *)(unaff_r7 + 0x70);
        uVar30 = *(undefined4 *)(unaff_r7 + 0x6c);
        uVar9 = *(undefined1 *)(unaff_r7 + 0x6b);
        uVar10 = *(undefined1 *)(unaff_r7 + 0x6a);
      }
      if (*(int *)(unaff_r7 + 100) == 0) {
        uStack00000000 = *(uint *)(unaff_r7 + 100);
      }
      else {
        uStack00000000 = uStack00000000 ^ 1;
      }
      if (uStack00000000 == 0) {
        uStack00000004 = 7;
      }
      else {
        uStack00000004 = 4;
      }
      func_0x0c42124c(uVar23,uVar30,iVar3,*(byte *)(unaff_r4 + 0x120) & 3,uVar9,uVar10);
      bVar11 = *(byte *)(unaff_r4 + 0x120);
      if (((int)((uint)bVar11 << 0x1b) < 0) || ((int)((uint)*(byte *)(iVar3 + 0x120) << 0x1b) < 0))
      {
        bVar11 = bVar11 | 0x10;
      }
      else {
        bVar11 = bVar11 & 0xef;
      }
      *(byte *)(unaff_r4 + 0x120) = bVar11;
      piVar15 = piVar15 + 1;
    }
    *(float *)(unaff_r7 + 0xa8) = fVar19 - fVar20;
  }
  fVar32 = *(float *)(unaff_r7 + 0xa8);
  bVar11 = *(byte *)(unaff_r4 + 0x120);
  uVar8 = ((uint)bVar11 << 0x1b) >> 0x1f;
  if ((int)((uint)(fVar32 < 0.0) << 0x1f) < 0) {
    uVar8 = 1;
  }
  if (uVar8 == 0) {
    bVar11 = bVar11 & 0xef;
  }
  else {
    bVar11 = bVar11 | 0x10;
  }
  *(byte *)(unaff_r4 + 0x120) = bVar11;
  fVar19 = (float)func_0x0c3efa60(uVar12);
  uVar23 = func_0x0c3efa88(uVar12);
  *(undefined4 *)(unaff_r7 + 0x20) = uVar23;
  if ((*(int *)(unaff_r7 + 0x60) == 2) && (fVar32 != 0.0 && fVar32 < 0.0 == NAN(fVar32))) {
    iVar4 = unaff_r4 + 0xc4;
    uVar8 = (uint)*(byte *)(unaff_r6 + 0x2c75d752);
    iVar3 = func_0x0c468830(*(undefined4 *)(iVar4 + uVar8 * 4));
    if ((iVar3 != 0) ||
       (fVar20 = (float)func_0x0c3ef46c(uVar33,*(undefined4 *)(iVar4 + uVar8 * 4)), NAN(fVar20))) {
      *(undefined4 *)(unaff_r7 + 0xa8) = 0;
    }
    else {
      fVar20 = (float)func_0x0c3ef46c(uVar33,*(undefined4 *)(iVar4 + uVar8 * 4));
      uVar23 = func_0x0c3ef258(0,((fVar20 - fVar19) - *(float *)(unaff_r7 + 0x20)) -
                                 (fVar29 - fVar32));
      *(undefined4 *)(unaff_r7 + 0xa8) = uVar23;
    }
  }
  iVar3 = 0;
  for (uVar8 = *(uint *)(unaff_r7 + 0x48); uVar8 < uVar6; uVar8 = uVar8 + 1) {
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
  fVar32 = fVar31;
  fVar20 = fVar34;
  if (iVar3 == 0) {
    switch((uint)(*(int *)(unaff_r4 + 0x18) << 0x19) >> 0x1d) {
    case 1:
      fVar32 = *(float *)(unaff_r7 + 0xa8) * 0.5;
      break;
    case 2:
      fVar32 = *(float *)(unaff_r7 + 0xa8);
      break;
    case 3:
      if (1 < *(uint *)(unaff_r7 + 0x40)) {
        fVar20 = (float)func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0xa8),0);
        fVar32 = fVar34;
        fVar20 = fVar20 / (float)(*(int *)(unaff_r7 + 0x40) - 1);
      }
      break;
    case 4:
      fVar20 = *(float *)(unaff_r7 + 0xa8) / (float)*(uint *)(unaff_r7 + 0x40);
      fVar32 = fVar20 * 0.5;
      break;
    case 5:
      fVar32 = *(float *)(unaff_r7 + 0xa8) / (float)(*(int *)(unaff_r7 + 0x40) + 1);
      fVar20 = fVar32;
    }
  }
  *(float *)(unaff_r7 + 0xac) = fVar19 + fVar32;
  *(undefined4 *)(unaff_r7 + 0xb0) = 0;
  uVar23 = func_0x0c3f4094();
  fVar26 = 0.0;
  uVar8 = *(uint *)(unaff_r7 + 0x48);
  *(undefined4 *)(unaff_r7 + 0x14) = uVar23;
  fVar19 = fVar31;
  for (; uVar8 < uVar6; uVar8 = uVar8 + 1) {
    iVar4 = func_0x0c3f4060();
    func_0x0c4349f0(unaff_r7 + 0xb4,iVar4 + 0xd8,0x11c);
    if (-1 < *(int *)(iVar4 + 0x18) << 9) {
      if ((uint)(*(int *)(iVar4 + 0x18) << 0xe) >> 0x1e == 2) {
        iVar5 = func_0x0c3ef528(iVar4);
        if (iVar5 == 0) {
          if ((*(ushort *)(iVar4 + 0x1a) & 3) != 2) goto LAB_0c42061e;
          if (*(int *)(unaff_r7 + 100) != 0) {
            bVar11 = *(byte *)(unaff_r6 + 0x2c75d756);
            *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb4 + (uint)bVar11 * 4);
            *(uint *)(unaff_r7 + 4) = (uint)bVar11 << 2;
            fVar21 = (float)func_0x0c3ef910();
            iVar5 = *(int *)(unaff_r7 + 4);
            fVar21 = *(float *)(unaff_r7 + 0x40) + fVar21 + fVar32;
            goto LAB_0c420748;
          }
        }
        else if (*(int *)(unaff_r7 + 100) != 0) {
          uVar23 = func_0x0c3ef498(fVar29,iVar4);
          *(undefined4 *)(unaff_r7 + 0x40) = uVar23;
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
          *(float *)(unaff_r7 + 0xb0) = fVar22;
          *(float *)(unaff_r7 + 0xac) =
               fVar21 + fVar20 + *(float *)(unaff_r7 + 0x104) + *(float *)(unaff_r7 + 0x40);
        }
        else {
          fVar21 = (float)func_0x0c3f0138();
          *(float *)(unaff_r7 + 0xac) = fVar21 + fVar20 + *(float *)(unaff_r7 + 0x40);
          if (*(int *)(unaff_r7 + 0x14) == 0) {
            *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb0);
            uVar23 = func_0x0c3f0138(iVar4);
            uVar23 = func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0x40),uVar23);
            *(undefined4 *)(unaff_r7 + 0xb0) = uVar23;
          }
          else {
            uVar23 = FUN_0c41e5cc(iVar4);
            *(undefined4 *)(unaff_r7 + 0x40) = uVar23;
            fVar21 = (float)func_0x0c3ef5dc(iVar4,0);
            uVar23 = *(undefined4 *)(iVar4 + 0x1dc);
            *(float *)(unaff_r7 + 4) = fVar21 + *(float *)(unaff_r7 + 0x40);
            *(undefined4 *)(unaff_r7 + 0x40) = uVar23;
            fVar21 = (float)func_0x0c3ef694(iVar4,0);
            *(float *)(unaff_r7 + 0x40) =
                 (fVar21 + *(float *)(unaff_r7 + 0x40)) - *(float *)(unaff_r7 + 4);
            fVar26 = (float)func_0x0c3ef258(fVar26);
            fVar19 = (float)func_0x0c3ef258(fVar19,*(undefined4 *)(unaff_r7 + 0x40));
          }
        }
      }
    }
  }
  fVar32 = *(float *)(unaff_r7 + 0x20) + *(float *)(unaff_r7 + 0xac);
  *(float *)(unaff_r7 + 0xac) = fVar32;
  if (*(int *)(unaff_r7 + 0x14) != 0) {
    *(float *)(unaff_r7 + 0xb0) = fVar26 + fVar19;
  }
  fVar19 = fVar22;
  if ((*(uint *)(unaff_r7 + 0x50) & 0xfd) == 0) {
    fVar19 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + *(float *)(unaff_r7 + 0xb0),
                                    *(undefined4 *)(unaff_r7 + 0x44),uVar12);
    fVar19 = fVar19 - *(float *)(unaff_r7 + 0x4c);
  }
  if ((*(int *)(unaff_r7 + 0x30) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
    *(float *)(unaff_r7 + 0xb0) = fVar22;
  }
  fVar20 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + *(float *)(unaff_r7 + 0xb0),
                                  *(undefined4 *)(unaff_r7 + 0x44),uVar12);
  fVar20 = fVar20 - *(float *)(unaff_r7 + 0x4c);
  unaff_d13 = CONCAT44(uVar12,fVar20);
  *(float *)(unaff_r7 + 0xb0) = fVar20;
  fVar26 = (float)((ulonglong)unaff_d8 >> 0x20);
  if (*(int *)(unaff_r7 + 100) != 0) {
    while (*(uint *)(unaff_r7 + 0x48) < uVar6) {
      iVar3 = func_0x0c3f4060();
      if (-1 < *(int *)(iVar3 + 0x18) << 9) {
        *(int *)(unaff_r7 + 0xb4) = iVar3 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar4 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar4 == 2) {
          iVar4 = func_0x0c3ef528(iVar3);
          if (iVar4 != 0) {
            fVar21 = (float)func_0x0c3ef498(iVar3);
            fVar27 = (float)func_0x0c3ef910();
            fVar25 = (float)func_0x0c3ef5dc(iVar3);
            fVar25 = fVar25 + fVar21 + fVar27;
            *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar25;
            if (!NAN(fVar25)) goto LAB_0c42087c;
          }
          fVar21 = (float)func_0x0c3ef910();
          fVar27 = (float)func_0x0c3ef5dc(iVar3);
          *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar27 + fVar21;
        }
        else {
          iVar4 = func_0x0c3f010c();
          fVar21 = fVar26;
          if (((iVar4 == 4) &&
              (func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar3), *(char *)(unaff_r7 + 0xb8) != '\x03')) &&
             (func_0x0c3ef724(unaff_r7 + 0x74,iVar3), *(char *)(unaff_r7 + 0x78) != '\x03')) {
            iVar4 = func_0x0c3f017c(iVar3);
            if (iVar4 == 0) {
              fVar25 = *(float *)(iVar3 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8);
              *(float *)(unaff_r7 + 0x74) = fVar25;
              fVar27 = fVar20;
              if (!NAN(*(float *)(iVar3 + 0xd4))) {
                fVar27 = (float)func_0x0c3ef694(iVar3);
                if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  fVar28 = fVar25 / *(float *)(iVar3 + 0xd4);
                }
                else {
                  fVar28 = fVar25 * *(float *)(iVar3 + 0xd4);
                }
                fVar27 = fVar27 + fVar28;
              }
              *(float *)(unaff_r7 + 0xb4) = fVar27;
              fVar27 = (float)func_0x0c3ef694(iVar3);
              *(float *)(unaff_r7 + 0x74) = fVar27 + fVar25;
              *(undefined1 *)(unaff_r7 + 0x6c) = 1;
              *(undefined1 *)(unaff_r7 + 0x70) = 1;
              func_0x0c3f030c(fVar29,iVar3);
              fVar25 = (float)func_0x0c3f030c(iVar3);
              fVar27 = *(float *)(unaff_r7 + 0xb4);
              if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                fVar25 = *(float *)(unaff_r7 + 0x74);
              }
              if (1 < *(uint *)(unaff_r7 + 0x5c)) {
                fVar25 = fVar27;
                fVar27 = *(float *)(unaff_r7 + 0x74);
              }
              if ((uint)(*(int *)(unaff_r4 + 0x18) << 0x16) >> 0x1d == 4) {
                uVar8 = 0;
              }
              else {
                uVar8 = *(uint *)(unaff_r7 + 0x30);
                if (uVar8 != 0) {
                  uVar8 = 1;
                }
              }
              if (NAN(fVar25)) {
                uVar7 = 0;
              }
              else if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                uVar7 = *(uint *)(unaff_r7 + 100);
              }
              else {
                uVar7 = uVar8 ^ 1;
              }
              uVar16 = 0;
              if (!NAN(fVar27)) {
                if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  uVar16 = uVar8 ^ 1;
                }
                else {
                  uVar16 = *(uint *)(unaff_r7 + 100);
                }
              }
              uStack00000000 = 1;
              uStack00000004 = 2;
              func_0x0c42124c(iVar3,*(undefined4 *)(unaff_r7 + 0x58),uVar7,uVar16);
            }
          }
          else {
            fVar27 = (float)func_0x0c3f0138(iVar3);
            fVar27 = fVar19 - fVar27;
            func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar3);
            if ((*(char *)(unaff_r7 + 0xb8) == '\x03') &&
               (func_0x0c3ef724(unaff_r7 + 0x74,iVar3), *(char *)(unaff_r7 + 0x78) == '\x03')) {
              fVar27 = fVar27 * 0.5;
LAB_0c42091a:
              fVar21 = (float)func_0x0c3ef258(0,fVar27);
              fVar21 = fVar26 + fVar21;
            }
            else {
              func_0x0c3ef724(unaff_r7 + 0xb4,iVar3);
              if (*(char *)(unaff_r7 + 0xb8) != '\x03') {
                func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar3);
                if (*(char *)(unaff_r7 + 0xb8) == '\x03') goto LAB_0c42091a;
                if (iVar4 != 1) {
                  if (iVar4 == 2) {
                    fVar27 = fVar27 * 0.5;
                  }
                  fVar21 = fVar26 + fVar27;
                }
              }
            }
          }
          iVar3 = iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4;
          *(float *)(iVar3 + 0xd8) = fVar35 + *(float *)(iVar3 + 0xd8) + fVar21;
        }
      }
LAB_0c42087c:
      *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
    }
  }
  fVar24 = (float)func_0x0c3ef258(fVar24,fVar32);
  fVar35 = fVar35 + fVar20;
  *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x38) + 1;
  if (*(uint *)(unaff_r7 + 0x34) <= uVar6) goto code_r0x0c4204fc;
  uVar23 = *(undefined4 *)(unaff_r7 + 0x48);
  *(uint *)(unaff_r7 + 0x48) = uVar6;
  *(undefined4 *)(unaff_r7 + 0x38) = uVar23;
  goto LAB_0c41f6bc;
code_r0x0c4204fc:
  if ((*(int *)(unaff_r7 + 100) != 0) &&
     (((*(int *)(unaff_r7 + 0x30) != 0 && (1 < *(uint *)(unaff_r7 + 0x48))) ||
      (iVar3 = func_0x0c3f4094(), iVar3 != 0)))) {
    if (NAN(fVar22)) goto LAB_0c420b42;
    fVar34 = fVar22 - fVar35;
    switch((uint)(*(int *)(unaff_r4 + 0x18) << 0x16) >> 0x1d) {
    case 2:
code_r0x0c420bb0:
      unaff_d8 = CONCAT44(fVar26 + fVar34 * 0.5,fVar22);
      break;
    case 3:
      unaff_d8 = CONCAT44(fVar26 + fVar34,fVar22);
      break;
    case 4:
      if (fVar22 == fVar35 || fVar22 < fVar35 != (NAN(fVar22) || NAN(fVar35))) break;
      uVar6 = *(uint *)(unaff_r7 + 0x48);
code_r0x0c420b56:
      fVar34 = fVar34 / (float)uVar6;
      goto LAB_0c420b5e;
    case 6:
      if ((fVar22 != fVar35 && fVar22 < fVar35 == (NAN(fVar22) || NAN(fVar35))) &&
         (1 < *(uint *)(unaff_r7 + 0x48))) {
        uVar6 = *(uint *)(unaff_r7 + 0x38);
        goto code_r0x0c420b56;
      }
      break;
    case 7:
      if (fVar22 == fVar35 || fVar22 < fVar35 != (NAN(fVar22) || NAN(fVar35)))
      goto code_r0x0c420bb0;
      uVar6 = *(uint *)(unaff_r7 + 0x48);
      unaff_d8 = CONCAT44(fVar26 + fVar34 / (float)(uint)(*(int *)(unaff_r7 + 0x48) << 1),fVar22);
      if (1 < uVar6) goto code_r0x0c420b56;
    }
LAB_0c420b42:
    fVar34 = 0.0;
LAB_0c420b5e:
    *(undefined4 *)(unaff_r7 + 0x40) = 0;
    uVar6 = 0;
    while (uVar12 = (uint)((ulonglong)unaff_d13 >> 0x20),
          *(int *)(unaff_r7 + 0x48) != *(int *)(unaff_r7 + 0x40)) {
      unaff_d13 = (ulonglong)uVar12 << 0x20;
      fVar22 = 0.0;
      fVar31 = 0.0;
      for (uVar12 = uVar6; uVar12 < *(uint *)(unaff_r7 + 0x34); uVar12 = uVar12 + 1) {
        iVar3 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar3 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0xb4) = iVar3 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar4 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar4 != 2) {
            if (*(int *)(iVar3 + 500) != *(int *)(unaff_r7 + 0x40)) break;
            fVar32 = *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
            if ((!NAN(fVar32)) && (fVar32 < 0.0 == NAN(fVar32))) {
              fVar19 = (float)func_0x0c3ef694(iVar3);
              fVar31 = (float)func_0x0c3ef258(fVar31,fVar19 + fVar32);
            }
            iVar4 = func_0x0c3f010c();
            if (iVar4 == 5) {
              fVar32 = (float)FUN_0c41e5cc(iVar3);
              fVar19 = (float)func_0x0c3ef5dc(iVar3,0);
              *(float *)(unaff_r7 + 0x3c) = fVar19 + fVar32;
              fVar20 = *(float *)(iVar3 + 0x1dc);
              fVar32 = (float)func_0x0c3ef694(iVar3,0);
              fVar19 = *(float *)(unaff_r7 + 0x3c);
              fVar22 = (float)func_0x0c3ef258(fVar22);
              fVar32 = (float)func_0x0c3ef258((int)unaff_d13,(fVar32 + fVar20) - fVar19);
              unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),fVar32);
              fVar31 = (float)func_0x0c3ef258(fVar31,fVar22 + fVar32);
            }
          }
        }
      }
      fVar31 = fVar31 + fVar34;
      while( true ) {
        fVar32 = (float)((ulonglong)unaff_d8 >> 0x20);
        uVar23 = (undefined4)unaff_d8;
        if (uVar12 <= uVar6) break;
        iVar3 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar3 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0xb4) = iVar3 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar4 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar4 != 2) {
            uVar30 = func_0x0c3f010c();
            uVar36 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
            switch(uVar30) {
            case 1:
              fVar19 = (float)func_0x0c3ef5dc(iVar3);
              *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar19 + fVar32;
              break;
            case 2:
              *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar32 + (fVar31 - *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4
                                                + 0x1d8)) * 0.5;
              break;
            case 3:
              fVar19 = (float)func_0x0c3ef638(iVar3);
              fVar32 = ((fVar31 + fVar32) - fVar19) -
                       *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
              unaff_d13 = CONCAT44(uVar36,fVar32);
              *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar32;
              break;
            case 4:
              fVar19 = (float)func_0x0c3ef5dc(iVar3);
              *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar19 + fVar32;
              iVar4 = func_0x0c3f017c(uVar23,iVar3);
              if (iVar4 == 0) {
                if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  fVar19 = *(float *)(iVar3 + 0x1d8);
                  fVar32 = (float)func_0x0c3ef694(iVar3);
                  fVar32 = fVar32 + fVar19;
                  fVar19 = fVar31;
                }
                else {
                  fVar32 = *(float *)(iVar3 + 0x1dc);
                  fVar19 = (float)func_0x0c3ef694(iVar3);
                  fVar19 = fVar19 + fVar32;
                  fVar32 = fVar31;
                }
                unaff_d13 = CONCAT44(uVar36,fVar32);
                iVar4 = func_0x0c3ef2ac(fVar32,*(undefined4 *)(iVar3 + 0x1d8));
                if ((iVar4 == 0) ||
                   (iVar4 = func_0x0c3ef2ac(fVar19,*(undefined4 *)(iVar3 + 0x1dc)), iVar4 == 0)) {
                  uStack00000000 = 1;
                  uStack00000004 = 3;
                  func_0x0c42124c(fVar32,fVar19,iVar3,*(undefined4 *)(unaff_r7 + 0x58),1);
                }
              }
              break;
            case 5:
              fVar19 = (float)FUN_0c41e5cc(iVar3);
              fVar19 = (fVar22 + fVar32) - fVar19;
              unaff_d13 = CONCAT44(uVar36,fVar19);
              fVar32 = (float)func_0x0c3ef498(uVar23,iVar3,0);
              *(float *)(iVar3 + 0xdc) = fVar32 + fVar19;
            }
          }
        }
        uVar6 = uVar6 + 1;
      }
      unaff_d8 = CONCAT44(fVar32 + fVar31,uVar23);
      *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 1;
      uVar6 = uVar12;
    }
  }
  uVar23 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x1c),uVar12,uVar12);
  *(undefined4 *)(unaff_r4 + 0x1d8) = uVar23;
  uVar23 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x18));
  iVar3 = *(int *)(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r4 + 0x1dc) = uVar23;
  if (iVar3 == 0) {
LAB_0c42053c:
    uVar23 = func_0x0c3f028c(fVar24,uVar33,uVar12);
LAB_0c420550:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8) = uVar23;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar3 == 2) {
      if ((*(int *)(unaff_r7 + 0x60) == 2) && (iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar3 == 2)
         ) {
        fVar22 = *(float *)(unaff_r7 + 0x2c);
        uVar23 = func_0x0c3f01e8(fVar24,uVar33);
        uVar23 = func_0x0c3ef282(fVar22 + fVar29,uVar23);
        uVar23 = func_0x0c3ef258(uVar23,*(undefined4 *)(unaff_r7 + 0x2c));
        goto LAB_0c420550;
      }
    }
    else if (*(int *)(unaff_r7 + 0x60) == 2) goto LAB_0c42053c;
  }
  if (*(int *)(unaff_r7 + 0x50) == 0) {
LAB_0c421004:
    uVar23 = func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + fVar35,*(undefined4 *)(unaff_r7 + 0x44),
                             uVar12);
LAB_0c42101c:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8) = uVar23;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar3 == 2) {
      if ((*(int *)(unaff_r7 + 0x50) == 2) && (iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar3 == 2)
         ) {
        fVar22 = *(float *)(unaff_r7 + 0x4c);
        uVar23 = func_0x0c3f01e8(fVar22 + fVar35,*(undefined4 *)(unaff_r7 + 0x44));
        uVar23 = func_0x0c3ef282(fVar22 + (float)unaff_d8,uVar23);
        uVar23 = func_0x0c3ef258(uVar23,*(undefined4 *)(unaff_r7 + 0x4c));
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
    piVar14 = *(int **)(unaff_r4 + 0x200);
    piVar15 = *(int **)(unaff_r4 + 0x1fc);
    while (piVar14 != piVar15) {
      piVar18 = piVar15 + 1;
      iVar3 = *piVar15;
      iVar4 = *(int *)(iVar3 + 0x18);
      *(int *)(unaff_r7 + 0x60) = iVar3;
      piVar15 = piVar18;
      if (-1 < iVar4 << 9) {
        *(int *)(unaff_r7 + 0xb4) = iVar3 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar3 == 2) {
          uStack00000004 = *(undefined4 *)(unaff_r7 + 0x240);
          uStack00000000 = *(uint *)(unaff_r7 + 0x23c);
          func_0x0c42183c();
        }
      }
    }
    if ((unaff_r5 & 0xfd) != 1) {
      if ((unaff_r6 & 0xfd) != 1) goto LAB_0c41f268;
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
LAB_0c41f268:
  func_0x0c4686a4(unaff_r7 + 0x9c);
  return;
}


