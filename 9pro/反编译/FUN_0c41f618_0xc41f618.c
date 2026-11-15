//  @ 0xc41f618  (thumb)

void FUN_0c41f618(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  byte bVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  int unaff_r4;
  uint unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  undefined4 *puVar15;
  int *unaff_r8;
  int *piVar16;
  int unaff_r9;
  int *piVar17;
  uint uVar18;
  int unaff_r10;
  int *piVar19;
  uint uVar20;
  int *piVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined4 uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined4 uVar30;
  float fVar31;
  undefined4 uVar32;
  float extraout_s13;
  float fVar33;
  float fVar34;
  float extraout_s15;
  float fVar35;
  float extraout_s15_00;
  float fVar36;
  float fVar37;
  undefined8 unaff_d9;
  float fVar38;
  ulonglong unaff_d10;
  float unaff_s22;
  float fVar39;
  float fVar40;
  longlong unaff_d13;
  undefined8 unaff_d15;
  
  do {
    *unaff_r6 = param_1;
    *(int *)(param_1 + 0x1f8) = unaff_r4;
    do {
      param_4 = param_4 + 1;
      unaff_r6 = unaff_r6 + 1;
      if (unaff_r8 == unaff_r6) {
        *(byte *)(unaff_r4 + 0x120) = *(byte *)(unaff_r4 + 0x120) & 0xef;
        *(int *)(unaff_r7 + 0x54) = unaff_r4 + 0x18;
        *(int *)(unaff_r7 + 0xb4) = unaff_r4 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 2;
        uVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        uVar4 = func_0x0c3ef240(uVar3,*(undefined4 *)(unaff_r7 + 0x58));
        *(uint *)(unaff_r7 + 0x5c) = uVar4 - 2 & 0xff;
        if (1 < uVar4) {
          unaff_r5 = 0;
        }
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x12;
        uVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        uVar12 = *(uint *)(unaff_r7 + 0x5c);
        *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
        uVar3 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
        if (uVar12 < 2) {
          unaff_d10 = CONCAT44(uVar3,(int)unaff_d10);
        }
        uVar32 = (undefined4)((ulonglong)unaff_d15 >> 0x20);
        if (uVar12 < 2) {
          *(undefined4 *)(unaff_r7 + 0x44) = uVar32;
        }
        else {
          unaff_d10 = CONCAT44(uVar32,(int)unaff_d10);
        }
        if (1 < uVar12) {
          *(undefined4 *)(unaff_r7 + 0x44) = uVar3;
        }
        uVar3 = func_0x0c3f00dc();
        *(undefined4 *)(unaff_r7 + 0x2c) = uVar3;
        fVar22 = (float)func_0x0c3efa60();
        fVar23 = (float)func_0x0c3efa88();
        *(float *)(unaff_r7 + 0x4c) = fVar22 + fVar23;
        if (*(uint *)(unaff_r7 + 0x5c) < 2) {
          *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x2c);
          uVar3 = *(undefined4 *)(unaff_r7 + 0x4c);
          *(int *)(unaff_r7 + 0x50) = unaff_r9;
          *(int *)(unaff_r7 + 0x60) = unaff_r10;
        }
        else {
          *(int *)(unaff_r7 + 0x50) = unaff_r10;
          *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x4c);
          *(int *)(unaff_r7 + 0x60) = unaff_r9;
          uVar3 = *(undefined4 *)(unaff_r7 + 0x2c);
        }
        *(undefined4 *)(unaff_r7 + 0x28) = uVar3;
        fVar23 = unaff_s22 - (float)unaff_d10;
        *(float *)(unaff_r7 + 0x1c) = fVar23;
        fVar24 = (float)func_0x0c3f0390(fVar23,*(undefined4 *)(unaff_r7 + 0x24));
        fVar23 = (float)((ulonglong)unaff_d9 >> 0x20) - (float)unaff_d9;
        *(float *)(unaff_r7 + 0x18) = fVar23;
        fVar25 = (float)func_0x0c3f0390(fVar23,*(undefined4 *)(unaff_r7 + 0x28),uVar32);
        puVar13 = *(undefined4 **)(unaff_r4 + 0x1fc);
        *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r4 + 0x200);
        fVar37 = fVar25;
        fVar23 = fVar24;
        if (1 < *(uint *)(unaff_r7 + 0x5c)) {
          fVar37 = fVar24;
          fVar23 = fVar25;
        }
        if (*(int *)(unaff_r7 + 0x60) != 1) goto LAB_0c41f63a;
        unaff_d10 = unaff_d10 & 0xffffffff00000000;
        *(undefined4 *)(unaff_r7 + 0x48) = 0;
        goto LAB_0c41f4ee;
      }
    } while (*(int *)(*unaff_r6 + 0x1f8) == unaff_r4);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x208);
    *(int *)(unaff_r7 + 0x60) = param_4;
    param_1 = func_0x0c3f3f92(uVar3);
    param_4 = *(int *)(unaff_r7 + 0x60);
  } while( true );
LAB_0c41f4ee:
  if (*(undefined4 **)(unaff_r7 + 0x40) != puVar13) {
    puVar15 = puVar13 + 1;
    uVar3 = *puVar13;
    iVar5 = func_0x0c3efdd6(uVar3);
    puVar13 = puVar15;
    if (iVar5 != 0) {
      if (*(int *)(unaff_r7 + 0x48) != 0) goto LAB_0c41f63a;
      uVar26 = func_0x0c3ef888(uVar3);
      iVar5 = func_0x0c3ef2ac(uVar26,0);
      if (iVar5 != 0) goto LAB_0c41f63a;
      uVar26 = func_0x0c3ef8c4(uVar3);
      iVar5 = func_0x0c3ef2ac(uVar26,0);
      if (iVar5 != 0) goto LAB_0c41f63a;
      *(undefined4 *)(unaff_r7 + 0x48) = uVar3;
    }
    goto LAB_0c41f4ee;
  }
LAB_0c41f63e:
  fVar40 = 0.0;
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
        uVar3 = func_0x0c3efe22(iVar5,*(undefined4 *)(unaff_r7 + 0x58));
        func_0x0c3efe50(fVar23,fVar37,fVar24,iVar5,uVar3);
      }
      *(int *)(unaff_r7 + 0xb4) = iVar5 + 0x18;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
      iVar6 = func_0x0c3efdc0(unaff_r7 + 0xb4);
      if (iVar6 != 2) {
        if (iVar5 == *(int *)(unaff_r7 + 0x48)) {
          *(undefined4 *)(iVar5 + 0x124) = *(undefined4 *)(unaff_r7 + 0x248);
          *(undefined4 *)(iVar5 + 0x128) = 0;
        }
        else {
          *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
          *(undefined4 *)(unaff_r7 + 0xb8) = 2;
          uVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          iVar6 = func_0x0c3ef240(uVar3,*(undefined4 *)(unaff_r7 + 0x58));
          uVar3 = *(undefined4 *)(iVar5 + 0x28);
          uVar12 = iVar6 - 2U & 0xff;
          *(int *)(unaff_r7 + 0x40) = iVar6;
          fVar31 = fVar25;
          if (uVar12 < 2) {
            fVar31 = fVar24;
          }
          *(undefined4 *)(unaff_r7 + 0x88) = uVar3;
          func_0x0c3ef3a0(unaff_r7 + 0xb4,unaff_r7 + 0x88);
          cVar2 = *(char *)(unaff_r7 + 0xb8);
          if ((cVar2 == '\x03') || (cVar2 == '\0')) {
            fVar39 = *(float *)(iVar5 + 0x1c);
            if (fVar39 == 0.0 || fVar39 < 0.0 != NAN(fVar39)) {
              cVar2 = '\x03';
              uVar3 = 0x7fc00000;
            }
            else {
              puVar13 = (undefined4 *)0x2c76b1e4;
              if (*(char *)(iVar5 + 4) < '\0') {
                puVar13 = (undefined4 *)0x2c744024;
              }
              cVar2 = *(char *)(puVar13 + 1);
              uVar3 = *puVar13;
            }
          }
          else {
            uVar3 = *(undefined4 *)(unaff_r7 + 0xb4);
          }
          fVar39 = (float)func_0x0c4686d4(uVar3,fVar31,cVar2);
          uVar26 = (undefined4)(unaff_d10 >> 0x20);
          unaff_d10 = CONCAT44(uVar26,fVar39);
          uVar3 = func_0x0c3f017c(fVar24,iVar5,2);
          *(undefined4 *)(unaff_r7 + 0x38) = uVar3;
          uVar3 = func_0x0c3f017c(fVar25,iVar5,0);
          *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
          if (NAN(fVar39) || NAN(fVar31)) {
            if (uVar12 < 2) {
              if (*(int *)(unaff_r7 + 0x38) != 0) {
                uVar3 = func_0x0c3f00dc(fVar24,iVar5,2);
                uVar30 = *(undefined4 *)(iVar5 + 0x20c);
                uVar9 = *(undefined1 *)(iVar5 + 0x210);
                fVar31 = fVar24;
LAB_0c41faee:
                unaff_d10 = CONCAT44(uVar26,uVar3);
                fVar39 = (float)func_0x0c4686d4(uVar30,fVar31,uVar9);
                goto LAB_0c41fa88;
              }
            }
            else if (*(int *)(unaff_r7 + 0x20) != 0) {
              uVar3 = func_0x0c3f00dc(fVar24,iVar5,0);
              uVar9 = *(undefined1 *)(iVar5 + 0x218);
              uVar30 = *(undefined4 *)(iVar5 + 0x214);
              fVar31 = fVar25;
              goto LAB_0c41faee;
            }
            *(undefined1 *)(unaff_r7 + 0x6b) = 0;
            *(undefined1 *)(unaff_r7 + 0x6c) = 0;
            *(undefined4 *)(unaff_r7 + 0x70) = 0x7fc00000;
            *(undefined4 *)(unaff_r7 + 0x74) = 0x7fc00000;
            fVar31 = (float)func_0x0c3ef694(fVar24,iVar5,2);
            fVar39 = (float)func_0x0c3ef694(fVar24,iVar5,0);
            if (*(int *)(unaff_r7 + 0x38) != 0) {
              fVar38 = (float)func_0x0c4686d4(*(undefined4 *)(iVar5 + 0x20c),fVar24,
                                              *(undefined1 *)(iVar5 + 0x210));
              *(float *)(unaff_r7 + 0x70) = fVar38 + fVar31;
              *(undefined1 *)(unaff_r7 + 0x6b) = 1;
            }
            if (*(int *)(unaff_r7 + 0x20) != 0) {
              fVar38 = (float)func_0x0c4686d4(*(undefined4 *)(iVar5 + 0x214),fVar25,
                                              *(undefined1 *)(iVar5 + 0x218));
              *(float *)(unaff_r7 + 0x74) = fVar38 + fVar39;
              *(undefined1 *)(unaff_r7 + 0x6c) = 1;
            }
            if (uVar12 < 2) {
LAB_0c41fbb8:
              *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
              uVar9 = 0x14;
              *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
              iVar6 = func_0x0c3efdc0(unaff_r7 + 0xb4);
              if (iVar6 != 2) goto LAB_0c41fdae;
            }
            else {
              *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x54);
              uVar9 = 0x14;
              *(undefined4 *)(unaff_r7 + 0x8c) = 0x14;
              iVar6 = func_0x0c3efdc0(unaff_r7 + 0x88);
              if (iVar6 != 2) goto LAB_0c41fbb8;
LAB_0c41fdae:
              if (NAN(*(float *)(unaff_r7 + 0x70))) {
                if (!NAN(fVar24)) {
                  uVar9 = 2;
                }
                if (!NAN(fVar24)) {
                  *(float *)(unaff_r7 + 0x70) = fVar24;
                  *(undefined1 *)(unaff_r7 + 0x6b) = uVar9;
                }
              }
            }
            if (uVar12 < 2) {
              *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x54);
              uVar9 = 0x14;
              *(undefined4 *)(unaff_r7 + 0x8c) = 0x14;
              iVar6 = func_0x0c3efdc0(unaff_r7 + 0x88);
              if (iVar6 != 2) goto LAB_0c41fbda;
LAB_0c41fdfa:
              if (NAN(*(float *)(unaff_r7 + 0x74))) {
                if (!NAN(fVar25)) {
                  uVar9 = 2;
                }
                if (!NAN(fVar25)) {
                  *(float *)(unaff_r7 + 0x74) = fVar25;
                  *(undefined1 *)(unaff_r7 + 0x6c) = uVar9;
                }
              }
            }
            else {
LAB_0c41fbda:
              *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
              uVar9 = 0x14;
              *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
              iVar6 = func_0x0c3efdc0(unaff_r7 + 0xb4);
              if (iVar6 != 2) goto LAB_0c41fdfa;
            }
            fVar38 = *(float *)(iVar5 + 0xd4);
            if (!NAN(fVar38)) {
              if (uVar12 < 2) {
                if (*(char *)(unaff_r7 + 0x6c) == '\x01') {
                  *(undefined1 *)(unaff_r7 + 0x6b) = 1;
                  *(float *)(unaff_r7 + 0x70) =
                       fVar31 + fVar38 * (*(float *)(unaff_r7 + 0x74) - fVar39);
                }
              }
              else if (*(char *)(unaff_r7 + 0x6b) == '\x01') {
                *(float *)(unaff_r7 + 0x74) =
                     (*(float *)(unaff_r7 + 0x70) - fVar31) / fVar38 + fVar39;
                *(undefined1 *)(unaff_r7 + 0x6c) = 1;
              }
            }
            if (NAN(fVar24)) {
              uVar20 = 0;
            }
            else {
              uVar20 = (uint)(unaff_r10 == 1);
            }
            *(uint *)(unaff_r7 + 0xc) = uVar20;
            iVar6 = func_0x0c3f010c();
            if (iVar6 == 4) {
              iVar6 = *(byte *)(unaff_r7 + 0x6b) - 1;
              if (iVar6 != 0) {
                iVar6 = 1;
              }
            }
            else {
              iVar6 = 0;
            }
            if ((((1 < uVar12) && (*(int *)(unaff_r7 + 0x38) == 0)) &&
                (*(int *)(unaff_r7 + 0xc) != 0)) && (iVar6 != 0)) {
              bVar1 = NAN(fVar38);
              fVar27 = extraout_s15_00;
              if (!bVar1) {
                fVar27 = (fVar24 - fVar31) / fVar38;
              }
              *(float *)(unaff_r7 + 0x70) = fVar24;
              if (!bVar1) {
                *(float *)(unaff_r7 + 0x74) = fVar27;
              }
              *(undefined1 *)(unaff_r7 + 0x6b) = 1;
              if (!bVar1) {
                *(undefined1 *)(unaff_r7 + 0x6c) = 1;
              }
            }
            if (NAN(fVar25)) {
              uVar20 = 0;
            }
            else {
              uVar20 = (uint)(unaff_r9 == 1);
            }
            *(uint *)(unaff_r7 + 0x38) = uVar20;
            iVar6 = func_0x0c3f010c();
            if (iVar6 == 4) {
              iVar6 = *(byte *)(unaff_r7 + 0x6c) - 1;
              if (iVar6 != 0) {
                iVar6 = 1;
              }
            }
            else {
              iVar6 = 0;
            }
            if (((uVar12 < 2) && (*(int *)(unaff_r7 + 0x20) == 0)) &&
               ((*(int *)(unaff_r7 + 0x38) != 0 && (iVar6 != 0)))) {
              bVar1 = NAN(fVar38);
              if (!bVar1) {
                fVar39 = (fVar25 - fVar39) * fVar38;
              }
              *(float *)(unaff_r7 + 0x74) = fVar25;
              if (!bVar1) {
                *(float *)(unaff_r7 + 0x70) = fVar39;
              }
              *(undefined1 *)(unaff_r7 + 0x6c) = 1;
              if (!bVar1) {
                *(undefined1 *)(unaff_r7 + 0x6b) = 1;
              }
            }
            func_0x0c3f030c(fVar24,fVar24,iVar5,2,unaff_r7 + 0x6b,unaff_r7 + 0x70);
            func_0x0c3f030c(fVar25,fVar24,iVar5,0,unaff_r7 + 0x6c,unaff_r7 + 0x74);
            func_0x0c42124c(*(undefined4 *)(unaff_r7 + 0x70),*(undefined4 *)(unaff_r7 + 0x74),fVar24
                            ,fVar25,iVar5,*(undefined4 *)(unaff_r7 + 0x58),
                            *(undefined1 *)(unaff_r7 + 0x6b),*(undefined1 *)(unaff_r7 + 0x6c));
            uVar30 = *(undefined4 *)
                      (iVar5 + (uint)*(byte *)(*(int *)(unaff_r7 + 0x40) + 0x2c75d752) * 4 + 0x1d8);
            unaff_d10 = CONCAT44(uVar26,uVar30);
            uVar3 = func_0x0c3f00dc(fVar24,iVar5,*(int *)(unaff_r7 + 0x40));
            uVar3 = func_0x0c3ef258(uVar30,uVar3);
LAB_0c41fa8c:
            *(undefined4 *)(iVar5 + 0x128) = uVar3;
          }
          else if ((NAN(*(float *)(iVar5 + 0x128))) ||
                  ((*(char *)(*(int *)(iVar5 + 0x208) + 0x14) != '\0' &&
                   (*(int *)(unaff_r7 + 0x248) != *(int *)(iVar5 + 0x124))))) {
            uVar3 = func_0x0c3f00dc(fVar24,iVar5,*(undefined4 *)(unaff_r7 + 0x40));
LAB_0c41fa88:
            uVar3 = func_0x0c3ef360(fVar39,uVar3);
            goto LAB_0c41fa8c;
          }
          *(undefined4 *)(iVar5 + 0x124) = *(undefined4 *)(unaff_r7 + 0x248);
        }
        fVar31 = (float)func_0x0c3ef694(fVar24,iVar5,uVar4);
        fVar40 = fVar40 + fVar31 + *(float *)(iVar5 + 0x128);
      }
    }
  }
  if (*(int *)(unaff_r7 + 0x60) == 0) {
    uVar3 = *(undefined4 *)(unaff_r7 + 0x60);
  }
  else if (fVar40 == fVar23 || fVar40 < fVar23 != (NAN(fVar40) || NAN(fVar23))) {
    uVar3 = 0;
  }
  else if (*(int *)(unaff_r7 + 0x30) == 0) {
    uVar3 = 1;
  }
  else {
    uVar3 = 1;
    if (*(int *)(unaff_r7 + 0x60) == 2) {
      *(undefined4 *)(unaff_r7 + 0x60) = 1;
      uVar3 = 1;
    }
  }
  *(undefined4 *)(unaff_r7 + 0x3c) = uVar3;
  uVar12 = (uint)(*(int *)(unaff_r7 + 0x50) == 1);
  if (*(int *)(unaff_r7 + 100) != 0) {
    uVar12 = 0;
  }
  fVar39 = 0.0;
  *(uint *)(unaff_r7 + 0xc) = uVar12;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0;
  *(undefined4 *)(unaff_r7 + 0xa0) = 0;
  *(undefined4 *)(unaff_r7 + 0xa4) = 0;
  *(uint *)(unaff_r7 + 8) = (uint)!NAN(fVar37) << 1;
  *(undefined4 *)(unaff_r7 + 0x38) = 0;
  *(undefined4 *)(unaff_r7 + 0x48) = 0;
  fVar40 = fVar39;
  fVar31 = fVar39;
  do {
    func_0x0c4349c0(unaff_r7 + 0xb4,0,0x2c);
    func_0x0c3fa820(unaff_r7 + 200,*(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) >> 2);
    *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0x78) = 2;
    uVar3 = func_0x0c3efdc0(unaff_r7 + 0x74);
    uVar26 = func_0x0c3efe22();
    uVar3 = func_0x0c3ef240(uVar3,uVar26);
    *(undefined4 *)(unaff_r7 + 0x78) = 0x12;
    iVar5 = func_0x0c3efdc0(unaff_r7 + 0x74);
    uVar20 = (uint)(unaff_d10 >> 0x20);
    fVar38 = 0.0;
    for (uVar12 = *(uint *)(unaff_r7 + 0x48);
        uVar12 < (uint)(*(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) >> 2);
        uVar12 = uVar12 + 1) {
      iVar6 = func_0x0c3f4060();
      if (-1 < *(int *)(iVar6 + 0x18) << 9) {
        *(int *)(unaff_r7 + 0x74) = iVar6 + 0x18;
        *(undefined4 *)(unaff_r7 + 0x78) = 0x10;
        iVar7 = func_0x0c3efdc0(unaff_r7 + 0x74);
        if (iVar7 != 2) {
          *(undefined4 *)(iVar6 + 500) = *(undefined4 *)(unaff_r7 + 0x38);
          fVar27 = (float)func_0x0c3ef694(fVar24,iVar6,uVar3);
          fVar28 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar6 + 0x128),uVar20,iVar6,uVar3);
          fVar34 = fVar28 + fVar38 + fVar27;
          if (((fVar34 != fVar23 && fVar34 < fVar23 == (NAN(fVar34) || NAN(fVar23))) && (iVar5 != 0)
              ) && (*(int *)(unaff_r7 + 0xb4) != 0)) break;
          fVar38 = fVar38 + fVar27 + fVar28;
          *(float *)(unaff_r7 + 0xb8) = *(float *)(unaff_r7 + 0xb8) + fVar27 + fVar28;
          *(int *)(unaff_r7 + 0xb4) = *(int *)(unaff_r7 + 0xb4) + 1;
          iVar7 = func_0x0c3efdd6(iVar6);
          if (iVar7 != 0) {
            fVar27 = (float)func_0x0c3ef888(iVar6);
            *(float *)(unaff_r7 + 0xbc) = *(float *)(unaff_r7 + 0xbc) + fVar27;
            fVar27 = (float)func_0x0c3ef8c4(iVar6);
            *(float *)(unaff_r7 + 0xc0) =
                 *(float *)(unaff_r7 + 0xc0) + -fVar27 * *(float *)(iVar6 + 0x128);
          }
          piVar17 = *(int **)(unaff_r7 + 0xcc);
          if (piVar17 == *(int **)(unaff_r7 + 0xd0)) {
            uVar8 = (int)piVar17 - *(int *)(unaff_r7 + 200);
            iVar7 = (int)uVar8 >> 2;
            uVar14 = iVar7 + 1;
            if (0x3fffffff < uVar14) {
              uVar14 = func_0x0c064b80();
            }
            if (uVar8 < 0x7ffffff9) {
              uVar8 = iVar7 << 1;
              if ((uint)(iVar7 << 1) < uVar14) {
                uVar8 = uVar14;
              }
            }
            else {
              uVar8 = 0x3fffffff;
            }
            func_0x0c187df8(unaff_r7 + 0x74,uVar8);
            piVar17 = *(int **)(unaff_r7 + 0x7c);
            if (piVar17 != (int *)0x0) {
              *piVar17 = iVar6;
            }
            *(int **)(unaff_r7 + 0x7c) = piVar17 + 1;
            func_0x0c187582(unaff_r7 + 200,unaff_r7 + 0x74);
            func_0x0c468688(unaff_r7 + 0x74);
          }
          else {
            if (piVar17 != (int *)0x0) {
              *piVar17 = iVar6;
            }
            *(int **)(unaff_r7 + 0xcc) = piVar17 + 1;
          }
        }
      }
    }
    fVar38 = *(float *)(unaff_r7 + 0xbc);
    if ((fVar38 != 0.0 && fVar38 < 0.0 == NAN(fVar38)) && ((int)((uint)(fVar38 < 1.0) << 0x1f) < 0))
    {
      *(undefined4 *)(unaff_r7 + 0xbc) = 0x3f800000;
    }
    fVar38 = *(float *)(unaff_r7 + 0xc0);
    if ((fVar38 != 0.0 && fVar38 < 0.0 == NAN(fVar38)) && ((int)((uint)(fVar38 < 1.0) << 0x1f) < 0))
    {
      *(undefined4 *)(unaff_r7 + 0xc0) = 0x3f800000;
    }
    fVar27 = *(float *)(unaff_r7 + 0xb8);
    fVar38 = *(float *)(unaff_r7 + 0xbc);
    *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb4);
    *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0xb4);
    *(float *)(unaff_r7 + 0x8c) = fVar27;
    *(float *)(unaff_r7 + 0x90) = fVar38;
    *(uint *)(unaff_r7 + 0xc4) = uVar12;
    *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 0xc0);
    *(uint *)(unaff_r7 + 0x98) = uVar12;
    if (*(int *)(unaff_r7 + 0x9c) != 0) {
      func_0x0c4908d0();
    }
    piVar17 = *(int **)(unaff_r7 + 200);
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0xd0);
    piVar16 = *(int **)(unaff_r7 + 0xcc);
    *(undefined4 *)(unaff_r7 + 200) = 0;
    *(undefined4 *)(unaff_r7 + 0xcc) = 0;
    *(undefined4 *)(unaff_r7 + 0xd0) = 0;
    *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0xd4);
    *(int **)(unaff_r7 + 0x9c) = piVar17;
    *(undefined4 *)(unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0xd8);
    *(int **)(unaff_r7 + 0xa0) = piVar16;
    *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0xdc);
    func_0x0c4686a4(unaff_r7 + 200);
    if (*(int *)(unaff_r7 + 0x60) == 1) {
LAB_0c41f91c:
      fVar35 = fVar23;
      if (!NAN(fVar23)) goto LAB_0c421118;
LAB_0c41f928:
      if ((int)((uint)(fVar27 < 0.0) << 0x1f) < 0) {
        fVar27 = -fVar27;
        goto LAB_0c42111c;
      }
    }
    else {
      uVar30 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
      uVar26 = func_0x0c3ef46c(uVar30,*(undefined4 *)(unaff_r4 + 0xc4));
      uVar3 = *(undefined4 *)(unaff_r4 + 0xcc);
      *(undefined4 *)(unaff_r7 + 0x20) = uVar26;
      fVar29 = (float)func_0x0c3ef46c(uVar30,uVar3);
      fVar28 = (float)func_0x0c3ef46c(uVar32,*(undefined4 *)(unaff_r4 + 200));
      unaff_d13 = CONCAT44(uVar30,fVar28);
      fVar34 = (float)func_0x0c3ef46c(uVar32,*(undefined4 *)(unaff_r4 + 0xd0));
      uVar14 = *(uint *)(unaff_r7 + 0x5c);
      if (uVar14 < 2) {
        fVar34 = *(float *)(unaff_r7 + 0x24);
      }
      fVar35 = extraout_s15;
      if (uVar14 < 2) {
        fVar35 = *(float *)(unaff_r7 + 0x20);
      }
      if (uVar14 < 2) {
        fVar35 = fVar35 - fVar34;
      }
      else {
        fVar35 = fVar28 - *(float *)(unaff_r7 + 0x28);
      }
      fVar28 = extraout_s13;
      if (1 < uVar14) {
        fVar28 = *(float *)(unaff_r7 + 0x28);
      }
      if (uVar14 < 2) {
        fVar29 = fVar29 - fVar34;
      }
      else {
        fVar29 = fVar34 - fVar28;
      }
      if (((NAN(fVar35)) || (-1 < (int)((uint)(fVar27 < fVar35) << 0x1f))) &&
         ((NAN(fVar29) || (fVar35 = fVar29, -1 < (int)((uint)(fVar29 < fVar27) << 0x1f))))) {
        iVar5 = *(int *)(unaff_r4 + 0x208);
        if (*(char *)(iVar5 + 0xb) == '\0') {
          if (((!NAN(fVar38)) || (fVar28 = fVar27, fVar38 != 0.0)) &&
             (fVar38 = (float)func_0x0c3ef888(), fVar28 = fVar23, NAN(fVar38))) {
            fVar28 = (float)((uint)(fVar38 == 0.0) * (int)fVar27 +
                            (uint)(fVar38 != 0.0) * (int)fVar23);
          }
        }
        else {
          *(byte *)(unaff_r4 + 0x120) = *(byte *)(unaff_r4 + 0x120) | 4;
          fVar28 = fVar23;
        }
        fVar23 = fVar28;
        if (*(char *)(iVar5 + 0xb) != '\0') goto LAB_0c41f91c;
        goto LAB_0c41f928;
      }
LAB_0c421118:
      fVar23 = fVar35;
      fVar27 = fVar23 - fVar27;
LAB_0c42111c:
      *(float *)(unaff_r7 + 0xa8) = fVar27;
    }
    uVar14 = (uint)((ulonglong)unaff_d13 >> 0x20);
    if (*(int *)(unaff_r7 + 0xc) == 0) {
      fVar27 = *(float *)(unaff_r7 + 0xa8);
      fVar38 = 0.0;
      piVar21 = piVar17;
      while (uVar14 = (uint)((ulonglong)unaff_d13 >> 0x20), piVar16 != piVar21) {
        piVar19 = piVar21 + 1;
        iVar5 = *piVar21;
        uVar3 = *(undefined4 *)(iVar5 + 0x128);
        *(int *)(unaff_r7 + 0x20) = iVar5;
        fVar28 = (float)func_0x0c3f01e8(uVar3,uVar20,iVar5,uVar4);
        unaff_d13 = CONCAT44(uVar14,fVar28);
        piVar21 = piVar19;
        if ((int)((uint)(fVar27 < 0.0) << 0x1f) < 0) {
          fVar34 = (float)func_0x0c3ef8c4();
          if (-(fVar34 * fVar28) != 0.0) {
            fVar29 = *(float *)(unaff_r7 + 0x94);
            fVar34 = fVar28 + -(fVar34 * fVar28) * (fVar27 / fVar29);
            *(float *)(unaff_r7 + 0x14) = fVar34;
            fVar34 = (float)func_0x0c3f028c(fVar34,fVar23,fVar24,*(undefined4 *)(unaff_r7 + 0x20),
                                            uVar4);
            if (*(float *)(unaff_r7 + 0x14) != fVar34) {
              fVar38 = fVar38 + (fVar34 - fVar28);
              fVar28 = (float)func_0x0c3ef8c4(*(undefined4 *)(unaff_r7 + 0x20));
              *(float *)(unaff_r7 + 0x94) =
                   fVar29 + fVar28 * *(float *)(*(int *)(unaff_r7 + 0x20) + 0x128);
            }
          }
        }
        else if (fVar27 != 0.0 && fVar27 < 0.0 == NAN(fVar27)) {
          *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x20);
          fVar34 = (float)func_0x0c3ef888();
          uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
          if (fVar34 != 0.0) {
            fVar29 = fVar28 + fVar34 * (fVar27 / *(float *)(unaff_r7 + 0x90));
            *(float *)(unaff_r7 + 0x20) = fVar29;
            *(float *)(unaff_r7 + 0x14) = *(float *)(unaff_r7 + 0x90);
            fVar29 = (float)func_0x0c3f028c(fVar29,fVar23,fVar24,uVar3,uVar4);
            if (*(float *)(unaff_r7 + 0x20) != fVar29) {
              fVar38 = fVar38 + (fVar29 - fVar28);
              *(float *)(unaff_r7 + 0x90) = *(float *)(unaff_r7 + 0x14) - fVar34;
            }
          }
        }
      }
      fVar38 = fVar27 - fVar38;
      *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
      *(float *)(unaff_r7 + 0xa8) = fVar38;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x12;
      uVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
      fVar28 = 0.0;
      *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
      while (piVar21 != piVar17) {
        iVar5 = *piVar17;
        fVar29 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar5 + 0x128),uVar20,iVar5,uVar4);
        fVar34 = fVar29;
        if (!NAN(fVar38)) {
          if (0.0 <= fVar38) {
            if ((fVar38 != 0.0) && (fVar35 = (float)func_0x0c3ef888(iVar5), fVar35 != 0.0)) {
              fVar35 = fVar35 * (fVar38 / *(float *)(unaff_r7 + 0x90));
              goto LAB_0c4200f0;
            }
          }
          else {
            fVar35 = (float)func_0x0c3ef8c4(iVar5);
            fVar35 = -(fVar35 * fVar29);
            if (fVar35 != 0.0) {
              if (*(float *)(unaff_r7 + 0x94) != 0.0) {
                fVar35 = fVar35 * (fVar38 / *(float *)(unaff_r7 + 0x94));
              }
LAB_0c4200f0:
              fVar34 = (float)func_0x0c3f028c(fVar29 + fVar35,fVar23,fVar24,iVar5,uVar4);
            }
          }
        }
        *(float *)(unaff_r7 + 4) = fVar34;
        uVar3 = func_0x0c3ef694(fVar24,iVar5,uVar4);
        *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
        fVar35 = (float)func_0x0c3ef694(fVar24,iVar5,unaff_r5);
        fVar33 = *(float *)(iVar5 + 0xd4);
        fVar36 = *(float *)(unaff_r7 + 4) + *(float *)(unaff_r7 + 0x14);
        fVar28 = fVar28 + (fVar34 - fVar29);
        *(float *)(unaff_r7 + 0x70) = fVar36;
        *(undefined1 *)(unaff_r7 + 0x6b) = 1;
        if (NAN(fVar33)) {
          if (((NAN(fVar37)) || (iVar6 = func_0x0c3f017c(fVar37,iVar5,unaff_r5), iVar6 != 0)) ||
             ((*(int *)(unaff_r7 + 0x50) != 1 ||
              ((((*(int *)(unaff_r7 + 0x20) != 0 && (*(int *)(unaff_r7 + 0x3c) != 0)) ||
                (iVar6 = func_0x0c3f010c(), iVar6 != 4)) ||
               ((func_0x0c3ef6ec(unaff_r7 + 0x74,iVar5,unaff_r5),
                *(char *)(unaff_r7 + 0x78) == '\x03' ||
                (func_0x0c3ef724(unaff_r7 + 0xb4,iVar5,unaff_r5),
                *(char *)(unaff_r7 + 0xb8) == '\x03')))))))) {
            iVar6 = func_0x0c3f017c(fVar37,iVar5,unaff_r5);
            if (iVar6 == 0) {
              *(float *)(unaff_r7 + 0x6c) = fVar37;
              uVar9 = (undefined1)*(undefined4 *)(unaff_r7 + 8);
            }
            else {
              puVar13 = (undefined4 *)(iVar5 + 0x20c + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 8);
              uVar3 = *puVar13;
              *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(puVar13 + 1);
              fVar34 = (float)func_0x0c4686d4(uVar3,fVar37);
              *(float *)(unaff_r7 + 0x6c) = fVar34 + fVar35;
              if ((*(int *)(unaff_r7 + 0x14) == 2) && (*(int *)(unaff_r7 + 0x50) != 1)) {
                uVar9 = 0;
              }
              else {
                uVar9 = !NAN(fVar34 + fVar35);
              }
            }
          }
          else {
            *(float *)(unaff_r7 + 0x6c) = fVar37;
            uVar9 = 1;
          }
          *(undefined1 *)(unaff_r7 + 0x6a) = uVar9;
        }
        else {
          fVar36 = fVar36 - *(float *)(unaff_r7 + 0x14);
          if (*(uint *)(unaff_r7 + 0x5c) < 2) {
            fVar36 = fVar36 / fVar33;
          }
          else {
            fVar36 = fVar33 * fVar36;
          }
          *(float *)(unaff_r7 + 0x6c) = fVar35 + fVar36;
          *(undefined1 *)(unaff_r7 + 0x6a) = 1;
        }
        func_0x0c3f030c(fVar23,fVar24,iVar5,uVar4,unaff_r7 + 0x6b,unaff_r7 + 0x70);
        func_0x0c3f030c(fVar37,fVar24,iVar5,unaff_r5,unaff_r7 + 0x6a,unaff_r7 + 0x6c);
        iVar6 = func_0x0c3f017c(fVar37,iVar5,unaff_r5);
        if (((iVar6 == 0) && (iVar6 = func_0x0c3f010c(), iVar6 == 4)) &&
           (func_0x0c3ef6ec(unaff_r7 + 0x74,iVar5,unaff_r5), *(char *)(unaff_r7 + 0x78) != '\x03'))
        {
          func_0x0c3ef724(unaff_r7 + 0xb4,iVar5,unaff_r5);
        }
        uVar3 = *(undefined4 *)(unaff_r7 + 0x6c);
        uVar26 = *(undefined4 *)(unaff_r7 + 0x70);
        uVar9 = *(undefined1 *)(unaff_r7 + 0x6a);
        uVar10 = *(undefined1 *)(unaff_r7 + 0x6b);
        if (*(uint *)(unaff_r7 + 0x5c) < 2) {
          uVar3 = *(undefined4 *)(unaff_r7 + 0x70);
          uVar26 = *(undefined4 *)(unaff_r7 + 0x6c);
          uVar9 = *(undefined1 *)(unaff_r7 + 0x6b);
          uVar10 = *(undefined1 *)(unaff_r7 + 0x6a);
        }
        func_0x0c42124c(uVar3,uVar26,fVar24,fVar25,iVar5,*(byte *)(unaff_r4 + 0x120) & 3,uVar9,
                        uVar10);
        bVar11 = *(byte *)(unaff_r4 + 0x120);
        if (((int)((uint)bVar11 << 0x1b) < 0) || ((int)((uint)*(byte *)(iVar5 + 0x120) << 0x1b) < 0)
           ) {
          bVar11 = bVar11 | 0x10;
        }
        else {
          bVar11 = bVar11 & 0xef;
        }
        *(byte *)(unaff_r4 + 0x120) = bVar11;
        piVar17 = piVar17 + 1;
      }
      *(float *)(unaff_r7 + 0xa8) = fVar27 - fVar28;
    }
    fVar38 = *(float *)(unaff_r7 + 0xa8);
    bVar11 = *(byte *)(unaff_r4 + 0x120);
    uVar8 = ((uint)bVar11 << 0x1b) >> 0x1f;
    if ((int)((uint)(fVar38 < 0.0) << 0x1f) < 0) {
      uVar8 = 1;
    }
    if (uVar8 == 0) {
      bVar11 = bVar11 & 0xef;
    }
    else {
      bVar11 = bVar11 | 0x10;
    }
    *(byte *)(unaff_r4 + 0x120) = bVar11;
    fVar27 = (float)func_0x0c3efa60(uVar14);
    uVar3 = func_0x0c3efa88(uVar14);
    *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
    if ((*(int *)(unaff_r7 + 0x60) == 2) && (fVar38 != 0.0 && fVar38 < 0.0 == NAN(fVar38))) {
      iVar6 = unaff_r4 + 0xc4;
      uVar8 = (uint)*(byte *)(uVar4 + 0x2c75d752);
      iVar5 = func_0x0c468830(*(undefined4 *)(iVar6 + uVar8 * 4));
      if ((iVar5 != 0) ||
         (fVar28 = (float)func_0x0c3ef46c(uVar20,*(undefined4 *)(iVar6 + uVar8 * 4)), NAN(fVar28)))
      {
        *(undefined4 *)(unaff_r7 + 0xa8) = 0;
      }
      else {
        fVar28 = (float)func_0x0c3ef46c(uVar20,*(undefined4 *)(iVar6 + uVar8 * 4));
        uVar3 = func_0x0c3ef258(0,((fVar28 - fVar27) - *(float *)(unaff_r7 + 0x20)) -
                                  (fVar23 - fVar38));
        *(undefined4 *)(unaff_r7 + 0xa8) = uVar3;
      }
    }
    iVar5 = 0;
    for (uVar8 = *(uint *)(unaff_r7 + 0x48); uVar8 < uVar12; uVar8 = uVar8 + 1) {
      iVar6 = func_0x0c3f4060();
      *(int *)(unaff_r7 + 0x14) = iVar6;
      *(int *)(unaff_r7 + 0xb4) = iVar6 + 0x18;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
      iVar6 = func_0x0c3efdc0(unaff_r7 + 0xb4);
      if (iVar6 != 2) {
        func_0x0c3ef6ec(unaff_r7 + 0xb4,*(undefined4 *)(unaff_r7 + 0x14),uVar4);
        if (*(char *)(unaff_r7 + 0xb8) == '\x03') {
          iVar5 = iVar5 + 1;
        }
        func_0x0c3ef724(unaff_r7 + 0xb4,*(undefined4 *)(unaff_r7 + 0x14),uVar4);
        if (*(char *)(unaff_r7 + 0xb8) == '\x03') {
          iVar5 = iVar5 + 1;
        }
      }
    }
    fVar38 = fVar39;
    if (iVar5 != 0) {
LAB_0c4205c2:
      unaff_d10 = (ulonglong)uVar20 << 0x20;
      goto LAB_0c420424;
    }
    switch((uint)(*(int *)(unaff_r4 + 0x18) << 0x19) >> 0x1d) {
    case 1:
      fVar28 = *(float *)(unaff_r7 + 0xa8) * 0.5;
      goto code_r0x0c420420;
    case 2:
      fVar28 = *(float *)(unaff_r7 + 0xa8);
code_r0x0c420420:
      unaff_d10 = CONCAT44(uVar20,fVar28);
      break;
    case 3:
      if (*(uint *)(unaff_r7 + 0x40) < 2) goto LAB_0c4205c2;
      fVar38 = (float)func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0xa8),0);
      unaff_d10 = (ulonglong)uVar20 << 0x20;
      fVar38 = fVar38 / (float)(*(int *)(unaff_r7 + 0x40) - 1);
      break;
    case 4:
      fVar38 = *(float *)(unaff_r7 + 0xa8) / (float)*(uint *)(unaff_r7 + 0x40);
      unaff_d10 = CONCAT44(uVar20,fVar38 * 0.5);
      break;
    case 5:
      fVar38 = *(float *)(unaff_r7 + 0xa8) / (float)(*(int *)(unaff_r7 + 0x40) + 1);
      unaff_d10 = CONCAT44(uVar20,fVar38);
      break;
    default:
      goto LAB_0c4205c2;
    }
LAB_0c420424:
    *(float *)(unaff_r7 + 0xac) = fVar27 + (float)unaff_d10;
    *(undefined4 *)(unaff_r7 + 0xb0) = 0;
    uVar3 = func_0x0c3f4094();
    fVar28 = 0.0;
    uVar20 = *(uint *)(unaff_r7 + 0x48);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
    fVar27 = 0.0;
    for (; uVar20 < uVar12; uVar20 = uVar20 + 1) {
      iVar6 = func_0x0c3f4060();
      func_0x0c4349f0(unaff_r7 + 0xb4,iVar6 + 0xd8,0x11c);
      if (-1 < *(int *)(iVar6 + 0x18) << 9) {
        if ((uint)(*(int *)(iVar6 + 0x18) << 0xe) >> 0x1e == 2) {
          iVar7 = func_0x0c3ef528(iVar6,uVar4);
          if (iVar7 == 0) {
            if ((*(ushort *)(iVar6 + 0x1a) & 3) != 2) goto LAB_0c42061e;
            if (*(int *)(unaff_r7 + 100) != 0) {
              bVar11 = *(byte *)(uVar4 + 0x2c75d756);
              *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb4 + (uint)bVar11 * 4)
              ;
              *(uint *)(unaff_r7 + 4) = (uint)bVar11 << 2;
              fVar34 = (float)func_0x0c3ef910();
              iVar7 = *(int *)(unaff_r7 + 4);
              fVar34 = *(float *)(unaff_r7 + 0x40) + fVar34 + (float)unaff_d10;
              goto LAB_0c420748;
            }
          }
          else if (*(int *)(unaff_r7 + 100) != 0) {
            uVar3 = func_0x0c3ef498(fVar23,iVar6,uVar4);
            *(undefined4 *)(unaff_r7 + 0x40) = uVar3;
            fVar34 = (float)func_0x0c3ef910();
            *(float *)(unaff_r7 + 0x40) = *(float *)(unaff_r7 + 0x40) + fVar34;
            fVar34 = (float)func_0x0c3ef5dc(fVar24,iVar6,uVar4);
            fVar34 = fVar34 + *(float *)(unaff_r7 + 0x40);
            iVar7 = (uint)*(byte *)(uVar4 + 0x2c75d756) << 2;
LAB_0c420748:
            *(float *)(iVar6 + iVar7 + 0xd8) = fVar34;
          }
        }
        else {
LAB_0c42061e:
          func_0x0c3ef6ec(unaff_r7 + 0x74,iVar6,uVar4);
          if (*(char *)(unaff_r7 + 0x78) == '\x03') {
            *(float *)(unaff_r7 + 0xac) =
                 *(float *)(unaff_r7 + 0xa8) / (float)(longlong)iVar5 + *(float *)(unaff_r7 + 0xac);
          }
          fVar34 = *(float *)(unaff_r7 + 0xac);
          if (*(int *)(unaff_r7 + 100) != 0) {
            *(float *)(iVar6 + (uint)*(byte *)(uVar4 + 0x2c75d756) * 4 + 0xd8) =
                 *(float *)(unaff_r7 + 0xb4 + (uint)*(byte *)(uVar4 + 0x2c75d756) * 4) + fVar34;
          }
          *(float *)(unaff_r7 + 0x40) = fVar34;
          func_0x0c3ef724(unaff_r7 + 0x74,iVar6,uVar4);
          if (*(char *)(unaff_r7 + 0x78) == '\x03') {
            *(float *)(unaff_r7 + 0xac) =
                 *(float *)(unaff_r7 + 0xa8) / (float)(longlong)iVar5 + *(float *)(unaff_r7 + 0x40);
          }
          *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xac);
          if ((*(int *)(unaff_r7 + 100) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
            fVar34 = (float)func_0x0c3ef694(fVar24,iVar6,uVar4);
            *(float *)(unaff_r7 + 0xb0) = fVar37;
            *(float *)(unaff_r7 + 0xac) =
                 fVar34 + fVar38 + *(float *)(unaff_r7 + 0x104) + *(float *)(unaff_r7 + 0x40);
          }
          else {
            fVar34 = (float)func_0x0c3f0138();
            *(float *)(unaff_r7 + 0xac) = fVar34 + fVar38 + *(float *)(unaff_r7 + 0x40);
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb0);
              uVar3 = func_0x0c3f0138(fVar24,iVar6,unaff_r5);
              uVar3 = func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0x40),uVar3);
              *(undefined4 *)(unaff_r7 + 0xb0) = uVar3;
            }
            else {
              uVar3 = FUN_0c41e5cc(iVar6);
              *(undefined4 *)(unaff_r7 + 0x40) = uVar3;
              fVar34 = (float)func_0x0c3ef5dc(fVar24,iVar6,0);
              uVar3 = *(undefined4 *)(iVar6 + 0x1dc);
              *(float *)(unaff_r7 + 4) = fVar34 + *(float *)(unaff_r7 + 0x40);
              *(undefined4 *)(unaff_r7 + 0x40) = uVar3;
              fVar34 = (float)func_0x0c3ef694(fVar24,iVar6,0);
              *(float *)(unaff_r7 + 0x40) =
                   (fVar34 + *(float *)(unaff_r7 + 0x40)) - *(float *)(unaff_r7 + 4);
              fVar28 = (float)func_0x0c3ef258(fVar28);
              fVar27 = (float)func_0x0c3ef258(fVar27,*(undefined4 *)(unaff_r7 + 0x40));
            }
          }
        }
      }
    }
    fVar38 = *(float *)(unaff_r7 + 0x20) + *(float *)(unaff_r7 + 0xac);
    *(float *)(unaff_r7 + 0xac) = fVar38;
    if (*(int *)(unaff_r7 + 0x14) != 0) {
      *(float *)(unaff_r7 + 0xb0) = fVar28 + fVar27;
    }
    fVar27 = fVar37;
    if ((*(uint *)(unaff_r7 + 0x50) & 0xfd) == 0) {
      fVar27 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + *(float *)(unaff_r7 + 0xb0),
                                      *(undefined4 *)(unaff_r7 + 0x44),uVar14);
      fVar27 = fVar27 - *(float *)(unaff_r7 + 0x4c);
    }
    if ((*(int *)(unaff_r7 + 0x30) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
      *(float *)(unaff_r7 + 0xb0) = fVar37;
    }
    fVar28 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + *(float *)(unaff_r7 + 0xb0),
                                    *(undefined4 *)(unaff_r7 + 0x44),uVar14);
    fVar28 = fVar28 - *(float *)(unaff_r7 + 0x4c);
    unaff_d13 = CONCAT44(uVar14,fVar28);
    *(float *)(unaff_r7 + 0xb0) = fVar28;
    if (*(int *)(unaff_r7 + 100) != 0) {
      while (uVar3 = (undefined4)(unaff_d10 >> 0x20), *(uint *)(unaff_r7 + 0x48) < uVar12) {
        iVar5 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar5 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0xb4) = iVar5 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar6 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar6 == 2) {
            iVar6 = func_0x0c3ef528(iVar5,unaff_r5);
            if (iVar6 != 0) {
              fVar34 = (float)func_0x0c3ef498(fVar37,iVar5,unaff_r5);
              fVar29 = (float)func_0x0c3ef910();
              unaff_d10 = CONCAT44(uVar3,fVar34 + fVar29);
              fVar35 = (float)func_0x0c3ef5dc(fVar24,iVar5,unaff_r5);
              fVar35 = fVar35 + fVar34 + fVar29;
              *(float *)(iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar35;
              if (!NAN(fVar35)) goto LAB_0c42087c;
            }
            fVar34 = (float)func_0x0c3ef910();
            unaff_d10 = CONCAT44(uVar3,fVar34);
            fVar29 = (float)func_0x0c3ef5dc(fVar24,iVar5,unaff_r5);
            *(float *)(iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar29 + fVar34;
          }
          else {
            iVar6 = func_0x0c3f010c();
            fVar34 = fVar22;
            if (((iVar6 == 4) &&
                (func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar5,unaff_r5),
                *(char *)(unaff_r7 + 0xb8) != '\x03')) &&
               (func_0x0c3ef724(unaff_r7 + 0x74,iVar5,unaff_r5),
               *(char *)(unaff_r7 + 0x78) != '\x03')) {
              iVar6 = func_0x0c3f017c(fVar37,iVar5,unaff_r5);
              if (iVar6 == 0) {
                fVar35 = *(float *)(iVar5 + (uint)*(byte *)(uVar4 + 0x2c75d752) * 4 + 0x1d8);
                unaff_d10 = CONCAT44(uVar3,fVar35);
                *(float *)(unaff_r7 + 0x74) = fVar35;
                fVar29 = fVar28;
                if (!NAN(*(float *)(iVar5 + 0xd4))) {
                  fVar29 = (float)func_0x0c3ef694(fVar24,iVar5,unaff_r5);
                  if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                    fVar36 = fVar35 / *(float *)(iVar5 + 0xd4);
                  }
                  else {
                    fVar36 = fVar35 * *(float *)(iVar5 + 0xd4);
                  }
                  fVar29 = fVar29 + fVar36;
                }
                *(float *)(unaff_r7 + 0xb4) = fVar29;
                fVar29 = (float)func_0x0c3ef694(fVar24,iVar5,uVar4);
                *(float *)(unaff_r7 + 0x74) = fVar29 + fVar35;
                *(undefined1 *)(unaff_r7 + 0x6c) = 1;
                *(undefined1 *)(unaff_r7 + 0x70) = 1;
                func_0x0c3f030c(fVar23,fVar24,iVar5,uVar4,unaff_r7 + 0x6c,unaff_r7 + 0x74);
                fVar35 = (float)func_0x0c3f030c(fVar37,fVar24,iVar5,unaff_r5,unaff_r7 + 0x70,
                                                unaff_r7 + 0xb4);
                fVar29 = *(float *)(unaff_r7 + 0xb4);
                if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  fVar35 = *(float *)(unaff_r7 + 0x74);
                }
                if (1 < *(uint *)(unaff_r7 + 0x5c)) {
                  fVar35 = fVar29;
                  fVar29 = *(float *)(unaff_r7 + 0x74);
                }
                if ((uint)(*(int *)(unaff_r4 + 0x18) << 0x16) >> 0x1d == 4) {
                  uVar20 = 0;
                }
                else {
                  uVar20 = *(uint *)(unaff_r7 + 0x30);
                  if (uVar20 != 0) {
                    uVar20 = 1;
                  }
                }
                if (NAN(fVar35)) {
                  uVar8 = 0;
                }
                else if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  uVar8 = *(uint *)(unaff_r7 + 100);
                }
                else {
                  uVar8 = uVar20 ^ 1;
                }
                uVar18 = 0;
                if (!NAN(fVar29)) {
                  if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                    uVar18 = uVar20 ^ 1;
                  }
                  else {
                    uVar18 = *(uint *)(unaff_r7 + 100);
                  }
                }
                func_0x0c42124c(fVar35,fVar29,fVar24,fVar25,iVar5,*(undefined4 *)(unaff_r7 + 0x58),
                                uVar8,uVar18);
              }
            }
            else {
              fVar29 = (float)func_0x0c3f0138(fVar24,iVar5,unaff_r5);
              fVar29 = fVar27 - fVar29;
              unaff_d10 = CONCAT44(uVar3,fVar29);
              func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar5,unaff_r5);
              if ((*(char *)(unaff_r7 + 0xb8) == '\x03') &&
                 (func_0x0c3ef724(unaff_r7 + 0x74,iVar5,unaff_r5),
                 *(char *)(unaff_r7 + 0x78) == '\x03')) {
                fVar29 = fVar29 * 0.5;
LAB_0c42091a:
                fVar34 = (float)func_0x0c3ef258(0,fVar29);
                fVar34 = fVar22 + fVar34;
              }
              else {
                func_0x0c3ef724(unaff_r7 + 0xb4,iVar5,unaff_r5);
                if (*(char *)(unaff_r7 + 0xb8) != '\x03') {
                  func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar5,unaff_r5);
                  if (*(char *)(unaff_r7 + 0xb8) == '\x03') goto LAB_0c42091a;
                  if (iVar6 != 1) {
                    if (iVar6 == 2) {
                      fVar29 = fVar29 * 0.5;
                    }
                    fVar34 = fVar22 + fVar29;
                  }
                }
              }
            }
            iVar5 = iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4;
            *(float *)(iVar5 + 0xd8) = fVar40 + *(float *)(iVar5 + 0xd8) + fVar34;
          }
        }
LAB_0c42087c:
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
      }
    }
    uVar3 = (undefined4)(unaff_d10 >> 0x20);
    fVar31 = (float)func_0x0c3ef258(fVar31,fVar38);
    fVar40 = fVar40 + fVar28;
    *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x38) + 1;
    if (*(uint *)(unaff_r7 + 0x34) <= uVar12) goto code_r0x0c4204fc;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x48);
    *(uint *)(unaff_r7 + 0x48) = uVar12;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar3;
  } while( true );
LAB_0c41f63a:
  *(undefined4 *)(unaff_r7 + 0x48) = 0;
  goto LAB_0c41f63e;
code_r0x0c4204fc:
  if ((*(int *)(unaff_r7 + 100) != 0) &&
     (((*(int *)(unaff_r7 + 0x30) != 0 && (1 < *(uint *)(unaff_r7 + 0x48))) ||
      (iVar5 = func_0x0c3f4094(), iVar5 != 0)))) {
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
      uVar12 = *(uint *)(unaff_r7 + 0x48);
code_r0x0c420b56:
      fVar39 = fVar39 / (float)uVar12;
      goto LAB_0c420b5e;
    case 6:
      if ((fVar37 != fVar40 && fVar37 < fVar40 == (NAN(fVar37) || NAN(fVar40))) &&
         (1 < *(uint *)(unaff_r7 + 0x48))) {
        uVar12 = *(uint *)(unaff_r7 + 0x38);
        goto code_r0x0c420b56;
      }
      break;
    case 7:
      if (fVar37 == fVar40 || fVar37 < fVar40 != (NAN(fVar37) || NAN(fVar40)))
      goto code_r0x0c420bb0;
      uVar12 = *(uint *)(unaff_r7 + 0x48);
      fVar22 = fVar22 + fVar39 / (float)(uint)(*(int *)(unaff_r7 + 0x48) << 1);
      if (1 < uVar12) goto code_r0x0c420b56;
    }
LAB_0c420b42:
    fVar39 = 0.0;
LAB_0c420b5e:
    *(undefined4 *)(unaff_r7 + 0x40) = 0;
    uVar12 = 0;
    while( true ) {
      uVar14 = (uint)((ulonglong)unaff_d13 >> 0x20);
      uVar3 = (undefined4)(unaff_d10 >> 0x20);
      if (*(int *)(unaff_r7 + 0x48) == *(int *)(unaff_r7 + 0x40)) break;
      unaff_d13 = (ulonglong)uVar14 << 0x20;
      fVar38 = 0.0;
      fVar27 = 0.0;
      for (uVar20 = uVar12; uVar20 < *(uint *)(unaff_r7 + 0x34); uVar20 = uVar20 + 1) {
        iVar5 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar5 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0xb4) = iVar5 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar6 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar6 != 2) {
            if (*(int *)(iVar5 + 500) != *(int *)(unaff_r7 + 0x40)) break;
            fVar28 = *(float *)(iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
            if ((!NAN(fVar28)) && (fVar28 < 0.0 == NAN(fVar28))) {
              fVar34 = (float)func_0x0c3ef694(fVar24,iVar5,unaff_r5);
              fVar27 = (float)func_0x0c3ef258(fVar27,fVar34 + fVar28);
            }
            iVar6 = func_0x0c3f010c();
            if (iVar6 == 5) {
              fVar28 = (float)FUN_0c41e5cc(iVar5);
              fVar34 = (float)func_0x0c3ef5dc(fVar24,iVar5,0);
              *(float *)(unaff_r7 + 0x3c) = fVar34 + fVar28;
              fVar29 = *(float *)(iVar5 + 0x1dc);
              fVar28 = (float)func_0x0c3ef694(fVar24,iVar5,0);
              fVar34 = *(float *)(unaff_r7 + 0x3c);
              fVar38 = (float)func_0x0c3ef258(fVar38);
              fVar28 = (float)func_0x0c3ef258((int)unaff_d13,(fVar28 + fVar29) - fVar34);
              unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),fVar28);
              fVar27 = (float)func_0x0c3ef258(fVar27,fVar38 + fVar28);
            }
          }
        }
      }
      fVar27 = fVar27 + fVar39;
      unaff_d10 = CONCAT44(uVar3,fVar27);
      for (; uVar12 < uVar20; uVar12 = uVar12 + 1) {
        iVar5 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar5 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0xb4) = iVar5 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar6 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar6 != 2) {
            uVar3 = func_0x0c3f010c();
            uVar26 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
            switch(uVar3) {
            case 1:
              fVar28 = (float)func_0x0c3ef5dc(fVar24,iVar5,unaff_r5);
              *(float *)(iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar28 + fVar22;
              break;
            case 2:
              *(float *)(iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar22 + (fVar27 - *(float *)(iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4
                                                + 0x1d8)) * 0.5;
              break;
            case 3:
              fVar28 = (float)func_0x0c3ef638(fVar24,iVar5,unaff_r5);
              fVar28 = ((fVar27 + fVar22) - fVar28) -
                       *(float *)(iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
              unaff_d13 = CONCAT44(uVar26,fVar28);
              *(float *)(iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar28;
              break;
            case 4:
              fVar28 = (float)func_0x0c3ef5dc(fVar24,iVar5,unaff_r5);
              *(float *)(iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar28 + fVar22;
              iVar6 = func_0x0c3f017c(fVar37,iVar5,unaff_r5);
              if (iVar6 == 0) {
                if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  fVar34 = *(float *)(iVar5 + 0x1d8);
                  fVar28 = (float)func_0x0c3ef694(fVar24,iVar5,uVar4);
                  fVar28 = fVar28 + fVar34;
                  fVar34 = fVar27;
                }
                else {
                  fVar28 = *(float *)(iVar5 + 0x1dc);
                  fVar34 = (float)func_0x0c3ef694(fVar24,iVar5,unaff_r5);
                  fVar34 = fVar34 + fVar28;
                  fVar28 = fVar27;
                }
                unaff_d13 = CONCAT44(uVar26,fVar28);
                iVar6 = func_0x0c3ef2ac(fVar28,*(undefined4 *)(iVar5 + 0x1d8));
                if ((iVar6 == 0) ||
                   (iVar6 = func_0x0c3ef2ac(fVar34,*(undefined4 *)(iVar5 + 0x1dc)), iVar6 == 0)) {
                  func_0x0c42124c(fVar28,fVar34,fVar24,fVar25,iVar5,*(undefined4 *)(unaff_r7 + 0x58)
                                  ,1);
                }
              }
              break;
            case 5:
              fVar28 = (float)FUN_0c41e5cc(iVar5);
              fVar28 = (fVar38 + fVar22) - fVar28;
              unaff_d13 = CONCAT44(uVar26,fVar28);
              fVar34 = (float)func_0x0c3ef498(fVar37,iVar5,0);
              *(float *)(iVar5 + 0xdc) = fVar34 + fVar28;
            }
          }
        }
      }
      fVar22 = fVar22 + fVar27;
      *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 1;
      uVar12 = uVar20;
    }
  }
  uVar26 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x1c),uVar14,uVar14);
  *(undefined4 *)(unaff_r4 + 0x1d8) = uVar26;
  uVar32 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x18),uVar32,uVar14);
  iVar5 = *(int *)(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r4 + 0x1dc) = uVar32;
  if (iVar5 == 0) {
LAB_0c42053c:
    uVar3 = func_0x0c3f028c(fVar31,uVar3,uVar14);
LAB_0c420550:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(uVar4 + 0x2c75d752) * 4 + 0x1d8) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar5 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar5 == 2) {
      if ((*(int *)(unaff_r7 + 0x60) == 2) && (iVar5 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar5 == 2)
         ) {
        fVar22 = *(float *)(unaff_r7 + 0x2c);
        uVar3 = func_0x0c3f01e8(fVar31,uVar3);
        uVar3 = func_0x0c3ef282(fVar22 + fVar23,uVar3);
        uVar3 = func_0x0c3ef258(uVar3,*(undefined4 *)(unaff_r7 + 0x2c));
        goto LAB_0c420550;
      }
    }
    else if (*(int *)(unaff_r7 + 0x60) == 2) goto LAB_0c42053c;
  }
  if (*(int *)(unaff_r7 + 0x50) == 0) {
LAB_0c421004:
    uVar3 = func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + fVar40,*(undefined4 *)(unaff_r7 + 0x44),
                            uVar14);
LAB_0c42101c:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar5 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar5 == 2) {
      if ((*(int *)(unaff_r7 + 0x50) == 2) && (iVar5 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar5 == 2)
         ) {
        fVar22 = *(float *)(unaff_r7 + 0x4c);
        uVar3 = func_0x0c3f01e8(fVar22 + fVar40,*(undefined4 *)(unaff_r7 + 0x44));
        uVar3 = func_0x0c3ef282(fVar22 + fVar37,uVar3);
        uVar3 = func_0x0c3ef258(uVar3,*(undefined4 *)(unaff_r7 + 0x4c));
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
        iVar6 = func_0x0c3f407a();
        *(int *)(unaff_r7 + 0xb4) = iVar6 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar7 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar7 != 2) {
          iVar7 = iVar6 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4;
          *(float *)(iVar7 + 0xd8) =
               (*(float *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8) -
               *(float *)(iVar7 + 0xd8)) -
               *(float *)(iVar6 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
        }
        iVar5 = iVar5 + 1;
      } while (*(int *)(unaff_r7 + 0x34) != iVar5);
    }
    piVar16 = *(int **)(unaff_r4 + 0x200);
    piVar17 = *(int **)(unaff_r4 + 0x1fc);
    while (piVar16 != piVar17) {
      piVar21 = piVar17 + 1;
      iVar5 = *piVar17;
      iVar6 = *(int *)(iVar5 + 0x18);
      *(int *)(unaff_r7 + 0x60) = iVar5;
      piVar17 = piVar21;
      if (-1 < iVar6 << 9) {
        *(int *)(unaff_r7 + 0xb4) = iVar5 + 0x18;
        *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
        iVar5 = func_0x0c3efdc0(unaff_r7 + 0xb4);
        if (iVar5 == 2) {
          func_0x0c42183c(fVar24,fVar25);
        }
      }
    }
    if ((unaff_r5 & 0xfd) != 1) {
      if ((uVar4 & 0xfd) != 1) goto LAB_0c420faa;
      *(undefined4 *)(unaff_r7 + 100) = 0;
    }
    iVar5 = 0;
    do {
      iVar6 = func_0x0c3f4060();
      if (-1 < *(int *)(iVar6 + 0x18) << 9) {
        if ((uVar4 & 0xfd) == 1) {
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


