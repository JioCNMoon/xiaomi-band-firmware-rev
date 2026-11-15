//  @ 0xc41f424  (thumb)

void FUN_0c41f424(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  byte bVar10;
  undefined4 *puVar11;
  uint uVar12;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined4 *puVar13;
  int *piVar14;
  int unaff_r9;
  int *piVar15;
  uint uVar16;
  int unaff_r10;
  int *piVar17;
  uint uVar18;
  int *piVar19;
  bool in_ZR;
  bool in_CY;
  undefined4 uVar20;
  float fVar21;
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
  float fVar33;
  float extraout_s15;
  float fVar34;
  float extraout_s15_00;
  float fVar35;
  float fVar36;
  undefined8 unaff_d9;
  float fVar37;
  ulonglong unaff_d10;
  float unaff_s22;
  float fVar38;
  float fVar39;
  longlong unaff_d13;
  undefined8 unaff_d15;
  
  uVar20 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
  if (!in_CY || in_ZR) {
    unaff_d10 = CONCAT44(uVar20,(int)unaff_d10);
  }
  uVar31 = (undefined4)((ulonglong)unaff_d15 >> 0x20);
  if (!in_CY || in_ZR) {
    *(undefined4 *)(unaff_r7 + 0x44) = uVar31;
  }
  else {
    unaff_d10 = CONCAT44(uVar31,(int)unaff_d10);
  }
  if (in_CY && !in_ZR) {
    *(undefined4 *)(unaff_r7 + 0x44) = uVar20;
  }
  uVar20 = func_0x0c3f00dc();
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar20;
  fVar21 = (float)func_0x0c3efa60();
  fVar22 = (float)func_0x0c3efa88();
  *(float *)(unaff_r7 + 0x4c) = fVar21 + fVar22;
  if (*(uint *)(unaff_r7 + 0x5c) < 2) {
    *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x2c);
    uVar20 = *(undefined4 *)(unaff_r7 + 0x4c);
    *(int *)(unaff_r7 + 0x50) = unaff_r9;
    *(int *)(unaff_r7 + 0x60) = unaff_r10;
  }
  else {
    *(int *)(unaff_r7 + 0x50) = unaff_r10;
    *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x4c);
    *(int *)(unaff_r7 + 0x60) = unaff_r9;
    uVar20 = *(undefined4 *)(unaff_r7 + 0x2c);
  }
  *(undefined4 *)(unaff_r7 + 0x28) = uVar20;
  fVar22 = unaff_s22 - (float)unaff_d10;
  *(float *)(unaff_r7 + 0x1c) = fVar22;
  fVar23 = (float)func_0x0c3f0390(fVar22,*(undefined4 *)(unaff_r7 + 0x24));
  fVar22 = (float)((ulonglong)unaff_d9 >> 0x20) - (float)unaff_d9;
  *(float *)(unaff_r7 + 0x18) = fVar22;
  fVar24 = (float)func_0x0c3f0390(fVar22,*(undefined4 *)(unaff_r7 + 0x28),uVar31);
  puVar11 = *(undefined4 **)(unaff_r4 + 0x1fc);
  *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r4 + 0x200);
  fVar36 = fVar24;
  fVar22 = fVar23;
  if (1 < *(uint *)(unaff_r7 + 0x5c)) {
    fVar36 = fVar23;
    fVar22 = fVar24;
  }
  if (*(int *)(unaff_r7 + 0x60) == 1) {
    unaff_d10 = unaff_d10 & 0xffffffff00000000;
    *(undefined4 *)(unaff_r7 + 0x48) = 0;
    while (*(undefined4 **)(unaff_r7 + 0x40) != puVar11) {
      puVar13 = puVar11 + 1;
      uVar20 = *puVar11;
      iVar3 = func_0x0c3efdd6(uVar20);
      puVar11 = puVar13;
      if (iVar3 != 0) {
        if (*(int *)(unaff_r7 + 0x48) != 0) goto LAB_0c41f63a;
        uVar25 = func_0x0c3ef888(uVar20);
        iVar3 = func_0x0c3ef2ac(uVar25,0);
        if (iVar3 != 0) goto LAB_0c41f63a;
        uVar25 = func_0x0c3ef8c4(uVar20);
        iVar3 = func_0x0c3ef2ac(uVar25,0);
        if (iVar3 != 0) goto LAB_0c41f63a;
        *(undefined4 *)(unaff_r7 + 0x48) = uVar20;
      }
    }
  }
  else {
LAB_0c41f63a:
    *(undefined4 *)(unaff_r7 + 0x48) = 0;
  }
  fVar39 = 0.0;
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r4 + 0x200);
  *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r4 + 0x1fc);
  while (*(int *)(unaff_r7 + 0x14) != *(int *)(unaff_r7 + 0x3c)) {
    iVar3 = **(int **)(unaff_r7 + 0x3c);
    *(int **)(unaff_r7 + 0x3c) = *(int **)(unaff_r7 + 0x3c) + 1;
    func_0x0c3ef75c(iVar3);
    if (*(int *)(iVar3 + 0x18) << 9 < 0) {
      func_0x0c3f3fbe(iVar3,0);
      *(byte *)(iVar3 + 4) = *(byte *)(iVar3 + 4) | 1;
      func_0x0c3ef6c4(iVar3,0);
    }
    else {
      if (*(int *)(unaff_r7 + 100) != 0) {
        uVar20 = func_0x0c3efe22(iVar3,*(undefined4 *)(unaff_r7 + 0x58));
        func_0x0c3efe50(fVar22,fVar36,fVar23,iVar3,uVar20);
      }
      *(int *)(unaff_r7 + 0xb4) = iVar3 + 0x18;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
      iVar4 = func_0x0c3efdc0(unaff_r7 + 0xb4);
      if (iVar4 != 2) {
        if (iVar3 == *(int *)(unaff_r7 + 0x48)) {
          *(undefined4 *)(iVar3 + 0x124) = *(undefined4 *)(unaff_r7 + 0x248);
          *(undefined4 *)(iVar3 + 0x128) = 0;
        }
        else {
          *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
          *(undefined4 *)(unaff_r7 + 0xb8) = 2;
          uVar20 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          iVar4 = func_0x0c3ef240(uVar20,*(undefined4 *)(unaff_r7 + 0x58));
          uVar20 = *(undefined4 *)(iVar3 + 0x28);
          uVar6 = iVar4 - 2U & 0xff;
          *(int *)(unaff_r7 + 0x40) = iVar4;
          fVar30 = fVar24;
          if (uVar6 < 2) {
            fVar30 = fVar23;
          }
          *(undefined4 *)(unaff_r7 + 0x88) = uVar20;
          func_0x0c3ef3a0(unaff_r7 + 0xb4,unaff_r7 + 0x88);
          cVar2 = *(char *)(unaff_r7 + 0xb8);
          if ((cVar2 == '\x03') || (cVar2 == '\0')) {
            fVar38 = *(float *)(iVar3 + 0x1c);
            if (fVar38 == 0.0 || fVar38 < 0.0 != NAN(fVar38)) {
              cVar2 = '\x03';
              uVar20 = 0x7fc00000;
            }
            else {
              puVar11 = (undefined4 *)0x2c76b1e4;
              if (*(char *)(iVar3 + 4) < '\0') {
                puVar11 = (undefined4 *)0x2c744024;
              }
              cVar2 = *(char *)(puVar11 + 1);
              uVar20 = *puVar11;
            }
          }
          else {
            uVar20 = *(undefined4 *)(unaff_r7 + 0xb4);
          }
          fVar38 = (float)func_0x0c4686d4(uVar20,fVar30,cVar2);
          uVar25 = (undefined4)(unaff_d10 >> 0x20);
          unaff_d10 = CONCAT44(uVar25,fVar38);
          uVar20 = func_0x0c3f017c(fVar23,iVar3,2);
          *(undefined4 *)(unaff_r7 + 0x38) = uVar20;
          uVar20 = func_0x0c3f017c(fVar24,iVar3,0);
          *(undefined4 *)(unaff_r7 + 0x20) = uVar20;
          if (NAN(fVar38) || NAN(fVar30)) {
            if (uVar6 < 2) {
              if (*(int *)(unaff_r7 + 0x38) != 0) {
                uVar20 = func_0x0c3f00dc(fVar23,iVar3,2);
                uVar29 = *(undefined4 *)(iVar3 + 0x20c);
                uVar8 = *(undefined1 *)(iVar3 + 0x210);
                fVar30 = fVar23;
LAB_0c41faee:
                unaff_d10 = CONCAT44(uVar25,uVar20);
                fVar38 = (float)func_0x0c4686d4(uVar29,fVar30,uVar8);
                goto LAB_0c41fa88;
              }
            }
            else if (*(int *)(unaff_r7 + 0x20) != 0) {
              uVar20 = func_0x0c3f00dc(fVar23,iVar3,0);
              uVar8 = *(undefined1 *)(iVar3 + 0x218);
              uVar29 = *(undefined4 *)(iVar3 + 0x214);
              fVar30 = fVar24;
              goto LAB_0c41faee;
            }
            *(undefined1 *)(unaff_r7 + 0x6b) = 0;
            *(undefined1 *)(unaff_r7 + 0x6c) = 0;
            *(undefined4 *)(unaff_r7 + 0x70) = 0x7fc00000;
            *(undefined4 *)(unaff_r7 + 0x74) = 0x7fc00000;
            fVar30 = (float)func_0x0c3ef694(fVar23,iVar3,2);
            fVar38 = (float)func_0x0c3ef694(fVar23,iVar3,0);
            if (*(int *)(unaff_r7 + 0x38) != 0) {
              fVar37 = (float)func_0x0c4686d4(*(undefined4 *)(iVar3 + 0x20c),fVar23,
                                              *(undefined1 *)(iVar3 + 0x210));
              *(float *)(unaff_r7 + 0x70) = fVar37 + fVar30;
              *(undefined1 *)(unaff_r7 + 0x6b) = 1;
            }
            if (*(int *)(unaff_r7 + 0x20) != 0) {
              fVar37 = (float)func_0x0c4686d4(*(undefined4 *)(iVar3 + 0x214),fVar24,
                                              *(undefined1 *)(iVar3 + 0x218));
              *(float *)(unaff_r7 + 0x74) = fVar37 + fVar38;
              *(undefined1 *)(unaff_r7 + 0x6c) = 1;
            }
            if (uVar6 < 2) {
LAB_0c41fbb8:
              *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
              uVar8 = 0x14;
              *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
              iVar4 = func_0x0c3efdc0(unaff_r7 + 0xb4);
              if (iVar4 != 2) goto LAB_0c41fdae;
            }
            else {
              *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x54);
              uVar8 = 0x14;
              *(undefined4 *)(unaff_r7 + 0x8c) = 0x14;
              iVar4 = func_0x0c3efdc0(unaff_r7 + 0x88);
              if (iVar4 != 2) goto LAB_0c41fbb8;
LAB_0c41fdae:
              if (NAN(*(float *)(unaff_r7 + 0x70))) {
                if (!NAN(fVar23)) {
                  uVar8 = 2;
                }
                if (!NAN(fVar23)) {
                  *(float *)(unaff_r7 + 0x70) = fVar23;
                  *(undefined1 *)(unaff_r7 + 0x6b) = uVar8;
                }
              }
            }
            if (uVar6 < 2) {
              *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x54);
              uVar8 = 0x14;
              *(undefined4 *)(unaff_r7 + 0x8c) = 0x14;
              iVar4 = func_0x0c3efdc0(unaff_r7 + 0x88);
              if (iVar4 != 2) goto LAB_0c41fbda;
LAB_0c41fdfa:
              if (NAN(*(float *)(unaff_r7 + 0x74))) {
                if (!NAN(fVar24)) {
                  uVar8 = 2;
                }
                if (!NAN(fVar24)) {
                  *(float *)(unaff_r7 + 0x74) = fVar24;
                  *(undefined1 *)(unaff_r7 + 0x6c) = uVar8;
                }
              }
            }
            else {
LAB_0c41fbda:
              *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
              uVar8 = 0x14;
              *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
              iVar4 = func_0x0c3efdc0(unaff_r7 + 0xb4);
              if (iVar4 != 2) goto LAB_0c41fdfa;
            }
            fVar37 = *(float *)(iVar3 + 0xd4);
            if (!NAN(fVar37)) {
              if (uVar6 < 2) {
                if (*(char *)(unaff_r7 + 0x6c) == '\x01') {
                  *(undefined1 *)(unaff_r7 + 0x6b) = 1;
                  *(float *)(unaff_r7 + 0x70) =
                       fVar30 + fVar37 * (*(float *)(unaff_r7 + 0x74) - fVar38);
                }
              }
              else if (*(char *)(unaff_r7 + 0x6b) == '\x01') {
                *(float *)(unaff_r7 + 0x74) =
                     (*(float *)(unaff_r7 + 0x70) - fVar30) / fVar37 + fVar38;
                *(undefined1 *)(unaff_r7 + 0x6c) = 1;
              }
            }
            if (NAN(fVar23)) {
              uVar18 = 0;
            }
            else {
              uVar18 = (uint)(unaff_r10 == 1);
            }
            *(uint *)(unaff_r7 + 0xc) = uVar18;
            iVar4 = func_0x0c3f010c();
            if (iVar4 == 4) {
              iVar4 = *(byte *)(unaff_r7 + 0x6b) - 1;
              if (iVar4 != 0) {
                iVar4 = 1;
              }
            }
            else {
              iVar4 = 0;
            }
            if ((((1 < uVar6) && (*(int *)(unaff_r7 + 0x38) == 0)) &&
                (*(int *)(unaff_r7 + 0xc) != 0)) && (iVar4 != 0)) {
              bVar1 = NAN(fVar37);
              fVar26 = extraout_s15_00;
              if (!bVar1) {
                fVar26 = (fVar23 - fVar30) / fVar37;
              }
              *(float *)(unaff_r7 + 0x70) = fVar23;
              if (!bVar1) {
                *(float *)(unaff_r7 + 0x74) = fVar26;
              }
              *(undefined1 *)(unaff_r7 + 0x6b) = 1;
              if (!bVar1) {
                *(undefined1 *)(unaff_r7 + 0x6c) = 1;
              }
            }
            if (NAN(fVar24)) {
              uVar18 = 0;
            }
            else {
              uVar18 = (uint)(unaff_r9 == 1);
            }
            *(uint *)(unaff_r7 + 0x38) = uVar18;
            iVar4 = func_0x0c3f010c();
            if (iVar4 == 4) {
              iVar4 = *(byte *)(unaff_r7 + 0x6c) - 1;
              if (iVar4 != 0) {
                iVar4 = 1;
              }
            }
            else {
              iVar4 = 0;
            }
            if (((uVar6 < 2) && (*(int *)(unaff_r7 + 0x20) == 0)) &&
               ((*(int *)(unaff_r7 + 0x38) != 0 && (iVar4 != 0)))) {
              bVar1 = NAN(fVar37);
              if (!bVar1) {
                fVar38 = (fVar24 - fVar38) * fVar37;
              }
              *(float *)(unaff_r7 + 0x74) = fVar24;
              if (!bVar1) {
                *(float *)(unaff_r7 + 0x70) = fVar38;
              }
              *(undefined1 *)(unaff_r7 + 0x6c) = 1;
              if (!bVar1) {
                *(undefined1 *)(unaff_r7 + 0x6b) = 1;
              }
            }
            func_0x0c3f030c(fVar23,fVar23,iVar3,2,unaff_r7 + 0x6b,unaff_r7 + 0x70);
            func_0x0c3f030c(fVar24,fVar23,iVar3,0,unaff_r7 + 0x6c,unaff_r7 + 0x74);
            func_0x0c42124c(*(undefined4 *)(unaff_r7 + 0x70),*(undefined4 *)(unaff_r7 + 0x74),fVar23
                            ,fVar24,iVar3,*(undefined4 *)(unaff_r7 + 0x58),
                            *(undefined1 *)(unaff_r7 + 0x6b),*(undefined1 *)(unaff_r7 + 0x6c));
            uVar29 = *(undefined4 *)
                      (iVar3 + (uint)*(byte *)(*(int *)(unaff_r7 + 0x40) + 0x2c75d752) * 4 + 0x1d8);
            unaff_d10 = CONCAT44(uVar25,uVar29);
            uVar20 = func_0x0c3f00dc(fVar23,iVar3,*(int *)(unaff_r7 + 0x40));
            uVar20 = func_0x0c3ef258(uVar29,uVar20);
LAB_0c41fa8c:
            *(undefined4 *)(iVar3 + 0x128) = uVar20;
          }
          else if ((NAN(*(float *)(iVar3 + 0x128))) ||
                  ((*(char *)(*(int *)(iVar3 + 0x208) + 0x14) != '\0' &&
                   (*(int *)(unaff_r7 + 0x248) != *(int *)(iVar3 + 0x124))))) {
            uVar20 = func_0x0c3f00dc(fVar23,iVar3,*(undefined4 *)(unaff_r7 + 0x40));
LAB_0c41fa88:
            uVar20 = func_0x0c3ef360(fVar38,uVar20);
            goto LAB_0c41fa8c;
          }
          *(undefined4 *)(iVar3 + 0x124) = *(undefined4 *)(unaff_r7 + 0x248);
        }
        fVar30 = (float)func_0x0c3ef694(fVar23,iVar3);
        fVar39 = fVar39 + fVar30 + *(float *)(iVar3 + 0x128);
      }
    }
  }
  if (*(int *)(unaff_r7 + 0x60) == 0) {
    uVar20 = *(undefined4 *)(unaff_r7 + 0x60);
  }
  else if (fVar39 == fVar22 || fVar39 < fVar22 != (NAN(fVar39) || NAN(fVar22))) {
    uVar20 = 0;
  }
  else if (*(int *)(unaff_r7 + 0x30) == 0) {
    uVar20 = 1;
  }
  else {
    uVar20 = 1;
    if (*(int *)(unaff_r7 + 0x60) == 2) {
      *(undefined4 *)(unaff_r7 + 0x60) = 1;
      uVar20 = 1;
    }
  }
  *(undefined4 *)(unaff_r7 + 0x3c) = uVar20;
  uVar6 = (uint)(*(int *)(unaff_r7 + 0x50) == 1);
  if (*(int *)(unaff_r7 + 100) != 0) {
    uVar6 = 0;
  }
  fVar38 = 0.0;
  *(uint *)(unaff_r7 + 0xc) = uVar6;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0;
  *(undefined4 *)(unaff_r7 + 0xa0) = 0;
  *(undefined4 *)(unaff_r7 + 0xa4) = 0;
  *(uint *)(unaff_r7 + 8) = (uint)!NAN(fVar36) << 1;
  *(undefined4 *)(unaff_r7 + 0x38) = 0;
  *(undefined4 *)(unaff_r7 + 0x48) = 0;
  fVar39 = fVar38;
  fVar30 = fVar38;
  do {
    func_0x0c4349c0(unaff_r7 + 0xb4,0,0x2c);
    func_0x0c3fa820(unaff_r7 + 200,*(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) >> 2);
    *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0x78) = 2;
    uVar20 = func_0x0c3efdc0(unaff_r7 + 0x74);
    uVar25 = func_0x0c3efe22();
    uVar20 = func_0x0c3ef240(uVar20,uVar25);
    *(undefined4 *)(unaff_r7 + 0x78) = 0x12;
    iVar3 = func_0x0c3efdc0(unaff_r7 + 0x74);
    uVar18 = (uint)(unaff_d10 >> 0x20);
    fVar37 = 0.0;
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
          fVar26 = (float)func_0x0c3ef694(fVar23,iVar4,uVar20);
          fVar27 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar4 + 0x128),uVar18,iVar4,uVar20);
          fVar33 = fVar27 + fVar37 + fVar26;
          if (((fVar33 != fVar22 && fVar33 < fVar22 == (NAN(fVar33) || NAN(fVar22))) && (iVar3 != 0)
              ) && (*(int *)(unaff_r7 + 0xb4) != 0)) break;
          fVar37 = fVar37 + fVar26 + fVar27;
          *(float *)(unaff_r7 + 0xb8) = *(float *)(unaff_r7 + 0xb8) + fVar26 + fVar27;
          *(int *)(unaff_r7 + 0xb4) = *(int *)(unaff_r7 + 0xb4) + 1;
          iVar5 = func_0x0c3efdd6(iVar4);
          if (iVar5 != 0) {
            fVar26 = (float)func_0x0c3ef888(iVar4);
            *(float *)(unaff_r7 + 0xbc) = *(float *)(unaff_r7 + 0xbc) + fVar26;
            fVar26 = (float)func_0x0c3ef8c4(iVar4);
            *(float *)(unaff_r7 + 0xc0) =
                 *(float *)(unaff_r7 + 0xc0) + -fVar26 * *(float *)(iVar4 + 0x128);
          }
          piVar15 = *(int **)(unaff_r7 + 0xcc);
          if (piVar15 == *(int **)(unaff_r7 + 0xd0)) {
            uVar7 = (int)piVar15 - *(int *)(unaff_r7 + 200);
            iVar5 = (int)uVar7 >> 2;
            uVar12 = iVar5 + 1;
            if (0x3fffffff < uVar12) {
              uVar12 = func_0x0c064b80();
            }
            if (uVar7 < 0x7ffffff9) {
              uVar7 = iVar5 << 1;
              if ((uint)(iVar5 << 1) < uVar12) {
                uVar7 = uVar12;
              }
            }
            else {
              uVar7 = 0x3fffffff;
            }
            func_0x0c187df8(unaff_r7 + 0x74,uVar7);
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
    fVar37 = *(float *)(unaff_r7 + 0xbc);
    if ((fVar37 != 0.0 && fVar37 < 0.0 == NAN(fVar37)) && ((int)((uint)(fVar37 < 1.0) << 0x1f) < 0))
    {
      *(undefined4 *)(unaff_r7 + 0xbc) = 0x3f800000;
    }
    fVar37 = *(float *)(unaff_r7 + 0xc0);
    if ((fVar37 != 0.0 && fVar37 < 0.0 == NAN(fVar37)) && ((int)((uint)(fVar37 < 1.0) << 0x1f) < 0))
    {
      *(undefined4 *)(unaff_r7 + 0xc0) = 0x3f800000;
    }
    fVar26 = *(float *)(unaff_r7 + 0xb8);
    fVar37 = *(float *)(unaff_r7 + 0xbc);
    *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb4);
    *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0xb4);
    *(float *)(unaff_r7 + 0x8c) = fVar26;
    *(float *)(unaff_r7 + 0x90) = fVar37;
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
      fVar34 = fVar22;
      if (!NAN(fVar22)) goto LAB_0c421118;
LAB_0c41f928:
      if ((int)((uint)(fVar26 < 0.0) << 0x1f) < 0) {
        fVar26 = -fVar26;
        goto LAB_0c42111c;
      }
    }
    else {
      uVar29 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
      uVar25 = func_0x0c3ef46c(uVar29,*(undefined4 *)(unaff_r4 + 0xc4));
      uVar20 = *(undefined4 *)(unaff_r4 + 0xcc);
      *(undefined4 *)(unaff_r7 + 0x20) = uVar25;
      fVar28 = (float)func_0x0c3ef46c(uVar29,uVar20);
      fVar27 = (float)func_0x0c3ef46c(uVar31,*(undefined4 *)(unaff_r4 + 200));
      unaff_d13 = CONCAT44(uVar29,fVar27);
      fVar33 = (float)func_0x0c3ef46c(uVar31,*(undefined4 *)(unaff_r4 + 0xd0));
      uVar12 = *(uint *)(unaff_r7 + 0x5c);
      if (uVar12 < 2) {
        fVar33 = *(float *)(unaff_r7 + 0x24);
      }
      fVar34 = extraout_s15;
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
        iVar3 = *(int *)(unaff_r4 + 0x208);
        if (*(char *)(iVar3 + 0xb) == '\0') {
          if (((!NAN(fVar37)) || (fVar27 = fVar26, fVar37 != 0.0)) &&
             (fVar37 = (float)func_0x0c3ef888(), fVar27 = fVar22, NAN(fVar37))) {
            fVar27 = (float)((uint)(fVar37 == 0.0) * (int)fVar26 +
                            (uint)(fVar37 != 0.0) * (int)fVar22);
          }
        }
        else {
          *(byte *)(unaff_r4 + 0x120) = *(byte *)(unaff_r4 + 0x120) | 4;
          fVar27 = fVar22;
        }
        fVar22 = fVar27;
        if (*(char *)(iVar3 + 0xb) != '\0') goto LAB_0c41f91c;
        goto LAB_0c41f928;
      }
LAB_0c421118:
      fVar22 = fVar34;
      fVar26 = fVar22 - fVar26;
LAB_0c42111c:
      *(float *)(unaff_r7 + 0xa8) = fVar26;
    }
    uVar12 = (uint)((ulonglong)unaff_d13 >> 0x20);
    if (*(int *)(unaff_r7 + 0xc) == 0) {
      fVar26 = *(float *)(unaff_r7 + 0xa8);
      fVar37 = 0.0;
      piVar19 = piVar15;
      while (uVar12 = (uint)((ulonglong)unaff_d13 >> 0x20), piVar14 != piVar19) {
        piVar17 = piVar19 + 1;
        uVar20 = *(undefined4 *)(*piVar19 + 0x128);
        *(int *)(unaff_r7 + 0x20) = *piVar19;
        fVar27 = (float)func_0x0c3f01e8(uVar20,uVar18);
        unaff_d13 = CONCAT44(uVar12,fVar27);
        piVar19 = piVar17;
        if ((int)((uint)(fVar26 < 0.0) << 0x1f) < 0) {
          fVar33 = (float)func_0x0c3ef8c4();
          if (-(fVar33 * fVar27) != 0.0) {
            fVar28 = *(float *)(unaff_r7 + 0x94);
            fVar33 = fVar27 + -(fVar33 * fVar27) * (fVar26 / fVar28);
            *(float *)(unaff_r7 + 0x14) = fVar33;
            fVar33 = (float)func_0x0c3f028c(fVar33,fVar22,fVar23,*(undefined4 *)(unaff_r7 + 0x20));
            if (*(float *)(unaff_r7 + 0x14) != fVar33) {
              fVar37 = fVar37 + (fVar33 - fVar27);
              fVar27 = (float)func_0x0c3ef8c4(*(undefined4 *)(unaff_r7 + 0x20));
              *(float *)(unaff_r7 + 0x94) =
                   fVar28 + fVar27 * *(float *)(*(int *)(unaff_r7 + 0x20) + 0x128);
            }
          }
        }
        else if (fVar26 != 0.0 && fVar26 < 0.0 == NAN(fVar26)) {
          *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x20);
          fVar33 = (float)func_0x0c3ef888();
          uVar20 = *(undefined4 *)(unaff_r7 + 0x20);
          if (fVar33 != 0.0) {
            fVar28 = fVar27 + fVar33 * (fVar26 / *(float *)(unaff_r7 + 0x90));
            *(float *)(unaff_r7 + 0x20) = fVar28;
            *(float *)(unaff_r7 + 0x14) = *(float *)(unaff_r7 + 0x90);
            fVar28 = (float)func_0x0c3f028c(fVar28,fVar22,fVar23,uVar20);
            if (*(float *)(unaff_r7 + 0x20) != fVar28) {
              fVar37 = fVar37 + (fVar28 - fVar27);
              *(float *)(unaff_r7 + 0x90) = *(float *)(unaff_r7 + 0x14) - fVar33;
            }
          }
        }
      }
      fVar37 = fVar26 - fVar37;
      *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
      *(float *)(unaff_r7 + 0xa8) = fVar37;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x12;
      uVar20 = func_0x0c3efdc0(unaff_r7 + 0xb4);
      fVar27 = 0.0;
      *(undefined4 *)(unaff_r7 + 0x20) = uVar20;
      while (piVar19 != piVar15) {
        iVar3 = *piVar15;
        fVar28 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar3 + 0x128),uVar18,iVar3);
        fVar33 = fVar28;
        if (!NAN(fVar37)) {
          if (0.0 <= fVar37) {
            if ((fVar37 != 0.0) && (fVar34 = (float)func_0x0c3ef888(iVar3), fVar34 != 0.0)) {
              fVar34 = fVar34 * (fVar37 / *(float *)(unaff_r7 + 0x90));
              goto LAB_0c4200f0;
            }
          }
          else {
            fVar34 = (float)func_0x0c3ef8c4(iVar3);
            fVar34 = -(fVar34 * fVar28);
            if (fVar34 != 0.0) {
              if (*(float *)(unaff_r7 + 0x94) != 0.0) {
                fVar34 = fVar34 * (fVar37 / *(float *)(unaff_r7 + 0x94));
              }
LAB_0c4200f0:
              fVar33 = (float)func_0x0c3f028c(fVar28 + fVar34,fVar22,fVar23,iVar3);
            }
          }
        }
        *(float *)(unaff_r7 + 4) = fVar33;
        uVar20 = func_0x0c3ef694(fVar23,iVar3);
        *(undefined4 *)(unaff_r7 + 0x14) = uVar20;
        fVar34 = (float)func_0x0c3ef694(fVar23,iVar3);
        fVar32 = *(float *)(iVar3 + 0xd4);
        fVar35 = *(float *)(unaff_r7 + 4) + *(float *)(unaff_r7 + 0x14);
        fVar27 = fVar27 + (fVar33 - fVar28);
        *(float *)(unaff_r7 + 0x70) = fVar35;
        *(undefined1 *)(unaff_r7 + 0x6b) = 1;
        if (NAN(fVar32)) {
          if (((NAN(fVar36)) || (iVar4 = func_0x0c3f017c(fVar36,iVar3), iVar4 != 0)) ||
             ((*(int *)(unaff_r7 + 0x50) != 1 ||
              ((((*(int *)(unaff_r7 + 0x20) != 0 && (*(int *)(unaff_r7 + 0x3c) != 0)) ||
                (iVar4 = func_0x0c3f010c(), iVar4 != 4)) ||
               ((func_0x0c3ef6ec(unaff_r7 + 0x74,iVar3), *(char *)(unaff_r7 + 0x78) == '\x03' ||
                (func_0x0c3ef724(unaff_r7 + 0xb4,iVar3), *(char *)(unaff_r7 + 0xb8) == '\x03')))))))
             ) {
            iVar4 = func_0x0c3f017c(fVar36,iVar3);
            if (iVar4 == 0) {
              *(float *)(unaff_r7 + 0x6c) = fVar36;
              uVar8 = (undefined1)*(undefined4 *)(unaff_r7 + 8);
            }
            else {
              puVar11 = (undefined4 *)(iVar3 + 0x20c + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 8);
              uVar20 = *puVar11;
              *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(puVar11 + 1);
              fVar33 = (float)func_0x0c4686d4(uVar20,fVar36);
              *(float *)(unaff_r7 + 0x6c) = fVar33 + fVar34;
              if ((*(int *)(unaff_r7 + 0x14) == 2) && (*(int *)(unaff_r7 + 0x50) != 1)) {
                uVar8 = 0;
              }
              else {
                uVar8 = !NAN(fVar33 + fVar34);
              }
            }
          }
          else {
            *(float *)(unaff_r7 + 0x6c) = fVar36;
            uVar8 = 1;
          }
          *(undefined1 *)(unaff_r7 + 0x6a) = uVar8;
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
        func_0x0c3f030c(fVar22,fVar23,iVar3);
        func_0x0c3f030c(fVar36,fVar23,iVar3);
        iVar4 = func_0x0c3f017c(fVar36,iVar3);
        if (((iVar4 == 0) && (iVar4 = func_0x0c3f010c(), iVar4 == 4)) &&
           (func_0x0c3ef6ec(unaff_r7 + 0x74,iVar3), *(char *)(unaff_r7 + 0x78) != '\x03')) {
          func_0x0c3ef724(unaff_r7 + 0xb4,iVar3);
        }
        uVar20 = *(undefined4 *)(unaff_r7 + 0x6c);
        uVar25 = *(undefined4 *)(unaff_r7 + 0x70);
        uVar8 = *(undefined1 *)(unaff_r7 + 0x6a);
        uVar9 = *(undefined1 *)(unaff_r7 + 0x6b);
        if (*(uint *)(unaff_r7 + 0x5c) < 2) {
          uVar20 = *(undefined4 *)(unaff_r7 + 0x70);
          uVar25 = *(undefined4 *)(unaff_r7 + 0x6c);
          uVar8 = *(undefined1 *)(unaff_r7 + 0x6b);
          uVar9 = *(undefined1 *)(unaff_r7 + 0x6a);
        }
        func_0x0c42124c(uVar20,uVar25,fVar23,fVar24,iVar3,*(byte *)(unaff_r4 + 0x120) & 3,uVar8,
                        uVar9);
        bVar10 = *(byte *)(unaff_r4 + 0x120);
        if (((int)((uint)bVar10 << 0x1b) < 0) || ((int)((uint)*(byte *)(iVar3 + 0x120) << 0x1b) < 0)
           ) {
          bVar10 = bVar10 | 0x10;
        }
        else {
          bVar10 = bVar10 & 0xef;
        }
        *(byte *)(unaff_r4 + 0x120) = bVar10;
        piVar15 = piVar15 + 1;
      }
      *(float *)(unaff_r7 + 0xa8) = fVar26 - fVar27;
    }
    fVar37 = *(float *)(unaff_r7 + 0xa8);
    bVar10 = *(byte *)(unaff_r4 + 0x120);
    uVar7 = ((uint)bVar10 << 0x1b) >> 0x1f;
    if ((int)((uint)(fVar37 < 0.0) << 0x1f) < 0) {
      uVar7 = 1;
    }
    if (uVar7 == 0) {
      bVar10 = bVar10 & 0xef;
    }
    else {
      bVar10 = bVar10 | 0x10;
    }
    *(byte *)(unaff_r4 + 0x120) = bVar10;
    fVar26 = (float)func_0x0c3efa60(uVar12);
    uVar20 = func_0x0c3efa88(uVar12);
    *(undefined4 *)(unaff_r7 + 0x20) = uVar20;
    if ((*(int *)(unaff_r7 + 0x60) == 2) && (fVar37 != 0.0 && fVar37 < 0.0 == NAN(fVar37))) {
      iVar4 = unaff_r4 + 0xc4;
      uVar7 = (uint)*(byte *)(unaff_r6 + 0x2c75d752);
      iVar3 = func_0x0c468830(*(undefined4 *)(iVar4 + uVar7 * 4));
      if ((iVar3 != 0) ||
         (fVar27 = (float)func_0x0c3ef46c(uVar18,*(undefined4 *)(iVar4 + uVar7 * 4)), NAN(fVar27)))
      {
        *(undefined4 *)(unaff_r7 + 0xa8) = 0;
      }
      else {
        fVar27 = (float)func_0x0c3ef46c(uVar18,*(undefined4 *)(iVar4 + uVar7 * 4));
        uVar20 = func_0x0c3ef258(0,((fVar27 - fVar26) - *(float *)(unaff_r7 + 0x20)) -
                                   (fVar22 - fVar37));
        *(undefined4 *)(unaff_r7 + 0xa8) = uVar20;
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
    fVar37 = fVar38;
    if (iVar3 != 0) {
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
      fVar37 = (float)func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0xa8),0);
      unaff_d10 = (ulonglong)uVar18 << 0x20;
      fVar37 = fVar37 / (float)(*(int *)(unaff_r7 + 0x40) - 1);
      break;
    case 4:
      fVar37 = *(float *)(unaff_r7 + 0xa8) / (float)*(uint *)(unaff_r7 + 0x40);
      unaff_d10 = CONCAT44(uVar18,fVar37 * 0.5);
      break;
    case 5:
      fVar37 = *(float *)(unaff_r7 + 0xa8) / (float)(*(int *)(unaff_r7 + 0x40) + 1);
      unaff_d10 = CONCAT44(uVar18,fVar37);
      break;
    default:
      goto LAB_0c4205c2;
    }
LAB_0c420424:
    *(float *)(unaff_r7 + 0xac) = fVar26 + (float)unaff_d10;
    *(undefined4 *)(unaff_r7 + 0xb0) = 0;
    uVar20 = func_0x0c3f4094();
    fVar27 = 0.0;
    uVar18 = *(uint *)(unaff_r7 + 0x48);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar20;
    fVar26 = 0.0;
    for (; uVar18 < uVar6; uVar18 = uVar18 + 1) {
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
              fVar33 = (float)func_0x0c3ef910();
              iVar5 = *(int *)(unaff_r7 + 4);
              fVar33 = *(float *)(unaff_r7 + 0x40) + fVar33 + (float)unaff_d10;
              goto LAB_0c420748;
            }
          }
          else if (*(int *)(unaff_r7 + 100) != 0) {
            uVar20 = func_0x0c3ef498(fVar22,iVar4);
            *(undefined4 *)(unaff_r7 + 0x40) = uVar20;
            fVar33 = (float)func_0x0c3ef910();
            *(float *)(unaff_r7 + 0x40) = *(float *)(unaff_r7 + 0x40) + fVar33;
            fVar33 = (float)func_0x0c3ef5dc(fVar23,iVar4);
            fVar33 = fVar33 + *(float *)(unaff_r7 + 0x40);
            iVar5 = (uint)*(byte *)(unaff_r6 + 0x2c75d756) << 2;
LAB_0c420748:
            *(float *)(iVar4 + iVar5 + 0xd8) = fVar33;
          }
        }
        else {
LAB_0c42061e:
          func_0x0c3ef6ec(unaff_r7 + 0x74,iVar4);
          if (*(char *)(unaff_r7 + 0x78) == '\x03') {
            *(float *)(unaff_r7 + 0xac) =
                 *(float *)(unaff_r7 + 0xa8) / (float)(longlong)iVar3 + *(float *)(unaff_r7 + 0xac);
          }
          fVar33 = *(float *)(unaff_r7 + 0xac);
          if (*(int *)(unaff_r7 + 100) != 0) {
            *(float *)(iVar4 + (uint)*(byte *)(unaff_r6 + 0x2c75d756) * 4 + 0xd8) =
                 *(float *)(unaff_r7 + 0xb4 + (uint)*(byte *)(unaff_r6 + 0x2c75d756) * 4) + fVar33;
          }
          *(float *)(unaff_r7 + 0x40) = fVar33;
          func_0x0c3ef724(unaff_r7 + 0x74,iVar4);
          if (*(char *)(unaff_r7 + 0x78) == '\x03') {
            *(float *)(unaff_r7 + 0xac) =
                 *(float *)(unaff_r7 + 0xa8) / (float)(longlong)iVar3 + *(float *)(unaff_r7 + 0x40);
          }
          *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xac);
          if ((*(int *)(unaff_r7 + 100) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
            fVar33 = (float)func_0x0c3ef694(fVar23,iVar4);
            *(float *)(unaff_r7 + 0xb0) = fVar36;
            *(float *)(unaff_r7 + 0xac) =
                 fVar33 + fVar37 + *(float *)(unaff_r7 + 0x104) + *(float *)(unaff_r7 + 0x40);
          }
          else {
            fVar33 = (float)func_0x0c3f0138();
            *(float *)(unaff_r7 + 0xac) = fVar33 + fVar37 + *(float *)(unaff_r7 + 0x40);
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb0);
              uVar20 = func_0x0c3f0138(fVar23,iVar4);
              uVar20 = func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0x40),uVar20);
              *(undefined4 *)(unaff_r7 + 0xb0) = uVar20;
            }
            else {
              uVar20 = FUN_0c41e5cc(iVar4);
              *(undefined4 *)(unaff_r7 + 0x40) = uVar20;
              fVar33 = (float)func_0x0c3ef5dc(fVar23,iVar4,0);
              uVar20 = *(undefined4 *)(iVar4 + 0x1dc);
              *(float *)(unaff_r7 + 4) = fVar33 + *(float *)(unaff_r7 + 0x40);
              *(undefined4 *)(unaff_r7 + 0x40) = uVar20;
              fVar33 = (float)func_0x0c3ef694(fVar23,iVar4,0);
              *(float *)(unaff_r7 + 0x40) =
                   (fVar33 + *(float *)(unaff_r7 + 0x40)) - *(float *)(unaff_r7 + 4);
              fVar27 = (float)func_0x0c3ef258(fVar27);
              fVar26 = (float)func_0x0c3ef258(fVar26,*(undefined4 *)(unaff_r7 + 0x40));
            }
          }
        }
      }
    }
    fVar37 = *(float *)(unaff_r7 + 0x20) + *(float *)(unaff_r7 + 0xac);
    *(float *)(unaff_r7 + 0xac) = fVar37;
    if (*(int *)(unaff_r7 + 0x14) != 0) {
      *(float *)(unaff_r7 + 0xb0) = fVar27 + fVar26;
    }
    fVar26 = fVar36;
    if ((*(uint *)(unaff_r7 + 0x50) & 0xfd) == 0) {
      fVar26 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + *(float *)(unaff_r7 + 0xb0),
                                      *(undefined4 *)(unaff_r7 + 0x44),uVar12);
      fVar26 = fVar26 - *(float *)(unaff_r7 + 0x4c);
    }
    if ((*(int *)(unaff_r7 + 0x30) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
      *(float *)(unaff_r7 + 0xb0) = fVar36;
    }
    fVar27 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + *(float *)(unaff_r7 + 0xb0),
                                    *(undefined4 *)(unaff_r7 + 0x44),uVar12);
    fVar27 = fVar27 - *(float *)(unaff_r7 + 0x4c);
    unaff_d13 = CONCAT44(uVar12,fVar27);
    *(float *)(unaff_r7 + 0xb0) = fVar27;
    if (*(int *)(unaff_r7 + 100) != 0) {
      while (uVar20 = (undefined4)(unaff_d10 >> 0x20), *(uint *)(unaff_r7 + 0x48) < uVar6) {
        iVar3 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar3 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0xb4) = iVar3 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar4 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar4 == 2) {
            iVar4 = func_0x0c3ef528(iVar3);
            if (iVar4 != 0) {
              fVar33 = (float)func_0x0c3ef498(fVar36,iVar3);
              fVar28 = (float)func_0x0c3ef910();
              unaff_d10 = CONCAT44(uVar20,fVar33 + fVar28);
              fVar34 = (float)func_0x0c3ef5dc(fVar23,iVar3);
              fVar34 = fVar34 + fVar33 + fVar28;
              *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar34;
              if (!NAN(fVar34)) goto LAB_0c42087c;
            }
            fVar33 = (float)func_0x0c3ef910();
            unaff_d10 = CONCAT44(uVar20,fVar33);
            fVar28 = (float)func_0x0c3ef5dc(fVar23,iVar3);
            *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar28 + fVar33;
          }
          else {
            iVar4 = func_0x0c3f010c();
            fVar33 = fVar21;
            if (((iVar4 == 4) &&
                (func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar3), *(char *)(unaff_r7 + 0xb8) != '\x03')) &&
               (func_0x0c3ef724(unaff_r7 + 0x74,iVar3), *(char *)(unaff_r7 + 0x78) != '\x03')) {
              iVar4 = func_0x0c3f017c(fVar36,iVar3);
              if (iVar4 == 0) {
                fVar34 = *(float *)(iVar3 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8);
                unaff_d10 = CONCAT44(uVar20,fVar34);
                *(float *)(unaff_r7 + 0x74) = fVar34;
                fVar28 = fVar27;
                if (!NAN(*(float *)(iVar3 + 0xd4))) {
                  fVar28 = (float)func_0x0c3ef694(fVar23,iVar3);
                  if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                    fVar35 = fVar34 / *(float *)(iVar3 + 0xd4);
                  }
                  else {
                    fVar35 = fVar34 * *(float *)(iVar3 + 0xd4);
                  }
                  fVar28 = fVar28 + fVar35;
                }
                *(float *)(unaff_r7 + 0xb4) = fVar28;
                fVar28 = (float)func_0x0c3ef694(fVar23,iVar3);
                *(float *)(unaff_r7 + 0x74) = fVar28 + fVar34;
                *(undefined1 *)(unaff_r7 + 0x6c) = 1;
                *(undefined1 *)(unaff_r7 + 0x70) = 1;
                func_0x0c3f030c(fVar22,fVar23,iVar3);
                fVar34 = (float)func_0x0c3f030c(fVar36,fVar23,iVar3);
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
                  uVar7 = 0;
                }
                else if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  uVar7 = *(uint *)(unaff_r7 + 100);
                }
                else {
                  uVar7 = uVar18 ^ 1;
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
                func_0x0c42124c(fVar34,fVar28,fVar23,fVar24,iVar3,*(undefined4 *)(unaff_r7 + 0x58),
                                uVar7,uVar16);
              }
            }
            else {
              fVar28 = (float)func_0x0c3f0138(fVar23,iVar3);
              fVar28 = fVar26 - fVar28;
              unaff_d10 = CONCAT44(uVar20,fVar28);
              func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar3);
              if ((*(char *)(unaff_r7 + 0xb8) == '\x03') &&
                 (func_0x0c3ef724(unaff_r7 + 0x74,iVar3), *(char *)(unaff_r7 + 0x78) == '\x03')) {
                fVar28 = fVar28 * 0.5;
LAB_0c42091a:
                fVar33 = (float)func_0x0c3ef258(0,fVar28);
                fVar33 = fVar21 + fVar33;
              }
              else {
                func_0x0c3ef724(unaff_r7 + 0xb4,iVar3);
                if (*(char *)(unaff_r7 + 0xb8) != '\x03') {
                  func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar3);
                  if (*(char *)(unaff_r7 + 0xb8) == '\x03') goto LAB_0c42091a;
                  if (iVar4 != 1) {
                    if (iVar4 == 2) {
                      fVar28 = fVar28 * 0.5;
                    }
                    fVar33 = fVar21 + fVar28;
                  }
                }
              }
            }
            iVar3 = iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4;
            *(float *)(iVar3 + 0xd8) = fVar39 + *(float *)(iVar3 + 0xd8) + fVar33;
          }
        }
LAB_0c42087c:
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
      }
    }
    uVar20 = (undefined4)(unaff_d10 >> 0x20);
    fVar30 = (float)func_0x0c3ef258(fVar30,fVar37);
    fVar39 = fVar39 + fVar27;
    *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x38) + 1;
    if (*(uint *)(unaff_r7 + 0x34) <= uVar6) break;
    uVar20 = *(undefined4 *)(unaff_r7 + 0x48);
    *(uint *)(unaff_r7 + 0x48) = uVar6;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar20;
  } while( true );
  if ((*(int *)(unaff_r7 + 100) != 0) &&
     (((*(int *)(unaff_r7 + 0x30) != 0 && (1 < *(uint *)(unaff_r7 + 0x48))) ||
      (iVar3 = func_0x0c3f4094(), iVar3 != 0)))) {
    if (NAN(fVar36)) goto LAB_0c420b42;
    fVar38 = fVar36 - fVar39;
    switch((uint)(*(int *)(unaff_r4 + 0x18) << 0x16) >> 0x1d) {
    case 2:
code_r0x0c420bb0:
      fVar21 = fVar21 + fVar38 * 0.5;
      break;
    case 3:
      fVar21 = fVar21 + fVar38;
      break;
    case 4:
      if (fVar36 == fVar39 || fVar36 < fVar39 != (NAN(fVar36) || NAN(fVar39))) break;
      uVar6 = *(uint *)(unaff_r7 + 0x48);
code_r0x0c420b56:
      fVar38 = fVar38 / (float)uVar6;
      goto LAB_0c420b5e;
    case 6:
      if ((fVar36 != fVar39 && fVar36 < fVar39 == (NAN(fVar36) || NAN(fVar39))) &&
         (1 < *(uint *)(unaff_r7 + 0x48))) {
        uVar6 = *(uint *)(unaff_r7 + 0x38);
        goto code_r0x0c420b56;
      }
      break;
    case 7:
      if (fVar36 == fVar39 || fVar36 < fVar39 != (NAN(fVar36) || NAN(fVar39)))
      goto code_r0x0c420bb0;
      uVar6 = *(uint *)(unaff_r7 + 0x48);
      fVar21 = fVar21 + fVar38 / (float)(uint)(*(int *)(unaff_r7 + 0x48) << 1);
      if (1 < uVar6) goto code_r0x0c420b56;
    }
LAB_0c420b42:
    fVar38 = 0.0;
LAB_0c420b5e:
    *(undefined4 *)(unaff_r7 + 0x40) = 0;
    uVar6 = 0;
    while( true ) {
      uVar12 = (uint)((ulonglong)unaff_d13 >> 0x20);
      uVar20 = (undefined4)(unaff_d10 >> 0x20);
      if (*(int *)(unaff_r7 + 0x48) == *(int *)(unaff_r7 + 0x40)) break;
      unaff_d13 = (ulonglong)uVar12 << 0x20;
      fVar37 = 0.0;
      fVar26 = 0.0;
      for (uVar18 = uVar6; uVar18 < *(uint *)(unaff_r7 + 0x34); uVar18 = uVar18 + 1) {
        iVar3 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar3 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0xb4) = iVar3 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar4 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar4 != 2) {
            if (*(int *)(iVar3 + 500) != *(int *)(unaff_r7 + 0x40)) break;
            fVar27 = *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
            if ((!NAN(fVar27)) && (fVar27 < 0.0 == NAN(fVar27))) {
              fVar33 = (float)func_0x0c3ef694(fVar23,iVar3);
              fVar26 = (float)func_0x0c3ef258(fVar26,fVar33 + fVar27);
            }
            iVar4 = func_0x0c3f010c();
            if (iVar4 == 5) {
              fVar27 = (float)FUN_0c41e5cc(iVar3);
              fVar33 = (float)func_0x0c3ef5dc(fVar23,iVar3,0);
              *(float *)(unaff_r7 + 0x3c) = fVar33 + fVar27;
              fVar28 = *(float *)(iVar3 + 0x1dc);
              fVar27 = (float)func_0x0c3ef694(fVar23,iVar3,0);
              fVar33 = *(float *)(unaff_r7 + 0x3c);
              fVar37 = (float)func_0x0c3ef258(fVar37);
              fVar27 = (float)func_0x0c3ef258((int)unaff_d13,(fVar27 + fVar28) - fVar33);
              unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),fVar27);
              fVar26 = (float)func_0x0c3ef258(fVar26,fVar37 + fVar27);
            }
          }
        }
      }
      fVar26 = fVar26 + fVar38;
      unaff_d10 = CONCAT44(uVar20,fVar26);
      for (; uVar6 < uVar18; uVar6 = uVar6 + 1) {
        iVar3 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar3 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0xb4) = iVar3 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar4 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar4 != 2) {
            uVar20 = func_0x0c3f010c();
            uVar25 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
            switch(uVar20) {
            case 1:
              fVar27 = (float)func_0x0c3ef5dc(fVar23,iVar3);
              *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar27 + fVar21;
              break;
            case 2:
              *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar21 + (fVar26 - *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4
                                                + 0x1d8)) * 0.5;
              break;
            case 3:
              fVar27 = (float)func_0x0c3ef638(fVar23,iVar3);
              fVar27 = ((fVar26 + fVar21) - fVar27) -
                       *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
              unaff_d13 = CONCAT44(uVar25,fVar27);
              *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar27;
              break;
            case 4:
              fVar27 = (float)func_0x0c3ef5dc(fVar23,iVar3);
              *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar27 + fVar21;
              iVar4 = func_0x0c3f017c(fVar36,iVar3);
              if (iVar4 == 0) {
                if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  fVar33 = *(float *)(iVar3 + 0x1d8);
                  fVar27 = (float)func_0x0c3ef694(fVar23,iVar3);
                  fVar27 = fVar27 + fVar33;
                  fVar33 = fVar26;
                }
                else {
                  fVar27 = *(float *)(iVar3 + 0x1dc);
                  fVar33 = (float)func_0x0c3ef694(fVar23,iVar3);
                  fVar33 = fVar33 + fVar27;
                  fVar27 = fVar26;
                }
                unaff_d13 = CONCAT44(uVar25,fVar27);
                iVar4 = func_0x0c3ef2ac(fVar27,*(undefined4 *)(iVar3 + 0x1d8));
                if ((iVar4 == 0) ||
                   (iVar4 = func_0x0c3ef2ac(fVar33,*(undefined4 *)(iVar3 + 0x1dc)), iVar4 == 0)) {
                  func_0x0c42124c(fVar27,fVar33,fVar23,fVar24,iVar3,*(undefined4 *)(unaff_r7 + 0x58)
                                  ,1);
                }
              }
              break;
            case 5:
              fVar27 = (float)FUN_0c41e5cc(iVar3);
              fVar27 = (fVar37 + fVar21) - fVar27;
              unaff_d13 = CONCAT44(uVar25,fVar27);
              fVar33 = (float)func_0x0c3ef498(fVar36,iVar3,0);
              *(float *)(iVar3 + 0xdc) = fVar33 + fVar27;
            }
          }
        }
      }
      fVar21 = fVar21 + fVar26;
      *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 1;
      uVar6 = uVar18;
    }
  }
  uVar25 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x1c),uVar12,uVar12);
  *(undefined4 *)(unaff_r4 + 0x1d8) = uVar25;
  uVar31 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x18),uVar31,uVar12);
  iVar3 = *(int *)(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r4 + 0x1dc) = uVar31;
  if (iVar3 == 0) {
LAB_0c42053c:
    uVar20 = func_0x0c3f028c(fVar30,uVar20,uVar12);
LAB_0c420550:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8) = uVar20;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar3 == 2) {
      if ((*(int *)(unaff_r7 + 0x60) == 2) && (iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar3 == 2)
         ) {
        fVar21 = *(float *)(unaff_r7 + 0x2c);
        uVar20 = func_0x0c3f01e8(fVar30,uVar20);
        uVar20 = func_0x0c3ef282(fVar21 + fVar22,uVar20);
        uVar20 = func_0x0c3ef258(uVar20,*(undefined4 *)(unaff_r7 + 0x2c));
        goto LAB_0c420550;
      }
    }
    else if (*(int *)(unaff_r7 + 0x60) == 2) goto LAB_0c42053c;
  }
  if (*(int *)(unaff_r7 + 0x50) == 0) {
LAB_0c421004:
    uVar20 = func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + fVar39,*(undefined4 *)(unaff_r7 + 0x44),
                             uVar12);
LAB_0c42101c:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8) = uVar20;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar3 == 2) {
      if ((*(int *)(unaff_r7 + 0x50) == 2) && (iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar3 == 2)
         ) {
        fVar21 = *(float *)(unaff_r7 + 0x4c);
        uVar20 = func_0x0c3f01e8(fVar21 + fVar39,*(undefined4 *)(unaff_r7 + 0x44));
        uVar20 = func_0x0c3ef282(fVar21 + fVar36,uVar20);
        uVar20 = func_0x0c3ef258(uVar20,*(undefined4 *)(unaff_r7 + 0x4c));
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
      piVar19 = piVar15 + 1;
      iVar3 = *piVar15;
      iVar4 = *(int *)(iVar3 + 0x18);
      *(int *)(unaff_r7 + 0x60) = iVar3;
      piVar15 = piVar19;
      if (-1 < iVar4 << 9) {
        *(int *)(unaff_r7 + 0xb4) = iVar3 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar3 == 2) {
          func_0x0c42183c(fVar23,fVar24);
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


