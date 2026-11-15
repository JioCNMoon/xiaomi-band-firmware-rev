//  @ 0xc41f0c8  (thumb)

void FUN_0c41f0c8(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  byte bVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int unaff_r4;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int unaff_r7;
  uint uVar14;
  int iVar15;
  int *piVar16;
  undefined4 *puVar17;
  uint unaff_r9;
  uint uVar18;
  uint unaff_r10;
  int *piVar19;
  int *piVar20;
  char in_ZR;
  bool bVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined8 uVar33;
  float extraout_s13;
  float fVar34;
  float extraout_s15;
  float extraout_s15_00;
  float fVar35;
  float extraout_s15_01;
  float fVar36;
  float extraout_s15_02;
  float fVar37;
  float fVar38;
  undefined8 unaff_d9;
  float fVar39;
  float fVar40;
  undefined8 unaff_d10;
  undefined4 uVar41;
  float unaff_s22;
  float fVar42;
  longlong unaff_d13;
  undefined4 uVar43;
  undefined8 unaff_d15;
  undefined4 uVar44;
  
  if (in_ZR == '\0') {
    uVar11 = 2;
    uVar14 = uVar11;
    if (param_1 != 1) goto LAB_0c41f28c;
    uVar14 = 0;
    iVar12 = 2;
  }
  else {
    uVar11 = 3;
    uVar14 = *(uint *)(unaff_r7 + 0x58);
LAB_0c41f28c:
    iVar12 = 0;
  }
  fVar22 = (float)func_0x0c3ef5dc();
  iVar15 = unaff_r4 + uVar14 * 4;
  *(float *)(iVar15 + 0xf0) = fVar22;
  fVar23 = (float)func_0x0c3ef638();
  iVar12 = unaff_r4 + iVar12 * 4;
  *(float *)(iVar12 + 0xf0) = fVar23;
  fVar24 = (float)func_0x0c3ef5dc();
  fVar39 = (float)((ulonglong)unaff_d9 >> 0x20);
  *(float *)(unaff_r4 + 0xf4) = fVar24;
  fVar25 = (float)func_0x0c3ef638();
  *(float *)(unaff_r4 + 0xfc) = fVar25;
  fVar24 = fVar24 + fVar25;
  uVar26 = func_0x0c3ef910();
  *(undefined4 *)(iVar15 + 0x100) = uVar26;
  uVar26 = func_0x0c3ef964();
  *(undefined4 *)(iVar12 + 0x100) = uVar26;
  uVar26 = func_0x0c3ef910();
  *(undefined4 *)(unaff_r4 + 0x104) = uVar26;
  uVar26 = func_0x0c3ef964();
  *(undefined4 *)(unaff_r4 + 0x10c) = uVar26;
  uVar26 = func_0x0c3ef9b8();
  *(undefined4 *)(iVar15 + 0x110) = uVar26;
  uVar26 = func_0x0c3efa0c();
  *(undefined4 *)(iVar12 + 0x110) = uVar26;
  uVar26 = func_0x0c3ef9b8();
  *(undefined4 *)(unaff_r4 + 0x114) = uVar26;
  fVar25 = (float)func_0x0c3efa0c();
  fVar22 = fVar22 + fVar23;
  *(float *)(unaff_r4 + 0x11c) = fVar25;
  if (*(int *)(unaff_r4 + 8) != 0) {
    if (unaff_r10 == 0) {
      fVar22 = NAN;
    }
    else {
      fVar22 = unaff_s22 - fVar22;
    }
    if (unaff_r9 == 0) {
      fVar38 = NAN;
    }
    else {
      fVar38 = fVar39 - fVar24;
    }
    fVar39 = *(float *)(unaff_r4 + 0x110) + *(float *)(unaff_r4 + 0x118) +
             *(float *)(unaff_r4 + 0x100) + *(float *)(unaff_r4 + 0x108);
    fVar24 = fVar25 + *(float *)(unaff_r4 + 0x114) + *(float *)(unaff_r4 + 0x104) +
             *(float *)(unaff_r4 + 0x10c);
    fVar23 = fVar22;
    if (!NAN(fVar22)) {
      fVar23 = (float)func_0x0c3ef258(0,fVar22 - fVar39);
    }
    fVar25 = fVar38;
    if (!NAN(fVar38)) {
      fVar25 = (float)func_0x0c3ef258(0,fVar38 - fVar24);
    }
    if ((unaff_r10 == 1) && (unaff_r9 == 1)) {
      uVar26 = func_0x0c3f028c(fVar22);
      *(undefined4 *)(unaff_r4 + 0x1d8) = uVar26;
    }
    else {
      if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1b) < 0) {
        uVar33 = (**(code **)(unaff_r4 + 8))(fVar23);
        *(undefined8 *)(unaff_r7 + 0xb4) = uVar33;
      }
      else {
        uVar33 = (**(code **)(unaff_r4 + 8))(fVar23,fVar25);
        *(undefined8 *)(unaff_r7 + 0x88) = uVar33;
      }
      if ((unaff_r10 & 0xfd) == 0) {
        fVar22 = fVar39 + (float)uVar33;
      }
      iVar12 = *(int *)(unaff_r7 + 0x240);
      *(int *)(iVar12 + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x240) + 0x14) + 1;
      iVar12 = iVar12 + *(int *)(unaff_r7 + 0x24c) * 4;
      *(int *)(iVar12 + 0x18) = *(int *)(iVar12 + 0x18) + 1;
      uVar26 = func_0x0c3f028c(fVar22);
      *(undefined4 *)(unaff_r4 + 0x1d8) = uVar26;
      if ((unaff_r9 & 0xfd) == 0) {
        fVar38 = fVar24 + (float)((ulonglong)uVar33 >> 0x20);
      }
    }
    goto LAB_0c41f25c;
  }
  piVar13 = *(int **)(unaff_r4 + 0x1fc);
  piVar16 = *(int **)(unaff_r4 + 0x200);
  iVar12 = (int)piVar16 - (int)piVar13 >> 2;
  *(int *)(unaff_r7 + 0x34) = iVar12;
  if (iVar12 == 0) {
    bVar21 = (unaff_r10 & 0xfd) == 0;
    fVar23 = extraout_s15;
    if (bVar21) {
      fVar23 = *(float *)(unaff_r4 + 0x118);
    }
    if (bVar21) {
      fVar25 = *(float *)(unaff_r4 + 0x110) + fVar23;
    }
    if (bVar21) {
      fVar25 = fVar25 + *(float *)(unaff_r4 + 0x100);
    }
    if (bVar21) {
      fVar22 = fVar25 + *(float *)(unaff_r4 + 0x108);
    }
    else {
      fVar22 = unaff_s22 - fVar22;
    }
    fVar38 = (float)func_0x0c3f028c(fVar22);
    bVar21 = (unaff_r9 & 0xfd) == 0;
    *(float *)(unaff_r4 + 0x1d8) = fVar38;
    fVar23 = extraout_s15_00;
    if (bVar21) {
      fVar23 = *(float *)(unaff_r4 + 0x11c);
    }
    if (bVar21) {
      fVar38 = *(float *)(unaff_r4 + 0x114) + fVar23;
    }
    if (bVar21) {
      fVar38 = fVar38 + *(float *)(unaff_r4 + 0x104);
    }
    if (bVar21) {
      fVar38 = fVar38 + *(float *)(unaff_r4 + 0x10c);
    }
    else {
      fVar38 = fVar39 - fVar24;
    }
    goto LAB_0c41f25c;
  }
  if (*(int *)(unaff_r7 + 100) != 0) goto LAB_0c41f3c4;
  fVar23 = unaff_s22 - fVar22;
  fVar38 = fVar39 - fVar24;
  if ((NAN(fVar23)) || (unaff_r10 != 2)) {
    if ((!NAN(fVar38)) && (unaff_r9 == 2)) goto LAB_0c41f57e;
    if ((unaff_r10 != 1) || (unaff_r9 != 1)) goto LAB_0c41f3c4;
    fVar23 = (float)((uint)!NAN(fVar23) * (int)fVar23);
  }
  else {
    if (0.0 < fVar23) {
      if ((NAN(fVar38)) || (unaff_r9 != 2)) goto LAB_0c41f3c4;
LAB_0c41f57e:
      if (0.0 < fVar38) {
LAB_0c41f3c4:
        iVar12 = 0;
        for (; piVar16 != piVar13; piVar13 = piVar13 + 1) {
          if (*(int *)(*piVar13 + 0x1f8) != unaff_r4) {
            uVar26 = *(undefined4 *)(unaff_r4 + 0x208);
            *(int *)(unaff_r7 + 0x60) = iVar12;
            iVar15 = func_0x0c3f3f92(uVar26);
            iVar12 = *(int *)(unaff_r7 + 0x60);
            *piVar13 = iVar15;
            *(int *)(iVar15 + 0x1f8) = unaff_r4;
          }
          iVar12 = iVar12 + 1;
        }
        *(byte *)(unaff_r4 + 0x120) = *(byte *)(unaff_r4 + 0x120) & 0xef;
        *(int *)(unaff_r7 + 0x54) = unaff_r4 + 0x18;
        *(int *)(unaff_r7 + 0xb4) = unaff_r4 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 2;
        uVar26 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        uVar14 = func_0x0c3ef240(uVar26,*(undefined4 *)(unaff_r7 + 0x58));
        *(uint *)(unaff_r7 + 0x5c) = uVar14 - 2 & 0xff;
        if (1 < uVar14) {
          uVar11 = 0;
        }
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x12;
        uVar26 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        uVar8 = *(uint *)(unaff_r7 + 0x5c);
        *(undefined4 *)(unaff_r7 + 0x30) = uVar26;
        uVar27 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
        uVar26 = (int)((ulonglong)unaff_d10 >> 0x20);
        if (uVar8 < 2) {
          uVar26 = uVar27;
        }
        uVar44 = (undefined4)((ulonglong)unaff_d15 >> 0x20);
        uVar41 = uVar44;
        if (uVar8 < 2) {
          *(undefined4 *)(unaff_r7 + 0x44) = uVar44;
          uVar41 = uVar26;
        }
        if (1 < uVar8) {
          *(undefined4 *)(unaff_r7 + 0x44) = uVar27;
        }
        uVar26 = func_0x0c3f00dc();
        *(undefined4 *)(unaff_r7 + 0x2c) = uVar26;
        fVar23 = (float)func_0x0c3efa60();
        fVar25 = (float)func_0x0c3efa88();
        *(float *)(unaff_r7 + 0x4c) = fVar23 + fVar25;
        if (*(uint *)(unaff_r7 + 0x5c) < 2) {
          *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x2c);
          uVar26 = *(undefined4 *)(unaff_r7 + 0x4c);
          *(uint *)(unaff_r7 + 0x50) = unaff_r9;
          *(uint *)(unaff_r7 + 0x60) = unaff_r10;
        }
        else {
          *(uint *)(unaff_r7 + 0x50) = unaff_r10;
          *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x4c);
          *(uint *)(unaff_r7 + 0x60) = unaff_r9;
          uVar26 = *(undefined4 *)(unaff_r7 + 0x2c);
        }
        *(undefined4 *)(unaff_r7 + 0x28) = uVar26;
        *(float *)(unaff_r7 + 0x1c) = unaff_s22 - fVar22;
        fVar22 = (float)func_0x0c3f0390(unaff_s22 - fVar22,*(undefined4 *)(unaff_r7 + 0x24));
        *(float *)(unaff_r7 + 0x18) = fVar39 - fVar24;
        fVar39 = (float)func_0x0c3f0390(fVar39 - fVar24,*(undefined4 *)(unaff_r7 + 0x28),uVar44);
        puVar9 = *(undefined4 **)(unaff_r4 + 0x1fc);
        *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r4 + 0x200);
        fVar25 = fVar39;
        fVar24 = fVar22;
        if (1 < *(uint *)(unaff_r7 + 0x5c)) {
          fVar25 = fVar22;
          fVar24 = fVar39;
        }
        if (*(int *)(unaff_r7 + 0x60) == 1) {
          *(undefined4 *)(unaff_r7 + 0x48) = 0;
          while (*(undefined4 **)(unaff_r7 + 0x40) != puVar9) {
            puVar17 = puVar9 + 1;
            uVar26 = *puVar9;
            iVar12 = func_0x0c3efdd6(uVar26);
            puVar9 = puVar17;
            if (iVar12 != 0) {
              if (*(int *)(unaff_r7 + 0x48) != 0) goto LAB_0c41f63a;
              uVar27 = func_0x0c3ef888(uVar26);
              iVar12 = func_0x0c3ef2ac(uVar27,0);
              if (iVar12 != 0) goto LAB_0c41f63a;
              uVar27 = func_0x0c3ef8c4(uVar26);
              iVar12 = func_0x0c3ef2ac(uVar27,0);
              if (iVar12 != 0) goto LAB_0c41f63a;
              *(undefined4 *)(unaff_r7 + 0x48) = uVar26;
            }
          }
        }
        else {
LAB_0c41f63a:
          *(undefined4 *)(unaff_r7 + 0x48) = 0;
        }
        fVar38 = 0.0;
        *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r4 + 0x200);
        *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r4 + 0x1fc);
        while (*(int *)(unaff_r7 + 0x14) != *(int *)(unaff_r7 + 0x3c)) {
          iVar12 = **(int **)(unaff_r7 + 0x3c);
          *(int **)(unaff_r7 + 0x3c) = *(int **)(unaff_r7 + 0x3c) + 1;
          func_0x0c3ef75c(iVar12);
          if (*(int *)(iVar12 + 0x18) << 9 < 0) {
            func_0x0c3f3fbe(iVar12,0);
            *(byte *)(iVar12 + 4) = *(byte *)(iVar12 + 4) | 1;
            func_0x0c3ef6c4(iVar12,0);
          }
          else {
            if (*(int *)(unaff_r7 + 100) != 0) {
              uVar26 = func_0x0c3efe22(iVar12,*(undefined4 *)(unaff_r7 + 0x58));
              func_0x0c3efe50(fVar24,fVar25,fVar22,iVar12,uVar26);
            }
            *(int *)(unaff_r7 + 0xb4) = iVar12 + 0x18;
            *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
            iVar15 = func_0x0c3efdc0(unaff_r7 + 0xb4);
            if (iVar15 != 2) {
              if (iVar12 == *(int *)(unaff_r7 + 0x48)) {
                *(undefined4 *)(iVar12 + 0x124) = *(undefined4 *)(unaff_r7 + 0x248);
                *(undefined4 *)(iVar12 + 0x128) = 0;
              }
              else {
                *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
                *(undefined4 *)(unaff_r7 + 0xb8) = 2;
                uVar26 = func_0x0c3efdc0(unaff_r7 + 0xb4);
                iVar15 = func_0x0c3ef240(uVar26,*(undefined4 *)(unaff_r7 + 0x58));
                uVar26 = *(undefined4 *)(iVar12 + 0x28);
                uVar8 = iVar15 - 2U & 0xff;
                *(int *)(unaff_r7 + 0x40) = iVar15;
                fVar31 = fVar39;
                if (uVar8 < 2) {
                  fVar31 = fVar22;
                }
                *(undefined4 *)(unaff_r7 + 0x88) = uVar26;
                func_0x0c3ef3a0(unaff_r7 + 0xb4,unaff_r7 + 0x88);
                cVar1 = *(char *)(unaff_r7 + 0xb8);
                if ((cVar1 == '\x03') || (cVar1 == '\0')) {
                  fVar42 = *(float *)(iVar12 + 0x1c);
                  if (fVar42 == 0.0 || fVar42 < 0.0 != NAN(fVar42)) {
                    cVar1 = '\x03';
                    uVar26 = 0x7fc00000;
                  }
                  else {
                    puVar9 = (undefined4 *)0x2c76b1e4;
                    if (*(char *)(iVar12 + 4) < '\0') {
                      puVar9 = (undefined4 *)0x2c744024;
                    }
                    cVar1 = *(char *)(puVar9 + 1);
                    uVar26 = *puVar9;
                  }
                }
                else {
                  uVar26 = *(undefined4 *)(unaff_r7 + 0xb4);
                }
                fVar42 = (float)func_0x0c4686d4(uVar26,fVar31,cVar1);
                uVar26 = func_0x0c3f017c(fVar22,iVar12,2);
                *(undefined4 *)(unaff_r7 + 0x38) = uVar26;
                uVar26 = func_0x0c3f017c(fVar39,iVar12,0);
                *(undefined4 *)(unaff_r7 + 0x20) = uVar26;
                if (NAN(fVar42) || NAN(fVar31)) {
                  if (uVar8 < 2) {
                    if (*(int *)(unaff_r7 + 0x38) != 0) {
                      uVar26 = func_0x0c3f00dc(fVar22,iVar12,2);
                      uVar27 = *(undefined4 *)(iVar12 + 0x20c);
                      uVar5 = *(undefined1 *)(iVar12 + 0x210);
                      fVar31 = fVar22;
LAB_0c41faee:
                      fVar42 = (float)func_0x0c4686d4(uVar27,fVar31,uVar5);
                      goto LAB_0c41fa88;
                    }
                  }
                  else if (*(int *)(unaff_r7 + 0x20) != 0) {
                    uVar26 = func_0x0c3f00dc(fVar22,iVar12,0);
                    uVar5 = *(undefined1 *)(iVar12 + 0x218);
                    uVar27 = *(undefined4 *)(iVar12 + 0x214);
                    fVar31 = fVar39;
                    goto LAB_0c41faee;
                  }
                  *(undefined1 *)(unaff_r7 + 0x6b) = 0;
                  *(undefined1 *)(unaff_r7 + 0x6c) = 0;
                  *(undefined4 *)(unaff_r7 + 0x70) = 0x7fc00000;
                  *(undefined4 *)(unaff_r7 + 0x74) = 0x7fc00000;
                  fVar31 = (float)func_0x0c3ef694(fVar22,iVar12,2);
                  fVar42 = (float)func_0x0c3ef694(fVar22,iVar12,0);
                  if (*(int *)(unaff_r7 + 0x38) != 0) {
                    fVar32 = (float)func_0x0c4686d4(*(undefined4 *)(iVar12 + 0x20c),fVar22,
                                                    *(undefined1 *)(iVar12 + 0x210));
                    *(float *)(unaff_r7 + 0x70) = fVar32 + fVar31;
                    *(undefined1 *)(unaff_r7 + 0x6b) = 1;
                  }
                  if (*(int *)(unaff_r7 + 0x20) != 0) {
                    fVar32 = (float)func_0x0c4686d4(*(undefined4 *)(iVar12 + 0x214),fVar39,
                                                    *(undefined1 *)(iVar12 + 0x218));
                    *(float *)(unaff_r7 + 0x74) = fVar32 + fVar42;
                    *(undefined1 *)(unaff_r7 + 0x6c) = 1;
                  }
                  if (uVar8 < 2) {
LAB_0c41fbb8:
                    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
                    uVar5 = 0x14;
                    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
                    iVar15 = func_0x0c3efdc0(unaff_r7 + 0xb4);
                    if (iVar15 != 2) goto LAB_0c41fdae;
                  }
                  else {
                    *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x54);
                    uVar5 = 0x14;
                    *(undefined4 *)(unaff_r7 + 0x8c) = 0x14;
                    iVar15 = func_0x0c3efdc0(unaff_r7 + 0x88);
                    if (iVar15 != 2) goto LAB_0c41fbb8;
LAB_0c41fdae:
                    if (NAN(*(float *)(unaff_r7 + 0x70))) {
                      if (!NAN(fVar22)) {
                        uVar5 = 2;
                      }
                      if (!NAN(fVar22)) {
                        *(float *)(unaff_r7 + 0x70) = fVar22;
                        *(undefined1 *)(unaff_r7 + 0x6b) = uVar5;
                      }
                    }
                  }
                  if (uVar8 < 2) {
                    *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x54);
                    uVar5 = 0x14;
                    *(undefined4 *)(unaff_r7 + 0x8c) = 0x14;
                    iVar15 = func_0x0c3efdc0(unaff_r7 + 0x88);
                    if (iVar15 != 2) goto LAB_0c41fbda;
LAB_0c41fdfa:
                    if (NAN(*(float *)(unaff_r7 + 0x74))) {
                      if (!NAN(fVar39)) {
                        uVar5 = 2;
                      }
                      if (!NAN(fVar39)) {
                        *(float *)(unaff_r7 + 0x74) = fVar39;
                        *(undefined1 *)(unaff_r7 + 0x6c) = uVar5;
                      }
                    }
                  }
                  else {
LAB_0c41fbda:
                    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
                    uVar5 = 0x14;
                    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
                    iVar15 = func_0x0c3efdc0(unaff_r7 + 0xb4);
                    if (iVar15 != 2) goto LAB_0c41fdfa;
                  }
                  fVar32 = *(float *)(iVar12 + 0xd4);
                  if (!NAN(fVar32)) {
                    if (uVar8 < 2) {
                      if (*(char *)(unaff_r7 + 0x6c) == '\x01') {
                        *(undefined1 *)(unaff_r7 + 0x6b) = 1;
                        *(float *)(unaff_r7 + 0x70) =
                             fVar31 + fVar32 * (*(float *)(unaff_r7 + 0x74) - fVar42);
                      }
                    }
                    else if (*(char *)(unaff_r7 + 0x6b) == '\x01') {
                      *(float *)(unaff_r7 + 0x74) =
                           (*(float *)(unaff_r7 + 0x70) - fVar31) / fVar32 + fVar42;
                      *(undefined1 *)(unaff_r7 + 0x6c) = 1;
                    }
                  }
                  if (NAN(fVar22)) {
                    uVar10 = 0;
                  }
                  else {
                    uVar10 = (uint)(unaff_r10 == 1);
                  }
                  *(uint *)(unaff_r7 + 0xc) = uVar10;
                  iVar15 = func_0x0c3f010c();
                  if (iVar15 == 4) {
                    iVar15 = *(byte *)(unaff_r7 + 0x6b) - 1;
                    if (iVar15 != 0) {
                      iVar15 = 1;
                    }
                  }
                  else {
                    iVar15 = 0;
                  }
                  if ((((1 < uVar8) && (*(int *)(unaff_r7 + 0x38) == 0)) &&
                      (*(int *)(unaff_r7 + 0xc) != 0)) && (iVar15 != 0)) {
                    bVar21 = NAN(fVar32);
                    fVar40 = extraout_s15_02;
                    if (!bVar21) {
                      fVar40 = (fVar22 - fVar31) / fVar32;
                    }
                    *(float *)(unaff_r7 + 0x70) = fVar22;
                    if (!bVar21) {
                      *(float *)(unaff_r7 + 0x74) = fVar40;
                    }
                    *(undefined1 *)(unaff_r7 + 0x6b) = 1;
                    if (!bVar21) {
                      *(undefined1 *)(unaff_r7 + 0x6c) = 1;
                    }
                  }
                  if (NAN(fVar39)) {
                    uVar10 = 0;
                  }
                  else {
                    uVar10 = (uint)(unaff_r9 == 1);
                  }
                  *(uint *)(unaff_r7 + 0x38) = uVar10;
                  iVar15 = func_0x0c3f010c();
                  if (iVar15 == 4) {
                    iVar15 = *(byte *)(unaff_r7 + 0x6c) - 1;
                    if (iVar15 != 0) {
                      iVar15 = 1;
                    }
                  }
                  else {
                    iVar15 = 0;
                  }
                  if (((uVar8 < 2) && (*(int *)(unaff_r7 + 0x20) == 0)) &&
                     ((*(int *)(unaff_r7 + 0x38) != 0 && (iVar15 != 0)))) {
                    bVar21 = NAN(fVar32);
                    if (!bVar21) {
                      fVar42 = (fVar39 - fVar42) * fVar32;
                    }
                    *(float *)(unaff_r7 + 0x74) = fVar39;
                    if (!bVar21) {
                      *(float *)(unaff_r7 + 0x70) = fVar42;
                    }
                    *(undefined1 *)(unaff_r7 + 0x6c) = 1;
                    if (!bVar21) {
                      *(undefined1 *)(unaff_r7 + 0x6b) = 1;
                    }
                  }
                  func_0x0c3f030c(fVar22,fVar22,iVar12,2,unaff_r7 + 0x6b,unaff_r7 + 0x70);
                  func_0x0c3f030c(fVar39,fVar22,iVar12,0,unaff_r7 + 0x6c,unaff_r7 + 0x74);
                  func_0x0c42124c(*(undefined4 *)(unaff_r7 + 0x70),*(undefined4 *)(unaff_r7 + 0x74),
                                  fVar22,fVar39,iVar12,*(undefined4 *)(unaff_r7 + 0x58),
                                  *(undefined1 *)(unaff_r7 + 0x6b),*(undefined1 *)(unaff_r7 + 0x6c))
                  ;
                  uVar27 = *(undefined4 *)
                            (iVar12 + (uint)*(byte *)(*(int *)(unaff_r7 + 0x40) + 0x2c75d752) * 4 +
                            0x1d8);
                  uVar26 = func_0x0c3f00dc(fVar22,iVar12,*(int *)(unaff_r7 + 0x40));
                  uVar26 = func_0x0c3ef258(uVar27,uVar26);
LAB_0c41fa8c:
                  *(undefined4 *)(iVar12 + 0x128) = uVar26;
                }
                else if ((NAN(*(float *)(iVar12 + 0x128))) ||
                        ((*(char *)(*(int *)(iVar12 + 0x208) + 0x14) != '\0' &&
                         (*(int *)(unaff_r7 + 0x248) != *(int *)(iVar12 + 0x124))))) {
                  uVar26 = func_0x0c3f00dc(fVar22,iVar12,*(undefined4 *)(unaff_r7 + 0x40));
LAB_0c41fa88:
                  uVar26 = func_0x0c3ef360(fVar42,uVar26);
                  goto LAB_0c41fa8c;
                }
                *(undefined4 *)(iVar12 + 0x124) = *(undefined4 *)(unaff_r7 + 0x248);
              }
              fVar31 = (float)func_0x0c3ef694(fVar22,iVar12,uVar14);
              fVar38 = fVar38 + fVar31 + *(float *)(iVar12 + 0x128);
            }
          }
        }
        if (*(int *)(unaff_r7 + 0x60) == 0) {
          uVar26 = *(undefined4 *)(unaff_r7 + 0x60);
        }
        else if (fVar38 == fVar24 || fVar38 < fVar24 != (NAN(fVar38) || NAN(fVar24))) {
          uVar26 = 0;
        }
        else if (*(int *)(unaff_r7 + 0x30) == 0) {
          uVar26 = 1;
        }
        else {
          uVar26 = 1;
          if (*(int *)(unaff_r7 + 0x60) == 2) {
            *(undefined4 *)(unaff_r7 + 0x60) = 1;
            uVar26 = 1;
          }
        }
        *(undefined4 *)(unaff_r7 + 0x3c) = uVar26;
        uVar8 = (uint)(*(int *)(unaff_r7 + 0x50) == 1);
        if (*(int *)(unaff_r7 + 100) != 0) {
          uVar8 = 0;
        }
        fVar42 = 0.0;
        *(uint *)(unaff_r7 + 0xc) = uVar8;
        fVar32 = 0.0;
        *(undefined4 *)(unaff_r7 + 0x9c) = 0;
        *(undefined4 *)(unaff_r7 + 0xa0) = 0;
        *(undefined4 *)(unaff_r7 + 0xa4) = 0;
        *(uint *)(unaff_r7 + 8) = (uint)!NAN(fVar25) << 1;
        *(undefined4 *)(unaff_r7 + 0x38) = 0;
        *(undefined4 *)(unaff_r7 + 0x48) = 0;
        fVar38 = fVar42;
        fVar31 = fVar42;
        do {
          func_0x0c4349c0(unaff_r7 + 0xb4,0,0x2c);
          func_0x0c3fa820(unaff_r7 + 200,
                          *(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) >> 2);
          *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x54);
          *(undefined4 *)(unaff_r7 + 0x78) = 2;
          uVar26 = func_0x0c3efdc0(unaff_r7 + 0x74);
          uVar27 = func_0x0c3efe22();
          uVar26 = func_0x0c3ef240(uVar26,uVar27);
          *(undefined4 *)(unaff_r7 + 0x78) = 0x12;
          iVar12 = func_0x0c3efdc0(unaff_r7 + 0x74);
          fVar40 = 0.0;
          for (uVar8 = *(uint *)(unaff_r7 + 0x48);
              uVar8 < (uint)(*(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) >> 2);
              uVar8 = uVar8 + 1) {
            iVar15 = func_0x0c3f4060();
            if (-1 < *(int *)(iVar15 + 0x18) << 9) {
              *(int *)(unaff_r7 + 0x74) = iVar15 + 0x18;
              *(undefined4 *)(unaff_r7 + 0x78) = 0x10;
              iVar2 = func_0x0c3efdc0(unaff_r7 + 0x74);
              if (iVar2 != 2) {
                *(undefined4 *)(iVar15 + 500) = *(undefined4 *)(unaff_r7 + 0x38);
                fVar28 = (float)func_0x0c3ef694(fVar22,iVar15,uVar26);
                fVar29 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar15 + 0x128),uVar41,iVar15,uVar26
                                               );
                fVar35 = fVar29 + fVar40 + fVar28;
                if (((fVar35 != fVar24 && fVar35 < fVar24 == (NAN(fVar35) || NAN(fVar24))) &&
                    (iVar12 != 0)) && (*(int *)(unaff_r7 + 0xb4) != 0)) break;
                fVar40 = fVar40 + fVar28 + fVar29;
                *(float *)(unaff_r7 + 0xb8) = *(float *)(unaff_r7 + 0xb8) + fVar28 + fVar29;
                *(int *)(unaff_r7 + 0xb4) = *(int *)(unaff_r7 + 0xb4) + 1;
                iVar2 = func_0x0c3efdd6(iVar15);
                if (iVar2 != 0) {
                  fVar28 = (float)func_0x0c3ef888(iVar15);
                  *(float *)(unaff_r7 + 0xbc) = *(float *)(unaff_r7 + 0xbc) + fVar28;
                  fVar28 = (float)func_0x0c3ef8c4(iVar15);
                  *(float *)(unaff_r7 + 0xc0) =
                       *(float *)(unaff_r7 + 0xc0) + -fVar28 * *(float *)(iVar15 + 0x128);
                }
                piVar13 = *(int **)(unaff_r7 + 0xcc);
                if (piVar13 == *(int **)(unaff_r7 + 0xd0)) {
                  uVar4 = (int)piVar13 - *(int *)(unaff_r7 + 200);
                  iVar2 = (int)uVar4 >> 2;
                  uVar10 = iVar2 + 1;
                  if (0x3fffffff < uVar10) {
                    uVar10 = func_0x0c064b80();
                  }
                  if (uVar4 < 0x7ffffff9) {
                    uVar4 = iVar2 << 1;
                    if ((uint)(iVar2 << 1) < uVar10) {
                      uVar4 = uVar10;
                    }
                  }
                  else {
                    uVar4 = 0x3fffffff;
                  }
                  func_0x0c187df8(unaff_r7 + 0x74,uVar4);
                  piVar13 = *(int **)(unaff_r7 + 0x7c);
                  if (piVar13 != (int *)0x0) {
                    *piVar13 = iVar15;
                  }
                  *(int **)(unaff_r7 + 0x7c) = piVar13 + 1;
                  func_0x0c187582(unaff_r7 + 200,unaff_r7 + 0x74);
                  func_0x0c468688(unaff_r7 + 0x74);
                }
                else {
                  if (piVar13 != (int *)0x0) {
                    *piVar13 = iVar15;
                  }
                  *(int **)(unaff_r7 + 0xcc) = piVar13 + 1;
                }
              }
            }
          }
          fVar40 = *(float *)(unaff_r7 + 0xbc);
          if ((fVar40 != 0.0 && fVar40 < 0.0 == NAN(fVar40)) &&
             ((int)((uint)(fVar40 < 1.0) << 0x1f) < 0)) {
            *(undefined4 *)(unaff_r7 + 0xbc) = 0x3f800000;
          }
          fVar40 = *(float *)(unaff_r7 + 0xc0);
          if ((fVar40 != 0.0 && fVar40 < 0.0 == NAN(fVar40)) &&
             ((int)((uint)(fVar40 < 1.0) << 0x1f) < 0)) {
            *(undefined4 *)(unaff_r7 + 0xc0) = 0x3f800000;
          }
          fVar28 = *(float *)(unaff_r7 + 0xb8);
          fVar40 = *(float *)(unaff_r7 + 0xbc);
          *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb4);
          *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0xb4);
          *(float *)(unaff_r7 + 0x8c) = fVar28;
          *(float *)(unaff_r7 + 0x90) = fVar40;
          *(uint *)(unaff_r7 + 0xc4) = uVar8;
          *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 0xc0);
          *(uint *)(unaff_r7 + 0x98) = uVar8;
          if (*(int *)(unaff_r7 + 0x9c) != 0) {
            func_0x0c4908d0();
          }
          piVar13 = *(int **)(unaff_r7 + 200);
          *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0xd0);
          piVar16 = *(int **)(unaff_r7 + 0xcc);
          *(undefined4 *)(unaff_r7 + 200) = 0;
          *(undefined4 *)(unaff_r7 + 0xcc) = 0;
          *(undefined4 *)(unaff_r7 + 0xd0) = 0;
          *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0xd4);
          *(int **)(unaff_r7 + 0x9c) = piVar13;
          *(undefined4 *)(unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0xd8);
          *(int **)(unaff_r7 + 0xa0) = piVar16;
          *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0xdc);
          func_0x0c4686a4(unaff_r7 + 200);
          if (*(int *)(unaff_r7 + 0x60) == 1) {
LAB_0c41f91c:
            fVar36 = fVar24;
            if (!NAN(fVar24)) goto LAB_0c421118;
LAB_0c41f928:
            if ((int)((uint)(fVar28 < 0.0) << 0x1f) < 0) {
              fVar28 = -fVar28;
              goto LAB_0c42111c;
            }
          }
          else {
            uVar43 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
            uVar27 = func_0x0c3ef46c(uVar43,*(undefined4 *)(unaff_r4 + 0xc4));
            uVar26 = *(undefined4 *)(unaff_r4 + 0xcc);
            *(undefined4 *)(unaff_r7 + 0x20) = uVar27;
            fVar30 = (float)func_0x0c3ef46c(uVar43,uVar26);
            fVar29 = (float)func_0x0c3ef46c(uVar44,*(undefined4 *)(unaff_r4 + 200));
            unaff_d13 = CONCAT44(uVar43,fVar29);
            fVar35 = (float)func_0x0c3ef46c(uVar44,*(undefined4 *)(unaff_r4 + 0xd0));
            uVar10 = *(uint *)(unaff_r7 + 0x5c);
            if (uVar10 < 2) {
              fVar35 = *(float *)(unaff_r7 + 0x24);
            }
            fVar36 = extraout_s15_01;
            if (uVar10 < 2) {
              fVar36 = *(float *)(unaff_r7 + 0x20);
            }
            if (uVar10 < 2) {
              fVar36 = fVar36 - fVar35;
            }
            else {
              fVar36 = fVar29 - *(float *)(unaff_r7 + 0x28);
            }
            fVar29 = extraout_s13;
            if (1 < uVar10) {
              fVar29 = *(float *)(unaff_r7 + 0x28);
            }
            if (uVar10 < 2) {
              fVar30 = fVar30 - fVar35;
            }
            else {
              fVar30 = fVar35 - fVar29;
            }
            if (((NAN(fVar36)) || (-1 < (int)((uint)(fVar28 < fVar36) << 0x1f))) &&
               ((NAN(fVar30) || (fVar36 = fVar30, -1 < (int)((uint)(fVar30 < fVar28) << 0x1f))))) {
              iVar12 = *(int *)(unaff_r4 + 0x208);
              if (*(char *)(iVar12 + 0xb) == '\0') {
                if (((!NAN(fVar40)) || (fVar29 = fVar28, fVar40 != 0.0)) &&
                   (fVar40 = (float)func_0x0c3ef888(), fVar29 = fVar24, NAN(fVar40))) {
                  fVar29 = (float)((uint)(fVar40 == 0.0) * (int)fVar28 +
                                  (uint)(fVar40 != 0.0) * (int)fVar24);
                }
              }
              else {
                *(byte *)(unaff_r4 + 0x120) = *(byte *)(unaff_r4 + 0x120) | 4;
                fVar29 = fVar24;
              }
              fVar24 = fVar29;
              if (*(char *)(iVar12 + 0xb) != '\0') goto LAB_0c41f91c;
              goto LAB_0c41f928;
            }
LAB_0c421118:
            fVar24 = fVar36;
            fVar28 = fVar24 - fVar28;
LAB_0c42111c:
            *(float *)(unaff_r7 + 0xa8) = fVar28;
          }
          uVar10 = (uint)((ulonglong)unaff_d13 >> 0x20);
          if (*(int *)(unaff_r7 + 0xc) == 0) {
            fVar28 = *(float *)(unaff_r7 + 0xa8);
            fVar40 = 0.0;
            piVar20 = piVar13;
            while (uVar10 = (uint)((ulonglong)unaff_d13 >> 0x20), piVar16 != piVar20) {
              piVar19 = piVar20 + 1;
              iVar12 = *piVar20;
              uVar26 = *(undefined4 *)(iVar12 + 0x128);
              *(int *)(unaff_r7 + 0x20) = iVar12;
              fVar29 = (float)func_0x0c3f01e8(uVar26,uVar41,iVar12,uVar14);
              unaff_d13 = CONCAT44(uVar10,fVar29);
              piVar20 = piVar19;
              if ((int)((uint)(fVar28 < 0.0) << 0x1f) < 0) {
                fVar35 = (float)func_0x0c3ef8c4();
                if (-(fVar35 * fVar29) != 0.0) {
                  fVar30 = *(float *)(unaff_r7 + 0x94);
                  fVar35 = fVar29 + -(fVar35 * fVar29) * (fVar28 / fVar30);
                  *(float *)(unaff_r7 + 0x14) = fVar35;
                  fVar35 = (float)func_0x0c3f028c(fVar35,fVar24,fVar22,
                                                  *(undefined4 *)(unaff_r7 + 0x20),uVar14);
                  if (*(float *)(unaff_r7 + 0x14) != fVar35) {
                    fVar40 = fVar40 + (fVar35 - fVar29);
                    fVar29 = (float)func_0x0c3ef8c4(*(undefined4 *)(unaff_r7 + 0x20));
                    *(float *)(unaff_r7 + 0x94) =
                         fVar30 + fVar29 * *(float *)(*(int *)(unaff_r7 + 0x20) + 0x128);
                  }
                }
              }
              else if (fVar28 != 0.0 && fVar28 < 0.0 == NAN(fVar28)) {
                *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x20);
                fVar35 = (float)func_0x0c3ef888();
                uVar26 = *(undefined4 *)(unaff_r7 + 0x20);
                if (fVar35 != 0.0) {
                  fVar30 = fVar29 + fVar35 * (fVar28 / *(float *)(unaff_r7 + 0x90));
                  *(float *)(unaff_r7 + 0x20) = fVar30;
                  *(float *)(unaff_r7 + 0x14) = *(float *)(unaff_r7 + 0x90);
                  fVar30 = (float)func_0x0c3f028c(fVar30,fVar24,fVar22,uVar26,uVar14);
                  if (*(float *)(unaff_r7 + 0x20) != fVar30) {
                    fVar40 = fVar40 + (fVar30 - fVar29);
                    *(float *)(unaff_r7 + 0x90) = *(float *)(unaff_r7 + 0x14) - fVar35;
                  }
                }
              }
            }
            fVar40 = fVar28 - fVar40;
            *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
            *(float *)(unaff_r7 + 0xa8) = fVar40;
            *(undefined4 *)(unaff_r7 + 0xb8) = 0x12;
            uVar26 = func_0x0c3efdc0(unaff_r7 + 0xb4);
            fVar29 = 0.0;
            *(undefined4 *)(unaff_r7 + 0x20) = uVar26;
            while (piVar20 != piVar13) {
              iVar12 = *piVar13;
              fVar30 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar12 + 0x128),uVar41,iVar12,uVar14);
              fVar35 = fVar30;
              if (!NAN(fVar40)) {
                if (0.0 <= fVar40) {
                  if ((fVar40 != 0.0) && (fVar36 = (float)func_0x0c3ef888(iVar12), fVar36 != 0.0)) {
                    fVar36 = fVar36 * (fVar40 / *(float *)(unaff_r7 + 0x90));
                    goto LAB_0c4200f0;
                  }
                }
                else {
                  fVar36 = (float)func_0x0c3ef8c4(iVar12);
                  fVar36 = -(fVar36 * fVar30);
                  if (fVar36 != 0.0) {
                    if (*(float *)(unaff_r7 + 0x94) != 0.0) {
                      fVar36 = fVar36 * (fVar40 / *(float *)(unaff_r7 + 0x94));
                    }
LAB_0c4200f0:
                    fVar35 = (float)func_0x0c3f028c(fVar30 + fVar36,fVar24,fVar22,iVar12,uVar14);
                  }
                }
              }
              *(float *)(unaff_r7 + 4) = fVar35;
              uVar26 = func_0x0c3ef694(fVar22,iVar12,uVar14);
              *(undefined4 *)(unaff_r7 + 0x14) = uVar26;
              fVar36 = (float)func_0x0c3ef694(fVar22,iVar12,uVar11);
              fVar34 = *(float *)(iVar12 + 0xd4);
              fVar37 = *(float *)(unaff_r7 + 4) + *(float *)(unaff_r7 + 0x14);
              fVar29 = fVar29 + (fVar35 - fVar30);
              *(float *)(unaff_r7 + 0x70) = fVar37;
              *(undefined1 *)(unaff_r7 + 0x6b) = 1;
              if (NAN(fVar34)) {
                if (((NAN(fVar25)) || (iVar15 = func_0x0c3f017c(fVar25,iVar12,uVar11), iVar15 != 0))
                   || ((*(int *)(unaff_r7 + 0x50) != 1 ||
                       ((((*(int *)(unaff_r7 + 0x20) != 0 && (*(int *)(unaff_r7 + 0x3c) != 0)) ||
                         (iVar15 = func_0x0c3f010c(), iVar15 != 4)) ||
                        ((func_0x0c3ef6ec(unaff_r7 + 0x74,iVar12,uVar11),
                         *(char *)(unaff_r7 + 0x78) == '\x03' ||
                         (func_0x0c3ef724(unaff_r7 + 0xb4,iVar12,uVar11),
                         *(char *)(unaff_r7 + 0xb8) == '\x03')))))))) {
                  iVar15 = func_0x0c3f017c(fVar25,iVar12,uVar11);
                  if (iVar15 == 0) {
                    *(float *)(unaff_r7 + 0x6c) = fVar25;
                    uVar5 = (undefined1)*(undefined4 *)(unaff_r7 + 8);
                  }
                  else {
                    puVar9 = (undefined4 *)
                             (iVar12 + 0x20c + (uint)*(byte *)(uVar11 + 0x2c75d752) * 8);
                    uVar26 = *puVar9;
                    *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(puVar9 + 1);
                    fVar35 = (float)func_0x0c4686d4(uVar26,fVar25);
                    *(float *)(unaff_r7 + 0x6c) = fVar35 + fVar36;
                    if ((*(int *)(unaff_r7 + 0x14) == 2) && (*(int *)(unaff_r7 + 0x50) != 1)) {
                      uVar5 = 0;
                    }
                    else {
                      uVar5 = !NAN(fVar35 + fVar36);
                    }
                  }
                }
                else {
                  *(float *)(unaff_r7 + 0x6c) = fVar25;
                  uVar5 = 1;
                }
                *(undefined1 *)(unaff_r7 + 0x6a) = uVar5;
              }
              else {
                fVar37 = fVar37 - *(float *)(unaff_r7 + 0x14);
                if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  fVar37 = fVar37 / fVar34;
                }
                else {
                  fVar37 = fVar34 * fVar37;
                }
                *(float *)(unaff_r7 + 0x6c) = fVar36 + fVar37;
                *(undefined1 *)(unaff_r7 + 0x6a) = 1;
              }
              func_0x0c3f030c(fVar24,fVar22,iVar12,uVar14,unaff_r7 + 0x6b,unaff_r7 + 0x70);
              func_0x0c3f030c(fVar25,fVar22,iVar12,uVar11,unaff_r7 + 0x6a,unaff_r7 + 0x6c);
              iVar15 = func_0x0c3f017c(fVar25,iVar12,uVar11);
              if (((iVar15 == 0) && (iVar15 = func_0x0c3f010c(), iVar15 == 4)) &&
                 (func_0x0c3ef6ec(unaff_r7 + 0x74,iVar12,uVar11),
                 *(char *)(unaff_r7 + 0x78) != '\x03')) {
                func_0x0c3ef724(unaff_r7 + 0xb4,iVar12,uVar11);
              }
              uVar26 = *(undefined4 *)(unaff_r7 + 0x6c);
              uVar27 = *(undefined4 *)(unaff_r7 + 0x70);
              uVar5 = *(undefined1 *)(unaff_r7 + 0x6a);
              uVar6 = *(undefined1 *)(unaff_r7 + 0x6b);
              if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                uVar26 = *(undefined4 *)(unaff_r7 + 0x70);
                uVar27 = *(undefined4 *)(unaff_r7 + 0x6c);
                uVar5 = *(undefined1 *)(unaff_r7 + 0x6b);
                uVar6 = *(undefined1 *)(unaff_r7 + 0x6a);
              }
              func_0x0c42124c(uVar26,uVar27,fVar22,fVar39,iVar12,*(byte *)(unaff_r4 + 0x120) & 3,
                              uVar5,uVar6);
              bVar7 = *(byte *)(unaff_r4 + 0x120);
              if (((int)((uint)bVar7 << 0x1b) < 0) ||
                 ((int)((uint)*(byte *)(iVar12 + 0x120) << 0x1b) < 0)) {
                bVar7 = bVar7 | 0x10;
              }
              else {
                bVar7 = bVar7 & 0xef;
              }
              *(byte *)(unaff_r4 + 0x120) = bVar7;
              piVar13 = piVar13 + 1;
            }
            *(float *)(unaff_r7 + 0xa8) = fVar28 - fVar29;
          }
          fVar40 = *(float *)(unaff_r7 + 0xa8);
          bVar7 = *(byte *)(unaff_r4 + 0x120);
          uVar4 = ((uint)bVar7 << 0x1b) >> 0x1f;
          if ((int)((uint)(fVar40 < 0.0) << 0x1f) < 0) {
            uVar4 = 1;
          }
          if (uVar4 == 0) {
            bVar7 = bVar7 & 0xef;
          }
          else {
            bVar7 = bVar7 | 0x10;
          }
          *(byte *)(unaff_r4 + 0x120) = bVar7;
          fVar28 = (float)func_0x0c3efa60(uVar10);
          uVar26 = func_0x0c3efa88(uVar10);
          *(undefined4 *)(unaff_r7 + 0x20) = uVar26;
          if ((*(int *)(unaff_r7 + 0x60) == 2) && (fVar40 != 0.0 && fVar40 < 0.0 == NAN(fVar40))) {
            iVar15 = unaff_r4 + 0xc4;
            uVar4 = (uint)*(byte *)(uVar14 + 0x2c75d752);
            iVar12 = func_0x0c468830(*(undefined4 *)(iVar15 + uVar4 * 4));
            if ((iVar12 != 0) ||
               (fVar29 = (float)func_0x0c3ef46c(uVar41,*(undefined4 *)(iVar15 + uVar4 * 4)),
               NAN(fVar29))) {
              *(undefined4 *)(unaff_r7 + 0xa8) = 0;
            }
            else {
              fVar29 = (float)func_0x0c3ef46c(uVar41,*(undefined4 *)(iVar15 + uVar4 * 4));
              uVar26 = func_0x0c3ef258(0,((fVar29 - fVar28) - *(float *)(unaff_r7 + 0x20)) -
                                         (fVar24 - fVar40));
              *(undefined4 *)(unaff_r7 + 0xa8) = uVar26;
            }
          }
          iVar12 = 0;
          for (uVar4 = *(uint *)(unaff_r7 + 0x48); uVar4 < uVar8; uVar4 = uVar4 + 1) {
            iVar15 = func_0x0c3f4060();
            *(int *)(unaff_r7 + 0x14) = iVar15;
            *(int *)(unaff_r7 + 0xb4) = iVar15 + 0x18;
            *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
            iVar15 = func_0x0c3efdc0(unaff_r7 + 0xb4);
            if (iVar15 != 2) {
              func_0x0c3ef6ec(unaff_r7 + 0xb4,*(undefined4 *)(unaff_r7 + 0x14),uVar14);
              if (*(char *)(unaff_r7 + 0xb8) == '\x03') {
                iVar12 = iVar12 + 1;
              }
              func_0x0c3ef724(unaff_r7 + 0xb4,*(undefined4 *)(unaff_r7 + 0x14),uVar14);
              if (*(char *)(unaff_r7 + 0xb8) == '\x03') {
                iVar12 = iVar12 + 1;
              }
            }
          }
          fVar40 = fVar32;
          fVar29 = fVar42;
          if (iVar12 == 0) {
            switch((uint)(*(int *)(unaff_r4 + 0x18) << 0x19) >> 0x1d) {
            case 1:
              fVar40 = *(float *)(unaff_r7 + 0xa8) * 0.5;
              break;
            case 2:
              fVar40 = *(float *)(unaff_r7 + 0xa8);
              break;
            case 3:
              if (1 < *(uint *)(unaff_r7 + 0x40)) {
                fVar29 = (float)func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0xa8),0);
                fVar40 = fVar42;
                fVar29 = fVar29 / (float)(*(int *)(unaff_r7 + 0x40) - 1);
              }
              break;
            case 4:
              fVar29 = *(float *)(unaff_r7 + 0xa8) / (float)*(uint *)(unaff_r7 + 0x40);
              fVar40 = fVar29 * 0.5;
              break;
            case 5:
              fVar40 = *(float *)(unaff_r7 + 0xa8) / (float)(*(int *)(unaff_r7 + 0x40) + 1);
              fVar29 = fVar40;
            }
          }
          *(float *)(unaff_r7 + 0xac) = fVar28 + fVar40;
          *(undefined4 *)(unaff_r7 + 0xb0) = 0;
          uVar26 = func_0x0c3f4094();
          fVar35 = 0.0;
          uVar4 = *(uint *)(unaff_r7 + 0x48);
          *(undefined4 *)(unaff_r7 + 0x14) = uVar26;
          fVar28 = fVar32;
          for (; uVar4 < uVar8; uVar4 = uVar4 + 1) {
            iVar15 = func_0x0c3f4060();
            func_0x0c4349f0(unaff_r7 + 0xb4,iVar15 + 0xd8,0x11c);
            if (-1 < *(int *)(iVar15 + 0x18) << 9) {
              if ((uint)(*(int *)(iVar15 + 0x18) << 0xe) >> 0x1e == 2) {
                iVar2 = func_0x0c3ef528(iVar15,uVar14);
                if (iVar2 == 0) {
                  if ((*(ushort *)(iVar15 + 0x1a) & 3) != 2) goto LAB_0c42061e;
                  if (*(int *)(unaff_r7 + 100) != 0) {
                    bVar7 = *(byte *)(uVar14 + 0x2c75d756);
                    *(undefined4 *)(unaff_r7 + 0x40) =
                         *(undefined4 *)(unaff_r7 + 0xb4 + (uint)bVar7 * 4);
                    *(uint *)(unaff_r7 + 4) = (uint)bVar7 << 2;
                    fVar30 = (float)func_0x0c3ef910();
                    iVar2 = *(int *)(unaff_r7 + 4);
                    fVar30 = *(float *)(unaff_r7 + 0x40) + fVar30 + fVar40;
                    goto LAB_0c420748;
                  }
                }
                else if (*(int *)(unaff_r7 + 100) != 0) {
                  uVar26 = func_0x0c3ef498(fVar24,iVar15,uVar14);
                  *(undefined4 *)(unaff_r7 + 0x40) = uVar26;
                  fVar30 = (float)func_0x0c3ef910();
                  *(float *)(unaff_r7 + 0x40) = *(float *)(unaff_r7 + 0x40) + fVar30;
                  fVar30 = (float)func_0x0c3ef5dc(fVar22,iVar15,uVar14);
                  fVar30 = fVar30 + *(float *)(unaff_r7 + 0x40);
                  iVar2 = (uint)*(byte *)(uVar14 + 0x2c75d756) << 2;
LAB_0c420748:
                  *(float *)(iVar15 + iVar2 + 0xd8) = fVar30;
                }
              }
              else {
LAB_0c42061e:
                func_0x0c3ef6ec(unaff_r7 + 0x74,iVar15,uVar14);
                if (*(char *)(unaff_r7 + 0x78) == '\x03') {
                  *(float *)(unaff_r7 + 0xac) =
                       *(float *)(unaff_r7 + 0xa8) / (float)(longlong)iVar12 +
                       *(float *)(unaff_r7 + 0xac);
                }
                fVar30 = *(float *)(unaff_r7 + 0xac);
                if (*(int *)(unaff_r7 + 100) != 0) {
                  *(float *)(iVar15 + (uint)*(byte *)(uVar14 + 0x2c75d756) * 4 + 0xd8) =
                       *(float *)(unaff_r7 + 0xb4 + (uint)*(byte *)(uVar14 + 0x2c75d756) * 4) +
                       fVar30;
                }
                *(float *)(unaff_r7 + 0x40) = fVar30;
                func_0x0c3ef724(unaff_r7 + 0x74,iVar15,uVar14);
                if (*(char *)(unaff_r7 + 0x78) == '\x03') {
                  *(float *)(unaff_r7 + 0xac) =
                       *(float *)(unaff_r7 + 0xa8) / (float)(longlong)iVar12 +
                       *(float *)(unaff_r7 + 0x40);
                }
                *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xac);
                if ((*(int *)(unaff_r7 + 100) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
                  fVar30 = (float)func_0x0c3ef694(fVar22,iVar15,uVar14);
                  *(float *)(unaff_r7 + 0xb0) = fVar25;
                  *(float *)(unaff_r7 + 0xac) =
                       fVar30 + fVar29 + *(float *)(unaff_r7 + 0x104) + *(float *)(unaff_r7 + 0x40);
                }
                else {
                  fVar30 = (float)func_0x0c3f0138();
                  *(float *)(unaff_r7 + 0xac) = fVar30 + fVar29 + *(float *)(unaff_r7 + 0x40);
                  if (*(int *)(unaff_r7 + 0x14) == 0) {
                    *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb0);
                    uVar26 = func_0x0c3f0138(fVar22,iVar15,uVar11);
                    uVar26 = func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0x40),uVar26);
                    *(undefined4 *)(unaff_r7 + 0xb0) = uVar26;
                  }
                  else {
                    uVar26 = FUN_0c41e5cc(iVar15);
                    *(undefined4 *)(unaff_r7 + 0x40) = uVar26;
                    fVar30 = (float)func_0x0c3ef5dc(fVar22,iVar15,0);
                    uVar26 = *(undefined4 *)(iVar15 + 0x1dc);
                    *(float *)(unaff_r7 + 4) = fVar30 + *(float *)(unaff_r7 + 0x40);
                    *(undefined4 *)(unaff_r7 + 0x40) = uVar26;
                    fVar30 = (float)func_0x0c3ef694(fVar22,iVar15,0);
                    *(float *)(unaff_r7 + 0x40) =
                         (fVar30 + *(float *)(unaff_r7 + 0x40)) - *(float *)(unaff_r7 + 4);
                    fVar35 = (float)func_0x0c3ef258(fVar35);
                    fVar28 = (float)func_0x0c3ef258(fVar28,*(undefined4 *)(unaff_r7 + 0x40));
                  }
                }
              }
            }
          }
          fVar40 = *(float *)(unaff_r7 + 0x20) + *(float *)(unaff_r7 + 0xac);
          *(float *)(unaff_r7 + 0xac) = fVar40;
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            *(float *)(unaff_r7 + 0xb0) = fVar35 + fVar28;
          }
          fVar28 = fVar25;
          if ((*(uint *)(unaff_r7 + 0x50) & 0xfd) == 0) {
            fVar28 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) +
                                            *(float *)(unaff_r7 + 0xb0),
                                            *(undefined4 *)(unaff_r7 + 0x44),uVar10);
            fVar28 = fVar28 - *(float *)(unaff_r7 + 0x4c);
          }
          if ((*(int *)(unaff_r7 + 0x30) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
            *(float *)(unaff_r7 + 0xb0) = fVar25;
          }
          fVar29 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + *(float *)(unaff_r7 + 0xb0),
                                          *(undefined4 *)(unaff_r7 + 0x44),uVar10);
          fVar29 = fVar29 - *(float *)(unaff_r7 + 0x4c);
          unaff_d13 = CONCAT44(uVar10,fVar29);
          *(float *)(unaff_r7 + 0xb0) = fVar29;
          if (*(int *)(unaff_r7 + 100) != 0) {
            while (*(uint *)(unaff_r7 + 0x48) < uVar8) {
              iVar12 = func_0x0c3f4060();
              if (-1 < *(int *)(iVar12 + 0x18) << 9) {
                *(int *)(unaff_r7 + 0xb4) = iVar12 + 0x18;
                *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
                iVar15 = func_0x0c3efdc0(unaff_r7 + 0xb4);
                if (iVar15 == 2) {
                  iVar15 = func_0x0c3ef528(iVar12,uVar11);
                  if (iVar15 != 0) {
                    fVar35 = (float)func_0x0c3ef498(fVar25,iVar12,uVar11);
                    fVar30 = (float)func_0x0c3ef910();
                    fVar36 = (float)func_0x0c3ef5dc(fVar22,iVar12,uVar11);
                    fVar36 = fVar36 + fVar35 + fVar30;
                    *(float *)(iVar12 + (uint)*(byte *)(uVar11 + 0x2c75d756) * 4 + 0xd8) = fVar36;
                    if (!NAN(fVar36)) goto LAB_0c42087c;
                  }
                  fVar35 = (float)func_0x0c3ef910();
                  fVar30 = (float)func_0x0c3ef5dc(fVar22,iVar12,uVar11);
                  *(float *)(iVar12 + (uint)*(byte *)(uVar11 + 0x2c75d756) * 4 + 0xd8) =
                       fVar30 + fVar35;
                }
                else {
                  iVar15 = func_0x0c3f010c();
                  fVar35 = fVar23;
                  if (((iVar15 == 4) &&
                      (func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar12,uVar11),
                      *(char *)(unaff_r7 + 0xb8) != '\x03')) &&
                     (func_0x0c3ef724(unaff_r7 + 0x74,iVar12,uVar11),
                     *(char *)(unaff_r7 + 0x78) != '\x03')) {
                    iVar15 = func_0x0c3f017c(fVar25,iVar12,uVar11);
                    if (iVar15 == 0) {
                      fVar36 = *(float *)(iVar12 + (uint)*(byte *)(uVar14 + 0x2c75d752) * 4 + 0x1d8)
                      ;
                      *(float *)(unaff_r7 + 0x74) = fVar36;
                      fVar30 = fVar29;
                      if (!NAN(*(float *)(iVar12 + 0xd4))) {
                        fVar30 = (float)func_0x0c3ef694(fVar22,iVar12,uVar11);
                        if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                          fVar37 = fVar36 / *(float *)(iVar12 + 0xd4);
                        }
                        else {
                          fVar37 = fVar36 * *(float *)(iVar12 + 0xd4);
                        }
                        fVar30 = fVar30 + fVar37;
                      }
                      *(float *)(unaff_r7 + 0xb4) = fVar30;
                      fVar30 = (float)func_0x0c3ef694(fVar22,iVar12,uVar14);
                      *(float *)(unaff_r7 + 0x74) = fVar30 + fVar36;
                      *(undefined1 *)(unaff_r7 + 0x6c) = 1;
                      *(undefined1 *)(unaff_r7 + 0x70) = 1;
                      func_0x0c3f030c(fVar24,fVar22,iVar12,uVar14,unaff_r7 + 0x6c,unaff_r7 + 0x74);
                      fVar36 = (float)func_0x0c3f030c(fVar25,fVar22,iVar12,uVar11,unaff_r7 + 0x70,
                                                      unaff_r7 + 0xb4);
                      fVar30 = *(float *)(unaff_r7 + 0xb4);
                      if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                        fVar36 = *(float *)(unaff_r7 + 0x74);
                      }
                      if (1 < *(uint *)(unaff_r7 + 0x5c)) {
                        fVar36 = fVar30;
                        fVar30 = *(float *)(unaff_r7 + 0x74);
                      }
                      if ((uint)(*(int *)(unaff_r4 + 0x18) << 0x16) >> 0x1d == 4) {
                        uVar4 = 0;
                      }
                      else {
                        uVar4 = *(uint *)(unaff_r7 + 0x30);
                        if (uVar4 != 0) {
                          uVar4 = 1;
                        }
                      }
                      if (NAN(fVar36)) {
                        uVar3 = 0;
                      }
                      else if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                        uVar3 = *(uint *)(unaff_r7 + 100);
                      }
                      else {
                        uVar3 = uVar4 ^ 1;
                      }
                      uVar18 = 0;
                      if (!NAN(fVar30)) {
                        if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                          uVar18 = uVar4 ^ 1;
                        }
                        else {
                          uVar18 = *(uint *)(unaff_r7 + 100);
                        }
                      }
                      func_0x0c42124c(fVar36,fVar30,fVar22,fVar39,iVar12,
                                      *(undefined4 *)(unaff_r7 + 0x58),uVar3,uVar18);
                    }
                  }
                  else {
                    fVar30 = (float)func_0x0c3f0138(fVar22,iVar12,uVar11);
                    fVar30 = fVar28 - fVar30;
                    func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar12,uVar11);
                    if ((*(char *)(unaff_r7 + 0xb8) == '\x03') &&
                       (func_0x0c3ef724(unaff_r7 + 0x74,iVar12,uVar11),
                       *(char *)(unaff_r7 + 0x78) == '\x03')) {
                      fVar30 = fVar30 * 0.5;
LAB_0c42091a:
                      fVar35 = (float)func_0x0c3ef258(0,fVar30);
                      fVar35 = fVar23 + fVar35;
                    }
                    else {
                      func_0x0c3ef724(unaff_r7 + 0xb4,iVar12,uVar11);
                      if (*(char *)(unaff_r7 + 0xb8) != '\x03') {
                        func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar12,uVar11);
                        if (*(char *)(unaff_r7 + 0xb8) == '\x03') goto LAB_0c42091a;
                        if (iVar15 != 1) {
                          if (iVar15 == 2) {
                            fVar30 = fVar30 * 0.5;
                          }
                          fVar35 = fVar23 + fVar30;
                        }
                      }
                    }
                  }
                  iVar12 = iVar12 + (uint)*(byte *)(uVar11 + 0x2c75d756) * 4;
                  *(float *)(iVar12 + 0xd8) = fVar38 + *(float *)(iVar12 + 0xd8) + fVar35;
                }
              }
LAB_0c42087c:
              *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
            }
          }
          fVar31 = (float)func_0x0c3ef258(fVar31,fVar40);
          fVar38 = fVar38 + fVar29;
          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x38) + 1;
          if (*(uint *)(unaff_r7 + 0x34) <= uVar8) goto code_r0x0c4204fc;
          uVar26 = *(undefined4 *)(unaff_r7 + 0x48);
          *(uint *)(unaff_r7 + 0x48) = uVar8;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar26;
        } while( true );
      }
      if (!NAN(fVar23)) {
        if (unaff_r10 != 2) goto LAB_0c41f59a;
        goto LAB_0c41f55e;
      }
    }
    else {
LAB_0c41f55e:
      if (-1 < (int)((uint)(fVar23 < 0.0) << 0x1f)) goto LAB_0c41f59a;
    }
    fVar23 = 0.0;
  }
LAB_0c41f59a:
  uVar26 = func_0x0c3f028c(fVar23);
  *(undefined4 *)(unaff_r4 + 0x1d8) = uVar26;
  if ((NAN(fVar38)) || ((unaff_r9 == 2 && ((int)((uint)(fVar38 < 0.0) << 0x1f) < 0)))) {
    fVar38 = 0.0;
  }
LAB_0c41f25c:
  uVar26 = func_0x0c3f028c(fVar38);
  *(undefined4 *)(unaff_r4 + 0x1dc) = uVar26;
  return;
code_r0x0c4204fc:
  if ((*(int *)(unaff_r7 + 100) != 0) &&
     (((*(int *)(unaff_r7 + 0x30) != 0 && (1 < *(uint *)(unaff_r7 + 0x48))) ||
      (iVar12 = func_0x0c3f4094(), iVar12 != 0)))) {
    if (NAN(fVar25)) goto LAB_0c420b42;
    fVar42 = fVar25 - fVar38;
    switch((uint)(*(int *)(unaff_r4 + 0x18) << 0x16) >> 0x1d) {
    case 2:
code_r0x0c420bb0:
      fVar23 = fVar23 + fVar42 * 0.5;
      break;
    case 3:
      fVar23 = fVar23 + fVar42;
      break;
    case 4:
      if (fVar25 == fVar38 || fVar25 < fVar38 != (NAN(fVar25) || NAN(fVar38))) break;
      uVar8 = *(uint *)(unaff_r7 + 0x48);
code_r0x0c420b56:
      fVar42 = fVar42 / (float)uVar8;
      goto LAB_0c420b5e;
    case 6:
      if ((fVar25 != fVar38 && fVar25 < fVar38 == (NAN(fVar25) || NAN(fVar38))) &&
         (1 < *(uint *)(unaff_r7 + 0x48))) {
        uVar8 = *(uint *)(unaff_r7 + 0x38);
        goto code_r0x0c420b56;
      }
      break;
    case 7:
      if (fVar25 == fVar38 || fVar25 < fVar38 != (NAN(fVar25) || NAN(fVar38)))
      goto code_r0x0c420bb0;
      uVar8 = *(uint *)(unaff_r7 + 0x48);
      fVar23 = fVar23 + fVar42 / (float)(uint)(*(int *)(unaff_r7 + 0x48) << 1);
      if (1 < uVar8) goto code_r0x0c420b56;
    }
LAB_0c420b42:
    fVar42 = 0.0;
LAB_0c420b5e:
    *(undefined4 *)(unaff_r7 + 0x40) = 0;
    uVar8 = 0;
    while (uVar10 = (uint)((ulonglong)unaff_d13 >> 0x20),
          *(int *)(unaff_r7 + 0x48) != *(int *)(unaff_r7 + 0x40)) {
      unaff_d13 = (ulonglong)uVar10 << 0x20;
      fVar32 = 0.0;
      fVar40 = 0.0;
      for (uVar10 = uVar8; uVar10 < *(uint *)(unaff_r7 + 0x34); uVar10 = uVar10 + 1) {
        iVar12 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar12 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0xb4) = iVar12 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar15 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar15 != 2) {
            if (*(int *)(iVar12 + 500) != *(int *)(unaff_r7 + 0x40)) break;
            fVar28 = *(float *)(iVar12 + (uint)*(byte *)(uVar11 + 0x2c75d752) * 4 + 0x1d8);
            if ((!NAN(fVar28)) && (fVar28 < 0.0 == NAN(fVar28))) {
              fVar29 = (float)func_0x0c3ef694(fVar22,iVar12,uVar11);
              fVar40 = (float)func_0x0c3ef258(fVar40,fVar29 + fVar28);
            }
            iVar15 = func_0x0c3f010c();
            if (iVar15 == 5) {
              fVar28 = (float)FUN_0c41e5cc(iVar12);
              fVar29 = (float)func_0x0c3ef5dc(fVar22,iVar12,0);
              *(float *)(unaff_r7 + 0x3c) = fVar29 + fVar28;
              fVar35 = *(float *)(iVar12 + 0x1dc);
              fVar28 = (float)func_0x0c3ef694(fVar22,iVar12,0);
              fVar29 = *(float *)(unaff_r7 + 0x3c);
              fVar32 = (float)func_0x0c3ef258(fVar32);
              fVar28 = (float)func_0x0c3ef258((int)unaff_d13,(fVar28 + fVar35) - fVar29);
              unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),fVar28);
              fVar40 = (float)func_0x0c3ef258(fVar40,fVar32 + fVar28);
            }
          }
        }
      }
      fVar40 = fVar40 + fVar42;
      for (; uVar8 < uVar10; uVar8 = uVar8 + 1) {
        iVar12 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar12 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0xb4) = iVar12 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar15 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar15 != 2) {
            uVar26 = func_0x0c3f010c();
            uVar27 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
            switch(uVar26) {
            case 1:
              fVar28 = (float)func_0x0c3ef5dc(fVar22,iVar12,uVar11);
              *(float *)(iVar12 + (uint)*(byte *)(uVar11 + 0x2c75d756) * 4 + 0xd8) = fVar28 + fVar23
              ;
              break;
            case 2:
              *(float *)(iVar12 + (uint)*(byte *)(uVar11 + 0x2c75d756) * 4 + 0xd8) =
                   fVar23 + (fVar40 - *(float *)(iVar12 + (uint)*(byte *)(uVar11 + 0x2c75d752) * 4 +
                                                0x1d8)) * 0.5;
              break;
            case 3:
              fVar28 = (float)func_0x0c3ef638(fVar22,iVar12,uVar11);
              fVar28 = ((fVar40 + fVar23) - fVar28) -
                       *(float *)(iVar12 + (uint)*(byte *)(uVar11 + 0x2c75d752) * 4 + 0x1d8);
              unaff_d13 = CONCAT44(uVar27,fVar28);
              *(float *)(iVar12 + (uint)*(byte *)(uVar11 + 0x2c75d756) * 4 + 0xd8) = fVar28;
              break;
            case 4:
              fVar28 = (float)func_0x0c3ef5dc(fVar22,iVar12,uVar11);
              *(float *)(iVar12 + (uint)*(byte *)(uVar11 + 0x2c75d756) * 4 + 0xd8) = fVar28 + fVar23
              ;
              iVar15 = func_0x0c3f017c(fVar25,iVar12,uVar11);
              if (iVar15 == 0) {
                if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  fVar29 = *(float *)(iVar12 + 0x1d8);
                  fVar28 = (float)func_0x0c3ef694(fVar22,iVar12,uVar14);
                  fVar28 = fVar28 + fVar29;
                  fVar29 = fVar40;
                }
                else {
                  fVar28 = *(float *)(iVar12 + 0x1dc);
                  fVar29 = (float)func_0x0c3ef694(fVar22,iVar12,uVar11);
                  fVar29 = fVar29 + fVar28;
                  fVar28 = fVar40;
                }
                unaff_d13 = CONCAT44(uVar27,fVar28);
                iVar15 = func_0x0c3ef2ac(fVar28,*(undefined4 *)(iVar12 + 0x1d8));
                if ((iVar15 == 0) ||
                   (iVar15 = func_0x0c3ef2ac(fVar29,*(undefined4 *)(iVar12 + 0x1dc)), iVar15 == 0))
                {
                  func_0x0c42124c(fVar28,fVar29,fVar22,fVar39,iVar12,
                                  *(undefined4 *)(unaff_r7 + 0x58),1);
                }
              }
              break;
            case 5:
              fVar28 = (float)FUN_0c41e5cc(iVar12);
              fVar28 = (fVar32 + fVar23) - fVar28;
              unaff_d13 = CONCAT44(uVar27,fVar28);
              fVar29 = (float)func_0x0c3ef498(fVar25,iVar12,0);
              *(float *)(iVar12 + 0xdc) = fVar29 + fVar28;
            }
          }
        }
      }
      fVar23 = fVar23 + fVar40;
      *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 1;
      uVar8 = uVar10;
    }
  }
  uVar26 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x1c),uVar10,uVar10);
  *(undefined4 *)(unaff_r4 + 0x1d8) = uVar26;
  uVar26 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x18),uVar44,uVar10);
  iVar12 = *(int *)(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r4 + 0x1dc) = uVar26;
  if (iVar12 == 0) {
LAB_0c42053c:
    uVar26 = func_0x0c3f028c(fVar31,uVar41,uVar10);
LAB_0c420550:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(uVar14 + 0x2c75d752) * 4 + 0x1d8) = uVar26;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar12 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar12 == 2) {
      if ((*(int *)(unaff_r7 + 0x60) == 2) &&
         (iVar12 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar12 == 2)) {
        fVar23 = *(float *)(unaff_r7 + 0x2c);
        uVar26 = func_0x0c3f01e8(fVar31,uVar41);
        uVar26 = func_0x0c3ef282(fVar23 + fVar24,uVar26);
        uVar26 = func_0x0c3ef258(uVar26,*(undefined4 *)(unaff_r7 + 0x2c));
        goto LAB_0c420550;
      }
    }
    else if (*(int *)(unaff_r7 + 0x60) == 2) goto LAB_0c42053c;
  }
  if (*(int *)(unaff_r7 + 0x50) == 0) {
LAB_0c421004:
    uVar26 = func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + fVar38,*(undefined4 *)(unaff_r7 + 0x44),
                             uVar10);
LAB_0c42101c:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(uVar11 + 0x2c75d752) * 4 + 0x1d8) = uVar26;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar12 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar12 == 2) {
      if ((*(int *)(unaff_r7 + 0x50) == 2) &&
         (iVar12 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar12 == 2)) {
        fVar23 = *(float *)(unaff_r7 + 0x4c);
        uVar26 = func_0x0c3f01e8(fVar23 + fVar38,*(undefined4 *)(unaff_r7 + 0x44));
        uVar26 = func_0x0c3ef282(fVar23 + fVar25,uVar26);
        uVar26 = func_0x0c3ef258(uVar26,*(undefined4 *)(unaff_r7 + 0x4c));
        goto LAB_0c42101c;
      }
    }
    else if (*(int *)(unaff_r7 + 0x50) == 2) goto LAB_0c421004;
  }
  if (*(int *)(unaff_r7 + 100) != 0) {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x12;
    iVar12 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar12 == 2) {
      iVar12 = 0;
      do {
        iVar15 = func_0x0c3f407a();
        *(int *)(unaff_r7 + 0xb4) = iVar15 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar2 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar2 != 2) {
          iVar2 = iVar15 + (uint)*(byte *)(uVar11 + 0x2c75d756) * 4;
          *(float *)(iVar2 + 0xd8) =
               (*(float *)(unaff_r4 + (uint)*(byte *)(uVar11 + 0x2c75d752) * 4 + 0x1d8) -
               *(float *)(iVar2 + 0xd8)) -
               *(float *)(iVar15 + (uint)*(byte *)(uVar11 + 0x2c75d752) * 4 + 0x1d8);
        }
        iVar12 = iVar12 + 1;
      } while (*(int *)(unaff_r7 + 0x34) != iVar12);
    }
    piVar16 = *(int **)(unaff_r4 + 0x200);
    piVar13 = *(int **)(unaff_r4 + 0x1fc);
    while (piVar16 != piVar13) {
      piVar20 = piVar13 + 1;
      iVar12 = *piVar13;
      iVar15 = *(int *)(iVar12 + 0x18);
      *(int *)(unaff_r7 + 0x60) = iVar12;
      piVar13 = piVar20;
      if (-1 < iVar15 << 9) {
        *(int *)(unaff_r7 + 0xb4) = iVar12 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar12 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar12 == 2) {
          func_0x0c42183c(fVar22,fVar39);
        }
      }
    }
    if ((uVar11 & 0xfd) != 1) {
      if ((uVar14 & 0xfd) != 1) goto LAB_0c420faa;
      *(undefined4 *)(unaff_r7 + 100) = 0;
    }
    iVar12 = 0;
    do {
      iVar15 = func_0x0c3f4060();
      if (-1 < *(int *)(iVar15 + 0x18) << 9) {
        if ((uVar14 & 0xfd) == 1) {
          func_0x0c3f02c4();
        }
        if (*(int *)(unaff_r7 + 100) != 0) {
          func_0x0c3f02c4();
        }
      }
      iVar12 = iVar12 + 1;
    } while (*(int *)(unaff_r7 + 0x34) != iVar12);
  }
LAB_0c420faa:
  func_0x0c4686a4(unaff_r7 + 0x9c);
  return;
}


