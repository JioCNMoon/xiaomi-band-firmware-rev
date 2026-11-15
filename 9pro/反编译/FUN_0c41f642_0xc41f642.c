//  @ 0xc41f642  (thumb)

void FUN_0c41f642(void)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  byte bVar12;
  uint uVar13;
  undefined4 *puVar14;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *piVar15;
  int unaff_r9;
  int *piVar16;
  uint uVar17;
  int unaff_r10;
  int *piVar18;
  uint uVar19;
  int *piVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  float extraout_s13;
  float fVar27;
  float extraout_s15;
  float fVar28;
  float extraout_s15_00;
  float fVar29;
  float fVar30;
  undefined8 unaff_d8;
  ulonglong unaff_d9;
  float fVar31;
  float fVar32;
  longlong unaff_d10;
  float fVar33;
  float unaff_s24;
  float fVar34;
  longlong unaff_d13;
  float unaff_s30;
  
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
        func_0x0c3efe50(iVar5,uVar3);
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
          uVar8 = iVar6 - 2U & 0xff;
          *(int *)(unaff_r7 + 0x40) = iVar6;
          fVar34 = (float)(unaff_d9 >> 0x20);
          fVar30 = fVar34;
          if (uVar8 < 2) {
            fVar30 = unaff_s30;
          }
          *(undefined4 *)(unaff_r7 + 0x88) = uVar3;
          func_0x0c3ef3a0(unaff_r7 + 0xb4,unaff_r7 + 0x88);
          cVar2 = *(char *)(unaff_r7 + 0xb8);
          if ((cVar2 == '\x03') || (cVar2 == '\0')) {
            fVar25 = *(float *)(iVar5 + 0x1c);
            if (fVar25 == 0.0 || fVar25 < 0.0 != NAN(fVar25)) {
              cVar2 = '\x03';
              uVar3 = 0x7fc00000;
            }
            else {
              puVar14 = (undefined4 *)0x2c76b1e4;
              if (*(char *)(iVar5 + 4) < '\0') {
                puVar14 = (undefined4 *)0x2c744024;
              }
              cVar2 = *(char *)(puVar14 + 1);
              uVar3 = *puVar14;
            }
          }
          else {
            uVar3 = *(undefined4 *)(unaff_r7 + 0xb4);
          }
          fVar25 = (float)func_0x0c4686d4(uVar3,fVar30,cVar2);
          uVar4 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
          unaff_d10 = CONCAT44(uVar4,fVar25);
          uVar3 = func_0x0c3f017c(iVar5,2);
          *(undefined4 *)(unaff_r7 + 0x38) = uVar3;
          uVar3 = func_0x0c3f017c(iVar5,0);
          *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
          if (NAN(fVar25) || NAN(fVar30)) {
            if (uVar8 < 2) {
              if (*(int *)(unaff_r7 + 0x38) != 0) {
                uVar3 = func_0x0c3f00dc(iVar5,2);
                uVar24 = *(undefined4 *)(iVar5 + 0x20c);
                uVar10 = *(undefined1 *)(iVar5 + 0x210);
LAB_0c41faee:
                unaff_d10 = CONCAT44(uVar4,uVar3);
                fVar25 = (float)func_0x0c4686d4(uVar24,uVar10);
                goto LAB_0c41fa88;
              }
            }
            else if (*(int *)(unaff_r7 + 0x20) != 0) {
              uVar3 = func_0x0c3f00dc(iVar5,0);
              uVar10 = *(undefined1 *)(iVar5 + 0x218);
              uVar24 = *(undefined4 *)(iVar5 + 0x214);
              goto LAB_0c41faee;
            }
            *(undefined1 *)(unaff_r7 + 0x6b) = 0;
            *(undefined1 *)(unaff_r7 + 0x6c) = 0;
            *(undefined4 *)(unaff_r7 + 0x70) = 0x7fc00000;
            *(undefined4 *)(unaff_r7 + 0x74) = 0x7fc00000;
            fVar30 = (float)func_0x0c3ef694(iVar5,2);
            fVar25 = (float)func_0x0c3ef694(iVar5,0);
            if (*(int *)(unaff_r7 + 0x38) != 0) {
              fVar33 = (float)func_0x0c4686d4(*(undefined4 *)(iVar5 + 0x20c),
                                              *(undefined1 *)(iVar5 + 0x210));
              *(float *)(unaff_r7 + 0x70) = fVar33 + fVar30;
              *(undefined1 *)(unaff_r7 + 0x6b) = 1;
            }
            if (*(int *)(unaff_r7 + 0x20) != 0) {
              fVar33 = (float)func_0x0c4686d4(*(undefined4 *)(iVar5 + 0x214),
                                              *(undefined1 *)(iVar5 + 0x218));
              *(float *)(unaff_r7 + 0x74) = fVar33 + fVar25;
              *(undefined1 *)(unaff_r7 + 0x6c) = 1;
            }
            if (uVar8 < 2) {
LAB_0c41fbb8:
              *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
              uVar10 = 0x14;
              *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
              iVar6 = func_0x0c3efdc0(unaff_r7 + 0xb4);
              if (iVar6 != 2) goto LAB_0c41fdae;
            }
            else {
              *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x54);
              uVar10 = 0x14;
              *(undefined4 *)(unaff_r7 + 0x8c) = 0x14;
              iVar6 = func_0x0c3efdc0(unaff_r7 + 0x88);
              if (iVar6 != 2) goto LAB_0c41fbb8;
LAB_0c41fdae:
              if (NAN(*(float *)(unaff_r7 + 0x70))) {
                if (!NAN(unaff_s30)) {
                  uVar10 = 2;
                }
                if (!NAN(unaff_s30)) {
                  *(float *)(unaff_r7 + 0x70) = unaff_s30;
                  *(undefined1 *)(unaff_r7 + 0x6b) = uVar10;
                }
              }
            }
            if (uVar8 < 2) {
              *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x54);
              uVar10 = 0x14;
              *(undefined4 *)(unaff_r7 + 0x8c) = 0x14;
              iVar6 = func_0x0c3efdc0(unaff_r7 + 0x88);
              if (iVar6 != 2) goto LAB_0c41fbda;
LAB_0c41fdfa:
              if (NAN(*(float *)(unaff_r7 + 0x74))) {
                if (!NAN(fVar34)) {
                  uVar10 = 2;
                }
                if (!NAN(fVar34)) {
                  *(float *)(unaff_r7 + 0x74) = fVar34;
                  *(undefined1 *)(unaff_r7 + 0x6c) = uVar10;
                }
              }
            }
            else {
LAB_0c41fbda:
              *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
              uVar10 = 0x14;
              *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
              iVar6 = func_0x0c3efdc0(unaff_r7 + 0xb4);
              if (iVar6 != 2) goto LAB_0c41fdfa;
            }
            fVar33 = *(float *)(iVar5 + 0xd4);
            if (!NAN(fVar33)) {
              if (uVar8 < 2) {
                if (*(char *)(unaff_r7 + 0x6c) == '\x01') {
                  *(undefined1 *)(unaff_r7 + 0x6b) = 1;
                  *(float *)(unaff_r7 + 0x70) =
                       fVar30 + fVar33 * (*(float *)(unaff_r7 + 0x74) - fVar25);
                }
              }
              else if (*(char *)(unaff_r7 + 0x6b) == '\x01') {
                *(float *)(unaff_r7 + 0x74) =
                     (*(float *)(unaff_r7 + 0x70) - fVar30) / fVar33 + fVar25;
                *(undefined1 *)(unaff_r7 + 0x6c) = 1;
              }
            }
            if (NAN(unaff_s30)) {
              uVar19 = 0;
            }
            else {
              uVar19 = (uint)(unaff_r10 == 1);
            }
            *(uint *)(unaff_r7 + 0xc) = uVar19;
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
            if ((((1 < uVar8) && (*(int *)(unaff_r7 + 0x38) == 0)) &&
                (*(int *)(unaff_r7 + 0xc) != 0)) && (iVar6 != 0)) {
              bVar1 = NAN(fVar33);
              fVar31 = extraout_s15_00;
              if (!bVar1) {
                fVar31 = (unaff_s30 - fVar30) / fVar33;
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
            if (NAN(fVar34)) {
              uVar19 = 0;
            }
            else {
              uVar19 = (uint)(unaff_r9 == 1);
            }
            *(uint *)(unaff_r7 + 0x38) = uVar19;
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
            if (((uVar8 < 2) && (*(int *)(unaff_r7 + 0x20) == 0)) &&
               ((*(int *)(unaff_r7 + 0x38) != 0 && (iVar6 != 0)))) {
              bVar1 = NAN(fVar33);
              if (!bVar1) {
                fVar25 = (fVar34 - fVar25) * fVar33;
              }
              *(float *)(unaff_r7 + 0x74) = fVar34;
              if (!bVar1) {
                *(float *)(unaff_r7 + 0x70) = fVar25;
              }
              *(undefined1 *)(unaff_r7 + 0x6c) = 1;
              if (!bVar1) {
                *(undefined1 *)(unaff_r7 + 0x6b) = 1;
              }
            }
            func_0x0c3f030c(iVar5,2,unaff_r7 + 0x6b,unaff_r7 + 0x70);
            func_0x0c3f030c(iVar5,0,unaff_r7 + 0x6c,unaff_r7 + 0x74);
            func_0x0c42124c(*(undefined4 *)(unaff_r7 + 0x70),*(undefined4 *)(unaff_r7 + 0x74),iVar5,
                            *(undefined4 *)(unaff_r7 + 0x58),*(undefined1 *)(unaff_r7 + 0x6b),
                            *(undefined1 *)(unaff_r7 + 0x6c));
            uVar24 = *(undefined4 *)
                      (iVar5 + (uint)*(byte *)(*(int *)(unaff_r7 + 0x40) + 0x2c75d752) * 4 + 0x1d8);
            unaff_d10 = CONCAT44(uVar4,uVar24);
            uVar3 = func_0x0c3f00dc(iVar5,*(int *)(unaff_r7 + 0x40));
            uVar3 = func_0x0c3ef258(uVar24,uVar3);
LAB_0c41fa8c:
            *(undefined4 *)(iVar5 + 0x128) = uVar3;
          }
          else if ((NAN(*(float *)(iVar5 + 0x128))) ||
                  ((*(char *)(*(int *)(iVar5 + 0x208) + 0x14) != '\0' &&
                   (*(int *)(unaff_r7 + 0x248) != *(int *)(iVar5 + 0x124))))) {
            uVar3 = func_0x0c3f00dc(iVar5,*(undefined4 *)(unaff_r7 + 0x40));
LAB_0c41fa88:
            uVar3 = func_0x0c3ef360(fVar25,uVar3);
            goto LAB_0c41fa8c;
          }
          *(undefined4 *)(iVar5 + 0x124) = *(undefined4 *)(unaff_r7 + 0x248);
        }
        fVar30 = (float)func_0x0c3ef694(iVar5);
        unaff_s24 = unaff_s24 + fVar30 + *(float *)(iVar5 + 0x128);
      }
    }
  }
  if (*(int *)(unaff_r7 + 0x60) == 0) {
    uVar3 = *(undefined4 *)(unaff_r7 + 0x60);
  }
  else {
    fVar30 = (float)unaff_d9;
    if (unaff_s24 == fVar30 || unaff_s24 < fVar30 != (NAN(unaff_s24) || NAN(fVar30))) {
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
  }
  *(undefined4 *)(unaff_r7 + 0x3c) = uVar3;
  fVar30 = (float)unaff_d8;
  uVar8 = (uint)(*(int *)(unaff_r7 + 0x50) == 1);
  if (*(int *)(unaff_r7 + 100) != 0) {
    uVar8 = 0;
  }
  fVar33 = 0.0;
  *(uint *)(unaff_r7 + 0xc) = uVar8;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0;
  *(undefined4 *)(unaff_r7 + 0xa0) = 0;
  *(undefined4 *)(unaff_r7 + 0xa4) = 0;
  *(uint *)(unaff_r7 + 8) = (uint)!NAN(fVar30) << 1;
  *(undefined4 *)(unaff_r7 + 0x38) = 0;
  *(undefined4 *)(unaff_r7 + 0x48) = 0;
  fVar34 = fVar33;
  fVar25 = fVar33;
  do {
    func_0x0c4349c0(unaff_r7 + 0xb4,0,0x2c);
    func_0x0c3fa820(unaff_r7 + 200,*(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) >> 2);
    *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0x78) = 2;
    uVar3 = func_0x0c3efdc0(unaff_r7 + 0x74);
    uVar4 = func_0x0c3efe22();
    uVar3 = func_0x0c3ef240(uVar3,uVar4);
    *(undefined4 *)(unaff_r7 + 0x78) = 0x12;
    iVar5 = func_0x0c3efdc0(unaff_r7 + 0x74);
    uVar19 = (uint)((ulonglong)unaff_d10 >> 0x20);
    fVar31 = 0.0;
    for (uVar8 = *(uint *)(unaff_r7 + 0x48); fVar32 = (float)unaff_d9,
        uVar8 < (uint)(*(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) >> 2);
        uVar8 = uVar8 + 1) {
      iVar6 = func_0x0c3f4060();
      if (-1 < *(int *)(iVar6 + 0x18) << 9) {
        *(int *)(unaff_r7 + 0x74) = iVar6 + 0x18;
        *(undefined4 *)(unaff_r7 + 0x78) = 0x10;
        iVar7 = func_0x0c3efdc0(unaff_r7 + 0x74);
        if (iVar7 != 2) {
          *(undefined4 *)(iVar6 + 500) = *(undefined4 *)(unaff_r7 + 0x38);
          fVar21 = (float)func_0x0c3ef694(iVar6,uVar3);
          fVar22 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar6 + 0x128),uVar19,iVar6,uVar3);
          fVar27 = fVar22 + fVar31 + fVar21;
          if (((fVar27 != fVar32 && fVar27 < fVar32 == (NAN(fVar27) || NAN(fVar32))) && (iVar5 != 0)
              ) && (*(int *)(unaff_r7 + 0xb4) != 0)) break;
          fVar31 = fVar31 + fVar21 + fVar22;
          *(float *)(unaff_r7 + 0xb8) = *(float *)(unaff_r7 + 0xb8) + fVar21 + fVar22;
          *(int *)(unaff_r7 + 0xb4) = *(int *)(unaff_r7 + 0xb4) + 1;
          iVar7 = func_0x0c3efdd6(iVar6);
          if (iVar7 != 0) {
            fVar32 = (float)func_0x0c3ef888(iVar6);
            *(float *)(unaff_r7 + 0xbc) = *(float *)(unaff_r7 + 0xbc) + fVar32;
            fVar32 = (float)func_0x0c3ef8c4(iVar6);
            *(float *)(unaff_r7 + 0xc0) =
                 *(float *)(unaff_r7 + 0xc0) + -fVar32 * *(float *)(iVar6 + 0x128);
          }
          piVar16 = *(int **)(unaff_r7 + 0xcc);
          if (piVar16 == *(int **)(unaff_r7 + 0xd0)) {
            uVar9 = (int)piVar16 - *(int *)(unaff_r7 + 200);
            iVar7 = (int)uVar9 >> 2;
            uVar13 = iVar7 + 1;
            if (0x3fffffff < uVar13) {
              uVar13 = func_0x0c064b80();
            }
            if (uVar9 < 0x7ffffff9) {
              uVar9 = iVar7 << 1;
              if ((uint)(iVar7 << 1) < uVar13) {
                uVar9 = uVar13;
              }
            }
            else {
              uVar9 = 0x3fffffff;
            }
            func_0x0c187df8(unaff_r7 + 0x74,uVar9);
            piVar16 = *(int **)(unaff_r7 + 0x7c);
            if (piVar16 != (int *)0x0) {
              *piVar16 = iVar6;
            }
            *(int **)(unaff_r7 + 0x7c) = piVar16 + 1;
            func_0x0c187582(unaff_r7 + 200,unaff_r7 + 0x74);
            func_0x0c468688(unaff_r7 + 0x74);
          }
          else {
            if (piVar16 != (int *)0x0) {
              *piVar16 = iVar6;
            }
            *(int **)(unaff_r7 + 0xcc) = piVar16 + 1;
          }
        }
      }
    }
    fVar31 = *(float *)(unaff_r7 + 0xbc);
    if ((fVar31 != 0.0 && fVar31 < 0.0 == NAN(fVar31)) && ((int)((uint)(fVar31 < 1.0) << 0x1f) < 0))
    {
      *(undefined4 *)(unaff_r7 + 0xbc) = 0x3f800000;
    }
    fVar31 = *(float *)(unaff_r7 + 0xc0);
    if ((fVar31 != 0.0 && fVar31 < 0.0 == NAN(fVar31)) && ((int)((uint)(fVar31 < 1.0) << 0x1f) < 0))
    {
      *(undefined4 *)(unaff_r7 + 0xc0) = 0x3f800000;
    }
    fVar21 = *(float *)(unaff_r7 + 0xb8);
    fVar31 = *(float *)(unaff_r7 + 0xbc);
    *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb4);
    *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0xb4);
    *(float *)(unaff_r7 + 0x8c) = fVar21;
    *(float *)(unaff_r7 + 0x90) = fVar31;
    *(uint *)(unaff_r7 + 0xc4) = uVar8;
    *(undefined4 *)(unaff_r7 + 0x94) = *(undefined4 *)(unaff_r7 + 0xc0);
    *(uint *)(unaff_r7 + 0x98) = uVar8;
    if (*(int *)(unaff_r7 + 0x9c) != 0) {
      func_0x0c4908d0();
    }
    piVar16 = *(int **)(unaff_r7 + 200);
    *(undefined4 *)(unaff_r7 + 0xa4) = *(undefined4 *)(unaff_r7 + 0xd0);
    piVar15 = *(int **)(unaff_r7 + 0xcc);
    *(undefined4 *)(unaff_r7 + 200) = 0;
    *(undefined4 *)(unaff_r7 + 0xcc) = 0;
    *(undefined4 *)(unaff_r7 + 0xd0) = 0;
    *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0xd4);
    *(int **)(unaff_r7 + 0x9c) = piVar16;
    *(undefined4 *)(unaff_r7 + 0xac) = *(undefined4 *)(unaff_r7 + 0xd8);
    *(int **)(unaff_r7 + 0xa0) = piVar15;
    *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0xdc);
    func_0x0c4686a4(unaff_r7 + 200);
    if (*(int *)(unaff_r7 + 0x60) == 1) {
LAB_0c41f91c:
      if (!NAN((float)unaff_d9)) goto LAB_0c421118;
LAB_0c41f928:
      if ((int)((uint)(fVar21 < 0.0) << 0x1f) < 0) {
        fVar21 = -fVar21;
        goto LAB_0c42111c;
      }
    }
    else {
      uVar24 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
      uVar4 = func_0x0c3ef46c(uVar24,*(undefined4 *)(unaff_r4 + 0xc4));
      uVar3 = *(undefined4 *)(unaff_r4 + 0xcc);
      *(undefined4 *)(unaff_r7 + 0x20) = uVar4;
      fVar23 = (float)func_0x0c3ef46c(uVar24,uVar3);
      fVar22 = (float)func_0x0c3ef46c(*(undefined4 *)(unaff_r4 + 200));
      unaff_d13 = CONCAT44(uVar24,fVar22);
      fVar27 = (float)func_0x0c3ef46c(*(undefined4 *)(unaff_r4 + 0xd0));
      uVar13 = *(uint *)(unaff_r7 + 0x5c);
      if (uVar13 < 2) {
        fVar27 = *(float *)(unaff_r7 + 0x24);
      }
      fVar28 = extraout_s15;
      if (uVar13 < 2) {
        fVar28 = *(float *)(unaff_r7 + 0x20);
      }
      if (uVar13 < 2) {
        fVar28 = fVar28 - fVar27;
      }
      else {
        fVar28 = fVar22 - *(float *)(unaff_r7 + 0x28);
      }
      fVar22 = extraout_s13;
      if (1 < uVar13) {
        fVar22 = *(float *)(unaff_r7 + 0x28);
      }
      if (uVar13 < 2) {
        fVar23 = fVar23 - fVar27;
      }
      else {
        fVar23 = fVar27 - fVar22;
      }
      if (((NAN(fVar28)) || (-1 < (int)((uint)(fVar21 < fVar28) << 0x1f))) &&
         ((NAN(fVar23) || (fVar28 = fVar23, -1 < (int)((uint)(fVar23 < fVar21) << 0x1f))))) {
        iVar5 = *(int *)(unaff_r4 + 0x208);
        if (*(char *)(iVar5 + 0xb) == '\0') {
          if ((NAN(fVar31)) && (fVar31 == 0.0)) {
            unaff_d9 = (ulonglong)(uint)fVar21;
          }
          else {
            fVar31 = (float)func_0x0c3ef888();
            if (NAN(fVar31)) {
              unaff_d9 = (ulonglong)
                         ((uint)(fVar31 == 0.0) * (int)fVar21 + (uint)(fVar31 != 0.0) * (int)fVar32)
              ;
            }
          }
        }
        else {
          *(byte *)(unaff_r4 + 0x120) = *(byte *)(unaff_r4 + 0x120) | 4;
        }
        if (*(char *)(iVar5 + 0xb) != '\0') goto LAB_0c41f91c;
        goto LAB_0c41f928;
      }
      unaff_d9 = (ulonglong)(uint)fVar28;
LAB_0c421118:
      fVar21 = (float)unaff_d9 - fVar21;
LAB_0c42111c:
      *(float *)(unaff_r7 + 0xa8) = fVar21;
    }
    uVar13 = (uint)((ulonglong)unaff_d13 >> 0x20);
    fVar31 = (float)unaff_d9;
    if (*(int *)(unaff_r7 + 0xc) == 0) {
      fVar21 = *(float *)(unaff_r7 + 0xa8);
      fVar32 = 0.0;
      piVar20 = piVar16;
      while (uVar13 = (uint)((ulonglong)unaff_d13 >> 0x20), piVar15 != piVar20) {
        piVar18 = piVar20 + 1;
        uVar3 = *(undefined4 *)(*piVar20 + 0x128);
        *(int *)(unaff_r7 + 0x20) = *piVar20;
        fVar22 = (float)func_0x0c3f01e8(uVar3,uVar19);
        unaff_d13 = CONCAT44(uVar13,fVar22);
        piVar20 = piVar18;
        if ((int)((uint)(fVar21 < 0.0) << 0x1f) < 0) {
          fVar27 = (float)func_0x0c3ef8c4();
          if (-(fVar27 * fVar22) != 0.0) {
            fVar23 = *(float *)(unaff_r7 + 0x94);
            fVar27 = fVar22 + -(fVar27 * fVar22) * (fVar21 / fVar23);
            *(float *)(unaff_r7 + 0x14) = fVar27;
            fVar27 = (float)func_0x0c3f028c(fVar27,fVar31,*(undefined4 *)(unaff_r7 + 0x20));
            if (*(float *)(unaff_r7 + 0x14) != fVar27) {
              fVar32 = fVar32 + (fVar27 - fVar22);
              fVar22 = (float)func_0x0c3ef8c4(*(undefined4 *)(unaff_r7 + 0x20));
              *(float *)(unaff_r7 + 0x94) =
                   fVar23 + fVar22 * *(float *)(*(int *)(unaff_r7 + 0x20) + 0x128);
            }
          }
        }
        else if (fVar21 != 0.0 && fVar21 < 0.0 == NAN(fVar21)) {
          *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x20);
          fVar27 = (float)func_0x0c3ef888();
          uVar3 = *(undefined4 *)(unaff_r7 + 0x20);
          if (fVar27 != 0.0) {
            fVar23 = fVar22 + fVar27 * (fVar21 / *(float *)(unaff_r7 + 0x90));
            *(float *)(unaff_r7 + 0x20) = fVar23;
            *(float *)(unaff_r7 + 0x14) = *(float *)(unaff_r7 + 0x90);
            fVar23 = (float)func_0x0c3f028c(fVar23,fVar31,uVar3);
            if (*(float *)(unaff_r7 + 0x20) != fVar23) {
              fVar32 = fVar32 + (fVar23 - fVar22);
              *(float *)(unaff_r7 + 0x90) = *(float *)(unaff_r7 + 0x14) - fVar27;
            }
          }
        }
      }
      fVar32 = fVar21 - fVar32;
      *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
      *(float *)(unaff_r7 + 0xa8) = fVar32;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x12;
      uVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
      fVar22 = 0.0;
      *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
      while (piVar20 != piVar16) {
        iVar5 = *piVar16;
        fVar23 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar5 + 0x128),uVar19,iVar5);
        fVar27 = fVar23;
        if (!NAN(fVar32)) {
          if (0.0 <= fVar32) {
            if ((fVar32 != 0.0) && (fVar28 = (float)func_0x0c3ef888(iVar5), fVar28 != 0.0)) {
              fVar28 = fVar28 * (fVar32 / *(float *)(unaff_r7 + 0x90));
              goto LAB_0c4200f0;
            }
          }
          else {
            fVar28 = (float)func_0x0c3ef8c4(iVar5);
            fVar28 = -(fVar28 * fVar23);
            if (fVar28 != 0.0) {
              if (*(float *)(unaff_r7 + 0x94) != 0.0) {
                fVar28 = fVar28 * (fVar32 / *(float *)(unaff_r7 + 0x94));
              }
LAB_0c4200f0:
              fVar27 = (float)func_0x0c3f028c(fVar23 + fVar28,fVar31,iVar5);
            }
          }
        }
        *(float *)(unaff_r7 + 4) = fVar27;
        uVar3 = func_0x0c3ef694(iVar5);
        *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
        fVar28 = (float)func_0x0c3ef694(iVar5);
        fVar29 = *(float *)(iVar5 + 0xd4);
        fVar26 = *(float *)(unaff_r7 + 4) + *(float *)(unaff_r7 + 0x14);
        fVar22 = fVar22 + (fVar27 - fVar23);
        *(float *)(unaff_r7 + 0x70) = fVar26;
        *(undefined1 *)(unaff_r7 + 0x6b) = 1;
        if (NAN(fVar29)) {
          if ((((NAN(fVar30)) || (iVar6 = func_0x0c3f017c(iVar5), iVar6 != 0)) ||
              (*(int *)(unaff_r7 + 0x50) != 1)) ||
             (((*(int *)(unaff_r7 + 0x20) != 0 && (*(int *)(unaff_r7 + 0x3c) != 0)) ||
              ((iVar6 = func_0x0c3f010c(), iVar6 != 4 ||
               ((func_0x0c3ef6ec(unaff_r7 + 0x74,iVar5), *(char *)(unaff_r7 + 0x78) == '\x03' ||
                (func_0x0c3ef724(unaff_r7 + 0xb4,iVar5), *(char *)(unaff_r7 + 0xb8) == '\x03')))))))
             ) {
            iVar6 = func_0x0c3f017c(iVar5);
            if (iVar6 == 0) {
              *(float *)(unaff_r7 + 0x6c) = fVar30;
              uVar10 = (undefined1)*(undefined4 *)(unaff_r7 + 8);
            }
            else {
              puVar14 = (undefined4 *)(iVar5 + 0x20c + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 8);
              uVar3 = *puVar14;
              *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(puVar14 + 1);
              fVar27 = (float)func_0x0c4686d4(uVar3);
              *(float *)(unaff_r7 + 0x6c) = fVar27 + fVar28;
              if ((*(int *)(unaff_r7 + 0x14) == 2) && (*(int *)(unaff_r7 + 0x50) != 1)) {
                uVar10 = 0;
              }
              else {
                uVar10 = !NAN(fVar27 + fVar28);
              }
            }
          }
          else {
            *(float *)(unaff_r7 + 0x6c) = fVar30;
            uVar10 = 1;
          }
          *(undefined1 *)(unaff_r7 + 0x6a) = uVar10;
        }
        else {
          fVar26 = fVar26 - *(float *)(unaff_r7 + 0x14);
          if (*(uint *)(unaff_r7 + 0x5c) < 2) {
            fVar26 = fVar26 / fVar29;
          }
          else {
            fVar26 = fVar29 * fVar26;
          }
          *(float *)(unaff_r7 + 0x6c) = fVar28 + fVar26;
          *(undefined1 *)(unaff_r7 + 0x6a) = 1;
        }
        func_0x0c3f030c(fVar31,iVar5);
        func_0x0c3f030c(iVar5);
        iVar6 = func_0x0c3f017c(iVar5);
        if (((iVar6 == 0) && (iVar6 = func_0x0c3f010c(), iVar6 == 4)) &&
           (func_0x0c3ef6ec(unaff_r7 + 0x74,iVar5), *(char *)(unaff_r7 + 0x78) != '\x03')) {
          func_0x0c3ef724(unaff_r7 + 0xb4,iVar5);
        }
        uVar3 = *(undefined4 *)(unaff_r7 + 0x6c);
        uVar4 = *(undefined4 *)(unaff_r7 + 0x70);
        uVar10 = *(undefined1 *)(unaff_r7 + 0x6a);
        uVar11 = *(undefined1 *)(unaff_r7 + 0x6b);
        if (*(uint *)(unaff_r7 + 0x5c) < 2) {
          uVar3 = *(undefined4 *)(unaff_r7 + 0x70);
          uVar4 = *(undefined4 *)(unaff_r7 + 0x6c);
          uVar10 = *(undefined1 *)(unaff_r7 + 0x6b);
          uVar11 = *(undefined1 *)(unaff_r7 + 0x6a);
        }
        func_0x0c42124c(uVar3,uVar4,iVar5,*(byte *)(unaff_r4 + 0x120) & 3,uVar10,uVar11);
        bVar12 = *(byte *)(unaff_r4 + 0x120);
        if (((int)((uint)bVar12 << 0x1b) < 0) || ((int)((uint)*(byte *)(iVar5 + 0x120) << 0x1b) < 0)
           ) {
          bVar12 = bVar12 | 0x10;
        }
        else {
          bVar12 = bVar12 & 0xef;
        }
        *(byte *)(unaff_r4 + 0x120) = bVar12;
        piVar16 = piVar16 + 1;
      }
      *(float *)(unaff_r7 + 0xa8) = fVar21 - fVar22;
    }
    fVar32 = *(float *)(unaff_r7 + 0xa8);
    bVar12 = *(byte *)(unaff_r4 + 0x120);
    uVar9 = ((uint)bVar12 << 0x1b) >> 0x1f;
    if ((int)((uint)(fVar32 < 0.0) << 0x1f) < 0) {
      uVar9 = 1;
    }
    if (uVar9 == 0) {
      bVar12 = bVar12 & 0xef;
    }
    else {
      bVar12 = bVar12 | 0x10;
    }
    *(byte *)(unaff_r4 + 0x120) = bVar12;
    fVar21 = (float)func_0x0c3efa60(uVar13);
    uVar3 = func_0x0c3efa88(uVar13);
    *(undefined4 *)(unaff_r7 + 0x20) = uVar3;
    if ((*(int *)(unaff_r7 + 0x60) == 2) && (fVar32 != 0.0 && fVar32 < 0.0 == NAN(fVar32))) {
      iVar6 = unaff_r4 + 0xc4;
      uVar9 = (uint)*(byte *)(unaff_r6 + 0x2c75d752);
      iVar5 = func_0x0c468830(*(undefined4 *)(iVar6 + uVar9 * 4));
      if ((iVar5 != 0) ||
         (fVar22 = (float)func_0x0c3ef46c(uVar19,*(undefined4 *)(iVar6 + uVar9 * 4)), NAN(fVar22)))
      {
        *(undefined4 *)(unaff_r7 + 0xa8) = 0;
      }
      else {
        fVar22 = (float)func_0x0c3ef46c(uVar19,*(undefined4 *)(iVar6 + uVar9 * 4));
        uVar3 = func_0x0c3ef258(0,((fVar22 - fVar21) - *(float *)(unaff_r7 + 0x20)) -
                                  (fVar31 - fVar32));
        *(undefined4 *)(unaff_r7 + 0xa8) = uVar3;
      }
    }
    iVar5 = 0;
    for (uVar9 = *(uint *)(unaff_r7 + 0x48); uVar9 < uVar8; uVar9 = uVar9 + 1) {
      iVar6 = func_0x0c3f4060();
      *(int *)(unaff_r7 + 0x14) = iVar6;
      *(int *)(unaff_r7 + 0xb4) = iVar6 + 0x18;
      *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
      iVar6 = func_0x0c3efdc0(unaff_r7 + 0xb4);
      if (iVar6 != 2) {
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
    fVar32 = fVar33;
    if (iVar5 != 0) {
LAB_0c4205c2:
      unaff_d10 = (ulonglong)uVar19 << 0x20;
      goto LAB_0c420424;
    }
    switch((uint)(*(int *)(unaff_r4 + 0x18) << 0x19) >> 0x1d) {
    case 1:
      fVar22 = *(float *)(unaff_r7 + 0xa8) * 0.5;
      goto code_r0x0c420420;
    case 2:
      fVar22 = *(float *)(unaff_r7 + 0xa8);
code_r0x0c420420:
      unaff_d10 = CONCAT44(uVar19,fVar22);
      break;
    case 3:
      if (*(uint *)(unaff_r7 + 0x40) < 2) goto LAB_0c4205c2;
      fVar32 = (float)func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0xa8),0);
      unaff_d10 = (ulonglong)uVar19 << 0x20;
      fVar32 = fVar32 / (float)(*(int *)(unaff_r7 + 0x40) - 1);
      break;
    case 4:
      fVar32 = *(float *)(unaff_r7 + 0xa8) / (float)*(uint *)(unaff_r7 + 0x40);
      unaff_d10 = CONCAT44(uVar19,fVar32 * 0.5);
      break;
    case 5:
      fVar32 = *(float *)(unaff_r7 + 0xa8) / (float)(*(int *)(unaff_r7 + 0x40) + 1);
      unaff_d10 = CONCAT44(uVar19,fVar32);
      break;
    default:
      goto LAB_0c4205c2;
    }
LAB_0c420424:
    *(float *)(unaff_r7 + 0xac) = fVar21 + (float)unaff_d10;
    *(undefined4 *)(unaff_r7 + 0xb0) = 0;
    uVar3 = func_0x0c3f4094();
    fVar22 = 0.0;
    uVar19 = *(uint *)(unaff_r7 + 0x48);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
    fVar21 = 0.0;
    for (; uVar19 < uVar8; uVar19 = uVar19 + 1) {
      iVar6 = func_0x0c3f4060();
      func_0x0c4349f0(unaff_r7 + 0xb4,iVar6 + 0xd8,0x11c);
      if (-1 < *(int *)(iVar6 + 0x18) << 9) {
        if ((uint)(*(int *)(iVar6 + 0x18) << 0xe) >> 0x1e == 2) {
          iVar7 = func_0x0c3ef528(iVar6);
          if (iVar7 == 0) {
            if ((*(ushort *)(iVar6 + 0x1a) & 3) != 2) goto LAB_0c42061e;
            if (*(int *)(unaff_r7 + 100) != 0) {
              bVar12 = *(byte *)(unaff_r6 + 0x2c75d756);
              *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb4 + (uint)bVar12 * 4)
              ;
              *(uint *)(unaff_r7 + 4) = (uint)bVar12 << 2;
              fVar27 = (float)func_0x0c3ef910();
              iVar7 = *(int *)(unaff_r7 + 4);
              fVar27 = *(float *)(unaff_r7 + 0x40) + fVar27 + (float)unaff_d10;
              goto LAB_0c420748;
            }
          }
          else if (*(int *)(unaff_r7 + 100) != 0) {
            uVar3 = func_0x0c3ef498(fVar31,iVar6);
            *(undefined4 *)(unaff_r7 + 0x40) = uVar3;
            fVar27 = (float)func_0x0c3ef910();
            *(float *)(unaff_r7 + 0x40) = *(float *)(unaff_r7 + 0x40) + fVar27;
            fVar27 = (float)func_0x0c3ef5dc(iVar6);
            fVar27 = fVar27 + *(float *)(unaff_r7 + 0x40);
            iVar7 = (uint)*(byte *)(unaff_r6 + 0x2c75d756) << 2;
LAB_0c420748:
            *(float *)(iVar6 + iVar7 + 0xd8) = fVar27;
          }
        }
        else {
LAB_0c42061e:
          func_0x0c3ef6ec(unaff_r7 + 0x74,iVar6);
          if (*(char *)(unaff_r7 + 0x78) == '\x03') {
            *(float *)(unaff_r7 + 0xac) =
                 *(float *)(unaff_r7 + 0xa8) / (float)(longlong)iVar5 + *(float *)(unaff_r7 + 0xac);
          }
          fVar27 = *(float *)(unaff_r7 + 0xac);
          if (*(int *)(unaff_r7 + 100) != 0) {
            *(float *)(iVar6 + (uint)*(byte *)(unaff_r6 + 0x2c75d756) * 4 + 0xd8) =
                 *(float *)(unaff_r7 + 0xb4 + (uint)*(byte *)(unaff_r6 + 0x2c75d756) * 4) + fVar27;
          }
          *(float *)(unaff_r7 + 0x40) = fVar27;
          func_0x0c3ef724(unaff_r7 + 0x74,iVar6);
          if (*(char *)(unaff_r7 + 0x78) == '\x03') {
            *(float *)(unaff_r7 + 0xac) =
                 *(float *)(unaff_r7 + 0xa8) / (float)(longlong)iVar5 + *(float *)(unaff_r7 + 0x40);
          }
          *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xac);
          if ((*(int *)(unaff_r7 + 100) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
            fVar27 = (float)func_0x0c3ef694(iVar6);
            *(float *)(unaff_r7 + 0xb0) = fVar30;
            *(float *)(unaff_r7 + 0xac) =
                 fVar27 + fVar32 + *(float *)(unaff_r7 + 0x104) + *(float *)(unaff_r7 + 0x40);
          }
          else {
            fVar27 = (float)func_0x0c3f0138();
            *(float *)(unaff_r7 + 0xac) = fVar27 + fVar32 + *(float *)(unaff_r7 + 0x40);
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb0);
              uVar3 = func_0x0c3f0138(iVar6);
              uVar3 = func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0x40),uVar3);
              *(undefined4 *)(unaff_r7 + 0xb0) = uVar3;
            }
            else {
              uVar3 = FUN_0c41e5cc(iVar6);
              *(undefined4 *)(unaff_r7 + 0x40) = uVar3;
              fVar27 = (float)func_0x0c3ef5dc(iVar6,0);
              uVar3 = *(undefined4 *)(iVar6 + 0x1dc);
              *(float *)(unaff_r7 + 4) = fVar27 + *(float *)(unaff_r7 + 0x40);
              *(undefined4 *)(unaff_r7 + 0x40) = uVar3;
              fVar27 = (float)func_0x0c3ef694(iVar6,0);
              *(float *)(unaff_r7 + 0x40) =
                   (fVar27 + *(float *)(unaff_r7 + 0x40)) - *(float *)(unaff_r7 + 4);
              fVar22 = (float)func_0x0c3ef258(fVar22);
              fVar21 = (float)func_0x0c3ef258(fVar21,*(undefined4 *)(unaff_r7 + 0x40));
            }
          }
        }
      }
    }
    fVar32 = *(float *)(unaff_r7 + 0x20) + *(float *)(unaff_r7 + 0xac);
    *(float *)(unaff_r7 + 0xac) = fVar32;
    if (*(int *)(unaff_r7 + 0x14) != 0) {
      *(float *)(unaff_r7 + 0xb0) = fVar22 + fVar21;
    }
    fVar21 = fVar30;
    if ((*(uint *)(unaff_r7 + 0x50) & 0xfd) == 0) {
      fVar21 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + *(float *)(unaff_r7 + 0xb0),
                                      *(undefined4 *)(unaff_r7 + 0x44),uVar13);
      fVar21 = fVar21 - *(float *)(unaff_r7 + 0x4c);
    }
    if ((*(int *)(unaff_r7 + 0x30) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
      *(float *)(unaff_r7 + 0xb0) = fVar30;
    }
    fVar22 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + *(float *)(unaff_r7 + 0xb0),
                                    *(undefined4 *)(unaff_r7 + 0x44),uVar13);
    fVar22 = fVar22 - *(float *)(unaff_r7 + 0x4c);
    unaff_d13 = CONCAT44(uVar13,fVar22);
    *(float *)(unaff_r7 + 0xb0) = fVar22;
    fVar27 = (float)((ulonglong)unaff_d8 >> 0x20);
    if (*(int *)(unaff_r7 + 100) != 0) {
      while (uVar3 = (undefined4)((ulonglong)unaff_d10 >> 0x20), *(uint *)(unaff_r7 + 0x48) < uVar8)
      {
        iVar5 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar5 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0xb4) = iVar5 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar6 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar6 == 2) {
            iVar6 = func_0x0c3ef528(iVar5);
            if (iVar6 != 0) {
              fVar23 = (float)func_0x0c3ef498(iVar5);
              fVar28 = (float)func_0x0c3ef910();
              unaff_d10 = CONCAT44(uVar3,fVar23 + fVar28);
              fVar26 = (float)func_0x0c3ef5dc(iVar5);
              fVar26 = fVar26 + fVar23 + fVar28;
              *(float *)(iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar26;
              if (!NAN(fVar26)) goto LAB_0c42087c;
            }
            fVar23 = (float)func_0x0c3ef910();
            unaff_d10 = CONCAT44(uVar3,fVar23);
            fVar28 = (float)func_0x0c3ef5dc(iVar5);
            *(float *)(iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar28 + fVar23;
          }
          else {
            iVar6 = func_0x0c3f010c();
            fVar23 = fVar27;
            if (((iVar6 == 4) &&
                (func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar5), *(char *)(unaff_r7 + 0xb8) != '\x03')) &&
               (func_0x0c3ef724(unaff_r7 + 0x74,iVar5), *(char *)(unaff_r7 + 0x78) != '\x03')) {
              iVar6 = func_0x0c3f017c(iVar5);
              if (iVar6 == 0) {
                fVar26 = *(float *)(iVar5 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8);
                unaff_d10 = CONCAT44(uVar3,fVar26);
                *(float *)(unaff_r7 + 0x74) = fVar26;
                fVar28 = fVar22;
                if (!NAN(*(float *)(iVar5 + 0xd4))) {
                  fVar28 = (float)func_0x0c3ef694(iVar5);
                  if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                    fVar29 = fVar26 / *(float *)(iVar5 + 0xd4);
                  }
                  else {
                    fVar29 = fVar26 * *(float *)(iVar5 + 0xd4);
                  }
                  fVar28 = fVar28 + fVar29;
                }
                *(float *)(unaff_r7 + 0xb4) = fVar28;
                fVar28 = (float)func_0x0c3ef694(iVar5);
                *(float *)(unaff_r7 + 0x74) = fVar28 + fVar26;
                *(undefined1 *)(unaff_r7 + 0x6c) = 1;
                *(undefined1 *)(unaff_r7 + 0x70) = 1;
                func_0x0c3f030c(fVar31,iVar5);
                fVar26 = (float)func_0x0c3f030c(iVar5);
                fVar28 = *(float *)(unaff_r7 + 0xb4);
                if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  fVar26 = *(float *)(unaff_r7 + 0x74);
                }
                if (1 < *(uint *)(unaff_r7 + 0x5c)) {
                  fVar26 = fVar28;
                  fVar28 = *(float *)(unaff_r7 + 0x74);
                }
                if ((uint)(*(int *)(unaff_r4 + 0x18) << 0x16) >> 0x1d == 4) {
                  uVar19 = 0;
                }
                else {
                  uVar19 = *(uint *)(unaff_r7 + 0x30);
                  if (uVar19 != 0) {
                    uVar19 = 1;
                  }
                }
                if (NAN(fVar26)) {
                  uVar9 = 0;
                }
                else if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  uVar9 = *(uint *)(unaff_r7 + 100);
                }
                else {
                  uVar9 = uVar19 ^ 1;
                }
                uVar17 = 0;
                if (!NAN(fVar28)) {
                  if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                    uVar17 = uVar19 ^ 1;
                  }
                  else {
                    uVar17 = *(uint *)(unaff_r7 + 100);
                  }
                }
                func_0x0c42124c(iVar5,*(undefined4 *)(unaff_r7 + 0x58),uVar9,uVar17);
              }
            }
            else {
              fVar28 = (float)func_0x0c3f0138(iVar5);
              fVar28 = fVar21 - fVar28;
              unaff_d10 = CONCAT44(uVar3,fVar28);
              func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar5);
              if ((*(char *)(unaff_r7 + 0xb8) == '\x03') &&
                 (func_0x0c3ef724(unaff_r7 + 0x74,iVar5), *(char *)(unaff_r7 + 0x78) == '\x03')) {
                fVar28 = fVar28 * 0.5;
LAB_0c42091a:
                fVar23 = (float)func_0x0c3ef258(0,fVar28);
                fVar23 = fVar27 + fVar23;
              }
              else {
                func_0x0c3ef724(unaff_r7 + 0xb4,iVar5);
                if (*(char *)(unaff_r7 + 0xb8) != '\x03') {
                  func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar5);
                  if (*(char *)(unaff_r7 + 0xb8) == '\x03') goto LAB_0c42091a;
                  if (iVar6 != 1) {
                    if (iVar6 == 2) {
                      fVar28 = fVar28 * 0.5;
                    }
                    fVar23 = fVar27 + fVar28;
                  }
                }
              }
            }
            iVar5 = iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4;
            *(float *)(iVar5 + 0xd8) = fVar34 + *(float *)(iVar5 + 0xd8) + fVar23;
          }
        }
LAB_0c42087c:
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
      }
    }
    uVar3 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
    fVar25 = (float)func_0x0c3ef258(fVar25,fVar32);
    fVar34 = fVar34 + fVar22;
    *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x38) + 1;
    if (*(uint *)(unaff_r7 + 0x34) <= uVar8) break;
    uVar3 = *(undefined4 *)(unaff_r7 + 0x48);
    *(uint *)(unaff_r7 + 0x48) = uVar8;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar3;
  } while( true );
  if ((*(int *)(unaff_r7 + 100) != 0) &&
     (((*(int *)(unaff_r7 + 0x30) != 0 && (1 < *(uint *)(unaff_r7 + 0x48))) ||
      (iVar5 = func_0x0c3f4094(), iVar5 != 0)))) {
    if (NAN(fVar30)) goto LAB_0c420b42;
    fVar33 = fVar30 - fVar34;
    switch((uint)(*(int *)(unaff_r4 + 0x18) << 0x16) >> 0x1d) {
    case 2:
code_r0x0c420bb0:
      unaff_d8 = CONCAT44(fVar27 + fVar33 * 0.5,fVar30);
      break;
    case 3:
      unaff_d8 = CONCAT44(fVar27 + fVar33,fVar30);
      break;
    case 4:
      if (fVar30 == fVar34 || fVar30 < fVar34 != (NAN(fVar30) || NAN(fVar34))) break;
      uVar8 = *(uint *)(unaff_r7 + 0x48);
code_r0x0c420b56:
      fVar33 = fVar33 / (float)uVar8;
      goto LAB_0c420b5e;
    case 6:
      if ((fVar30 != fVar34 && fVar30 < fVar34 == (NAN(fVar30) || NAN(fVar34))) &&
         (1 < *(uint *)(unaff_r7 + 0x48))) {
        uVar8 = *(uint *)(unaff_r7 + 0x38);
        goto code_r0x0c420b56;
      }
      break;
    case 7:
      if (fVar30 == fVar34 || fVar30 < fVar34 != (NAN(fVar30) || NAN(fVar34)))
      goto code_r0x0c420bb0;
      uVar8 = *(uint *)(unaff_r7 + 0x48);
      unaff_d8 = CONCAT44(fVar27 + fVar33 / (float)(uint)(*(int *)(unaff_r7 + 0x48) << 1),fVar30);
      if (1 < uVar8) goto code_r0x0c420b56;
    }
LAB_0c420b42:
    fVar33 = 0.0;
LAB_0c420b5e:
    *(undefined4 *)(unaff_r7 + 0x40) = 0;
    uVar8 = 0;
    while( true ) {
      uVar13 = (uint)((ulonglong)unaff_d13 >> 0x20);
      uVar3 = (undefined4)((ulonglong)unaff_d10 >> 0x20);
      if (*(int *)(unaff_r7 + 0x48) == *(int *)(unaff_r7 + 0x40)) break;
      unaff_d13 = (ulonglong)uVar13 << 0x20;
      fVar30 = 0.0;
      fVar32 = 0.0;
      for (uVar19 = uVar8; uVar19 < *(uint *)(unaff_r7 + 0x34); uVar19 = uVar19 + 1) {
        iVar5 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar5 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0xb4) = iVar5 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar6 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar6 != 2) {
            if (*(int *)(iVar5 + 500) != *(int *)(unaff_r7 + 0x40)) break;
            fVar21 = *(float *)(iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
            if ((!NAN(fVar21)) && (fVar21 < 0.0 == NAN(fVar21))) {
              fVar22 = (float)func_0x0c3ef694(iVar5);
              fVar32 = (float)func_0x0c3ef258(fVar32,fVar22 + fVar21);
            }
            iVar6 = func_0x0c3f010c();
            if (iVar6 == 5) {
              fVar21 = (float)FUN_0c41e5cc(iVar5);
              fVar22 = (float)func_0x0c3ef5dc(iVar5,0);
              *(float *)(unaff_r7 + 0x3c) = fVar22 + fVar21;
              fVar27 = *(float *)(iVar5 + 0x1dc);
              fVar21 = (float)func_0x0c3ef694(iVar5,0);
              fVar22 = *(float *)(unaff_r7 + 0x3c);
              fVar30 = (float)func_0x0c3ef258(fVar30);
              fVar21 = (float)func_0x0c3ef258((int)unaff_d13,(fVar21 + fVar27) - fVar22);
              unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),fVar21);
              fVar32 = (float)func_0x0c3ef258(fVar32,fVar30 + fVar21);
            }
          }
        }
      }
      fVar32 = fVar32 + fVar33;
      unaff_d10 = CONCAT44(uVar3,fVar32);
      while( true ) {
        fVar21 = (float)((ulonglong)unaff_d8 >> 0x20);
        uVar3 = (undefined4)unaff_d8;
        if (uVar19 <= uVar8) break;
        iVar5 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar5 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0xb4) = iVar5 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar6 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar6 != 2) {
            uVar4 = func_0x0c3f010c();
            uVar24 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
            switch(uVar4) {
            case 1:
              fVar22 = (float)func_0x0c3ef5dc(iVar5);
              *(float *)(iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar22 + fVar21;
              break;
            case 2:
              *(float *)(iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar21 + (fVar32 - *(float *)(iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4
                                                + 0x1d8)) * 0.5;
              break;
            case 3:
              fVar22 = (float)func_0x0c3ef638(iVar5);
              fVar21 = ((fVar32 + fVar21) - fVar22) -
                       *(float *)(iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
              unaff_d13 = CONCAT44(uVar24,fVar21);
              *(float *)(iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar21;
              break;
            case 4:
              fVar22 = (float)func_0x0c3ef5dc(iVar5);
              *(float *)(iVar5 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar22 + fVar21;
              iVar6 = func_0x0c3f017c(uVar3,iVar5);
              if (iVar6 == 0) {
                if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  fVar22 = *(float *)(iVar5 + 0x1d8);
                  fVar21 = (float)func_0x0c3ef694(iVar5);
                  fVar21 = fVar21 + fVar22;
                  fVar22 = fVar32;
                }
                else {
                  fVar21 = *(float *)(iVar5 + 0x1dc);
                  fVar22 = (float)func_0x0c3ef694(iVar5);
                  fVar22 = fVar22 + fVar21;
                  fVar21 = fVar32;
                }
                unaff_d13 = CONCAT44(uVar24,fVar21);
                iVar6 = func_0x0c3ef2ac(fVar21,*(undefined4 *)(iVar5 + 0x1d8));
                if ((iVar6 == 0) ||
                   (iVar6 = func_0x0c3ef2ac(fVar22,*(undefined4 *)(iVar5 + 0x1dc)), iVar6 == 0)) {
                  func_0x0c42124c(fVar21,fVar22,iVar5,*(undefined4 *)(unaff_r7 + 0x58),1);
                }
              }
              break;
            case 5:
              fVar22 = (float)FUN_0c41e5cc(iVar5);
              fVar22 = (fVar30 + fVar21) - fVar22;
              unaff_d13 = CONCAT44(uVar24,fVar22);
              fVar21 = (float)func_0x0c3ef498(uVar3,iVar5,0);
              *(float *)(iVar5 + 0xdc) = fVar21 + fVar22;
            }
          }
        }
        uVar8 = uVar8 + 1;
      }
      unaff_d8 = CONCAT44(fVar21 + fVar32,uVar3);
      *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 1;
      uVar8 = uVar19;
    }
  }
  uVar4 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x1c),uVar13,uVar13);
  *(undefined4 *)(unaff_r4 + 0x1d8) = uVar4;
  uVar4 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x18));
  iVar5 = *(int *)(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r4 + 0x1dc) = uVar4;
  if (iVar5 == 0) {
LAB_0c42053c:
    uVar3 = func_0x0c3f028c(fVar25,uVar3,uVar13);
LAB_0c420550:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8) = uVar3;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar5 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar5 == 2) {
      if ((*(int *)(unaff_r7 + 0x60) == 2) && (iVar5 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar5 == 2)
         ) {
        fVar30 = *(float *)(unaff_r7 + 0x2c);
        uVar3 = func_0x0c3f01e8(fVar25,uVar3);
        uVar3 = func_0x0c3ef282(fVar30 + fVar31,uVar3);
        uVar3 = func_0x0c3ef258(uVar3,*(undefined4 *)(unaff_r7 + 0x2c));
        goto LAB_0c420550;
      }
    }
    else if (*(int *)(unaff_r7 + 0x60) == 2) goto LAB_0c42053c;
  }
  if (*(int *)(unaff_r7 + 0x50) == 0) {
LAB_0c421004:
    uVar3 = func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + fVar34,*(undefined4 *)(unaff_r7 + 0x44),
                            uVar13);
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
        fVar30 = *(float *)(unaff_r7 + 0x4c);
        uVar3 = func_0x0c3f01e8(fVar30 + fVar34,*(undefined4 *)(unaff_r7 + 0x44));
        uVar3 = func_0x0c3ef282(fVar30 + (float)unaff_d8,uVar3);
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
    piVar15 = *(int **)(unaff_r4 + 0x200);
    piVar16 = *(int **)(unaff_r4 + 0x1fc);
    while (piVar15 != piVar16) {
      piVar20 = piVar16 + 1;
      iVar5 = *piVar16;
      iVar6 = *(int *)(iVar5 + 0x18);
      *(int *)(unaff_r7 + 0x60) = iVar5;
      piVar16 = piVar20;
      if (-1 < iVar6 << 9) {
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
      iVar6 = func_0x0c3f4060();
      if (-1 < *(int *)(iVar6 + 0x18) << 9) {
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


