//  @ 0xc41f32e  (thumb)

void FUN_0c41f32e(float param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int unaff_r4;
  uint unaff_r5;
  int *piVar13;
  int unaff_r7;
  int *piVar14;
  undefined4 *puVar15;
  uint unaff_r9;
  uint uVar16;
  uint unaff_r10;
  int *piVar17;
  uint uVar18;
  int *piVar19;
  bool bVar20;
  undefined4 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined4 uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined4 uVar29;
  float fVar30;
  undefined4 uVar31;
  float extraout_s13;
  float fVar32;
  float in_s15;
  float extraout_s15;
  float fVar33;
  float extraout_s15_00;
  float fVar34;
  float extraout_s15_01;
  float fVar35;
  float fVar36;
  undefined8 unaff_d9;
  float fVar37;
  float fVar38;
  ulonglong unaff_d10;
  float unaff_s22;
  float fVar39;
  float fVar40;
  longlong unaff_d13;
  undefined8 unaff_d15;
  
  piVar13 = *(int **)(unaff_r4 + 0x1fc);
  piVar14 = *(int **)(unaff_r4 + 0x200);
  iVar9 = (int)piVar14 - (int)piVar13 >> 2;
  *(int *)(unaff_r7 + 0x34) = iVar9;
  fVar36 = (float)unaff_d9;
  fVar37 = (float)((ulonglong)unaff_d9 >> 0x20);
  fVar22 = (float)unaff_d10;
  if (iVar9 == 0) {
    bVar20 = (unaff_r10 & 0xfd) == 0;
    if (bVar20) {
      in_s15 = *(float *)(unaff_r4 + 0x118);
    }
    if (bVar20) {
      param_1 = *(float *)(unaff_r4 + 0x110) + in_s15;
    }
    if (bVar20) {
      param_1 = param_1 + *(float *)(unaff_r4 + 0x100);
    }
    if (bVar20) {
      fVar22 = param_1 + *(float *)(unaff_r4 + 0x108);
    }
    else {
      fVar22 = unaff_s22 - fVar22;
    }
    fVar23 = (float)func_0x0c3f028c(fVar22);
    bVar20 = (unaff_r9 & 0xfd) == 0;
    *(float *)(unaff_r4 + 0x1d8) = fVar23;
    fVar22 = extraout_s15;
    if (bVar20) {
      fVar22 = *(float *)(unaff_r4 + 0x11c);
    }
    if (bVar20) {
      fVar23 = *(float *)(unaff_r4 + 0x114) + fVar22;
    }
    if (bVar20) {
      fVar23 = fVar23 + *(float *)(unaff_r4 + 0x104);
    }
    if (bVar20) {
      fVar23 = fVar23 + *(float *)(unaff_r4 + 0x10c);
    }
    else {
      fVar23 = fVar37 - fVar36;
    }
    goto LAB_0c41f25c;
  }
  if (*(int *)(unaff_r7 + 100) != 0) goto LAB_0c41f3c4;
  fVar24 = unaff_s22 - fVar22;
  fVar23 = fVar37 - fVar36;
  if ((NAN(fVar24)) || (unaff_r10 != 2)) {
    if ((!NAN(fVar23)) && (unaff_r9 == 2)) goto LAB_0c41f57e;
    if ((unaff_r10 != 1) || (unaff_r9 != 1)) goto LAB_0c41f3c4;
    fVar24 = (float)((uint)!NAN(fVar24) * (int)fVar24);
  }
  else {
    if (0.0 < fVar24) {
      if ((NAN(fVar23)) || (unaff_r9 != 2)) goto LAB_0c41f3c4;
LAB_0c41f57e:
      if (0.0 < fVar23) {
LAB_0c41f3c4:
        iVar9 = 0;
        for (; piVar14 != piVar13; piVar13 = piVar13 + 1) {
          if (*(int *)(*piVar13 + 0x1f8) != unaff_r4) {
            uVar21 = *(undefined4 *)(unaff_r4 + 0x208);
            *(int *)(unaff_r7 + 0x60) = iVar9;
            iVar3 = func_0x0c3f3f92(uVar21);
            iVar9 = *(int *)(unaff_r7 + 0x60);
            *piVar13 = iVar3;
            *(int *)(iVar3 + 0x1f8) = unaff_r4;
          }
          iVar9 = iVar9 + 1;
        }
        *(byte *)(unaff_r4 + 0x120) = *(byte *)(unaff_r4 + 0x120) & 0xef;
        *(int *)(unaff_r7 + 0x54) = unaff_r4 + 0x18;
        *(int *)(unaff_r7 + 0xb4) = unaff_r4 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 2;
        uVar21 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        uVar2 = func_0x0c3ef240(uVar21,*(undefined4 *)(unaff_r7 + 0x58));
        *(uint *)(unaff_r7 + 0x5c) = uVar2 - 2 & 0xff;
        if (1 < uVar2) {
          unaff_r5 = 0;
        }
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x12;
        uVar21 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        uVar10 = *(uint *)(unaff_r7 + 0x5c);
        *(undefined4 *)(unaff_r7 + 0x30) = uVar21;
        uVar21 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
        if (uVar10 < 2) {
          unaff_d10 = CONCAT44(uVar21,fVar22);
        }
        uVar31 = (undefined4)((ulonglong)unaff_d15 >> 0x20);
        if (uVar10 < 2) {
          *(undefined4 *)(unaff_r7 + 0x44) = uVar31;
        }
        else {
          unaff_d10 = CONCAT44(uVar31,(int)unaff_d10);
        }
        if (1 < uVar10) {
          *(undefined4 *)(unaff_r7 + 0x44) = uVar21;
        }
        uVar21 = func_0x0c3f00dc();
        *(undefined4 *)(unaff_r7 + 0x2c) = uVar21;
        fVar22 = (float)func_0x0c3efa60();
        fVar24 = (float)func_0x0c3efa88();
        *(float *)(unaff_r7 + 0x4c) = fVar22 + fVar24;
        if (*(uint *)(unaff_r7 + 0x5c) < 2) {
          *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x2c);
          uVar21 = *(undefined4 *)(unaff_r7 + 0x4c);
          *(uint *)(unaff_r7 + 0x50) = unaff_r9;
          *(uint *)(unaff_r7 + 0x60) = unaff_r10;
        }
        else {
          *(uint *)(unaff_r7 + 0x50) = unaff_r10;
          *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x4c);
          *(uint *)(unaff_r7 + 0x60) = unaff_r9;
          uVar21 = *(undefined4 *)(unaff_r7 + 0x2c);
        }
        *(undefined4 *)(unaff_r7 + 0x28) = uVar21;
        fVar24 = unaff_s22 - (float)unaff_d10;
        *(float *)(unaff_r7 + 0x1c) = fVar24;
        fVar24 = (float)func_0x0c3f0390(fVar24,*(undefined4 *)(unaff_r7 + 0x24));
        *(float *)(unaff_r7 + 0x18) = fVar37 - fVar36;
        fVar23 = (float)func_0x0c3f0390(fVar37 - fVar36,*(undefined4 *)(unaff_r7 + 0x28),uVar31);
        puVar11 = *(undefined4 **)(unaff_r4 + 0x1fc);
        *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r4 + 0x200);
        fVar37 = fVar23;
        fVar36 = fVar24;
        if (1 < *(uint *)(unaff_r7 + 0x5c)) {
          fVar37 = fVar24;
          fVar36 = fVar23;
        }
        if (*(int *)(unaff_r7 + 0x60) == 1) {
          unaff_d10 = unaff_d10 & 0xffffffff00000000;
          *(undefined4 *)(unaff_r7 + 0x48) = 0;
          while (*(undefined4 **)(unaff_r7 + 0x40) != puVar11) {
            puVar15 = puVar11 + 1;
            uVar21 = *puVar11;
            iVar9 = func_0x0c3efdd6(uVar21);
            puVar11 = puVar15;
            if (iVar9 != 0) {
              if (*(int *)(unaff_r7 + 0x48) != 0) goto LAB_0c41f63a;
              uVar25 = func_0x0c3ef888(uVar21);
              iVar9 = func_0x0c3ef2ac(uVar25,0);
              if (iVar9 != 0) goto LAB_0c41f63a;
              uVar25 = func_0x0c3ef8c4(uVar21);
              iVar9 = func_0x0c3ef2ac(uVar25,0);
              if (iVar9 != 0) goto LAB_0c41f63a;
              *(undefined4 *)(unaff_r7 + 0x48) = uVar21;
            }
          }
        }
        else {
LAB_0c41f63a:
          *(undefined4 *)(unaff_r7 + 0x48) = 0;
        }
        fVar40 = 0.0;
        *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r4 + 0x200);
        *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r4 + 0x1fc);
        while (*(int *)(unaff_r7 + 0x14) != *(int *)(unaff_r7 + 0x3c)) {
          iVar9 = **(int **)(unaff_r7 + 0x3c);
          *(int **)(unaff_r7 + 0x3c) = *(int **)(unaff_r7 + 0x3c) + 1;
          func_0x0c3ef75c(iVar9);
          if (*(int *)(iVar9 + 0x18) << 9 < 0) {
            func_0x0c3f3fbe(iVar9,0);
            *(byte *)(iVar9 + 4) = *(byte *)(iVar9 + 4) | 1;
            func_0x0c3ef6c4(iVar9,0);
          }
          else {
            if (*(int *)(unaff_r7 + 100) != 0) {
              uVar21 = func_0x0c3efe22(iVar9,*(undefined4 *)(unaff_r7 + 0x58));
              func_0x0c3efe50(fVar36,fVar37,fVar24,iVar9,uVar21);
            }
            *(int *)(unaff_r7 + 0xb4) = iVar9 + 0x18;
            *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
            iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
            if (iVar3 != 2) {
              if (iVar9 == *(int *)(unaff_r7 + 0x48)) {
                *(undefined4 *)(iVar9 + 0x124) = *(undefined4 *)(unaff_r7 + 0x248);
                *(undefined4 *)(iVar9 + 0x128) = 0;
              }
              else {
                *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
                *(undefined4 *)(unaff_r7 + 0xb8) = 2;
                uVar21 = func_0x0c3efdc0(unaff_r7 + 0xb4);
                iVar3 = func_0x0c3ef240(uVar21,*(undefined4 *)(unaff_r7 + 0x58));
                uVar21 = *(undefined4 *)(iVar9 + 0x28);
                uVar10 = iVar3 - 2U & 0xff;
                *(int *)(unaff_r7 + 0x40) = iVar3;
                fVar30 = fVar23;
                if (uVar10 < 2) {
                  fVar30 = fVar24;
                }
                *(undefined4 *)(unaff_r7 + 0x88) = uVar21;
                func_0x0c3ef3a0(unaff_r7 + 0xb4,unaff_r7 + 0x88);
                cVar1 = *(char *)(unaff_r7 + 0xb8);
                if ((cVar1 == '\x03') || (cVar1 == '\0')) {
                  fVar39 = *(float *)(iVar9 + 0x1c);
                  if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
                    cVar1 = '\x03';
                    uVar21 = 0x7fc00000;
                  }
                  else {
                    puVar11 = (undefined4 *)0x2c76b1e4;
                    if (*(char *)(iVar9 + 4) < '\0') {
                      puVar11 = (undefined4 *)0x2c744024;
                    }
                    cVar1 = *(char *)(puVar11 + 1);
                    uVar21 = *puVar11;
                  }
                }
                else {
                  uVar21 = *(undefined4 *)(unaff_r7 + 0xb4);
                }
                fVar39 = (float)func_0x0c4686d4(uVar21,fVar30,cVar1);
                uVar25 = (undefined4)(unaff_d10 >> 0x20);
                unaff_d10 = CONCAT44(uVar25,fVar39);
                uVar21 = func_0x0c3f017c(fVar24,iVar9,2);
                *(undefined4 *)(unaff_r7 + 0x38) = uVar21;
                uVar21 = func_0x0c3f017c(fVar23,iVar9,0);
                *(undefined4 *)(unaff_r7 + 0x20) = uVar21;
                if (NAN(fVar39) || NAN(fVar30)) {
                  if (uVar10 < 2) {
                    if (*(int *)(unaff_r7 + 0x38) != 0) {
                      uVar21 = func_0x0c3f00dc(fVar24,iVar9,2);
                      uVar29 = *(undefined4 *)(iVar9 + 0x20c);
                      uVar6 = *(undefined1 *)(iVar9 + 0x210);
                      fVar30 = fVar24;
LAB_0c41faee:
                      unaff_d10 = CONCAT44(uVar25,uVar21);
                      fVar39 = (float)func_0x0c4686d4(uVar29,fVar30,uVar6);
                      goto LAB_0c41fa88;
                    }
                  }
                  else if (*(int *)(unaff_r7 + 0x20) != 0) {
                    uVar21 = func_0x0c3f00dc(fVar24,iVar9,0);
                    uVar6 = *(undefined1 *)(iVar9 + 0x218);
                    uVar29 = *(undefined4 *)(iVar9 + 0x214);
                    fVar30 = fVar23;
                    goto LAB_0c41faee;
                  }
                  *(undefined1 *)(unaff_r7 + 0x6b) = 0;
                  *(undefined1 *)(unaff_r7 + 0x6c) = 0;
                  *(undefined4 *)(unaff_r7 + 0x70) = 0x7fc00000;
                  *(undefined4 *)(unaff_r7 + 0x74) = 0x7fc00000;
                  fVar30 = (float)func_0x0c3ef694(fVar24,iVar9,2);
                  fVar39 = (float)func_0x0c3ef694(fVar24,iVar9,0);
                  if (*(int *)(unaff_r7 + 0x38) != 0) {
                    fVar38 = (float)func_0x0c4686d4(*(undefined4 *)(iVar9 + 0x20c),fVar24,
                                                    *(undefined1 *)(iVar9 + 0x210));
                    *(float *)(unaff_r7 + 0x70) = fVar38 + fVar30;
                    *(undefined1 *)(unaff_r7 + 0x6b) = 1;
                  }
                  if (*(int *)(unaff_r7 + 0x20) != 0) {
                    fVar38 = (float)func_0x0c4686d4(*(undefined4 *)(iVar9 + 0x214),fVar23,
                                                    *(undefined1 *)(iVar9 + 0x218));
                    *(float *)(unaff_r7 + 0x74) = fVar38 + fVar39;
                    *(undefined1 *)(unaff_r7 + 0x6c) = 1;
                  }
                  if (uVar10 < 2) {
LAB_0c41fbb8:
                    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
                    uVar6 = 0x14;
                    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
                    iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
                    if (iVar3 != 2) goto LAB_0c41fdae;
                  }
                  else {
                    *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x54);
                    uVar6 = 0x14;
                    *(undefined4 *)(unaff_r7 + 0x8c) = 0x14;
                    iVar3 = func_0x0c3efdc0(unaff_r7 + 0x88);
                    if (iVar3 != 2) goto LAB_0c41fbb8;
LAB_0c41fdae:
                    if (NAN(*(float *)(unaff_r7 + 0x70))) {
                      if (!NAN(fVar24)) {
                        uVar6 = 2;
                      }
                      if (!NAN(fVar24)) {
                        *(float *)(unaff_r7 + 0x70) = fVar24;
                        *(undefined1 *)(unaff_r7 + 0x6b) = uVar6;
                      }
                    }
                  }
                  if (uVar10 < 2) {
                    *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x54);
                    uVar6 = 0x14;
                    *(undefined4 *)(unaff_r7 + 0x8c) = 0x14;
                    iVar3 = func_0x0c3efdc0(unaff_r7 + 0x88);
                    if (iVar3 != 2) goto LAB_0c41fbda;
LAB_0c41fdfa:
                    if (NAN(*(float *)(unaff_r7 + 0x74))) {
                      if (!NAN(fVar23)) {
                        uVar6 = 2;
                      }
                      if (!NAN(fVar23)) {
                        *(float *)(unaff_r7 + 0x74) = fVar23;
                        *(undefined1 *)(unaff_r7 + 0x6c) = uVar6;
                      }
                    }
                  }
                  else {
LAB_0c41fbda:
                    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
                    uVar6 = 0x14;
                    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
                    iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
                    if (iVar3 != 2) goto LAB_0c41fdfa;
                  }
                  fVar38 = *(float *)(iVar9 + 0xd4);
                  if (!NAN(fVar38)) {
                    if (uVar10 < 2) {
                      if (*(char *)(unaff_r7 + 0x6c) == '\x01') {
                        *(undefined1 *)(unaff_r7 + 0x6b) = 1;
                        *(float *)(unaff_r7 + 0x70) =
                             fVar30 + fVar38 * (*(float *)(unaff_r7 + 0x74) - fVar39);
                      }
                    }
                    else if (*(char *)(unaff_r7 + 0x6b) == '\x01') {
                      *(float *)(unaff_r7 + 0x74) =
                           (*(float *)(unaff_r7 + 0x70) - fVar30) / fVar38 + fVar39;
                      *(undefined1 *)(unaff_r7 + 0x6c) = 1;
                    }
                  }
                  if (NAN(fVar24)) {
                    uVar18 = 0;
                  }
                  else {
                    uVar18 = (uint)(unaff_r10 == 1);
                  }
                  *(uint *)(unaff_r7 + 0xc) = uVar18;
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
                  if ((((1 < uVar10) && (*(int *)(unaff_r7 + 0x38) == 0)) &&
                      (*(int *)(unaff_r7 + 0xc) != 0)) && (iVar3 != 0)) {
                    bVar20 = NAN(fVar38);
                    fVar26 = extraout_s15_01;
                    if (!bVar20) {
                      fVar26 = (fVar24 - fVar30) / fVar38;
                    }
                    *(float *)(unaff_r7 + 0x70) = fVar24;
                    if (!bVar20) {
                      *(float *)(unaff_r7 + 0x74) = fVar26;
                    }
                    *(undefined1 *)(unaff_r7 + 0x6b) = 1;
                    if (!bVar20) {
                      *(undefined1 *)(unaff_r7 + 0x6c) = 1;
                    }
                  }
                  if (NAN(fVar23)) {
                    uVar18 = 0;
                  }
                  else {
                    uVar18 = (uint)(unaff_r9 == 1);
                  }
                  *(uint *)(unaff_r7 + 0x38) = uVar18;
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
                  if (((uVar10 < 2) && (*(int *)(unaff_r7 + 0x20) == 0)) &&
                     ((*(int *)(unaff_r7 + 0x38) != 0 && (iVar3 != 0)))) {
                    bVar20 = NAN(fVar38);
                    if (!bVar20) {
                      fVar39 = (fVar23 - fVar39) * fVar38;
                    }
                    *(float *)(unaff_r7 + 0x74) = fVar23;
                    if (!bVar20) {
                      *(float *)(unaff_r7 + 0x70) = fVar39;
                    }
                    *(undefined1 *)(unaff_r7 + 0x6c) = 1;
                    if (!bVar20) {
                      *(undefined1 *)(unaff_r7 + 0x6b) = 1;
                    }
                  }
                  func_0x0c3f030c(fVar24,fVar24,iVar9,2,unaff_r7 + 0x6b,unaff_r7 + 0x70);
                  func_0x0c3f030c(fVar23,fVar24,iVar9,0,unaff_r7 + 0x6c,unaff_r7 + 0x74);
                  func_0x0c42124c(*(undefined4 *)(unaff_r7 + 0x70),*(undefined4 *)(unaff_r7 + 0x74),
                                  fVar24,fVar23,iVar9,*(undefined4 *)(unaff_r7 + 0x58),
                                  *(undefined1 *)(unaff_r7 + 0x6b),*(undefined1 *)(unaff_r7 + 0x6c))
                  ;
                  uVar29 = *(undefined4 *)
                            (iVar9 + (uint)*(byte *)(*(int *)(unaff_r7 + 0x40) + 0x2c75d752) * 4 +
                            0x1d8);
                  unaff_d10 = CONCAT44(uVar25,uVar29);
                  uVar21 = func_0x0c3f00dc(fVar24,iVar9,*(int *)(unaff_r7 + 0x40));
                  uVar21 = func_0x0c3ef258(uVar29,uVar21);
LAB_0c41fa8c:
                  *(undefined4 *)(iVar9 + 0x128) = uVar21;
                }
                else if ((NAN(*(float *)(iVar9 + 0x128))) ||
                        ((*(char *)(*(int *)(iVar9 + 0x208) + 0x14) != '\0' &&
                         (*(int *)(unaff_r7 + 0x248) != *(int *)(iVar9 + 0x124))))) {
                  uVar21 = func_0x0c3f00dc(fVar24,iVar9,*(undefined4 *)(unaff_r7 + 0x40));
LAB_0c41fa88:
                  uVar21 = func_0x0c3ef360(fVar39,uVar21);
                  goto LAB_0c41fa8c;
                }
                *(undefined4 *)(iVar9 + 0x124) = *(undefined4 *)(unaff_r7 + 0x248);
              }
              fVar30 = (float)func_0x0c3ef694(fVar24,iVar9,uVar2);
              fVar40 = fVar40 + fVar30 + *(float *)(iVar9 + 0x128);
            }
          }
        }
        if (*(int *)(unaff_r7 + 0x60) == 0) {
          uVar21 = *(undefined4 *)(unaff_r7 + 0x60);
        }
        else if (fVar40 == fVar36 || fVar40 < fVar36 != (NAN(fVar40) || NAN(fVar36))) {
          uVar21 = 0;
        }
        else if (*(int *)(unaff_r7 + 0x30) == 0) {
          uVar21 = 1;
        }
        else {
          uVar21 = 1;
          if (*(int *)(unaff_r7 + 0x60) == 2) {
            *(undefined4 *)(unaff_r7 + 0x60) = 1;
            uVar21 = 1;
          }
        }
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar21;
        uVar10 = (uint)(*(int *)(unaff_r7 + 0x50) == 1);
        if (*(int *)(unaff_r7 + 100) != 0) {
          uVar10 = 0;
        }
        fVar39 = 0.0;
        *(uint *)(unaff_r7 + 0xc) = uVar10;
        *(undefined4 *)(unaff_r7 + 0x9c) = 0;
        *(undefined4 *)(unaff_r7 + 0xa0) = 0;
        *(undefined4 *)(unaff_r7 + 0xa4) = 0;
        *(uint *)(unaff_r7 + 8) = (uint)!NAN(fVar37) << 1;
        *(undefined4 *)(unaff_r7 + 0x38) = 0;
        *(undefined4 *)(unaff_r7 + 0x48) = 0;
        fVar40 = fVar39;
        fVar30 = fVar39;
        do {
          func_0x0c4349c0(unaff_r7 + 0xb4,0,0x2c);
          func_0x0c3fa820(unaff_r7 + 200,
                          *(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) >> 2);
          *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x54);
          *(undefined4 *)(unaff_r7 + 0x78) = 2;
          uVar21 = func_0x0c3efdc0(unaff_r7 + 0x74);
          uVar25 = func_0x0c3efe22();
          uVar21 = func_0x0c3ef240(uVar21,uVar25);
          *(undefined4 *)(unaff_r7 + 0x78) = 0x12;
          iVar9 = func_0x0c3efdc0(unaff_r7 + 0x74);
          uVar18 = (uint)(unaff_d10 >> 0x20);
          fVar38 = 0.0;
          for (uVar10 = *(uint *)(unaff_r7 + 0x48);
              uVar10 < (uint)(*(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) >> 2);
              uVar10 = uVar10 + 1) {
            iVar3 = func_0x0c3f4060();
            if (-1 < *(int *)(iVar3 + 0x18) << 9) {
              *(int *)(unaff_r7 + 0x74) = iVar3 + 0x18;
              *(undefined4 *)(unaff_r7 + 0x78) = 0x10;
              iVar4 = func_0x0c3efdc0(unaff_r7 + 0x74);
              if (iVar4 != 2) {
                *(undefined4 *)(iVar3 + 500) = *(undefined4 *)(unaff_r7 + 0x38);
                fVar26 = (float)func_0x0c3ef694(fVar24,iVar3,uVar21);
                fVar27 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar3 + 0x128),uVar18,iVar3,uVar21);
                fVar33 = fVar27 + fVar38 + fVar26;
                if (((fVar33 != fVar36 && fVar33 < fVar36 == (NAN(fVar33) || NAN(fVar36))) &&
                    (iVar9 != 0)) && (*(int *)(unaff_r7 + 0xb4) != 0)) break;
                fVar38 = fVar38 + fVar26 + fVar27;
                *(float *)(unaff_r7 + 0xb8) = *(float *)(unaff_r7 + 0xb8) + fVar26 + fVar27;
                *(int *)(unaff_r7 + 0xb4) = *(int *)(unaff_r7 + 0xb4) + 1;
                iVar4 = func_0x0c3efdd6(iVar3);
                if (iVar4 != 0) {
                  fVar26 = (float)func_0x0c3ef888(iVar3);
                  *(float *)(unaff_r7 + 0xbc) = *(float *)(unaff_r7 + 0xbc) + fVar26;
                  fVar26 = (float)func_0x0c3ef8c4(iVar3);
                  *(float *)(unaff_r7 + 0xc0) =
                       *(float *)(unaff_r7 + 0xc0) + -fVar26 * *(float *)(iVar3 + 0x128);
                }
                piVar13 = *(int **)(unaff_r7 + 0xcc);
                if (piVar13 == *(int **)(unaff_r7 + 0xd0)) {
                  uVar5 = (int)piVar13 - *(int *)(unaff_r7 + 200);
                  iVar4 = (int)uVar5 >> 2;
                  uVar12 = iVar4 + 1;
                  if (0x3fffffff < uVar12) {
                    uVar12 = func_0x0c064b80();
                  }
                  if (uVar5 < 0x7ffffff9) {
                    uVar5 = iVar4 << 1;
                    if ((uint)(iVar4 << 1) < uVar12) {
                      uVar5 = uVar12;
                    }
                  }
                  else {
                    uVar5 = 0x3fffffff;
                  }
                  func_0x0c187df8(unaff_r7 + 0x74,uVar5);
                  piVar13 = *(int **)(unaff_r7 + 0x7c);
                  if (piVar13 != (int *)0x0) {
                    *piVar13 = iVar3;
                  }
                  *(int **)(unaff_r7 + 0x7c) = piVar13 + 1;
                  func_0x0c187582(unaff_r7 + 200,unaff_r7 + 0x74);
                  func_0x0c468688(unaff_r7 + 0x74);
                }
                else {
                  if (piVar13 != (int *)0x0) {
                    *piVar13 = iVar3;
                  }
                  *(int **)(unaff_r7 + 0xcc) = piVar13 + 1;
                }
              }
            }
          }
          fVar38 = *(float *)(unaff_r7 + 0xbc);
          if ((fVar38 != 0.0 && fVar38 < 0.0 == NAN(fVar38)) &&
             ((int)((uint)(fVar38 < 1.0) << 0x1f) < 0)) {
            *(undefined4 *)(unaff_r7 + 0xbc) = 0x3f800000;
          }
          fVar38 = *(float *)(unaff_r7 + 0xc0);
          if ((fVar38 != 0.0 && fVar38 < 0.0 == NAN(fVar38)) &&
             ((int)((uint)(fVar38 < 1.0) << 0x1f) < 0)) {
            *(undefined4 *)(unaff_r7 + 0xc0) = 0x3f800000;
          }
          fVar26 = *(float *)(unaff_r7 + 0xb8);
          fVar38 = *(float *)(unaff_r7 + 0xbc);
          *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb4);
          *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0xb4);
          *(float *)(unaff_r7 + 0x8c) = fVar26;
          *(float *)(unaff_r7 + 0x90) = fVar38;
          *(uint *)(unaff_r7 + 0xc4) = uVar10;
          *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 0xc0);
          *(uint *)(unaff_r7 + 0x98) = uVar10;
          if (*(int *)(unaff_r7 + 0x9c) != 0) {
            func_0x0c4908d0();
          }
          piVar13 = *(int **)(unaff_r7 + 200);
          *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0xd0);
          piVar14 = *(int **)(unaff_r7 + 0xcc);
          *(undefined4 *)(unaff_r7 + 200) = 0;
          *(undefined4 *)(unaff_r7 + 0xcc) = 0;
          *(undefined4 *)(unaff_r7 + 0xd0) = 0;
          *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0xd4);
          *(int **)(unaff_r7 + 0x9c) = piVar13;
          *(undefined4 *)(unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0xd8);
          *(int **)(unaff_r7 + 0xa0) = piVar14;
          *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0xdc);
          func_0x0c4686a4(unaff_r7 + 200);
          if (*(int *)(unaff_r7 + 0x60) == 1) {
LAB_0c41f91c:
            fVar34 = fVar36;
            if (!NAN(fVar36)) goto LAB_0c421118;
LAB_0c41f928:
            if ((int)((uint)(fVar26 < 0.0) << 0x1f) < 0) {
              fVar26 = -fVar26;
              goto LAB_0c42111c;
            }
          }
          else {
            uVar29 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
            uVar25 = func_0x0c3ef46c(uVar29,*(undefined4 *)(unaff_r4 + 0xc4));
            uVar21 = *(undefined4 *)(unaff_r4 + 0xcc);
            *(undefined4 *)(unaff_r7 + 0x20) = uVar25;
            fVar28 = (float)func_0x0c3ef46c(uVar29,uVar21);
            fVar27 = (float)func_0x0c3ef46c(uVar31,*(undefined4 *)(unaff_r4 + 200));
            unaff_d13 = CONCAT44(uVar29,fVar27);
            fVar33 = (float)func_0x0c3ef46c(uVar31,*(undefined4 *)(unaff_r4 + 0xd0));
            uVar12 = *(uint *)(unaff_r7 + 0x5c);
            if (uVar12 < 2) {
              fVar33 = *(float *)(unaff_r7 + 0x24);
            }
            fVar34 = extraout_s15_00;
            if (uVar12 < 2) {
              fVar34 = *(float *)(unaff_r7 + 0x20);
            }
            if (uVar12 < 2) {
              fVar34 = fVar34 - fVar33;
            }
            else {
              fVar34 = fVar27 - *(float *)(unaff_r7 + 0x28);
            }
            fVar27 = extraout_s13;
            if (1 < uVar12) {
              fVar27 = *(float *)(unaff_r7 + 0x28);
            }
            if (uVar12 < 2) {
              fVar28 = fVar28 - fVar33;
            }
            else {
              fVar28 = fVar33 - fVar27;
            }
            if (((NAN(fVar34)) || (-1 < (int)((uint)(fVar26 < fVar34) << 0x1f))) &&
               ((NAN(fVar28) || (fVar34 = fVar28, -1 < (int)((uint)(fVar28 < fVar26) << 0x1f))))) {
              iVar9 = *(int *)(unaff_r4 + 0x208);
              if (*(char *)(iVar9 + 0xb) == '\0') {
                if (((!NAN(fVar38)) || (fVar27 = fVar26, fVar38 != 0.0)) &&
                   (fVar38 = (float)func_0x0c3ef888(), fVar27 = fVar36, NAN(fVar38))) {
                  fVar27 = (float)((uint)(fVar38 == 0.0) * (int)fVar26 +
                                  (uint)(fVar38 != 0.0) * (int)fVar36);
                }
              }
              else {
                *(byte *)(unaff_r4 + 0x120) = *(byte *)(unaff_r4 + 0x120) | 4;
                fVar27 = fVar36;
              }
              fVar36 = fVar27;
              if (*(char *)(iVar9 + 0xb) != '\0') goto LAB_0c41f91c;
              goto LAB_0c41f928;
            }
LAB_0c421118:
            fVar36 = fVar34;
            fVar26 = fVar36 - fVar26;
LAB_0c42111c:
            *(float *)(unaff_r7 + 0xa8) = fVar26;
          }
          uVar12 = (uint)((ulonglong)unaff_d13 >> 0x20);
          if (*(int *)(unaff_r7 + 0xc) == 0) {
            fVar26 = *(float *)(unaff_r7 + 0xa8);
            fVar38 = 0.0;
            piVar19 = piVar13;
            while (uVar12 = (uint)((ulonglong)unaff_d13 >> 0x20), piVar14 != piVar19) {
              piVar17 = piVar19 + 1;
              iVar9 = *piVar19;
              uVar21 = *(undefined4 *)(iVar9 + 0x128);
              *(int *)(unaff_r7 + 0x20) = iVar9;
              fVar27 = (float)func_0x0c3f01e8(uVar21,uVar18,iVar9,uVar2);
              unaff_d13 = CONCAT44(uVar12,fVar27);
              piVar19 = piVar17;
              if ((int)((uint)(fVar26 < 0.0) << 0x1f) < 0) {
                fVar33 = (float)func_0x0c3ef8c4();
                if (-(fVar33 * fVar27) != 0.0) {
                  fVar28 = *(float *)(unaff_r7 + 0x94);
                  fVar33 = fVar27 + -(fVar33 * fVar27) * (fVar26 / fVar28);
                  *(float *)(unaff_r7 + 0x14) = fVar33;
                  fVar33 = (float)func_0x0c3f028c(fVar33,fVar36,fVar24,
                                                  *(undefined4 *)(unaff_r7 + 0x20),uVar2);
                  if (*(float *)(unaff_r7 + 0x14) != fVar33) {
                    fVar38 = fVar38 + (fVar33 - fVar27);
                    fVar27 = (float)func_0x0c3ef8c4(*(undefined4 *)(unaff_r7 + 0x20));
                    *(float *)(unaff_r7 + 0x94) =
                         fVar28 + fVar27 * *(float *)(*(int *)(unaff_r7 + 0x20) + 0x128);
                  }
                }
              }
              else if (fVar26 != 0.0 && fVar26 < 0.0 == NAN(fVar26)) {
                *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x20);
                fVar33 = (float)func_0x0c3ef888();
                uVar21 = *(undefined4 *)(unaff_r7 + 0x20);
                if (fVar33 != 0.0) {
                  fVar28 = fVar27 + fVar33 * (fVar26 / *(float *)(unaff_r7 + 0x90));
                  *(float *)(unaff_r7 + 0x20) = fVar28;
                  *(float *)(unaff_r7 + 0x14) = *(float *)(unaff_r7 + 0x90);
                  fVar28 = (float)func_0x0c3f028c(fVar28,fVar36,fVar24,uVar21,uVar2);
                  if (*(float *)(unaff_r7 + 0x20) != fVar28) {
                    fVar38 = fVar38 + (fVar28 - fVar27);
                    *(float *)(unaff_r7 + 0x90) = *(float *)(unaff_r7 + 0x14) - fVar33;
                  }
                }
              }
            }
            fVar38 = fVar26 - fVar38;
            *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
            *(float *)(unaff_r7 + 0xa8) = fVar38;
            *(undefined4 *)(unaff_r7 + 0xb8) = 0x12;
            uVar21 = func_0x0c3efdc0(unaff_r7 + 0xb4);
            fVar27 = 0.0;
            *(undefined4 *)(unaff_r7 + 0x20) = uVar21;
            while (piVar19 != piVar13) {
              iVar9 = *piVar13;
              fVar28 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar9 + 0x128),uVar18,iVar9,uVar2);
              fVar33 = fVar28;
              if (!NAN(fVar38)) {
                if (0.0 <= fVar38) {
                  if ((fVar38 != 0.0) && (fVar34 = (float)func_0x0c3ef888(iVar9), fVar34 != 0.0)) {
                    fVar34 = fVar34 * (fVar38 / *(float *)(unaff_r7 + 0x90));
                    goto LAB_0c4200f0;
                  }
                }
                else {
                  fVar34 = (float)func_0x0c3ef8c4(iVar9);
                  fVar34 = -(fVar34 * fVar28);
                  if (fVar34 != 0.0) {
                    if (*(float *)(unaff_r7 + 0x94) != 0.0) {
                      fVar34 = fVar34 * (fVar38 / *(float *)(unaff_r7 + 0x94));
                    }
LAB_0c4200f0:
                    fVar33 = (float)func_0x0c3f028c(fVar28 + fVar34,fVar36,fVar24,iVar9,uVar2);
                  }
                }
              }
              *(float *)(unaff_r7 + 4) = fVar33;
              uVar21 = func_0x0c3ef694(fVar24,iVar9,uVar2);
              *(undefined4 *)(unaff_r7 + 0x14) = uVar21;
              fVar34 = (float)func_0x0c3ef694(fVar24,iVar9,unaff_r5);
              fVar32 = *(float *)(iVar9 + 0xd4);
              fVar35 = *(float *)(unaff_r7 + 4) + *(float *)(unaff_r7 + 0x14);
              fVar27 = fVar27 + (fVar33 - fVar28);
              *(float *)(unaff_r7 + 0x70) = fVar35;
              *(undefined1 *)(unaff_r7 + 0x6b) = 1;
              if (NAN(fVar32)) {
                if (((NAN(fVar37)) || (iVar3 = func_0x0c3f017c(fVar37,iVar9,unaff_r5), iVar3 != 0))
                   || ((*(int *)(unaff_r7 + 0x50) != 1 ||
                       ((((*(int *)(unaff_r7 + 0x20) != 0 && (*(int *)(unaff_r7 + 0x3c) != 0)) ||
                         (iVar3 = func_0x0c3f010c(), iVar3 != 4)) ||
                        ((func_0x0c3ef6ec(unaff_r7 + 0x74,iVar9,unaff_r5),
                         *(char *)(unaff_r7 + 0x78) == '\x03' ||
                         (func_0x0c3ef724(unaff_r7 + 0xb4,iVar9,unaff_r5),
                         *(char *)(unaff_r7 + 0xb8) == '\x03')))))))) {
                  iVar3 = func_0x0c3f017c(fVar37,iVar9,unaff_r5);
                  if (iVar3 == 0) {
                    *(float *)(unaff_r7 + 0x6c) = fVar37;
                    uVar6 = (undefined1)*(undefined4 *)(unaff_r7 + 8);
                  }
                  else {
                    puVar11 = (undefined4 *)
                              (iVar9 + 0x20c + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 8);
                    uVar21 = *puVar11;
                    *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(puVar11 + 1);
                    fVar33 = (float)func_0x0c4686d4(uVar21,fVar37);
                    *(float *)(unaff_r7 + 0x6c) = fVar33 + fVar34;
                    if ((*(int *)(unaff_r7 + 0x14) == 2) && (*(int *)(unaff_r7 + 0x50) != 1)) {
                      uVar6 = 0;
                    }
                    else {
                      uVar6 = !NAN(fVar33 + fVar34);
                    }
                  }
                }
                else {
                  *(float *)(unaff_r7 + 0x6c) = fVar37;
                  uVar6 = 1;
                }
                *(undefined1 *)(unaff_r7 + 0x6a) = uVar6;
              }
              else {
                fVar35 = fVar35 - *(float *)(unaff_r7 + 0x14);
                if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  fVar35 = fVar35 / fVar32;
                }
                else {
                  fVar35 = fVar32 * fVar35;
                }
                *(float *)(unaff_r7 + 0x6c) = fVar34 + fVar35;
                *(undefined1 *)(unaff_r7 + 0x6a) = 1;
              }
              func_0x0c3f030c(fVar36,fVar24,iVar9,uVar2,unaff_r7 + 0x6b,unaff_r7 + 0x70);
              func_0x0c3f030c(fVar37,fVar24,iVar9,unaff_r5,unaff_r7 + 0x6a,unaff_r7 + 0x6c);
              iVar3 = func_0x0c3f017c(fVar37,iVar9,unaff_r5);
              if (((iVar3 == 0) && (iVar3 = func_0x0c3f010c(), iVar3 == 4)) &&
                 (func_0x0c3ef6ec(unaff_r7 + 0x74,iVar9,unaff_r5),
                 *(char *)(unaff_r7 + 0x78) != '\x03')) {
                func_0x0c3ef724(unaff_r7 + 0xb4,iVar9,unaff_r5);
              }
              uVar21 = *(undefined4 *)(unaff_r7 + 0x6c);
              uVar25 = *(undefined4 *)(unaff_r7 + 0x70);
              uVar6 = *(undefined1 *)(unaff_r7 + 0x6a);
              uVar7 = *(undefined1 *)(unaff_r7 + 0x6b);
              if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                uVar21 = *(undefined4 *)(unaff_r7 + 0x70);
                uVar25 = *(undefined4 *)(unaff_r7 + 0x6c);
                uVar6 = *(undefined1 *)(unaff_r7 + 0x6b);
                uVar7 = *(undefined1 *)(unaff_r7 + 0x6a);
              }
              func_0x0c42124c(uVar21,uVar25,fVar24,fVar23,iVar9,*(byte *)(unaff_r4 + 0x120) & 3,
                              uVar6,uVar7);
              bVar8 = *(byte *)(unaff_r4 + 0x120);
              if (((int)((uint)bVar8 << 0x1b) < 0) ||
                 ((int)((uint)*(byte *)(iVar9 + 0x120) << 0x1b) < 0)) {
                bVar8 = bVar8 | 0x10;
              }
              else {
                bVar8 = bVar8 & 0xef;
              }
              *(byte *)(unaff_r4 + 0x120) = bVar8;
              piVar13 = piVar13 + 1;
            }
            *(float *)(unaff_r7 + 0xa8) = fVar26 - fVar27;
          }
          fVar38 = *(float *)(unaff_r7 + 0xa8);
          bVar8 = *(byte *)(unaff_r4 + 0x120);
          uVar5 = ((uint)bVar8 << 0x1b) >> 0x1f;
          if ((int)((uint)(fVar38 < 0.0) << 0x1f) < 0) {
            uVar5 = 1;
          }
          if (uVar5 == 0) {
            bVar8 = bVar8 & 0xef;
          }
          else {
            bVar8 = bVar8 | 0x10;
          }
          *(byte *)(unaff_r4 + 0x120) = bVar8;
          fVar26 = (float)func_0x0c3efa60(uVar12);
          uVar21 = func_0x0c3efa88(uVar12);
          *(undefined4 *)(unaff_r7 + 0x20) = uVar21;
          if ((*(int *)(unaff_r7 + 0x60) == 2) && (fVar38 != 0.0 && fVar38 < 0.0 == NAN(fVar38))) {
            iVar3 = unaff_r4 + 0xc4;
            uVar5 = (uint)*(byte *)(uVar2 + 0x2c75d752);
            iVar9 = func_0x0c468830(*(undefined4 *)(iVar3 + uVar5 * 4));
            if ((iVar9 != 0) ||
               (fVar27 = (float)func_0x0c3ef46c(uVar18,*(undefined4 *)(iVar3 + uVar5 * 4)),
               NAN(fVar27))) {
              *(undefined4 *)(unaff_r7 + 0xa8) = 0;
            }
            else {
              fVar27 = (float)func_0x0c3ef46c(uVar18,*(undefined4 *)(iVar3 + uVar5 * 4));
              uVar21 = func_0x0c3ef258(0,((fVar27 - fVar26) - *(float *)(unaff_r7 + 0x20)) -
                                         (fVar36 - fVar38));
              *(undefined4 *)(unaff_r7 + 0xa8) = uVar21;
            }
          }
          iVar9 = 0;
          for (uVar5 = *(uint *)(unaff_r7 + 0x48); uVar5 < uVar10; uVar5 = uVar5 + 1) {
            iVar3 = func_0x0c3f4060();
            *(int *)(unaff_r7 + 0x14) = iVar3;
            *(int *)(unaff_r7 + 0xb4) = iVar3 + 0x18;
            *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
            iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
            if (iVar3 != 2) {
              func_0x0c3ef6ec(unaff_r7 + 0xb4,*(undefined4 *)(unaff_r7 + 0x14),uVar2);
              if (*(char *)(unaff_r7 + 0xb8) == '\x03') {
                iVar9 = iVar9 + 1;
              }
              func_0x0c3ef724(unaff_r7 + 0xb4,*(undefined4 *)(unaff_r7 + 0x14),uVar2);
              if (*(char *)(unaff_r7 + 0xb8) == '\x03') {
                iVar9 = iVar9 + 1;
              }
            }
          }
          fVar38 = fVar39;
          if (iVar9 != 0) {
LAB_0c4205c2:
            unaff_d10 = (ulonglong)uVar18 << 0x20;
            goto LAB_0c420424;
          }
          switch((uint)(*(int *)(unaff_r4 + 0x18) << 0x19) >> 0x1d) {
          case 1:
            fVar27 = *(float *)(unaff_r7 + 0xa8) * 0.5;
            goto code_r0x0c420420;
          case 2:
            fVar27 = *(float *)(unaff_r7 + 0xa8);
code_r0x0c420420:
            unaff_d10 = CONCAT44(uVar18,fVar27);
            break;
          case 3:
            if (*(uint *)(unaff_r7 + 0x40) < 2) goto LAB_0c4205c2;
            fVar38 = (float)func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0xa8),0);
            unaff_d10 = (ulonglong)uVar18 << 0x20;
            fVar38 = fVar38 / (float)(*(int *)(unaff_r7 + 0x40) - 1);
            break;
          case 4:
            fVar38 = *(float *)(unaff_r7 + 0xa8) / (float)*(uint *)(unaff_r7 + 0x40);
            unaff_d10 = CONCAT44(uVar18,fVar38 * 0.5);
            break;
          case 5:
            fVar38 = *(float *)(unaff_r7 + 0xa8) / (float)(*(int *)(unaff_r7 + 0x40) + 1);
            unaff_d10 = CONCAT44(uVar18,fVar38);
            break;
          default:
            goto LAB_0c4205c2;
          }
LAB_0c420424:
          *(float *)(unaff_r7 + 0xac) = fVar26 + (float)unaff_d10;
          *(undefined4 *)(unaff_r7 + 0xb0) = 0;
          uVar21 = func_0x0c3f4094();
          fVar27 = 0.0;
          uVar18 = *(uint *)(unaff_r7 + 0x48);
          *(undefined4 *)(unaff_r7 + 0x14) = uVar21;
          fVar26 = 0.0;
          for (; uVar18 < uVar10; uVar18 = uVar18 + 1) {
            iVar3 = func_0x0c3f4060();
            func_0x0c4349f0(unaff_r7 + 0xb4,iVar3 + 0xd8,0x11c);
            if (-1 < *(int *)(iVar3 + 0x18) << 9) {
              if ((uint)(*(int *)(iVar3 + 0x18) << 0xe) >> 0x1e == 2) {
                iVar4 = func_0x0c3ef528(iVar3,uVar2);
                if (iVar4 == 0) {
                  if ((*(ushort *)(iVar3 + 0x1a) & 3) != 2) goto LAB_0c42061e;
                  if (*(int *)(unaff_r7 + 100) != 0) {
                    bVar8 = *(byte *)(uVar2 + 0x2c75d756);
                    *(undefined4 *)(unaff_r7 + 0x40) =
                         *(undefined4 *)(unaff_r7 + 0xb4 + (uint)bVar8 * 4);
                    *(uint *)(unaff_r7 + 4) = (uint)bVar8 << 2;
                    fVar33 = (float)func_0x0c3ef910();
                    iVar4 = *(int *)(unaff_r7 + 4);
                    fVar33 = *(float *)(unaff_r7 + 0x40) + fVar33 + (float)unaff_d10;
                    goto LAB_0c420748;
                  }
                }
                else if (*(int *)(unaff_r7 + 100) != 0) {
                  uVar21 = func_0x0c3ef498(fVar36,iVar3,uVar2);
                  *(undefined4 *)(unaff_r7 + 0x40) = uVar21;
                  fVar33 = (float)func_0x0c3ef910();
                  *(float *)(unaff_r7 + 0x40) = *(float *)(unaff_r7 + 0x40) + fVar33;
                  fVar33 = (float)func_0x0c3ef5dc(fVar24,iVar3,uVar2);
                  fVar33 = fVar33 + *(float *)(unaff_r7 + 0x40);
                  iVar4 = (uint)*(byte *)(uVar2 + 0x2c75d756) << 2;
LAB_0c420748:
                  *(float *)(iVar3 + iVar4 + 0xd8) = fVar33;
                }
              }
              else {
LAB_0c42061e:
                func_0x0c3ef6ec(unaff_r7 + 0x74,iVar3,uVar2);
                if (*(char *)(unaff_r7 + 0x78) == '\x03') {
                  *(float *)(unaff_r7 + 0xac) =
                       *(float *)(unaff_r7 + 0xa8) / (float)(longlong)iVar9 +
                       *(float *)(unaff_r7 + 0xac);
                }
                fVar33 = *(float *)(unaff_r7 + 0xac);
                if (*(int *)(unaff_r7 + 100) != 0) {
                  *(float *)(iVar3 + (uint)*(byte *)(uVar2 + 0x2c75d756) * 4 + 0xd8) =
                       *(float *)(unaff_r7 + 0xb4 + (uint)*(byte *)(uVar2 + 0x2c75d756) * 4) +
                       fVar33;
                }
                *(float *)(unaff_r7 + 0x40) = fVar33;
                func_0x0c3ef724(unaff_r7 + 0x74,iVar3,uVar2);
                if (*(char *)(unaff_r7 + 0x78) == '\x03') {
                  *(float *)(unaff_r7 + 0xac) =
                       *(float *)(unaff_r7 + 0xa8) / (float)(longlong)iVar9 +
                       *(float *)(unaff_r7 + 0x40);
                }
                *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xac);
                if ((*(int *)(unaff_r7 + 100) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
                  fVar33 = (float)func_0x0c3ef694(fVar24,iVar3,uVar2);
                  *(float *)(unaff_r7 + 0xb0) = fVar37;
                  *(float *)(unaff_r7 + 0xac) =
                       fVar33 + fVar38 + *(float *)(unaff_r7 + 0x104) + *(float *)(unaff_r7 + 0x40);
                }
                else {
                  fVar33 = (float)func_0x0c3f0138();
                  *(float *)(unaff_r7 + 0xac) = fVar33 + fVar38 + *(float *)(unaff_r7 + 0x40);
                  if (*(int *)(unaff_r7 + 0x14) == 0) {
                    *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb0);
                    uVar21 = func_0x0c3f0138(fVar24,iVar3,unaff_r5);
                    uVar21 = func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0x40),uVar21);
                    *(undefined4 *)(unaff_r7 + 0xb0) = uVar21;
                  }
                  else {
                    uVar21 = FUN_0c41e5cc(iVar3);
                    *(undefined4 *)(unaff_r7 + 0x40) = uVar21;
                    fVar33 = (float)func_0x0c3ef5dc(fVar24,iVar3,0);
                    uVar21 = *(undefined4 *)(iVar3 + 0x1dc);
                    *(float *)(unaff_r7 + 4) = fVar33 + *(float *)(unaff_r7 + 0x40);
                    *(undefined4 *)(unaff_r7 + 0x40) = uVar21;
                    fVar33 = (float)func_0x0c3ef694(fVar24,iVar3,0);
                    *(float *)(unaff_r7 + 0x40) =
                         (fVar33 + *(float *)(unaff_r7 + 0x40)) - *(float *)(unaff_r7 + 4);
                    fVar27 = (float)func_0x0c3ef258(fVar27);
                    fVar26 = (float)func_0x0c3ef258(fVar26,*(undefined4 *)(unaff_r7 + 0x40));
                  }
                }
              }
            }
          }
          fVar38 = *(float *)(unaff_r7 + 0x20) + *(float *)(unaff_r7 + 0xac);
          *(float *)(unaff_r7 + 0xac) = fVar38;
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            *(float *)(unaff_r7 + 0xb0) = fVar27 + fVar26;
          }
          fVar26 = fVar37;
          if ((*(uint *)(unaff_r7 + 0x50) & 0xfd) == 0) {
            fVar26 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) +
                                            *(float *)(unaff_r7 + 0xb0),
                                            *(undefined4 *)(unaff_r7 + 0x44),uVar12);
            fVar26 = fVar26 - *(float *)(unaff_r7 + 0x4c);
          }
          if ((*(int *)(unaff_r7 + 0x30) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
            *(float *)(unaff_r7 + 0xb0) = fVar37;
          }
          fVar27 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + *(float *)(unaff_r7 + 0xb0),
                                          *(undefined4 *)(unaff_r7 + 0x44),uVar12);
          fVar27 = fVar27 - *(float *)(unaff_r7 + 0x4c);
          unaff_d13 = CONCAT44(uVar12,fVar27);
          *(float *)(unaff_r7 + 0xb0) = fVar27;
          if (*(int *)(unaff_r7 + 100) != 0) {
            while (uVar21 = (undefined4)(unaff_d10 >> 0x20), *(uint *)(unaff_r7 + 0x48) < uVar10) {
              iVar9 = func_0x0c3f4060();
              if (-1 < *(int *)(iVar9 + 0x18) << 9) {
                *(int *)(unaff_r7 + 0xb4) = iVar9 + 0x18;
                *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
                iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
                if (iVar3 == 2) {
                  iVar3 = func_0x0c3ef528(iVar9,unaff_r5);
                  if (iVar3 != 0) {
                    fVar33 = (float)func_0x0c3ef498(fVar37,iVar9,unaff_r5);
                    fVar28 = (float)func_0x0c3ef910();
                    unaff_d10 = CONCAT44(uVar21,fVar33 + fVar28);
                    fVar34 = (float)func_0x0c3ef5dc(fVar24,iVar9,unaff_r5);
                    fVar34 = fVar34 + fVar33 + fVar28;
                    *(float *)(iVar9 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar34;
                    if (!NAN(fVar34)) goto LAB_0c42087c;
                  }
                  fVar33 = (float)func_0x0c3ef910();
                  unaff_d10 = CONCAT44(uVar21,fVar33);
                  fVar28 = (float)func_0x0c3ef5dc(fVar24,iVar9,unaff_r5);
                  *(float *)(iVar9 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                       fVar28 + fVar33;
                }
                else {
                  iVar3 = func_0x0c3f010c();
                  fVar33 = fVar22;
                  if (((iVar3 == 4) &&
                      (func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar9,unaff_r5),
                      *(char *)(unaff_r7 + 0xb8) != '\x03')) &&
                     (func_0x0c3ef724(unaff_r7 + 0x74,iVar9,unaff_r5),
                     *(char *)(unaff_r7 + 0x78) != '\x03')) {
                    iVar3 = func_0x0c3f017c(fVar37,iVar9,unaff_r5);
                    if (iVar3 == 0) {
                      fVar34 = *(float *)(iVar9 + (uint)*(byte *)(uVar2 + 0x2c75d752) * 4 + 0x1d8);
                      unaff_d10 = CONCAT44(uVar21,fVar34);
                      *(float *)(unaff_r7 + 0x74) = fVar34;
                      fVar28 = fVar27;
                      if (!NAN(*(float *)(iVar9 + 0xd4))) {
                        fVar28 = (float)func_0x0c3ef694(fVar24,iVar9,unaff_r5);
                        if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                          fVar35 = fVar34 / *(float *)(iVar9 + 0xd4);
                        }
                        else {
                          fVar35 = fVar34 * *(float *)(iVar9 + 0xd4);
                        }
                        fVar28 = fVar28 + fVar35;
                      }
                      *(float *)(unaff_r7 + 0xb4) = fVar28;
                      fVar28 = (float)func_0x0c3ef694(fVar24,iVar9,uVar2);
                      *(float *)(unaff_r7 + 0x74) = fVar28 + fVar34;
                      *(undefined1 *)(unaff_r7 + 0x6c) = 1;
                      *(undefined1 *)(unaff_r7 + 0x70) = 1;
                      func_0x0c3f030c(fVar36,fVar24,iVar9,uVar2,unaff_r7 + 0x6c,unaff_r7 + 0x74);
                      fVar34 = (float)func_0x0c3f030c(fVar37,fVar24,iVar9,unaff_r5,unaff_r7 + 0x70,
                                                      unaff_r7 + 0xb4);
                      fVar28 = *(float *)(unaff_r7 + 0xb4);
                      if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                        fVar34 = *(float *)(unaff_r7 + 0x74);
                      }
                      if (1 < *(uint *)(unaff_r7 + 0x5c)) {
                        fVar34 = fVar28;
                        fVar28 = *(float *)(unaff_r7 + 0x74);
                      }
                      if ((uint)(*(int *)(unaff_r4 + 0x18) << 0x16) >> 0x1d == 4) {
                        uVar18 = 0;
                      }
                      else {
                        uVar18 = *(uint *)(unaff_r7 + 0x30);
                        if (uVar18 != 0) {
                          uVar18 = 1;
                        }
                      }
                      if (NAN(fVar34)) {
                        uVar5 = 0;
                      }
                      else if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                        uVar5 = *(uint *)(unaff_r7 + 100);
                      }
                      else {
                        uVar5 = uVar18 ^ 1;
                      }
                      uVar16 = 0;
                      if (!NAN(fVar28)) {
                        if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                          uVar16 = uVar18 ^ 1;
                        }
                        else {
                          uVar16 = *(uint *)(unaff_r7 + 100);
                        }
                      }
                      func_0x0c42124c(fVar34,fVar28,fVar24,fVar23,iVar9,
                                      *(undefined4 *)(unaff_r7 + 0x58),uVar5,uVar16);
                    }
                  }
                  else {
                    fVar28 = (float)func_0x0c3f0138(fVar24,iVar9,unaff_r5);
                    fVar28 = fVar26 - fVar28;
                    unaff_d10 = CONCAT44(uVar21,fVar28);
                    func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar9,unaff_r5);
                    if ((*(char *)(unaff_r7 + 0xb8) == '\x03') &&
                       (func_0x0c3ef724(unaff_r7 + 0x74,iVar9,unaff_r5),
                       *(char *)(unaff_r7 + 0x78) == '\x03')) {
                      fVar28 = fVar28 * 0.5;
LAB_0c42091a:
                      fVar33 = (float)func_0x0c3ef258(0,fVar28);
                      fVar33 = fVar22 + fVar33;
                    }
                    else {
                      func_0x0c3ef724(unaff_r7 + 0xb4,iVar9,unaff_r5);
                      if (*(char *)(unaff_r7 + 0xb8) != '\x03') {
                        func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar9,unaff_r5);
                        if (*(char *)(unaff_r7 + 0xb8) == '\x03') goto LAB_0c42091a;
                        if (iVar3 != 1) {
                          if (iVar3 == 2) {
                            fVar28 = fVar28 * 0.5;
                          }
                          fVar33 = fVar22 + fVar28;
                        }
                      }
                    }
                  }
                  iVar9 = iVar9 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4;
                  *(float *)(iVar9 + 0xd8) = fVar40 + *(float *)(iVar9 + 0xd8) + fVar33;
                }
              }
LAB_0c42087c:
              *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
            }
          }
          uVar21 = (undefined4)(unaff_d10 >> 0x20);
          fVar30 = (float)func_0x0c3ef258(fVar30,fVar38);
          fVar40 = fVar40 + fVar27;
          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x38) + 1;
          if (*(uint *)(unaff_r7 + 0x34) <= uVar10) goto code_r0x0c4204fc;
          uVar21 = *(undefined4 *)(unaff_r7 + 0x48);
          *(uint *)(unaff_r7 + 0x48) = uVar10;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar21;
        } while( true );
      }
      if (!NAN(fVar24)) {
        if (unaff_r10 != 2) goto LAB_0c41f59a;
        goto LAB_0c41f55e;
      }
    }
    else {
LAB_0c41f55e:
      if (-1 < (int)((uint)(fVar24 < 0.0) << 0x1f)) goto LAB_0c41f59a;
    }
    fVar24 = 0.0;
  }
LAB_0c41f59a:
  uVar21 = func_0x0c3f028c(fVar24);
  *(undefined4 *)(unaff_r4 + 0x1d8) = uVar21;
  if ((NAN(fVar23)) || ((unaff_r9 == 2 && ((int)((uint)(fVar23 < 0.0) << 0x1f) < 0)))) {
    fVar23 = 0.0;
  }
LAB_0c41f25c:
  uVar21 = func_0x0c3f028c(fVar23);
  *(undefined4 *)(unaff_r4 + 0x1dc) = uVar21;
  return;
code_r0x0c4204fc:
  if ((*(int *)(unaff_r7 + 100) != 0) &&
     (((*(int *)(unaff_r7 + 0x30) != 0 && (1 < *(uint *)(unaff_r7 + 0x48))) ||
      (iVar9 = func_0x0c3f4094(), iVar9 != 0)))) {
    if (NAN(fVar37)) goto LAB_0c420b42;
    fVar39 = fVar37 - fVar40;
    switch((uint)(*(int *)(unaff_r4 + 0x18) << 0x16) >> 0x1d) {
    case 2:
code_r0x0c420bb0:
      fVar22 = fVar22 + fVar39 * 0.5;
      break;
    case 3:
      fVar22 = fVar22 + fVar39;
      break;
    case 4:
      if (fVar37 == fVar40 || fVar37 < fVar40 != (NAN(fVar37) || NAN(fVar40))) break;
      uVar10 = *(uint *)(unaff_r7 + 0x48);
code_r0x0c420b56:
      fVar39 = fVar39 / (float)uVar10;
      goto LAB_0c420b5e;
    case 6:
      if ((fVar37 != fVar40 && fVar37 < fVar40 == (NAN(fVar37) || NAN(fVar40))) &&
         (1 < *(uint *)(unaff_r7 + 0x48))) {
        uVar10 = *(uint *)(unaff_r7 + 0x38);
        goto code_r0x0c420b56;
      }
      break;
    case 7:
      if (fVar37 == fVar40 || fVar37 < fVar40 != (NAN(fVar37) || NAN(fVar40)))
      goto code_r0x0c420bb0;
      uVar10 = *(uint *)(unaff_r7 + 0x48);
      fVar22 = fVar22 + fVar39 / (float)(uint)(*(int *)(unaff_r7 + 0x48) << 1);
      if (1 < uVar10) goto code_r0x0c420b56;
    }
LAB_0c420b42:
    fVar39 = 0.0;
LAB_0c420b5e:
    *(undefined4 *)(unaff_r7 + 0x40) = 0;
    uVar10 = 0;
    while( true ) {
      uVar12 = (uint)((ulonglong)unaff_d13 >> 0x20);
      uVar21 = (undefined4)(unaff_d10 >> 0x20);
      if (*(int *)(unaff_r7 + 0x48) == *(int *)(unaff_r7 + 0x40)) break;
      unaff_d13 = (ulonglong)uVar12 << 0x20;
      fVar38 = 0.0;
      fVar26 = 0.0;
      for (uVar18 = uVar10; uVar18 < *(uint *)(unaff_r7 + 0x34); uVar18 = uVar18 + 1) {
        iVar9 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar9 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0xb4) = iVar9 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar3 != 2) {
            if (*(int *)(iVar9 + 500) != *(int *)(unaff_r7 + 0x40)) break;
            fVar27 = *(float *)(iVar9 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
            if ((!NAN(fVar27)) && (fVar27 < 0.0 == NAN(fVar27))) {
              fVar33 = (float)func_0x0c3ef694(fVar24,iVar9,unaff_r5);
              fVar26 = (float)func_0x0c3ef258(fVar26,fVar33 + fVar27);
            }
            iVar3 = func_0x0c3f010c();
            if (iVar3 == 5) {
              fVar27 = (float)FUN_0c41e5cc(iVar9);
              fVar33 = (float)func_0x0c3ef5dc(fVar24,iVar9,0);
              *(float *)(unaff_r7 + 0x3c) = fVar33 + fVar27;
              fVar28 = *(float *)(iVar9 + 0x1dc);
              fVar27 = (float)func_0x0c3ef694(fVar24,iVar9,0);
              fVar33 = *(float *)(unaff_r7 + 0x3c);
              fVar38 = (float)func_0x0c3ef258(fVar38);
              fVar27 = (float)func_0x0c3ef258((int)unaff_d13,(fVar27 + fVar28) - fVar33);
              unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),fVar27);
              fVar26 = (float)func_0x0c3ef258(fVar26,fVar38 + fVar27);
            }
          }
        }
      }
      fVar26 = fVar26 + fVar39;
      unaff_d10 = CONCAT44(uVar21,fVar26);
      for (; uVar10 < uVar18; uVar10 = uVar10 + 1) {
        iVar9 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar9 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0xb4) = iVar9 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar3 != 2) {
            uVar21 = func_0x0c3f010c();
            uVar25 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
            switch(uVar21) {
            case 1:
              fVar27 = (float)func_0x0c3ef5dc(fVar24,iVar9,unaff_r5);
              *(float *)(iVar9 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar27 + fVar22;
              break;
            case 2:
              *(float *)(iVar9 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar22 + (fVar26 - *(float *)(iVar9 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4
                                                + 0x1d8)) * 0.5;
              break;
            case 3:
              fVar27 = (float)func_0x0c3ef638(fVar24,iVar9,unaff_r5);
              fVar27 = ((fVar26 + fVar22) - fVar27) -
                       *(float *)(iVar9 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
              unaff_d13 = CONCAT44(uVar25,fVar27);
              *(float *)(iVar9 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar27;
              break;
            case 4:
              fVar27 = (float)func_0x0c3ef5dc(fVar24,iVar9,unaff_r5);
              *(float *)(iVar9 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar27 + fVar22;
              iVar3 = func_0x0c3f017c(fVar37,iVar9,unaff_r5);
              if (iVar3 == 0) {
                if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  fVar33 = *(float *)(iVar9 + 0x1d8);
                  fVar27 = (float)func_0x0c3ef694(fVar24,iVar9,uVar2);
                  fVar27 = fVar27 + fVar33;
                  fVar33 = fVar26;
                }
                else {
                  fVar27 = *(float *)(iVar9 + 0x1dc);
                  fVar33 = (float)func_0x0c3ef694(fVar24,iVar9,unaff_r5);
                  fVar33 = fVar33 + fVar27;
                  fVar27 = fVar26;
                }
                unaff_d13 = CONCAT44(uVar25,fVar27);
                iVar3 = func_0x0c3ef2ac(fVar27,*(undefined4 *)(iVar9 + 0x1d8));
                if ((iVar3 == 0) ||
                   (iVar3 = func_0x0c3ef2ac(fVar33,*(undefined4 *)(iVar9 + 0x1dc)), iVar3 == 0)) {
                  func_0x0c42124c(fVar27,fVar33,fVar24,fVar23,iVar9,*(undefined4 *)(unaff_r7 + 0x58)
                                  ,1);
                }
              }
              break;
            case 5:
              fVar27 = (float)FUN_0c41e5cc(iVar9);
              fVar27 = (fVar38 + fVar22) - fVar27;
              unaff_d13 = CONCAT44(uVar25,fVar27);
              fVar33 = (float)func_0x0c3ef498(fVar37,iVar9,0);
              *(float *)(iVar9 + 0xdc) = fVar33 + fVar27;
            }
          }
        }
      }
      fVar22 = fVar22 + fVar26;
      *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 1;
      uVar10 = uVar18;
    }
  }
  uVar25 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x1c),uVar12,uVar12);
  *(undefined4 *)(unaff_r4 + 0x1d8) = uVar25;
  uVar31 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x18),uVar31,uVar12);
  iVar9 = *(int *)(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r4 + 0x1dc) = uVar31;
  if (iVar9 == 0) {
LAB_0c42053c:
    uVar21 = func_0x0c3f028c(fVar30,uVar21,uVar12);
LAB_0c420550:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(uVar2 + 0x2c75d752) * 4 + 0x1d8) = uVar21;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar9 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar9 == 2) {
      if ((*(int *)(unaff_r7 + 0x60) == 2) && (iVar9 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar9 == 2)
         ) {
        fVar22 = *(float *)(unaff_r7 + 0x2c);
        uVar21 = func_0x0c3f01e8(fVar30,uVar21);
        uVar21 = func_0x0c3ef282(fVar22 + fVar36,uVar21);
        uVar21 = func_0x0c3ef258(uVar21,*(undefined4 *)(unaff_r7 + 0x2c));
        goto LAB_0c420550;
      }
    }
    else if (*(int *)(unaff_r7 + 0x60) == 2) goto LAB_0c42053c;
  }
  if (*(int *)(unaff_r7 + 0x50) == 0) {
LAB_0c421004:
    uVar21 = func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + fVar40,*(undefined4 *)(unaff_r7 + 0x44),
                             uVar12);
LAB_0c42101c:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8) = uVar21;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar9 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar9 == 2) {
      if ((*(int *)(unaff_r7 + 0x50) == 2) && (iVar9 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar9 == 2)
         ) {
        fVar22 = *(float *)(unaff_r7 + 0x4c);
        uVar21 = func_0x0c3f01e8(fVar22 + fVar40,*(undefined4 *)(unaff_r7 + 0x44));
        uVar21 = func_0x0c3ef282(fVar22 + fVar37,uVar21);
        uVar21 = func_0x0c3ef258(uVar21,*(undefined4 *)(unaff_r7 + 0x4c));
        goto LAB_0c42101c;
      }
    }
    else if (*(int *)(unaff_r7 + 0x50) == 2) goto LAB_0c421004;
  }
  if (*(int *)(unaff_r7 + 100) != 0) {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x12;
    iVar9 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar9 == 2) {
      iVar9 = 0;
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
        iVar9 = iVar9 + 1;
      } while (*(int *)(unaff_r7 + 0x34) != iVar9);
    }
    piVar14 = *(int **)(unaff_r4 + 0x200);
    piVar13 = *(int **)(unaff_r4 + 0x1fc);
    while (piVar14 != piVar13) {
      piVar19 = piVar13 + 1;
      iVar9 = *piVar13;
      iVar3 = *(int *)(iVar9 + 0x18);
      *(int *)(unaff_r7 + 0x60) = iVar9;
      piVar13 = piVar19;
      if (-1 < iVar3 << 9) {
        *(int *)(unaff_r7 + 0xb4) = iVar9 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar9 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar9 == 2) {
          func_0x0c42183c(fVar24,fVar23);
        }
      }
    }
    if ((unaff_r5 & 0xfd) != 1) {
      if ((uVar2 & 0xfd) != 1) goto LAB_0c420faa;
      *(undefined4 *)(unaff_r7 + 100) = 0;
    }
    iVar9 = 0;
    do {
      iVar3 = func_0x0c3f4060();
      if (-1 < *(int *)(iVar3 + 0x18) << 9) {
        if ((uVar2 & 0xfd) == 1) {
          func_0x0c3f02c4();
        }
        if (*(int *)(unaff_r7 + 100) != 0) {
          func_0x0c3f02c4();
        }
      }
      iVar9 = iVar9 + 1;
    } while (*(int *)(unaff_r7 + 0x34) != iVar9);
  }
LAB_0c420faa:
  func_0x0c4686a4(unaff_r7 + 0x9c);
  return;
}


