//  @ 0xc41f130  (thumb)

void FUN_0c41f130(float param_1)

{
  char cVar1;
  uint uVar2;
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
  uint uVar13;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int *piVar14;
  int unaff_r7;
  int unaff_r8;
  int *piVar15;
  undefined4 *puVar16;
  uint unaff_r9;
  uint uVar17;
  uint unaff_r10;
  int *piVar18;
  int *piVar19;
  bool bVar20;
  undefined4 uVar21;
  float fVar22;
  float fVar23;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 uVar30;
  float extraout_s13;
  float fVar31;
  float extraout_s15;
  float extraout_s15_00;
  float fVar32;
  float extraout_s15_01;
  float fVar33;
  float extraout_s15_02;
  float fVar34;
  float unaff_s16;
  float fVar35;
  float fVar36;
  undefined8 unaff_d9;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined8 unaff_d10;
  undefined4 uVar40;
  float unaff_s22;
  float fVar41;
  longlong unaff_d13;
  undefined4 uVar42;
  undefined8 unaff_d15;
  undefined4 uVar43;
  
  *(float *)(unaff_r4 + 0xfc) = param_1;
  fVar35 = (float)((ulonglong)unaff_d9 >> 0x20);
  param_1 = (float)unaff_d9 + param_1;
  uVar21 = func_0x0c3ef910();
  *(undefined4 *)(unaff_r8 + 0x100) = uVar21;
  uVar21 = func_0x0c3ef964();
  *(undefined4 *)(unaff_r6 + 0x100) = uVar21;
  uVar21 = func_0x0c3ef910();
  *(undefined4 *)(unaff_r4 + 0x104) = uVar21;
  uVar21 = func_0x0c3ef964();
  *(undefined4 *)(unaff_r4 + 0x10c) = uVar21;
  uVar21 = func_0x0c3ef9b8();
  *(undefined4 *)(unaff_r8 + 0x110) = uVar21;
  uVar21 = func_0x0c3efa0c();
  *(undefined4 *)(unaff_r6 + 0x110) = uVar21;
  uVar21 = func_0x0c3ef9b8();
  *(undefined4 *)(unaff_r4 + 0x114) = uVar21;
  fVar22 = (float)func_0x0c3efa0c();
  fVar38 = (float)unaff_d10 + unaff_s16;
  *(float *)(unaff_r4 + 0x11c) = fVar22;
  if (*(int *)(unaff_r4 + 8) != 0) {
    if (unaff_r10 == 0) {
      fVar38 = NAN;
    }
    else {
      fVar38 = unaff_s22 - fVar38;
    }
    if (unaff_r9 == 0) {
      fVar36 = NAN;
    }
    else {
      fVar36 = fVar35 - param_1;
    }
    fVar37 = *(float *)(unaff_r4 + 0x110) + *(float *)(unaff_r4 + 0x118) +
             *(float *)(unaff_r4 + 0x100) + *(float *)(unaff_r4 + 0x108);
    fVar35 = fVar22 + *(float *)(unaff_r4 + 0x114) + *(float *)(unaff_r4 + 0x104) +
             *(float *)(unaff_r4 + 0x10c);
    fVar22 = fVar38;
    if (!NAN(fVar38)) {
      fVar22 = (float)func_0x0c3ef258(0,fVar38 - fVar37);
    }
    fVar23 = fVar36;
    if (!NAN(fVar36)) {
      fVar23 = (float)func_0x0c3ef258(0,fVar36 - fVar35);
    }
    if ((unaff_r10 == 1) && (unaff_r9 == 1)) {
      uVar21 = func_0x0c3f028c(fVar38);
      *(undefined4 *)(unaff_r4 + 0x1d8) = uVar21;
    }
    else {
      if ((int)((uint)*(byte *)(unaff_r4 + 4) << 0x1b) < 0) {
        uVar30 = (**(code **)(unaff_r4 + 8))(fVar22);
        *(undefined8 *)(unaff_r7 + 0xb4) = uVar30;
      }
      else {
        uVar30 = (**(code **)(unaff_r4 + 8))(fVar22,fVar23);
        *(undefined8 *)(unaff_r7 + 0x88) = uVar30;
      }
      if ((unaff_r10 & 0xfd) == 0) {
        fVar38 = fVar37 + (float)uVar30;
      }
      iVar5 = *(int *)(unaff_r7 + 0x240);
      *(int *)(iVar5 + 0x14) = *(int *)(*(int *)(unaff_r7 + 0x240) + 0x14) + 1;
      iVar5 = iVar5 + *(int *)(unaff_r7 + 0x24c) * 4;
      *(int *)(iVar5 + 0x18) = *(int *)(iVar5 + 0x18) + 1;
      uVar21 = func_0x0c3f028c(fVar38);
      *(undefined4 *)(unaff_r4 + 0x1d8) = uVar21;
      if ((unaff_r9 & 0xfd) == 0) {
        fVar36 = fVar35 + (float)((ulonglong)uVar30 >> 0x20);
      }
    }
    goto LAB_0c41f25c;
  }
  piVar14 = *(int **)(unaff_r4 + 0x1fc);
  piVar15 = *(int **)(unaff_r4 + 0x200);
  iVar5 = (int)piVar15 - (int)piVar14 >> 2;
  *(int *)(unaff_r7 + 0x34) = iVar5;
  if (iVar5 == 0) {
    bVar20 = (unaff_r10 & 0xfd) == 0;
    fVar36 = extraout_s15;
    if (bVar20) {
      fVar36 = *(float *)(unaff_r4 + 0x118);
    }
    if (bVar20) {
      fVar22 = *(float *)(unaff_r4 + 0x110) + fVar36;
    }
    if (bVar20) {
      fVar22 = fVar22 + *(float *)(unaff_r4 + 0x100);
    }
    if (bVar20) {
      fVar38 = fVar22 + *(float *)(unaff_r4 + 0x108);
    }
    else {
      fVar38 = unaff_s22 - fVar38;
    }
    fVar36 = (float)func_0x0c3f028c(fVar38);
    bVar20 = (unaff_r9 & 0xfd) == 0;
    *(float *)(unaff_r4 + 0x1d8) = fVar36;
    fVar22 = extraout_s15_00;
    if (bVar20) {
      fVar22 = *(float *)(unaff_r4 + 0x11c);
    }
    if (bVar20) {
      fVar36 = *(float *)(unaff_r4 + 0x114) + fVar22;
    }
    if (bVar20) {
      fVar36 = fVar36 + *(float *)(unaff_r4 + 0x104);
    }
    if (bVar20) {
      fVar36 = fVar36 + *(float *)(unaff_r4 + 0x10c);
    }
    else {
      fVar36 = fVar35 - param_1;
    }
    goto LAB_0c41f25c;
  }
  if (*(int *)(unaff_r7 + 100) != 0) goto LAB_0c41f3c4;
  fVar22 = unaff_s22 - fVar38;
  fVar36 = fVar35 - param_1;
  if ((NAN(fVar22)) || (unaff_r10 != 2)) {
    if ((!NAN(fVar36)) && (unaff_r9 == 2)) goto LAB_0c41f57e;
    if ((unaff_r10 != 1) || (unaff_r9 != 1)) goto LAB_0c41f3c4;
    fVar22 = (float)((uint)!NAN(fVar22) * (int)fVar22);
  }
  else {
    if (0.0 < fVar22) {
      if ((NAN(fVar36)) || (unaff_r9 != 2)) goto LAB_0c41f3c4;
LAB_0c41f57e:
      if (0.0 < fVar36) {
LAB_0c41f3c4:
        iVar5 = 0;
        for (; piVar15 != piVar14; piVar14 = piVar14 + 1) {
          if (*(int *)(*piVar14 + 0x1f8) != unaff_r4) {
            uVar21 = *(undefined4 *)(unaff_r4 + 0x208);
            *(int *)(unaff_r7 + 0x60) = iVar5;
            iVar3 = func_0x0c3f3f92(uVar21);
            iVar5 = *(int *)(unaff_r7 + 0x60);
            *piVar14 = iVar3;
            *(int *)(iVar3 + 0x1f8) = unaff_r4;
          }
          iVar5 = iVar5 + 1;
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
        uVar11 = *(uint *)(unaff_r7 + 0x5c);
        *(undefined4 *)(unaff_r7 + 0x30) = uVar21;
        uVar24 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
        uVar21 = (int)((ulonglong)unaff_d10 >> 0x20);
        if (uVar11 < 2) {
          uVar21 = uVar24;
        }
        uVar43 = (undefined4)((ulonglong)unaff_d15 >> 0x20);
        uVar40 = uVar43;
        if (uVar11 < 2) {
          *(undefined4 *)(unaff_r7 + 0x44) = uVar43;
          uVar40 = uVar21;
        }
        if (1 < uVar11) {
          *(undefined4 *)(unaff_r7 + 0x44) = uVar24;
        }
        uVar21 = func_0x0c3f00dc();
        *(undefined4 *)(unaff_r7 + 0x2c) = uVar21;
        fVar22 = (float)func_0x0c3efa60();
        fVar36 = (float)func_0x0c3efa88();
        *(float *)(unaff_r7 + 0x4c) = fVar22 + fVar36;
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
        *(float *)(unaff_r7 + 0x1c) = unaff_s22 - fVar38;
        fVar36 = (float)func_0x0c3f0390(unaff_s22 - fVar38,*(undefined4 *)(unaff_r7 + 0x24));
        *(float *)(unaff_r7 + 0x18) = fVar35 - param_1;
        fVar37 = (float)func_0x0c3f0390(fVar35 - param_1,*(undefined4 *)(unaff_r7 + 0x28),uVar43);
        puVar12 = *(undefined4 **)(unaff_r4 + 0x1fc);
        *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r4 + 0x200);
        fVar35 = fVar37;
        fVar38 = fVar36;
        if (1 < *(uint *)(unaff_r7 + 0x5c)) {
          fVar35 = fVar36;
          fVar38 = fVar37;
        }
        if (*(int *)(unaff_r7 + 0x60) == 1) {
          *(undefined4 *)(unaff_r7 + 0x48) = 0;
          while (*(undefined4 **)(unaff_r7 + 0x40) != puVar12) {
            puVar16 = puVar12 + 1;
            uVar21 = *puVar12;
            iVar5 = func_0x0c3efdd6(uVar21);
            puVar12 = puVar16;
            if (iVar5 != 0) {
              if (*(int *)(unaff_r7 + 0x48) != 0) goto LAB_0c41f63a;
              uVar24 = func_0x0c3ef888(uVar21);
              iVar5 = func_0x0c3ef2ac(uVar24,0);
              if (iVar5 != 0) goto LAB_0c41f63a;
              uVar24 = func_0x0c3ef8c4(uVar21);
              iVar5 = func_0x0c3ef2ac(uVar24,0);
              if (iVar5 != 0) goto LAB_0c41f63a;
              *(undefined4 *)(unaff_r7 + 0x48) = uVar21;
            }
          }
        }
        else {
LAB_0c41f63a:
          *(undefined4 *)(unaff_r7 + 0x48) = 0;
        }
        fVar23 = 0.0;
        *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r4 + 0x200);
        *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r4 + 0x1fc);
        while (*(int *)(unaff_r7 + 0x14) != *(int *)(unaff_r7 + 0x3c)) {
          iVar5 = **(int **)(unaff_r7 + 0x3c);
          *(int **)(unaff_r7 + 0x3c) = *(int **)(unaff_r7 + 0x3c) + 1;
          func_0x0c3ef75c(iVar5);
          if (*(int *)(iVar5 + 0x18) << 9 < 0) {
            func_0x0c3f3fbe(iVar5,0);
            *(byte *)(iVar5 + 4) = *(byte *)(iVar5 + 4) | 1;
            func_0x0c3ef6c4(iVar5,0);
          }
          else {
            if (*(int *)(unaff_r7 + 100) != 0) {
              uVar21 = func_0x0c3efe22(iVar5,*(undefined4 *)(unaff_r7 + 0x58));
              func_0x0c3efe50(fVar38,fVar35,fVar36,iVar5,uVar21);
            }
            *(int *)(unaff_r7 + 0xb4) = iVar5 + 0x18;
            *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
            iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
            if (iVar3 != 2) {
              if (iVar5 == *(int *)(unaff_r7 + 0x48)) {
                *(undefined4 *)(iVar5 + 0x124) = *(undefined4 *)(unaff_r7 + 0x248);
                *(undefined4 *)(iVar5 + 0x128) = 0;
              }
              else {
                *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
                *(undefined4 *)(unaff_r7 + 0xb8) = 2;
                uVar21 = func_0x0c3efdc0(unaff_r7 + 0xb4);
                iVar3 = func_0x0c3ef240(uVar21,*(undefined4 *)(unaff_r7 + 0x58));
                uVar21 = *(undefined4 *)(iVar5 + 0x28);
                uVar11 = iVar3 - 2U & 0xff;
                *(int *)(unaff_r7 + 0x40) = iVar3;
                fVar28 = fVar37;
                if (uVar11 < 2) {
                  fVar28 = fVar36;
                }
                *(undefined4 *)(unaff_r7 + 0x88) = uVar21;
                func_0x0c3ef3a0(unaff_r7 + 0xb4,unaff_r7 + 0x88);
                cVar1 = *(char *)(unaff_r7 + 0xb8);
                if ((cVar1 == '\x03') || (cVar1 == '\0')) {
                  fVar41 = *(float *)(iVar5 + 0x1c);
                  if (fVar41 == 0.0 || fVar41 < 0.0 != NAN(fVar41)) {
                    cVar1 = '\x03';
                    uVar21 = 0x7fc00000;
                  }
                  else {
                    puVar12 = (undefined4 *)0x2c76b1e4;
                    if (*(char *)(iVar5 + 4) < '\0') {
                      puVar12 = (undefined4 *)0x2c744024;
                    }
                    cVar1 = *(char *)(puVar12 + 1);
                    uVar21 = *puVar12;
                  }
                }
                else {
                  uVar21 = *(undefined4 *)(unaff_r7 + 0xb4);
                }
                fVar41 = (float)func_0x0c4686d4(uVar21,fVar28,cVar1);
                uVar21 = func_0x0c3f017c(fVar36,iVar5,2);
                *(undefined4 *)(unaff_r7 + 0x38) = uVar21;
                uVar21 = func_0x0c3f017c(fVar37,iVar5,0);
                *(undefined4 *)(unaff_r7 + 0x20) = uVar21;
                if (NAN(fVar41) || NAN(fVar28)) {
                  if (uVar11 < 2) {
                    if (*(int *)(unaff_r7 + 0x38) != 0) {
                      uVar21 = func_0x0c3f00dc(fVar36,iVar5,2);
                      uVar24 = *(undefined4 *)(iVar5 + 0x20c);
                      uVar8 = *(undefined1 *)(iVar5 + 0x210);
                      fVar28 = fVar36;
LAB_0c41faee:
                      fVar41 = (float)func_0x0c4686d4(uVar24,fVar28,uVar8);
                      goto LAB_0c41fa88;
                    }
                  }
                  else if (*(int *)(unaff_r7 + 0x20) != 0) {
                    uVar21 = func_0x0c3f00dc(fVar36,iVar5,0);
                    uVar8 = *(undefined1 *)(iVar5 + 0x218);
                    uVar24 = *(undefined4 *)(iVar5 + 0x214);
                    fVar28 = fVar37;
                    goto LAB_0c41faee;
                  }
                  *(undefined1 *)(unaff_r7 + 0x6b) = 0;
                  *(undefined1 *)(unaff_r7 + 0x6c) = 0;
                  *(undefined4 *)(unaff_r7 + 0x70) = 0x7fc00000;
                  *(undefined4 *)(unaff_r7 + 0x74) = 0x7fc00000;
                  fVar28 = (float)func_0x0c3ef694(fVar36,iVar5,2);
                  fVar41 = (float)func_0x0c3ef694(fVar36,iVar5,0);
                  if (*(int *)(unaff_r7 + 0x38) != 0) {
                    fVar29 = (float)func_0x0c4686d4(*(undefined4 *)(iVar5 + 0x20c),fVar36,
                                                    *(undefined1 *)(iVar5 + 0x210));
                    *(float *)(unaff_r7 + 0x70) = fVar29 + fVar28;
                    *(undefined1 *)(unaff_r7 + 0x6b) = 1;
                  }
                  if (*(int *)(unaff_r7 + 0x20) != 0) {
                    fVar29 = (float)func_0x0c4686d4(*(undefined4 *)(iVar5 + 0x214),fVar37,
                                                    *(undefined1 *)(iVar5 + 0x218));
                    *(float *)(unaff_r7 + 0x74) = fVar29 + fVar41;
                    *(undefined1 *)(unaff_r7 + 0x6c) = 1;
                  }
                  if (uVar11 < 2) {
LAB_0c41fbb8:
                    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
                    uVar8 = 0x14;
                    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
                    iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
                    if (iVar3 != 2) goto LAB_0c41fdae;
                  }
                  else {
                    *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x54);
                    uVar8 = 0x14;
                    *(undefined4 *)(unaff_r7 + 0x8c) = 0x14;
                    iVar3 = func_0x0c3efdc0(unaff_r7 + 0x88);
                    if (iVar3 != 2) goto LAB_0c41fbb8;
LAB_0c41fdae:
                    if (NAN(*(float *)(unaff_r7 + 0x70))) {
                      if (!NAN(fVar36)) {
                        uVar8 = 2;
                      }
                      if (!NAN(fVar36)) {
                        *(float *)(unaff_r7 + 0x70) = fVar36;
                        *(undefined1 *)(unaff_r7 + 0x6b) = uVar8;
                      }
                    }
                  }
                  if (uVar11 < 2) {
                    *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x54);
                    uVar8 = 0x14;
                    *(undefined4 *)(unaff_r7 + 0x8c) = 0x14;
                    iVar3 = func_0x0c3efdc0(unaff_r7 + 0x88);
                    if (iVar3 != 2) goto LAB_0c41fbda;
LAB_0c41fdfa:
                    if (NAN(*(float *)(unaff_r7 + 0x74))) {
                      if (!NAN(fVar37)) {
                        uVar8 = 2;
                      }
                      if (!NAN(fVar37)) {
                        *(float *)(unaff_r7 + 0x74) = fVar37;
                        *(undefined1 *)(unaff_r7 + 0x6c) = uVar8;
                      }
                    }
                  }
                  else {
LAB_0c41fbda:
                    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
                    uVar8 = 0x14;
                    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
                    iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
                    if (iVar3 != 2) goto LAB_0c41fdfa;
                  }
                  fVar29 = *(float *)(iVar5 + 0xd4);
                  if (!NAN(fVar29)) {
                    if (uVar11 < 2) {
                      if (*(char *)(unaff_r7 + 0x6c) == '\x01') {
                        *(undefined1 *)(unaff_r7 + 0x6b) = 1;
                        *(float *)(unaff_r7 + 0x70) =
                             fVar28 + fVar29 * (*(float *)(unaff_r7 + 0x74) - fVar41);
                      }
                    }
                    else if (*(char *)(unaff_r7 + 0x6b) == '\x01') {
                      *(float *)(unaff_r7 + 0x74) =
                           (*(float *)(unaff_r7 + 0x70) - fVar28) / fVar29 + fVar41;
                      *(undefined1 *)(unaff_r7 + 0x6c) = 1;
                    }
                  }
                  if (NAN(fVar36)) {
                    uVar13 = 0;
                  }
                  else {
                    uVar13 = (uint)(unaff_r10 == 1);
                  }
                  *(uint *)(unaff_r7 + 0xc) = uVar13;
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
                  if ((((1 < uVar11) && (*(int *)(unaff_r7 + 0x38) == 0)) &&
                      (*(int *)(unaff_r7 + 0xc) != 0)) && (iVar3 != 0)) {
                    bVar20 = NAN(fVar29);
                    fVar39 = extraout_s15_02;
                    if (!bVar20) {
                      fVar39 = (fVar36 - fVar28) / fVar29;
                    }
                    *(float *)(unaff_r7 + 0x70) = fVar36;
                    if (!bVar20) {
                      *(float *)(unaff_r7 + 0x74) = fVar39;
                    }
                    *(undefined1 *)(unaff_r7 + 0x6b) = 1;
                    if (!bVar20) {
                      *(undefined1 *)(unaff_r7 + 0x6c) = 1;
                    }
                  }
                  if (NAN(fVar37)) {
                    uVar13 = 0;
                  }
                  else {
                    uVar13 = (uint)(unaff_r9 == 1);
                  }
                  *(uint *)(unaff_r7 + 0x38) = uVar13;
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
                  if (((uVar11 < 2) && (*(int *)(unaff_r7 + 0x20) == 0)) &&
                     ((*(int *)(unaff_r7 + 0x38) != 0 && (iVar3 != 0)))) {
                    bVar20 = NAN(fVar29);
                    if (!bVar20) {
                      fVar41 = (fVar37 - fVar41) * fVar29;
                    }
                    *(float *)(unaff_r7 + 0x74) = fVar37;
                    if (!bVar20) {
                      *(float *)(unaff_r7 + 0x70) = fVar41;
                    }
                    *(undefined1 *)(unaff_r7 + 0x6c) = 1;
                    if (!bVar20) {
                      *(undefined1 *)(unaff_r7 + 0x6b) = 1;
                    }
                  }
                  func_0x0c3f030c(fVar36,fVar36,iVar5,2,unaff_r7 + 0x6b,unaff_r7 + 0x70);
                  func_0x0c3f030c(fVar37,fVar36,iVar5,0,unaff_r7 + 0x6c,unaff_r7 + 0x74);
                  func_0x0c42124c(*(undefined4 *)(unaff_r7 + 0x70),*(undefined4 *)(unaff_r7 + 0x74),
                                  fVar36,fVar37,iVar5,*(undefined4 *)(unaff_r7 + 0x58),
                                  *(undefined1 *)(unaff_r7 + 0x6b),*(undefined1 *)(unaff_r7 + 0x6c))
                  ;
                  uVar24 = *(undefined4 *)
                            (iVar5 + (uint)*(byte *)(*(int *)(unaff_r7 + 0x40) + 0x2c75d752) * 4 +
                            0x1d8);
                  uVar21 = func_0x0c3f00dc(fVar36,iVar5,*(int *)(unaff_r7 + 0x40));
                  uVar21 = func_0x0c3ef258(uVar24,uVar21);
LAB_0c41fa8c:
                  *(undefined4 *)(iVar5 + 0x128) = uVar21;
                }
                else if ((NAN(*(float *)(iVar5 + 0x128))) ||
                        ((*(char *)(*(int *)(iVar5 + 0x208) + 0x14) != '\0' &&
                         (*(int *)(unaff_r7 + 0x248) != *(int *)(iVar5 + 0x124))))) {
                  uVar21 = func_0x0c3f00dc(fVar36,iVar5,*(undefined4 *)(unaff_r7 + 0x40));
LAB_0c41fa88:
                  uVar21 = func_0x0c3ef360(fVar41,uVar21);
                  goto LAB_0c41fa8c;
                }
                *(undefined4 *)(iVar5 + 0x124) = *(undefined4 *)(unaff_r7 + 0x248);
              }
              fVar28 = (float)func_0x0c3ef694(fVar36,iVar5,uVar2);
              fVar23 = fVar23 + fVar28 + *(float *)(iVar5 + 0x128);
            }
          }
        }
        if (*(int *)(unaff_r7 + 0x60) == 0) {
          uVar21 = *(undefined4 *)(unaff_r7 + 0x60);
        }
        else if (fVar23 == fVar38 || fVar23 < fVar38 != (NAN(fVar23) || NAN(fVar38))) {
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
        uVar11 = (uint)(*(int *)(unaff_r7 + 0x50) == 1);
        if (*(int *)(unaff_r7 + 100) != 0) {
          uVar11 = 0;
        }
        fVar41 = 0.0;
        *(uint *)(unaff_r7 + 0xc) = uVar11;
        fVar29 = 0.0;
        *(undefined4 *)(unaff_r7 + 0x9c) = 0;
        *(undefined4 *)(unaff_r7 + 0xa0) = 0;
        *(undefined4 *)(unaff_r7 + 0xa4) = 0;
        *(uint *)(unaff_r7 + 8) = (uint)!NAN(fVar35) << 1;
        *(undefined4 *)(unaff_r7 + 0x38) = 0;
        *(undefined4 *)(unaff_r7 + 0x48) = 0;
        fVar23 = fVar41;
        fVar28 = fVar41;
        do {
          func_0x0c4349c0(unaff_r7 + 0xb4,0,0x2c);
          func_0x0c3fa820(unaff_r7 + 200,
                          *(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) >> 2);
          *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x54);
          *(undefined4 *)(unaff_r7 + 0x78) = 2;
          uVar21 = func_0x0c3efdc0(unaff_r7 + 0x74);
          uVar24 = func_0x0c3efe22();
          uVar21 = func_0x0c3ef240(uVar21,uVar24);
          *(undefined4 *)(unaff_r7 + 0x78) = 0x12;
          iVar5 = func_0x0c3efdc0(unaff_r7 + 0x74);
          fVar39 = 0.0;
          for (uVar11 = *(uint *)(unaff_r7 + 0x48);
              uVar11 < (uint)(*(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) >> 2);
              uVar11 = uVar11 + 1) {
            iVar3 = func_0x0c3f4060();
            if (-1 < *(int *)(iVar3 + 0x18) << 9) {
              *(int *)(unaff_r7 + 0x74) = iVar3 + 0x18;
              *(undefined4 *)(unaff_r7 + 0x78) = 0x10;
              iVar4 = func_0x0c3efdc0(unaff_r7 + 0x74);
              if (iVar4 != 2) {
                *(undefined4 *)(iVar3 + 500) = *(undefined4 *)(unaff_r7 + 0x38);
                fVar25 = (float)func_0x0c3ef694(fVar36,iVar3,uVar21);
                fVar26 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar3 + 0x128),uVar40,iVar3,uVar21);
                fVar32 = fVar26 + fVar39 + fVar25;
                if (((fVar32 != fVar38 && fVar32 < fVar38 == (NAN(fVar32) || NAN(fVar38))) &&
                    (iVar5 != 0)) && (*(int *)(unaff_r7 + 0xb4) != 0)) break;
                fVar39 = fVar39 + fVar25 + fVar26;
                *(float *)(unaff_r7 + 0xb8) = *(float *)(unaff_r7 + 0xb8) + fVar25 + fVar26;
                *(int *)(unaff_r7 + 0xb4) = *(int *)(unaff_r7 + 0xb4) + 1;
                iVar4 = func_0x0c3efdd6(iVar3);
                if (iVar4 != 0) {
                  fVar25 = (float)func_0x0c3ef888(iVar3);
                  *(float *)(unaff_r7 + 0xbc) = *(float *)(unaff_r7 + 0xbc) + fVar25;
                  fVar25 = (float)func_0x0c3ef8c4(iVar3);
                  *(float *)(unaff_r7 + 0xc0) =
                       *(float *)(unaff_r7 + 0xc0) + -fVar25 * *(float *)(iVar3 + 0x128);
                }
                piVar14 = *(int **)(unaff_r7 + 0xcc);
                if (piVar14 == *(int **)(unaff_r7 + 0xd0)) {
                  uVar7 = (int)piVar14 - *(int *)(unaff_r7 + 200);
                  iVar4 = (int)uVar7 >> 2;
                  uVar13 = iVar4 + 1;
                  if (0x3fffffff < uVar13) {
                    uVar13 = func_0x0c064b80();
                  }
                  if (uVar7 < 0x7ffffff9) {
                    uVar7 = iVar4 << 1;
                    if ((uint)(iVar4 << 1) < uVar13) {
                      uVar7 = uVar13;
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
          fVar39 = *(float *)(unaff_r7 + 0xbc);
          if ((fVar39 != 0.0 && fVar39 < 0.0 == NAN(fVar39)) &&
             ((int)((uint)(fVar39 < 1.0) << 0x1f) < 0)) {
            *(undefined4 *)(unaff_r7 + 0xbc) = 0x3f800000;
          }
          fVar39 = *(float *)(unaff_r7 + 0xc0);
          if ((fVar39 != 0.0 && fVar39 < 0.0 == NAN(fVar39)) &&
             ((int)((uint)(fVar39 < 1.0) << 0x1f) < 0)) {
            *(undefined4 *)(unaff_r7 + 0xc0) = 0x3f800000;
          }
          fVar25 = *(float *)(unaff_r7 + 0xb8);
          fVar39 = *(float *)(unaff_r7 + 0xbc);
          *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb4);
          *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0xb4);
          *(float *)(unaff_r7 + 0x8c) = fVar25;
          *(float *)(unaff_r7 + 0x90) = fVar39;
          *(uint *)(unaff_r7 + 0xc4) = uVar11;
          *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 0xc0);
          *(uint *)(unaff_r7 + 0x98) = uVar11;
          if (*(int *)(unaff_r7 + 0x9c) != 0) {
            func_0x0c4908d0();
          }
          piVar14 = *(int **)(unaff_r7 + 200);
          *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0xd0);
          piVar15 = *(int **)(unaff_r7 + 0xcc);
          *(undefined4 *)(unaff_r7 + 200) = 0;
          *(undefined4 *)(unaff_r7 + 0xcc) = 0;
          *(undefined4 *)(unaff_r7 + 0xd0) = 0;
          *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0xd4);
          *(int **)(unaff_r7 + 0x9c) = piVar14;
          *(undefined4 *)(unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0xd8);
          *(int **)(unaff_r7 + 0xa0) = piVar15;
          *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0xdc);
          func_0x0c4686a4(unaff_r7 + 200);
          if (*(int *)(unaff_r7 + 0x60) == 1) {
LAB_0c41f91c:
            fVar33 = fVar38;
            if (!NAN(fVar38)) goto LAB_0c421118;
LAB_0c41f928:
            if ((int)((uint)(fVar25 < 0.0) << 0x1f) < 0) {
              fVar25 = -fVar25;
              goto LAB_0c42111c;
            }
          }
          else {
            uVar42 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
            uVar24 = func_0x0c3ef46c(uVar42,*(undefined4 *)(unaff_r4 + 0xc4));
            uVar21 = *(undefined4 *)(unaff_r4 + 0xcc);
            *(undefined4 *)(unaff_r7 + 0x20) = uVar24;
            fVar27 = (float)func_0x0c3ef46c(uVar42,uVar21);
            fVar26 = (float)func_0x0c3ef46c(uVar43,*(undefined4 *)(unaff_r4 + 200));
            unaff_d13 = CONCAT44(uVar42,fVar26);
            fVar32 = (float)func_0x0c3ef46c(uVar43,*(undefined4 *)(unaff_r4 + 0xd0));
            uVar13 = *(uint *)(unaff_r7 + 0x5c);
            if (uVar13 < 2) {
              fVar32 = *(float *)(unaff_r7 + 0x24);
            }
            fVar33 = extraout_s15_01;
            if (uVar13 < 2) {
              fVar33 = *(float *)(unaff_r7 + 0x20);
            }
            if (uVar13 < 2) {
              fVar33 = fVar33 - fVar32;
            }
            else {
              fVar33 = fVar26 - *(float *)(unaff_r7 + 0x28);
            }
            fVar26 = extraout_s13;
            if (1 < uVar13) {
              fVar26 = *(float *)(unaff_r7 + 0x28);
            }
            if (uVar13 < 2) {
              fVar27 = fVar27 - fVar32;
            }
            else {
              fVar27 = fVar32 - fVar26;
            }
            if (((NAN(fVar33)) || (-1 < (int)((uint)(fVar25 < fVar33) << 0x1f))) &&
               ((NAN(fVar27) || (fVar33 = fVar27, -1 < (int)((uint)(fVar27 < fVar25) << 0x1f))))) {
              iVar5 = *(int *)(unaff_r4 + 0x208);
              if (*(char *)(iVar5 + 0xb) == '\0') {
                if (((!NAN(fVar39)) || (fVar26 = fVar25, fVar39 != 0.0)) &&
                   (fVar39 = (float)func_0x0c3ef888(), fVar26 = fVar38, NAN(fVar39))) {
                  fVar26 = (float)((uint)(fVar39 == 0.0) * (int)fVar25 +
                                  (uint)(fVar39 != 0.0) * (int)fVar38);
                }
              }
              else {
                *(byte *)(unaff_r4 + 0x120) = *(byte *)(unaff_r4 + 0x120) | 4;
                fVar26 = fVar38;
              }
              fVar38 = fVar26;
              if (*(char *)(iVar5 + 0xb) != '\0') goto LAB_0c41f91c;
              goto LAB_0c41f928;
            }
LAB_0c421118:
            fVar38 = fVar33;
            fVar25 = fVar38 - fVar25;
LAB_0c42111c:
            *(float *)(unaff_r7 + 0xa8) = fVar25;
          }
          uVar13 = (uint)((ulonglong)unaff_d13 >> 0x20);
          if (*(int *)(unaff_r7 + 0xc) == 0) {
            fVar25 = *(float *)(unaff_r7 + 0xa8);
            fVar39 = 0.0;
            piVar19 = piVar14;
            while (uVar13 = (uint)((ulonglong)unaff_d13 >> 0x20), piVar15 != piVar19) {
              piVar18 = piVar19 + 1;
              iVar5 = *piVar19;
              uVar21 = *(undefined4 *)(iVar5 + 0x128);
              *(int *)(unaff_r7 + 0x20) = iVar5;
              fVar26 = (float)func_0x0c3f01e8(uVar21,uVar40,iVar5,uVar2);
              unaff_d13 = CONCAT44(uVar13,fVar26);
              piVar19 = piVar18;
              if ((int)((uint)(fVar25 < 0.0) << 0x1f) < 0) {
                fVar32 = (float)func_0x0c3ef8c4();
                if (-(fVar32 * fVar26) != 0.0) {
                  fVar27 = *(float *)(unaff_r7 + 0x94);
                  fVar32 = fVar26 + -(fVar32 * fVar26) * (fVar25 / fVar27);
                  *(float *)(unaff_r7 + 0x14) = fVar32;
                  fVar32 = (float)func_0x0c3f028c(fVar32,fVar38,fVar36,
                                                  *(undefined4 *)(unaff_r7 + 0x20),uVar2);
                  if (*(float *)(unaff_r7 + 0x14) != fVar32) {
                    fVar39 = fVar39 + (fVar32 - fVar26);
                    fVar26 = (float)func_0x0c3ef8c4(*(undefined4 *)(unaff_r7 + 0x20));
                    *(float *)(unaff_r7 + 0x94) =
                         fVar27 + fVar26 * *(float *)(*(int *)(unaff_r7 + 0x20) + 0x128);
                  }
                }
              }
              else if (fVar25 != 0.0 && fVar25 < 0.0 == NAN(fVar25)) {
                *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x20);
                fVar32 = (float)func_0x0c3ef888();
                uVar21 = *(undefined4 *)(unaff_r7 + 0x20);
                if (fVar32 != 0.0) {
                  fVar27 = fVar26 + fVar32 * (fVar25 / *(float *)(unaff_r7 + 0x90));
                  *(float *)(unaff_r7 + 0x20) = fVar27;
                  *(float *)(unaff_r7 + 0x14) = *(float *)(unaff_r7 + 0x90);
                  fVar27 = (float)func_0x0c3f028c(fVar27,fVar38,fVar36,uVar21,uVar2);
                  if (*(float *)(unaff_r7 + 0x20) != fVar27) {
                    fVar39 = fVar39 + (fVar27 - fVar26);
                    *(float *)(unaff_r7 + 0x90) = *(float *)(unaff_r7 + 0x14) - fVar32;
                  }
                }
              }
            }
            fVar39 = fVar25 - fVar39;
            *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
            *(float *)(unaff_r7 + 0xa8) = fVar39;
            *(undefined4 *)(unaff_r7 + 0xb8) = 0x12;
            uVar21 = func_0x0c3efdc0(unaff_r7 + 0xb4);
            fVar26 = 0.0;
            *(undefined4 *)(unaff_r7 + 0x20) = uVar21;
            while (piVar19 != piVar14) {
              iVar5 = *piVar14;
              fVar27 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar5 + 0x128),uVar40,iVar5,uVar2);
              fVar32 = fVar27;
              if (!NAN(fVar39)) {
                if (0.0 <= fVar39) {
                  if ((fVar39 != 0.0) && (fVar33 = (float)func_0x0c3ef888(iVar5), fVar33 != 0.0)) {
                    fVar33 = fVar33 * (fVar39 / *(float *)(unaff_r7 + 0x90));
                    goto LAB_0c4200f0;
                  }
                }
                else {
                  fVar33 = (float)func_0x0c3ef8c4(iVar5);
                  fVar33 = -(fVar33 * fVar27);
                  if (fVar33 != 0.0) {
                    if (*(float *)(unaff_r7 + 0x94) != 0.0) {
                      fVar33 = fVar33 * (fVar39 / *(float *)(unaff_r7 + 0x94));
                    }
LAB_0c4200f0:
                    fVar32 = (float)func_0x0c3f028c(fVar27 + fVar33,fVar38,fVar36,iVar5,uVar2);
                  }
                }
              }
              *(float *)(unaff_r7 + 4) = fVar32;
              uVar21 = func_0x0c3ef694(fVar36,iVar5,uVar2);
              *(undefined4 *)(unaff_r7 + 0x14) = uVar21;
              fVar33 = (float)func_0x0c3ef694(fVar36,iVar5,unaff_r5);
              fVar31 = *(float *)(iVar5 + 0xd4);
              fVar34 = *(float *)(unaff_r7 + 4) + *(float *)(unaff_r7 + 0x14);
              fVar26 = fVar26 + (fVar32 - fVar27);
              *(float *)(unaff_r7 + 0x70) = fVar34;
              *(undefined1 *)(unaff_r7 + 0x6b) = 1;
              if (NAN(fVar31)) {
                if (((NAN(fVar35)) || (iVar3 = func_0x0c3f017c(fVar35,iVar5,unaff_r5), iVar3 != 0))
                   || ((*(int *)(unaff_r7 + 0x50) != 1 ||
                       ((((*(int *)(unaff_r7 + 0x20) != 0 && (*(int *)(unaff_r7 + 0x3c) != 0)) ||
                         (iVar3 = func_0x0c3f010c(), iVar3 != 4)) ||
                        ((func_0x0c3ef6ec(unaff_r7 + 0x74,iVar5,unaff_r5),
                         *(char *)(unaff_r7 + 0x78) == '\x03' ||
                         (func_0x0c3ef724(unaff_r7 + 0xb4,iVar5,unaff_r5),
                         *(char *)(unaff_r7 + 0xb8) == '\x03')))))))) {
                  iVar3 = func_0x0c3f017c(fVar35,iVar5,unaff_r5);
                  if (iVar3 == 0) {
                    *(float *)(unaff_r7 + 0x6c) = fVar35;
                    uVar8 = (undefined1)*(undefined4 *)(unaff_r7 + 8);
                  }
                  else {
                    puVar12 = (undefined4 *)
                              (iVar5 + 0x20c + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 8);
                    uVar21 = *puVar12;
                    *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(puVar12 + 1);
                    fVar32 = (float)func_0x0c4686d4(uVar21,fVar35);
                    *(float *)(unaff_r7 + 0x6c) = fVar32 + fVar33;
                    if ((*(int *)(unaff_r7 + 0x14) == 2) && (*(int *)(unaff_r7 + 0x50) != 1)) {
                      uVar8 = 0;
                    }
                    else {
                      uVar8 = !NAN(fVar32 + fVar33);
                    }
                  }
                }
                else {
                  *(float *)(unaff_r7 + 0x6c) = fVar35;
                  uVar8 = 1;
                }
                *(undefined1 *)(unaff_r7 + 0x6a) = uVar8;
              }
              else {
                fVar34 = fVar34 - *(float *)(unaff_r7 + 0x14);
                if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  fVar34 = fVar34 / fVar31;
                }
                else {
                  fVar34 = fVar31 * fVar34;
                }
                *(float *)(unaff_r7 + 0x6c) = fVar33 + fVar34;
                *(undefined1 *)(unaff_r7 + 0x6a) = 1;
              }
              func_0x0c3f030c(fVar38,fVar36,iVar5,uVar2,unaff_r7 + 0x6b,unaff_r7 + 0x70);
              func_0x0c3f030c(fVar35,fVar36,iVar5,unaff_r5,unaff_r7 + 0x6a,unaff_r7 + 0x6c);
              iVar3 = func_0x0c3f017c(fVar35,iVar5,unaff_r5);
              if (((iVar3 == 0) && (iVar3 = func_0x0c3f010c(), iVar3 == 4)) &&
                 (func_0x0c3ef6ec(unaff_r7 + 0x74,iVar5,unaff_r5),
                 *(char *)(unaff_r7 + 0x78) != '\x03')) {
                func_0x0c3ef724(unaff_r7 + 0xb4,iVar5,unaff_r5);
              }
              uVar21 = *(undefined4 *)(unaff_r7 + 0x6c);
              uVar24 = *(undefined4 *)(unaff_r7 + 0x70);
              uVar8 = *(undefined1 *)(unaff_r7 + 0x6a);
              uVar9 = *(undefined1 *)(unaff_r7 + 0x6b);
              if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                uVar21 = *(undefined4 *)(unaff_r7 + 0x70);
                uVar24 = *(undefined4 *)(unaff_r7 + 0x6c);
                uVar8 = *(undefined1 *)(unaff_r7 + 0x6b);
                uVar9 = *(undefined1 *)(unaff_r7 + 0x6a);
              }
              func_0x0c42124c(uVar21,uVar24,fVar36,fVar37,iVar5,*(byte *)(unaff_r4 + 0x120) & 3,
                              uVar8,uVar9);
              bVar10 = *(byte *)(unaff_r4 + 0x120);
              if (((int)((uint)bVar10 << 0x1b) < 0) ||
                 ((int)((uint)*(byte *)(iVar5 + 0x120) << 0x1b) < 0)) {
                bVar10 = bVar10 | 0x10;
              }
              else {
                bVar10 = bVar10 & 0xef;
              }
              *(byte *)(unaff_r4 + 0x120) = bVar10;
              piVar14 = piVar14 + 1;
            }
            *(float *)(unaff_r7 + 0xa8) = fVar25 - fVar26;
          }
          fVar39 = *(float *)(unaff_r7 + 0xa8);
          bVar10 = *(byte *)(unaff_r4 + 0x120);
          uVar7 = ((uint)bVar10 << 0x1b) >> 0x1f;
          if ((int)((uint)(fVar39 < 0.0) << 0x1f) < 0) {
            uVar7 = 1;
          }
          if (uVar7 == 0) {
            bVar10 = bVar10 & 0xef;
          }
          else {
            bVar10 = bVar10 | 0x10;
          }
          *(byte *)(unaff_r4 + 0x120) = bVar10;
          fVar25 = (float)func_0x0c3efa60(uVar13);
          uVar21 = func_0x0c3efa88(uVar13);
          *(undefined4 *)(unaff_r7 + 0x20) = uVar21;
          if ((*(int *)(unaff_r7 + 0x60) == 2) && (fVar39 != 0.0 && fVar39 < 0.0 == NAN(fVar39))) {
            iVar3 = unaff_r4 + 0xc4;
            uVar7 = (uint)*(byte *)(uVar2 + 0x2c75d752);
            iVar5 = func_0x0c468830(*(undefined4 *)(iVar3 + uVar7 * 4));
            if ((iVar5 != 0) ||
               (fVar26 = (float)func_0x0c3ef46c(uVar40,*(undefined4 *)(iVar3 + uVar7 * 4)),
               NAN(fVar26))) {
              *(undefined4 *)(unaff_r7 + 0xa8) = 0;
            }
            else {
              fVar26 = (float)func_0x0c3ef46c(uVar40,*(undefined4 *)(iVar3 + uVar7 * 4));
              uVar21 = func_0x0c3ef258(0,((fVar26 - fVar25) - *(float *)(unaff_r7 + 0x20)) -
                                         (fVar38 - fVar39));
              *(undefined4 *)(unaff_r7 + 0xa8) = uVar21;
            }
          }
          iVar5 = 0;
          for (uVar7 = *(uint *)(unaff_r7 + 0x48); uVar7 < uVar11; uVar7 = uVar7 + 1) {
            iVar3 = func_0x0c3f4060();
            *(int *)(unaff_r7 + 0x14) = iVar3;
            *(int *)(unaff_r7 + 0xb4) = iVar3 + 0x18;
            *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
            iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
            if (iVar3 != 2) {
              func_0x0c3ef6ec(unaff_r7 + 0xb4,*(undefined4 *)(unaff_r7 + 0x14),uVar2);
              if (*(char *)(unaff_r7 + 0xb8) == '\x03') {
                iVar5 = iVar5 + 1;
              }
              func_0x0c3ef724(unaff_r7 + 0xb4,*(undefined4 *)(unaff_r7 + 0x14),uVar2);
              if (*(char *)(unaff_r7 + 0xb8) == '\x03') {
                iVar5 = iVar5 + 1;
              }
            }
          }
          fVar39 = fVar29;
          fVar26 = fVar41;
          if (iVar5 == 0) {
            switch((uint)(*(int *)(unaff_r4 + 0x18) << 0x19) >> 0x1d) {
            case 1:
              fVar39 = *(float *)(unaff_r7 + 0xa8) * 0.5;
              break;
            case 2:
              fVar39 = *(float *)(unaff_r7 + 0xa8);
              break;
            case 3:
              if (1 < *(uint *)(unaff_r7 + 0x40)) {
                fVar26 = (float)func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0xa8),0);
                fVar39 = fVar41;
                fVar26 = fVar26 / (float)(*(int *)(unaff_r7 + 0x40) - 1);
              }
              break;
            case 4:
              fVar26 = *(float *)(unaff_r7 + 0xa8) / (float)*(uint *)(unaff_r7 + 0x40);
              fVar39 = fVar26 * 0.5;
              break;
            case 5:
              fVar39 = *(float *)(unaff_r7 + 0xa8) / (float)(*(int *)(unaff_r7 + 0x40) + 1);
              fVar26 = fVar39;
            }
          }
          *(float *)(unaff_r7 + 0xac) = fVar25 + fVar39;
          *(undefined4 *)(unaff_r7 + 0xb0) = 0;
          uVar21 = func_0x0c3f4094();
          fVar32 = 0.0;
          uVar7 = *(uint *)(unaff_r7 + 0x48);
          *(undefined4 *)(unaff_r7 + 0x14) = uVar21;
          fVar25 = fVar29;
          for (; uVar7 < uVar11; uVar7 = uVar7 + 1) {
            iVar3 = func_0x0c3f4060();
            func_0x0c4349f0(unaff_r7 + 0xb4,iVar3 + 0xd8,0x11c);
            if (-1 < *(int *)(iVar3 + 0x18) << 9) {
              if ((uint)(*(int *)(iVar3 + 0x18) << 0xe) >> 0x1e == 2) {
                iVar4 = func_0x0c3ef528(iVar3,uVar2);
                if (iVar4 == 0) {
                  if ((*(ushort *)(iVar3 + 0x1a) & 3) != 2) goto LAB_0c42061e;
                  if (*(int *)(unaff_r7 + 100) != 0) {
                    bVar10 = *(byte *)(uVar2 + 0x2c75d756);
                    *(undefined4 *)(unaff_r7 + 0x40) =
                         *(undefined4 *)(unaff_r7 + 0xb4 + (uint)bVar10 * 4);
                    *(uint *)(unaff_r7 + 4) = (uint)bVar10 << 2;
                    fVar27 = (float)func_0x0c3ef910();
                    iVar4 = *(int *)(unaff_r7 + 4);
                    fVar27 = *(float *)(unaff_r7 + 0x40) + fVar27 + fVar39;
                    goto LAB_0c420748;
                  }
                }
                else if (*(int *)(unaff_r7 + 100) != 0) {
                  uVar21 = func_0x0c3ef498(fVar38,iVar3,uVar2);
                  *(undefined4 *)(unaff_r7 + 0x40) = uVar21;
                  fVar27 = (float)func_0x0c3ef910();
                  *(float *)(unaff_r7 + 0x40) = *(float *)(unaff_r7 + 0x40) + fVar27;
                  fVar27 = (float)func_0x0c3ef5dc(fVar36,iVar3,uVar2);
                  fVar27 = fVar27 + *(float *)(unaff_r7 + 0x40);
                  iVar4 = (uint)*(byte *)(uVar2 + 0x2c75d756) << 2;
LAB_0c420748:
                  *(float *)(iVar3 + iVar4 + 0xd8) = fVar27;
                }
              }
              else {
LAB_0c42061e:
                func_0x0c3ef6ec(unaff_r7 + 0x74,iVar3,uVar2);
                if (*(char *)(unaff_r7 + 0x78) == '\x03') {
                  *(float *)(unaff_r7 + 0xac) =
                       *(float *)(unaff_r7 + 0xa8) / (float)(longlong)iVar5 +
                       *(float *)(unaff_r7 + 0xac);
                }
                fVar27 = *(float *)(unaff_r7 + 0xac);
                if (*(int *)(unaff_r7 + 100) != 0) {
                  *(float *)(iVar3 + (uint)*(byte *)(uVar2 + 0x2c75d756) * 4 + 0xd8) =
                       *(float *)(unaff_r7 + 0xb4 + (uint)*(byte *)(uVar2 + 0x2c75d756) * 4) +
                       fVar27;
                }
                *(float *)(unaff_r7 + 0x40) = fVar27;
                func_0x0c3ef724(unaff_r7 + 0x74,iVar3,uVar2);
                if (*(char *)(unaff_r7 + 0x78) == '\x03') {
                  *(float *)(unaff_r7 + 0xac) =
                       *(float *)(unaff_r7 + 0xa8) / (float)(longlong)iVar5 +
                       *(float *)(unaff_r7 + 0x40);
                }
                *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xac);
                if ((*(int *)(unaff_r7 + 100) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
                  fVar27 = (float)func_0x0c3ef694(fVar36,iVar3,uVar2);
                  *(float *)(unaff_r7 + 0xb0) = fVar35;
                  *(float *)(unaff_r7 + 0xac) =
                       fVar27 + fVar26 + *(float *)(unaff_r7 + 0x104) + *(float *)(unaff_r7 + 0x40);
                }
                else {
                  fVar27 = (float)func_0x0c3f0138();
                  *(float *)(unaff_r7 + 0xac) = fVar27 + fVar26 + *(float *)(unaff_r7 + 0x40);
                  if (*(int *)(unaff_r7 + 0x14) == 0) {
                    *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb0);
                    uVar21 = func_0x0c3f0138(fVar36,iVar3,unaff_r5);
                    uVar21 = func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0x40),uVar21);
                    *(undefined4 *)(unaff_r7 + 0xb0) = uVar21;
                  }
                  else {
                    uVar21 = FUN_0c41e5cc(iVar3);
                    *(undefined4 *)(unaff_r7 + 0x40) = uVar21;
                    fVar27 = (float)func_0x0c3ef5dc(fVar36,iVar3,0);
                    uVar21 = *(undefined4 *)(iVar3 + 0x1dc);
                    *(float *)(unaff_r7 + 4) = fVar27 + *(float *)(unaff_r7 + 0x40);
                    *(undefined4 *)(unaff_r7 + 0x40) = uVar21;
                    fVar27 = (float)func_0x0c3ef694(fVar36,iVar3,0);
                    *(float *)(unaff_r7 + 0x40) =
                         (fVar27 + *(float *)(unaff_r7 + 0x40)) - *(float *)(unaff_r7 + 4);
                    fVar32 = (float)func_0x0c3ef258(fVar32);
                    fVar25 = (float)func_0x0c3ef258(fVar25,*(undefined4 *)(unaff_r7 + 0x40));
                  }
                }
              }
            }
          }
          fVar39 = *(float *)(unaff_r7 + 0x20) + *(float *)(unaff_r7 + 0xac);
          *(float *)(unaff_r7 + 0xac) = fVar39;
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            *(float *)(unaff_r7 + 0xb0) = fVar32 + fVar25;
          }
          fVar25 = fVar35;
          if ((*(uint *)(unaff_r7 + 0x50) & 0xfd) == 0) {
            fVar25 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) +
                                            *(float *)(unaff_r7 + 0xb0),
                                            *(undefined4 *)(unaff_r7 + 0x44),uVar13);
            fVar25 = fVar25 - *(float *)(unaff_r7 + 0x4c);
          }
          if ((*(int *)(unaff_r7 + 0x30) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
            *(float *)(unaff_r7 + 0xb0) = fVar35;
          }
          fVar26 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + *(float *)(unaff_r7 + 0xb0),
                                          *(undefined4 *)(unaff_r7 + 0x44),uVar13);
          fVar26 = fVar26 - *(float *)(unaff_r7 + 0x4c);
          unaff_d13 = CONCAT44(uVar13,fVar26);
          *(float *)(unaff_r7 + 0xb0) = fVar26;
          if (*(int *)(unaff_r7 + 100) != 0) {
            while (*(uint *)(unaff_r7 + 0x48) < uVar11) {
              iVar5 = func_0x0c3f4060();
              if (-1 < *(int *)(iVar5 + 0x18) << 9) {
                *(int *)(unaff_r7 + 0xb4) = iVar5 + 0x18;
                *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
                iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
                if (iVar3 == 2) {
                  iVar3 = func_0x0c3ef528(iVar5,unaff_r5);
                  if (iVar3 != 0) {
                    fVar32 = (float)func_0x0c3ef498(fVar35,iVar5,unaff_r5);
                    fVar27 = (float)func_0x0c3ef910();
                    fVar33 = (float)func_0x0c3ef5dc(fVar36,iVar5,unaff_r5);
                    fVar33 = fVar33 + fVar32 + fVar27;
                    *(float *)(iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar33;
                    if (!NAN(fVar33)) goto LAB_0c42087c;
                  }
                  fVar32 = (float)func_0x0c3ef910();
                  fVar27 = (float)func_0x0c3ef5dc(fVar36,iVar5,unaff_r5);
                  *(float *)(iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                       fVar27 + fVar32;
                }
                else {
                  iVar3 = func_0x0c3f010c();
                  fVar32 = fVar22;
                  if (((iVar3 == 4) &&
                      (func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar5,unaff_r5),
                      *(char *)(unaff_r7 + 0xb8) != '\x03')) &&
                     (func_0x0c3ef724(unaff_r7 + 0x74,iVar5,unaff_r5),
                     *(char *)(unaff_r7 + 0x78) != '\x03')) {
                    iVar3 = func_0x0c3f017c(fVar35,iVar5,unaff_r5);
                    if (iVar3 == 0) {
                      fVar33 = *(float *)(iVar5 + (uint)*(byte *)(uVar2 + 0x2c75d752) * 4 + 0x1d8);
                      *(float *)(unaff_r7 + 0x74) = fVar33;
                      fVar27 = fVar26;
                      if (!NAN(*(float *)(iVar5 + 0xd4))) {
                        fVar27 = (float)func_0x0c3ef694(fVar36,iVar5,unaff_r5);
                        if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                          fVar34 = fVar33 / *(float *)(iVar5 + 0xd4);
                        }
                        else {
                          fVar34 = fVar33 * *(float *)(iVar5 + 0xd4);
                        }
                        fVar27 = fVar27 + fVar34;
                      }
                      *(float *)(unaff_r7 + 0xb4) = fVar27;
                      fVar27 = (float)func_0x0c3ef694(fVar36,iVar5,uVar2);
                      *(float *)(unaff_r7 + 0x74) = fVar27 + fVar33;
                      *(undefined1 *)(unaff_r7 + 0x6c) = 1;
                      *(undefined1 *)(unaff_r7 + 0x70) = 1;
                      func_0x0c3f030c(fVar38,fVar36,iVar5,uVar2,unaff_r7 + 0x6c,unaff_r7 + 0x74);
                      fVar33 = (float)func_0x0c3f030c(fVar35,fVar36,iVar5,unaff_r5,unaff_r7 + 0x70,
                                                      unaff_r7 + 0xb4);
                      fVar27 = *(float *)(unaff_r7 + 0xb4);
                      if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                        fVar33 = *(float *)(unaff_r7 + 0x74);
                      }
                      if (1 < *(uint *)(unaff_r7 + 0x5c)) {
                        fVar33 = fVar27;
                        fVar27 = *(float *)(unaff_r7 + 0x74);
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
                      if (NAN(fVar33)) {
                        uVar6 = 0;
                      }
                      else if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                        uVar6 = *(uint *)(unaff_r7 + 100);
                      }
                      else {
                        uVar6 = uVar7 ^ 1;
                      }
                      uVar17 = 0;
                      if (!NAN(fVar27)) {
                        if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                          uVar17 = uVar7 ^ 1;
                        }
                        else {
                          uVar17 = *(uint *)(unaff_r7 + 100);
                        }
                      }
                      func_0x0c42124c(fVar33,fVar27,fVar36,fVar37,iVar5,
                                      *(undefined4 *)(unaff_r7 + 0x58),uVar6,uVar17);
                    }
                  }
                  else {
                    fVar27 = (float)func_0x0c3f0138(fVar36,iVar5,unaff_r5);
                    fVar27 = fVar25 - fVar27;
                    func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar5,unaff_r5);
                    if ((*(char *)(unaff_r7 + 0xb8) == '\x03') &&
                       (func_0x0c3ef724(unaff_r7 + 0x74,iVar5,unaff_r5),
                       *(char *)(unaff_r7 + 0x78) == '\x03')) {
                      fVar27 = fVar27 * 0.5;
LAB_0c42091a:
                      fVar32 = (float)func_0x0c3ef258(0,fVar27);
                      fVar32 = fVar22 + fVar32;
                    }
                    else {
                      func_0x0c3ef724(unaff_r7 + 0xb4,iVar5,unaff_r5);
                      if (*(char *)(unaff_r7 + 0xb8) != '\x03') {
                        func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar5,unaff_r5);
                        if (*(char *)(unaff_r7 + 0xb8) == '\x03') goto LAB_0c42091a;
                        if (iVar3 != 1) {
                          if (iVar3 == 2) {
                            fVar27 = fVar27 * 0.5;
                          }
                          fVar32 = fVar22 + fVar27;
                        }
                      }
                    }
                  }
                  iVar5 = iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4;
                  *(float *)(iVar5 + 0xd8) = fVar23 + *(float *)(iVar5 + 0xd8) + fVar32;
                }
              }
LAB_0c42087c:
              *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
            }
          }
          fVar28 = (float)func_0x0c3ef258(fVar28,fVar39);
          fVar23 = fVar23 + fVar26;
          *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x38) + 1;
          if (*(uint *)(unaff_r7 + 0x34) <= uVar11) goto code_r0x0c4204fc;
          uVar21 = *(undefined4 *)(unaff_r7 + 0x48);
          *(uint *)(unaff_r7 + 0x48) = uVar11;
          *(undefined4 *)(unaff_r7 + 0x38) = uVar21;
        } while( true );
      }
      if (!NAN(fVar22)) {
        if (unaff_r10 != 2) goto LAB_0c41f59a;
        goto LAB_0c41f55e;
      }
    }
    else {
LAB_0c41f55e:
      if (-1 < (int)((uint)(fVar22 < 0.0) << 0x1f)) goto LAB_0c41f59a;
    }
    fVar22 = 0.0;
  }
LAB_0c41f59a:
  uVar21 = func_0x0c3f028c(fVar22);
  *(undefined4 *)(unaff_r4 + 0x1d8) = uVar21;
  if ((NAN(fVar36)) || ((unaff_r9 == 2 && ((int)((uint)(fVar36 < 0.0) << 0x1f) < 0)))) {
    fVar36 = 0.0;
  }
LAB_0c41f25c:
  uVar21 = func_0x0c3f028c(fVar36);
  *(undefined4 *)(unaff_r4 + 0x1dc) = uVar21;
  return;
code_r0x0c4204fc:
  if ((*(int *)(unaff_r7 + 100) != 0) &&
     (((*(int *)(unaff_r7 + 0x30) != 0 && (1 < *(uint *)(unaff_r7 + 0x48))) ||
      (iVar5 = func_0x0c3f4094(), iVar5 != 0)))) {
    if (NAN(fVar35)) goto LAB_0c420b42;
    fVar41 = fVar35 - fVar23;
    switch((uint)(*(int *)(unaff_r4 + 0x18) << 0x16) >> 0x1d) {
    case 2:
code_r0x0c420bb0:
      fVar22 = fVar22 + fVar41 * 0.5;
      break;
    case 3:
      fVar22 = fVar22 + fVar41;
      break;
    case 4:
      if (fVar35 == fVar23 || fVar35 < fVar23 != (NAN(fVar35) || NAN(fVar23))) break;
      uVar11 = *(uint *)(unaff_r7 + 0x48);
code_r0x0c420b56:
      fVar41 = fVar41 / (float)uVar11;
      goto LAB_0c420b5e;
    case 6:
      if ((fVar35 != fVar23 && fVar35 < fVar23 == (NAN(fVar35) || NAN(fVar23))) &&
         (1 < *(uint *)(unaff_r7 + 0x48))) {
        uVar11 = *(uint *)(unaff_r7 + 0x38);
        goto code_r0x0c420b56;
      }
      break;
    case 7:
      if (fVar35 == fVar23 || fVar35 < fVar23 != (NAN(fVar35) || NAN(fVar23)))
      goto code_r0x0c420bb0;
      uVar11 = *(uint *)(unaff_r7 + 0x48);
      fVar22 = fVar22 + fVar41 / (float)(uint)(*(int *)(unaff_r7 + 0x48) << 1);
      if (1 < uVar11) goto code_r0x0c420b56;
    }
LAB_0c420b42:
    fVar41 = 0.0;
LAB_0c420b5e:
    *(undefined4 *)(unaff_r7 + 0x40) = 0;
    uVar11 = 0;
    while (uVar13 = (uint)((ulonglong)unaff_d13 >> 0x20),
          *(int *)(unaff_r7 + 0x48) != *(int *)(unaff_r7 + 0x40)) {
      unaff_d13 = (ulonglong)uVar13 << 0x20;
      fVar29 = 0.0;
      fVar39 = 0.0;
      for (uVar13 = uVar11; uVar13 < *(uint *)(unaff_r7 + 0x34); uVar13 = uVar13 + 1) {
        iVar5 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar5 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0xb4) = iVar5 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar3 != 2) {
            if (*(int *)(iVar5 + 500) != *(int *)(unaff_r7 + 0x40)) break;
            fVar25 = *(float *)(iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
            if ((!NAN(fVar25)) && (fVar25 < 0.0 == NAN(fVar25))) {
              fVar26 = (float)func_0x0c3ef694(fVar36,iVar5,unaff_r5);
              fVar39 = (float)func_0x0c3ef258(fVar39,fVar26 + fVar25);
            }
            iVar3 = func_0x0c3f010c();
            if (iVar3 == 5) {
              fVar25 = (float)FUN_0c41e5cc(iVar5);
              fVar26 = (float)func_0x0c3ef5dc(fVar36,iVar5,0);
              *(float *)(unaff_r7 + 0x3c) = fVar26 + fVar25;
              fVar32 = *(float *)(iVar5 + 0x1dc);
              fVar25 = (float)func_0x0c3ef694(fVar36,iVar5,0);
              fVar26 = *(float *)(unaff_r7 + 0x3c);
              fVar29 = (float)func_0x0c3ef258(fVar29);
              fVar25 = (float)func_0x0c3ef258((int)unaff_d13,(fVar25 + fVar32) - fVar26);
              unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),fVar25);
              fVar39 = (float)func_0x0c3ef258(fVar39,fVar29 + fVar25);
            }
          }
        }
      }
      fVar39 = fVar39 + fVar41;
      for (; uVar11 < uVar13; uVar11 = uVar11 + 1) {
        iVar5 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar5 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0xb4) = iVar5 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar3 != 2) {
            uVar21 = func_0x0c3f010c();
            uVar24 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
            switch(uVar21) {
            case 1:
              fVar25 = (float)func_0x0c3ef5dc(fVar36,iVar5,unaff_r5);
              *(float *)(iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar25 + fVar22;
              break;
            case 2:
              *(float *)(iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar22 + (fVar39 - *(float *)(iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4
                                                + 0x1d8)) * 0.5;
              break;
            case 3:
              fVar25 = (float)func_0x0c3ef638(fVar36,iVar5,unaff_r5);
              fVar25 = ((fVar39 + fVar22) - fVar25) -
                       *(float *)(iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
              unaff_d13 = CONCAT44(uVar24,fVar25);
              *(float *)(iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar25;
              break;
            case 4:
              fVar25 = (float)func_0x0c3ef5dc(fVar36,iVar5,unaff_r5);
              *(float *)(iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar25 + fVar22;
              iVar3 = func_0x0c3f017c(fVar35,iVar5,unaff_r5);
              if (iVar3 == 0) {
                if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  fVar26 = *(float *)(iVar5 + 0x1d8);
                  fVar25 = (float)func_0x0c3ef694(fVar36,iVar5,uVar2);
                  fVar25 = fVar25 + fVar26;
                  fVar26 = fVar39;
                }
                else {
                  fVar25 = *(float *)(iVar5 + 0x1dc);
                  fVar26 = (float)func_0x0c3ef694(fVar36,iVar5,unaff_r5);
                  fVar26 = fVar26 + fVar25;
                  fVar25 = fVar39;
                }
                unaff_d13 = CONCAT44(uVar24,fVar25);
                iVar3 = func_0x0c3ef2ac(fVar25,*(undefined4 *)(iVar5 + 0x1d8));
                if ((iVar3 == 0) ||
                   (iVar3 = func_0x0c3ef2ac(fVar26,*(undefined4 *)(iVar5 + 0x1dc)), iVar3 == 0)) {
                  func_0x0c42124c(fVar25,fVar26,fVar36,fVar37,iVar5,*(undefined4 *)(unaff_r7 + 0x58)
                                  ,1);
                }
              }
              break;
            case 5:
              fVar25 = (float)FUN_0c41e5cc(iVar5);
              fVar25 = (fVar29 + fVar22) - fVar25;
              unaff_d13 = CONCAT44(uVar24,fVar25);
              fVar26 = (float)func_0x0c3ef498(fVar35,iVar5,0);
              *(float *)(iVar5 + 0xdc) = fVar26 + fVar25;
            }
          }
        }
      }
      fVar22 = fVar22 + fVar39;
      *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 1;
      uVar11 = uVar13;
    }
  }
  uVar21 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x1c),uVar13,uVar13);
  *(undefined4 *)(unaff_r4 + 0x1d8) = uVar21;
  uVar21 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x18),uVar43,uVar13);
  iVar5 = *(int *)(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r4 + 0x1dc) = uVar21;
  if (iVar5 == 0) {
LAB_0c42053c:
    uVar21 = func_0x0c3f028c(fVar28,uVar40,uVar13);
LAB_0c420550:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(uVar2 + 0x2c75d752) * 4 + 0x1d8) = uVar21;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar5 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar5 == 2) {
      if ((*(int *)(unaff_r7 + 0x60) == 2) && (iVar5 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar5 == 2)
         ) {
        fVar22 = *(float *)(unaff_r7 + 0x2c);
        uVar21 = func_0x0c3f01e8(fVar28,uVar40);
        uVar21 = func_0x0c3ef282(fVar22 + fVar38,uVar21);
        uVar21 = func_0x0c3ef258(uVar21,*(undefined4 *)(unaff_r7 + 0x2c));
        goto LAB_0c420550;
      }
    }
    else if (*(int *)(unaff_r7 + 0x60) == 2) goto LAB_0c42053c;
  }
  if (*(int *)(unaff_r7 + 0x50) == 0) {
LAB_0c421004:
    uVar21 = func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + fVar23,*(undefined4 *)(unaff_r7 + 0x44),
                             uVar13);
LAB_0c42101c:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8) = uVar21;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar5 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar5 == 2) {
      if ((*(int *)(unaff_r7 + 0x50) == 2) && (iVar5 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar5 == 2)
         ) {
        fVar22 = *(float *)(unaff_r7 + 0x4c);
        uVar21 = func_0x0c3f01e8(fVar22 + fVar23,*(undefined4 *)(unaff_r7 + 0x44));
        uVar21 = func_0x0c3ef282(fVar22 + fVar35,uVar21);
        uVar21 = func_0x0c3ef258(uVar21,*(undefined4 *)(unaff_r7 + 0x4c));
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
    piVar15 = *(int **)(unaff_r4 + 0x200);
    piVar14 = *(int **)(unaff_r4 + 0x1fc);
    while (piVar15 != piVar14) {
      piVar19 = piVar14 + 1;
      iVar5 = *piVar14;
      iVar3 = *(int *)(iVar5 + 0x18);
      *(int *)(unaff_r7 + 0x60) = iVar5;
      piVar14 = piVar19;
      if (-1 < iVar3 << 9) {
        *(int *)(unaff_r7 + 0xb4) = iVar5 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar5 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar5 == 2) {
          func_0x0c42183c(fVar36,fVar37);
        }
      }
    }
    if ((unaff_r5 & 0xfd) != 1) {
      if ((uVar2 & 0xfd) != 1) goto LAB_0c420faa;
      *(undefined4 *)(unaff_r7 + 100) = 0;
    }
    iVar5 = 0;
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
      iVar5 = iVar5 + 1;
    } while (*(int *)(unaff_r7 + 0x34) != iVar5);
  }
LAB_0c420faa:
  func_0x0c4686a4(unaff_r7 + 0x9c);
  return;
}


