//  @ 0xc41f4cc  (thumb)

void FUN_0c41f4cc(float param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 *param_5)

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
  uint uVar11;
  undefined4 *puVar12;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *piVar13;
  int unaff_r9;
  int *piVar14;
  uint uVar15;
  int unaff_r10;
  int *piVar16;
  uint uVar17;
  int *piVar18;
  undefined4 uVar19;
  bool in_ZR;
  bool in_CY;
  undefined4 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined4 uVar24;
  float fVar25;
  float extraout_s13;
  float fVar26;
  float fVar27;
  float extraout_s15;
  float fVar28;
  float extraout_s15_00;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float fVar32;
  ulonglong unaff_d10;
  float fVar33;
  float fVar34;
  longlong unaff_d13;
  float unaff_s30;
  
  fVar34 = (float)((ulonglong)unaff_d9 >> 0x20);
  fVar30 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar31 = unaff_s30;
  if (in_CY && !in_ZR) {
    fVar31 = param_1;
    param_1 = unaff_s30;
  }
  if (param_4 == 1) {
    unaff_d10 = unaff_d10 & 0xffffffff00000000;
    *(undefined4 *)(unaff_r7 + 0x48) = 0;
    while (*(undefined4 **)(unaff_r7 + 0x40) != param_5) {
      puVar12 = param_5 + 1;
      uVar19 = *param_5;
      iVar3 = func_0x0c3efdd6(uVar19);
      param_5 = puVar12;
      if (iVar3 != 0) {
        if (*(int *)(unaff_r7 + 0x48) != 0) goto LAB_0c41f63a;
        uVar20 = func_0x0c3ef888(uVar19);
        iVar3 = func_0x0c3ef2ac(uVar20,0);
        if (iVar3 != 0) goto LAB_0c41f63a;
        uVar20 = func_0x0c3ef8c4(uVar19);
        iVar3 = func_0x0c3ef2ac(uVar20,0);
        if (iVar3 != 0) goto LAB_0c41f63a;
        *(undefined4 *)(unaff_r7 + 0x48) = uVar19;
      }
    }
  }
  else {
LAB_0c41f63a:
    *(undefined4 *)(unaff_r7 + 0x48) = 0;
  }
  fVar25 = 0.0;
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
        uVar19 = func_0x0c3efe22(iVar3,*(undefined4 *)(unaff_r7 + 0x58));
        func_0x0c3efe50(fVar31,param_1,iVar3,uVar19);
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
          uVar19 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          iVar4 = func_0x0c3ef240(uVar19,*(undefined4 *)(unaff_r7 + 0x58));
          uVar19 = *(undefined4 *)(iVar3 + 0x28);
          uVar6 = iVar4 - 2U & 0xff;
          *(int *)(unaff_r7 + 0x40) = iVar4;
          fVar33 = fVar34;
          if (uVar6 < 2) {
            fVar33 = unaff_s30;
          }
          *(undefined4 *)(unaff_r7 + 0x88) = uVar19;
          func_0x0c3ef3a0(unaff_r7 + 0xb4,unaff_r7 + 0x88);
          cVar2 = *(char *)(unaff_r7 + 0xb8);
          if ((cVar2 == '\x03') || (cVar2 == '\0')) {
            fVar32 = *(float *)(iVar3 + 0x1c);
            if (fVar32 == 0.0 || fVar32 < 0.0 != NAN(fVar32)) {
              cVar2 = '\x03';
              uVar19 = 0x7fc00000;
            }
            else {
              puVar12 = (undefined4 *)0x2c76b1e4;
              if (*(char *)(iVar3 + 4) < '\0') {
                puVar12 = (undefined4 *)0x2c744024;
              }
              cVar2 = *(char *)(puVar12 + 1);
              uVar19 = *puVar12;
            }
          }
          else {
            uVar19 = *(undefined4 *)(unaff_r7 + 0xb4);
          }
          fVar32 = (float)func_0x0c4686d4(uVar19,fVar33,cVar2);
          uVar20 = (undefined4)(unaff_d10 >> 0x20);
          unaff_d10 = CONCAT44(uVar20,fVar32);
          uVar19 = func_0x0c3f017c(iVar3,2);
          *(undefined4 *)(unaff_r7 + 0x38) = uVar19;
          uVar19 = func_0x0c3f017c(fVar34,iVar3,0);
          *(undefined4 *)(unaff_r7 + 0x20) = uVar19;
          if (NAN(fVar32) || NAN(fVar33)) {
            if (uVar6 < 2) {
              if (*(int *)(unaff_r7 + 0x38) != 0) {
                uVar19 = func_0x0c3f00dc(iVar3,2);
                uVar24 = *(undefined4 *)(iVar3 + 0x20c);
                uVar8 = *(undefined1 *)(iVar3 + 0x210);
LAB_0c41faee:
                unaff_d10 = CONCAT44(uVar20,uVar19);
                fVar32 = (float)func_0x0c4686d4(uVar24,uVar8);
                goto LAB_0c41fa88;
              }
            }
            else if (*(int *)(unaff_r7 + 0x20) != 0) {
              uVar19 = func_0x0c3f00dc(iVar3,0);
              uVar8 = *(undefined1 *)(iVar3 + 0x218);
              uVar24 = *(undefined4 *)(iVar3 + 0x214);
              goto LAB_0c41faee;
            }
            *(undefined1 *)(unaff_r7 + 0x6b) = 0;
            *(undefined1 *)(unaff_r7 + 0x6c) = 0;
            *(undefined4 *)(unaff_r7 + 0x70) = 0x7fc00000;
            *(undefined4 *)(unaff_r7 + 0x74) = 0x7fc00000;
            fVar33 = (float)func_0x0c3ef694(iVar3,2);
            fVar32 = (float)func_0x0c3ef694(iVar3,0);
            if (*(int *)(unaff_r7 + 0x38) != 0) {
              fVar21 = (float)func_0x0c4686d4(*(undefined4 *)(iVar3 + 0x20c),
                                              *(undefined1 *)(iVar3 + 0x210));
              *(float *)(unaff_r7 + 0x70) = fVar21 + fVar33;
              *(undefined1 *)(unaff_r7 + 0x6b) = 1;
            }
            if (*(int *)(unaff_r7 + 0x20) != 0) {
              fVar21 = (float)func_0x0c4686d4(*(undefined4 *)(iVar3 + 0x214),fVar34,
                                              *(undefined1 *)(iVar3 + 0x218));
              *(float *)(unaff_r7 + 0x74) = fVar21 + fVar32;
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
                if (!NAN(unaff_s30)) {
                  uVar8 = 2;
                }
                if (!NAN(unaff_s30)) {
                  *(float *)(unaff_r7 + 0x70) = unaff_s30;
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
                if (!NAN(fVar34)) {
                  uVar8 = 2;
                }
                if (!NAN(fVar34)) {
                  *(float *)(unaff_r7 + 0x74) = fVar34;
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
            fVar21 = *(float *)(iVar3 + 0xd4);
            if (!NAN(fVar21)) {
              if (uVar6 < 2) {
                if (*(char *)(unaff_r7 + 0x6c) == '\x01') {
                  *(undefined1 *)(unaff_r7 + 0x6b) = 1;
                  *(float *)(unaff_r7 + 0x70) =
                       fVar33 + fVar21 * (*(float *)(unaff_r7 + 0x74) - fVar32);
                }
              }
              else if (*(char *)(unaff_r7 + 0x6b) == '\x01') {
                *(float *)(unaff_r7 + 0x74) =
                     (*(float *)(unaff_r7 + 0x70) - fVar33) / fVar21 + fVar32;
                *(undefined1 *)(unaff_r7 + 0x6c) = 1;
              }
            }
            if (NAN(unaff_s30)) {
              uVar17 = 0;
            }
            else {
              uVar17 = (uint)(unaff_r10 == 1);
            }
            *(uint *)(unaff_r7 + 0xc) = uVar17;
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
              bVar1 = NAN(fVar21);
              fVar22 = extraout_s15_00;
              if (!bVar1) {
                fVar22 = (unaff_s30 - fVar33) / fVar21;
              }
              *(float *)(unaff_r7 + 0x70) = unaff_s30;
              if (!bVar1) {
                *(float *)(unaff_r7 + 0x74) = fVar22;
              }
              *(undefined1 *)(unaff_r7 + 0x6b) = 1;
              if (!bVar1) {
                *(undefined1 *)(unaff_r7 + 0x6c) = 1;
              }
            }
            if (NAN(fVar34)) {
              uVar17 = 0;
            }
            else {
              uVar17 = (uint)(unaff_r9 == 1);
            }
            *(uint *)(unaff_r7 + 0x38) = uVar17;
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
              bVar1 = NAN(fVar21);
              if (!bVar1) {
                fVar32 = (fVar34 - fVar32) * fVar21;
              }
              *(float *)(unaff_r7 + 0x74) = fVar34;
              if (!bVar1) {
                *(float *)(unaff_r7 + 0x70) = fVar32;
              }
              *(undefined1 *)(unaff_r7 + 0x6c) = 1;
              if (!bVar1) {
                *(undefined1 *)(unaff_r7 + 0x6b) = 1;
              }
            }
            func_0x0c3f030c(iVar3,2,unaff_r7 + 0x6b,unaff_r7 + 0x70);
            func_0x0c3f030c(fVar34,iVar3,0,unaff_r7 + 0x6c,unaff_r7 + 0x74);
            func_0x0c42124c(*(undefined4 *)(unaff_r7 + 0x70),*(undefined4 *)(unaff_r7 + 0x74),iVar3,
                            *(undefined4 *)(unaff_r7 + 0x58),*(undefined1 *)(unaff_r7 + 0x6b),
                            *(undefined1 *)(unaff_r7 + 0x6c));
            uVar24 = *(undefined4 *)
                      (iVar3 + (uint)*(byte *)(*(int *)(unaff_r7 + 0x40) + 0x2c75d752) * 4 + 0x1d8);
            unaff_d10 = CONCAT44(uVar20,uVar24);
            uVar19 = func_0x0c3f00dc(iVar3,*(int *)(unaff_r7 + 0x40));
            uVar19 = func_0x0c3ef258(uVar24,uVar19);
LAB_0c41fa8c:
            *(undefined4 *)(iVar3 + 0x128) = uVar19;
          }
          else if ((NAN(*(float *)(iVar3 + 0x128))) ||
                  ((*(char *)(*(int *)(iVar3 + 0x208) + 0x14) != '\0' &&
                   (*(int *)(unaff_r7 + 0x248) != *(int *)(iVar3 + 0x124))))) {
            uVar19 = func_0x0c3f00dc(iVar3,*(undefined4 *)(unaff_r7 + 0x40));
LAB_0c41fa88:
            uVar19 = func_0x0c3ef360(fVar32,uVar19);
            goto LAB_0c41fa8c;
          }
          *(undefined4 *)(iVar3 + 0x124) = *(undefined4 *)(unaff_r7 + 0x248);
        }
        fVar33 = (float)func_0x0c3ef694(iVar3);
        fVar25 = fVar25 + fVar33 + *(float *)(iVar3 + 0x128);
      }
    }
  }
  if (*(int *)(unaff_r7 + 0x60) == 0) {
    uVar19 = *(undefined4 *)(unaff_r7 + 0x60);
  }
  else if (fVar25 == fVar31 || fVar25 < fVar31 != (NAN(fVar25) || NAN(fVar31))) {
    uVar19 = 0;
  }
  else if (*(int *)(unaff_r7 + 0x30) == 0) {
    uVar19 = 1;
  }
  else {
    uVar19 = 1;
    if (*(int *)(unaff_r7 + 0x60) == 2) {
      *(undefined4 *)(unaff_r7 + 0x60) = 1;
      uVar19 = 1;
    }
  }
  *(undefined4 *)(unaff_r7 + 0x3c) = uVar19;
  uVar6 = (uint)(*(int *)(unaff_r7 + 0x50) == 1);
  if (*(int *)(unaff_r7 + 100) != 0) {
    uVar6 = 0;
  }
  fVar33 = 0.0;
  *(uint *)(unaff_r7 + 0xc) = uVar6;
  *(undefined4 *)(unaff_r7 + 0x9c) = 0;
  *(undefined4 *)(unaff_r7 + 0xa0) = 0;
  *(undefined4 *)(unaff_r7 + 0xa4) = 0;
  *(uint *)(unaff_r7 + 8) = (uint)!NAN(param_1) << 1;
  *(undefined4 *)(unaff_r7 + 0x38) = 0;
  *(undefined4 *)(unaff_r7 + 0x48) = 0;
  fVar34 = fVar33;
  fVar25 = fVar33;
  do {
    func_0x0c4349c0(unaff_r7 + 0xb4,0,0x2c);
    func_0x0c3fa820(unaff_r7 + 200,*(int *)(unaff_r4 + 0x200) - *(int *)(unaff_r4 + 0x1fc) >> 2);
    *(undefined4 *)(unaff_r7 + 0x74) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0x78) = 2;
    uVar19 = func_0x0c3efdc0(unaff_r7 + 0x74);
    uVar20 = func_0x0c3efe22();
    uVar19 = func_0x0c3ef240(uVar19,uVar20);
    *(undefined4 *)(unaff_r7 + 0x78) = 0x12;
    iVar3 = func_0x0c3efdc0(unaff_r7 + 0x74);
    uVar17 = (uint)(unaff_d10 >> 0x20);
    fVar32 = 0.0;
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
          fVar21 = (float)func_0x0c3ef694(iVar4,uVar19);
          fVar22 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar4 + 0x128),uVar17,iVar4,uVar19);
          fVar27 = fVar22 + fVar32 + fVar21;
          if (((fVar27 != fVar31 && fVar27 < fVar31 == (NAN(fVar27) || NAN(fVar31))) && (iVar3 != 0)
              ) && (*(int *)(unaff_r7 + 0xb4) != 0)) break;
          fVar32 = fVar32 + fVar21 + fVar22;
          *(float *)(unaff_r7 + 0xb8) = *(float *)(unaff_r7 + 0xb8) + fVar21 + fVar22;
          *(int *)(unaff_r7 + 0xb4) = *(int *)(unaff_r7 + 0xb4) + 1;
          iVar5 = func_0x0c3efdd6(iVar4);
          if (iVar5 != 0) {
            fVar21 = (float)func_0x0c3ef888(iVar4);
            *(float *)(unaff_r7 + 0xbc) = *(float *)(unaff_r7 + 0xbc) + fVar21;
            fVar21 = (float)func_0x0c3ef8c4(iVar4);
            *(float *)(unaff_r7 + 0xc0) =
                 *(float *)(unaff_r7 + 0xc0) + -fVar21 * *(float *)(iVar4 + 0x128);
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
    fVar32 = *(float *)(unaff_r7 + 0xbc);
    if ((fVar32 != 0.0 && fVar32 < 0.0 == NAN(fVar32)) && ((int)((uint)(fVar32 < 1.0) << 0x1f) < 0))
    {
      *(undefined4 *)(unaff_r7 + 0xbc) = 0x3f800000;
    }
    fVar32 = *(float *)(unaff_r7 + 0xc0);
    if ((fVar32 != 0.0 && fVar32 < 0.0 == NAN(fVar32)) && ((int)((uint)(fVar32 < 1.0) << 0x1f) < 0))
    {
      *(undefined4 *)(unaff_r7 + 0xc0) = 0x3f800000;
    }
    fVar21 = *(float *)(unaff_r7 + 0xb8);
    fVar32 = *(float *)(unaff_r7 + 0xbc);
    *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb4);
    *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0xb4);
    *(float *)(unaff_r7 + 0x8c) = fVar21;
    *(float *)(unaff_r7 + 0x90) = fVar32;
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
      fVar28 = fVar31;
      if (!NAN(fVar31)) goto LAB_0c421118;
LAB_0c41f928:
      if ((int)((uint)(fVar21 < 0.0) << 0x1f) < 0) {
        fVar21 = -fVar21;
        goto LAB_0c42111c;
      }
    }
    else {
      uVar24 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
      uVar20 = func_0x0c3ef46c(uVar24,*(undefined4 *)(unaff_r4 + 0xc4));
      uVar19 = *(undefined4 *)(unaff_r4 + 0xcc);
      *(undefined4 *)(unaff_r7 + 0x20) = uVar20;
      fVar23 = (float)func_0x0c3ef46c(uVar24,uVar19);
      fVar22 = (float)func_0x0c3ef46c(*(undefined4 *)(unaff_r4 + 200));
      unaff_d13 = CONCAT44(uVar24,fVar22);
      fVar27 = (float)func_0x0c3ef46c(*(undefined4 *)(unaff_r4 + 0xd0));
      uVar11 = *(uint *)(unaff_r7 + 0x5c);
      if (uVar11 < 2) {
        fVar27 = *(float *)(unaff_r7 + 0x24);
      }
      fVar28 = extraout_s15;
      if (uVar11 < 2) {
        fVar28 = *(float *)(unaff_r7 + 0x20);
      }
      if (uVar11 < 2) {
        fVar28 = fVar28 - fVar27;
      }
      else {
        fVar28 = fVar22 - *(float *)(unaff_r7 + 0x28);
      }
      fVar22 = extraout_s13;
      if (1 < uVar11) {
        fVar22 = *(float *)(unaff_r7 + 0x28);
      }
      if (uVar11 < 2) {
        fVar23 = fVar23 - fVar27;
      }
      else {
        fVar23 = fVar27 - fVar22;
      }
      if (((NAN(fVar28)) || (-1 < (int)((uint)(fVar21 < fVar28) << 0x1f))) &&
         ((NAN(fVar23) || (fVar28 = fVar23, -1 < (int)((uint)(fVar23 < fVar21) << 0x1f))))) {
        iVar3 = *(int *)(unaff_r4 + 0x208);
        if (*(char *)(iVar3 + 0xb) == '\0') {
          if (((!NAN(fVar32)) || (fVar22 = fVar21, fVar32 != 0.0)) &&
             (fVar32 = (float)func_0x0c3ef888(), fVar22 = fVar31, NAN(fVar32))) {
            fVar22 = (float)((uint)(fVar32 == 0.0) * (int)fVar21 +
                            (uint)(fVar32 != 0.0) * (int)fVar31);
          }
        }
        else {
          *(byte *)(unaff_r4 + 0x120) = *(byte *)(unaff_r4 + 0x120) | 4;
          fVar22 = fVar31;
        }
        fVar31 = fVar22;
        if (*(char *)(iVar3 + 0xb) != '\0') goto LAB_0c41f91c;
        goto LAB_0c41f928;
      }
LAB_0c421118:
      fVar31 = fVar28;
      fVar21 = fVar31 - fVar21;
LAB_0c42111c:
      *(float *)(unaff_r7 + 0xa8) = fVar21;
    }
    uVar11 = (uint)((ulonglong)unaff_d13 >> 0x20);
    if (*(int *)(unaff_r7 + 0xc) == 0) {
      fVar21 = *(float *)(unaff_r7 + 0xa8);
      fVar32 = 0.0;
      piVar18 = piVar14;
      while (uVar11 = (uint)((ulonglong)unaff_d13 >> 0x20), piVar13 != piVar18) {
        piVar16 = piVar18 + 1;
        uVar19 = *(undefined4 *)(*piVar18 + 0x128);
        *(int *)(unaff_r7 + 0x20) = *piVar18;
        fVar22 = (float)func_0x0c3f01e8(uVar19,uVar17);
        unaff_d13 = CONCAT44(uVar11,fVar22);
        piVar18 = piVar16;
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
          uVar19 = *(undefined4 *)(unaff_r7 + 0x20);
          if (fVar27 != 0.0) {
            fVar23 = fVar22 + fVar27 * (fVar21 / *(float *)(unaff_r7 + 0x90));
            *(float *)(unaff_r7 + 0x20) = fVar23;
            *(float *)(unaff_r7 + 0x14) = *(float *)(unaff_r7 + 0x90);
            fVar23 = (float)func_0x0c3f028c(fVar23,fVar31,uVar19);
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
      uVar19 = func_0x0c3efdc0(unaff_r7 + 0xb4);
      fVar22 = 0.0;
      *(undefined4 *)(unaff_r7 + 0x20) = uVar19;
      while (piVar18 != piVar14) {
        iVar3 = *piVar14;
        fVar23 = (float)func_0x0c3f01e8(*(undefined4 *)(iVar3 + 0x128),uVar17,iVar3);
        fVar27 = fVar23;
        if (!NAN(fVar32)) {
          if (0.0 <= fVar32) {
            if ((fVar32 != 0.0) && (fVar28 = (float)func_0x0c3ef888(iVar3), fVar28 != 0.0)) {
              fVar28 = fVar28 * (fVar32 / *(float *)(unaff_r7 + 0x90));
              goto LAB_0c4200f0;
            }
          }
          else {
            fVar28 = (float)func_0x0c3ef8c4(iVar3);
            fVar28 = -(fVar28 * fVar23);
            if (fVar28 != 0.0) {
              if (*(float *)(unaff_r7 + 0x94) != 0.0) {
                fVar28 = fVar28 * (fVar32 / *(float *)(unaff_r7 + 0x94));
              }
LAB_0c4200f0:
              fVar27 = (float)func_0x0c3f028c(fVar23 + fVar28,fVar31,iVar3);
            }
          }
        }
        *(float *)(unaff_r7 + 4) = fVar27;
        uVar19 = func_0x0c3ef694(iVar3);
        *(undefined4 *)(unaff_r7 + 0x14) = uVar19;
        fVar28 = (float)func_0x0c3ef694(iVar3);
        fVar26 = *(float *)(iVar3 + 0xd4);
        fVar29 = *(float *)(unaff_r7 + 4) + *(float *)(unaff_r7 + 0x14);
        fVar22 = fVar22 + (fVar27 - fVar23);
        *(float *)(unaff_r7 + 0x70) = fVar29;
        *(undefined1 *)(unaff_r7 + 0x6b) = 1;
        if (NAN(fVar26)) {
          if (((NAN(param_1)) || (iVar4 = func_0x0c3f017c(param_1,iVar3), iVar4 != 0)) ||
             ((*(int *)(unaff_r7 + 0x50) != 1 ||
              ((((*(int *)(unaff_r7 + 0x20) != 0 && (*(int *)(unaff_r7 + 0x3c) != 0)) ||
                (iVar4 = func_0x0c3f010c(), iVar4 != 4)) ||
               ((func_0x0c3ef6ec(unaff_r7 + 0x74,iVar3), *(char *)(unaff_r7 + 0x78) == '\x03' ||
                (func_0x0c3ef724(unaff_r7 + 0xb4,iVar3), *(char *)(unaff_r7 + 0xb8) == '\x03')))))))
             ) {
            iVar4 = func_0x0c3f017c(param_1,iVar3);
            if (iVar4 == 0) {
              *(float *)(unaff_r7 + 0x6c) = param_1;
              uVar8 = (undefined1)*(undefined4 *)(unaff_r7 + 8);
            }
            else {
              puVar12 = (undefined4 *)(iVar3 + 0x20c + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 8);
              uVar19 = *puVar12;
              *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(puVar12 + 1);
              fVar27 = (float)func_0x0c4686d4(uVar19,param_1);
              *(float *)(unaff_r7 + 0x6c) = fVar27 + fVar28;
              if ((*(int *)(unaff_r7 + 0x14) == 2) && (*(int *)(unaff_r7 + 0x50) != 1)) {
                uVar8 = 0;
              }
              else {
                uVar8 = !NAN(fVar27 + fVar28);
              }
            }
          }
          else {
            *(float *)(unaff_r7 + 0x6c) = param_1;
            uVar8 = 1;
          }
          *(undefined1 *)(unaff_r7 + 0x6a) = uVar8;
        }
        else {
          fVar29 = fVar29 - *(float *)(unaff_r7 + 0x14);
          if (*(uint *)(unaff_r7 + 0x5c) < 2) {
            fVar29 = fVar29 / fVar26;
          }
          else {
            fVar29 = fVar26 * fVar29;
          }
          *(float *)(unaff_r7 + 0x6c) = fVar28 + fVar29;
          *(undefined1 *)(unaff_r7 + 0x6a) = 1;
        }
        func_0x0c3f030c(fVar31,iVar3);
        func_0x0c3f030c(param_1,iVar3);
        iVar4 = func_0x0c3f017c(param_1,iVar3);
        if (((iVar4 == 0) && (iVar4 = func_0x0c3f010c(), iVar4 == 4)) &&
           (func_0x0c3ef6ec(unaff_r7 + 0x74,iVar3), *(char *)(unaff_r7 + 0x78) != '\x03')) {
          func_0x0c3ef724(unaff_r7 + 0xb4,iVar3);
        }
        uVar19 = *(undefined4 *)(unaff_r7 + 0x6c);
        uVar20 = *(undefined4 *)(unaff_r7 + 0x70);
        uVar8 = *(undefined1 *)(unaff_r7 + 0x6a);
        uVar9 = *(undefined1 *)(unaff_r7 + 0x6b);
        if (*(uint *)(unaff_r7 + 0x5c) < 2) {
          uVar19 = *(undefined4 *)(unaff_r7 + 0x70);
          uVar20 = *(undefined4 *)(unaff_r7 + 0x6c);
          uVar8 = *(undefined1 *)(unaff_r7 + 0x6b);
          uVar9 = *(undefined1 *)(unaff_r7 + 0x6a);
        }
        func_0x0c42124c(uVar19,uVar20,iVar3,*(byte *)(unaff_r4 + 0x120) & 3,uVar8,uVar9);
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
      *(float *)(unaff_r7 + 0xa8) = fVar21 - fVar22;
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
    fVar21 = (float)func_0x0c3efa60(uVar11);
    uVar19 = func_0x0c3efa88(uVar11);
    *(undefined4 *)(unaff_r7 + 0x20) = uVar19;
    if ((*(int *)(unaff_r7 + 0x60) == 2) && (fVar32 != 0.0 && fVar32 < 0.0 == NAN(fVar32))) {
      iVar4 = unaff_r4 + 0xc4;
      uVar7 = (uint)*(byte *)(unaff_r6 + 0x2c75d752);
      iVar3 = func_0x0c468830(*(undefined4 *)(iVar4 + uVar7 * 4));
      if ((iVar3 != 0) ||
         (fVar22 = (float)func_0x0c3ef46c(uVar17,*(undefined4 *)(iVar4 + uVar7 * 4)), NAN(fVar22)))
      {
        *(undefined4 *)(unaff_r7 + 0xa8) = 0;
      }
      else {
        fVar22 = (float)func_0x0c3ef46c(uVar17,*(undefined4 *)(iVar4 + uVar7 * 4));
        uVar19 = func_0x0c3ef258(0,((fVar22 - fVar21) - *(float *)(unaff_r7 + 0x20)) -
                                   (fVar31 - fVar32));
        *(undefined4 *)(unaff_r7 + 0xa8) = uVar19;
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
    fVar32 = fVar33;
    if (iVar3 != 0) {
LAB_0c4205c2:
      unaff_d10 = (ulonglong)uVar17 << 0x20;
      goto LAB_0c420424;
    }
    switch((uint)(*(int *)(unaff_r4 + 0x18) << 0x19) >> 0x1d) {
    case 1:
      fVar22 = *(float *)(unaff_r7 + 0xa8) * 0.5;
      goto code_r0x0c420420;
    case 2:
      fVar22 = *(float *)(unaff_r7 + 0xa8);
code_r0x0c420420:
      unaff_d10 = CONCAT44(uVar17,fVar22);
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
    *(float *)(unaff_r7 + 0xac) = fVar21 + (float)unaff_d10;
    *(undefined4 *)(unaff_r7 + 0xb0) = 0;
    uVar19 = func_0x0c3f4094();
    fVar22 = 0.0;
    uVar17 = *(uint *)(unaff_r7 + 0x48);
    *(undefined4 *)(unaff_r7 + 0x14) = uVar19;
    fVar21 = 0.0;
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
              fVar27 = (float)func_0x0c3ef910();
              iVar5 = *(int *)(unaff_r7 + 4);
              fVar27 = *(float *)(unaff_r7 + 0x40) + fVar27 + (float)unaff_d10;
              goto LAB_0c420748;
            }
          }
          else if (*(int *)(unaff_r7 + 100) != 0) {
            uVar19 = func_0x0c3ef498(fVar31,iVar4);
            *(undefined4 *)(unaff_r7 + 0x40) = uVar19;
            fVar27 = (float)func_0x0c3ef910();
            *(float *)(unaff_r7 + 0x40) = *(float *)(unaff_r7 + 0x40) + fVar27;
            fVar27 = (float)func_0x0c3ef5dc(iVar4);
            fVar27 = fVar27 + *(float *)(unaff_r7 + 0x40);
            iVar5 = (uint)*(byte *)(unaff_r6 + 0x2c75d756) << 2;
LAB_0c420748:
            *(float *)(iVar4 + iVar5 + 0xd8) = fVar27;
          }
        }
        else {
LAB_0c42061e:
          func_0x0c3ef6ec(unaff_r7 + 0x74,iVar4);
          if (*(char *)(unaff_r7 + 0x78) == '\x03') {
            *(float *)(unaff_r7 + 0xac) =
                 *(float *)(unaff_r7 + 0xa8) / (float)(longlong)iVar3 + *(float *)(unaff_r7 + 0xac);
          }
          fVar27 = *(float *)(unaff_r7 + 0xac);
          if (*(int *)(unaff_r7 + 100) != 0) {
            *(float *)(iVar4 + (uint)*(byte *)(unaff_r6 + 0x2c75d756) * 4 + 0xd8) =
                 *(float *)(unaff_r7 + 0xb4 + (uint)*(byte *)(unaff_r6 + 0x2c75d756) * 4) + fVar27;
          }
          *(float *)(unaff_r7 + 0x40) = fVar27;
          func_0x0c3ef724(unaff_r7 + 0x74,iVar4);
          if (*(char *)(unaff_r7 + 0x78) == '\x03') {
            *(float *)(unaff_r7 + 0xac) =
                 *(float *)(unaff_r7 + 0xa8) / (float)(longlong)iVar3 + *(float *)(unaff_r7 + 0x40);
          }
          *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xac);
          if ((*(int *)(unaff_r7 + 100) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
            fVar27 = (float)func_0x0c3ef694(iVar4);
            *(float *)(unaff_r7 + 0xb0) = param_1;
            *(float *)(unaff_r7 + 0xac) =
                 fVar27 + fVar32 + *(float *)(unaff_r7 + 0x104) + *(float *)(unaff_r7 + 0x40);
          }
          else {
            fVar27 = (float)func_0x0c3f0138();
            *(float *)(unaff_r7 + 0xac) = fVar27 + fVar32 + *(float *)(unaff_r7 + 0x40);
            if (*(int *)(unaff_r7 + 0x14) == 0) {
              *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0xb0);
              uVar19 = func_0x0c3f0138(iVar4);
              uVar19 = func_0x0c3ef258(*(undefined4 *)(unaff_r7 + 0x40),uVar19);
              *(undefined4 *)(unaff_r7 + 0xb0) = uVar19;
            }
            else {
              uVar19 = FUN_0c41e5cc(iVar4);
              *(undefined4 *)(unaff_r7 + 0x40) = uVar19;
              fVar27 = (float)func_0x0c3ef5dc(iVar4,0);
              uVar19 = *(undefined4 *)(iVar4 + 0x1dc);
              *(float *)(unaff_r7 + 4) = fVar27 + *(float *)(unaff_r7 + 0x40);
              *(undefined4 *)(unaff_r7 + 0x40) = uVar19;
              fVar27 = (float)func_0x0c3ef694(iVar4,0);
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
    fVar21 = param_1;
    if ((*(uint *)(unaff_r7 + 0x50) & 0xfd) == 0) {
      fVar21 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + *(float *)(unaff_r7 + 0xb0),
                                      *(undefined4 *)(unaff_r7 + 0x44),uVar11);
      fVar21 = fVar21 - *(float *)(unaff_r7 + 0x4c);
    }
    if ((*(int *)(unaff_r7 + 0x30) == 0) && (*(int *)(unaff_r7 + 0x50) == 1)) {
      *(float *)(unaff_r7 + 0xb0) = param_1;
    }
    fVar22 = (float)func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + *(float *)(unaff_r7 + 0xb0),
                                    *(undefined4 *)(unaff_r7 + 0x44),uVar11);
    fVar22 = fVar22 - *(float *)(unaff_r7 + 0x4c);
    unaff_d13 = CONCAT44(uVar11,fVar22);
    *(float *)(unaff_r7 + 0xb0) = fVar22;
    if (*(int *)(unaff_r7 + 100) != 0) {
      while (uVar19 = (undefined4)(unaff_d10 >> 0x20), *(uint *)(unaff_r7 + 0x48) < uVar6) {
        iVar3 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar3 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0xb4) = iVar3 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar4 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar4 == 2) {
            iVar4 = func_0x0c3ef528(iVar3);
            if (iVar4 != 0) {
              fVar27 = (float)func_0x0c3ef498(param_1,iVar3);
              fVar23 = (float)func_0x0c3ef910();
              unaff_d10 = CONCAT44(uVar19,fVar27 + fVar23);
              fVar28 = (float)func_0x0c3ef5dc(iVar3);
              fVar28 = fVar28 + fVar27 + fVar23;
              *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar28;
              if (!NAN(fVar28)) goto LAB_0c42087c;
            }
            fVar27 = (float)func_0x0c3ef910();
            unaff_d10 = CONCAT44(uVar19,fVar27);
            fVar23 = (float)func_0x0c3ef5dc(iVar3);
            *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar23 + fVar27;
          }
          else {
            iVar4 = func_0x0c3f010c();
            fVar27 = fVar30;
            if (((iVar4 == 4) &&
                (func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar3), *(char *)(unaff_r7 + 0xb8) != '\x03')) &&
               (func_0x0c3ef724(unaff_r7 + 0x74,iVar3), *(char *)(unaff_r7 + 0x78) != '\x03')) {
              iVar4 = func_0x0c3f017c(param_1,iVar3);
              if (iVar4 == 0) {
                fVar28 = *(float *)(iVar3 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8);
                unaff_d10 = CONCAT44(uVar19,fVar28);
                *(float *)(unaff_r7 + 0x74) = fVar28;
                fVar23 = fVar22;
                if (!NAN(*(float *)(iVar3 + 0xd4))) {
                  fVar23 = (float)func_0x0c3ef694(iVar3);
                  if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                    fVar29 = fVar28 / *(float *)(iVar3 + 0xd4);
                  }
                  else {
                    fVar29 = fVar28 * *(float *)(iVar3 + 0xd4);
                  }
                  fVar23 = fVar23 + fVar29;
                }
                *(float *)(unaff_r7 + 0xb4) = fVar23;
                fVar23 = (float)func_0x0c3ef694(iVar3);
                *(float *)(unaff_r7 + 0x74) = fVar23 + fVar28;
                *(undefined1 *)(unaff_r7 + 0x6c) = 1;
                *(undefined1 *)(unaff_r7 + 0x70) = 1;
                func_0x0c3f030c(fVar31,iVar3);
                fVar28 = (float)func_0x0c3f030c(param_1,iVar3);
                fVar23 = *(float *)(unaff_r7 + 0xb4);
                if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  fVar28 = *(float *)(unaff_r7 + 0x74);
                }
                if (1 < *(uint *)(unaff_r7 + 0x5c)) {
                  fVar28 = fVar23;
                  fVar23 = *(float *)(unaff_r7 + 0x74);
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
                if (NAN(fVar28)) {
                  uVar7 = 0;
                }
                else if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  uVar7 = *(uint *)(unaff_r7 + 100);
                }
                else {
                  uVar7 = uVar17 ^ 1;
                }
                uVar15 = 0;
                if (!NAN(fVar23)) {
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
              fVar23 = (float)func_0x0c3f0138(iVar3);
              fVar23 = fVar21 - fVar23;
              unaff_d10 = CONCAT44(uVar19,fVar23);
              func_0x0c3ef6ec(unaff_r7 + 0xb4,iVar3);
              if ((*(char *)(unaff_r7 + 0xb8) == '\x03') &&
                 (func_0x0c3ef724(unaff_r7 + 0x74,iVar3), *(char *)(unaff_r7 + 0x78) == '\x03')) {
                fVar23 = fVar23 * 0.5;
LAB_0c42091a:
                fVar27 = (float)func_0x0c3ef258(0,fVar23);
                fVar27 = fVar30 + fVar27;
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
                    fVar27 = fVar30 + fVar23;
                  }
                }
              }
            }
            iVar3 = iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4;
            *(float *)(iVar3 + 0xd8) = fVar34 + *(float *)(iVar3 + 0xd8) + fVar27;
          }
        }
LAB_0c42087c:
        *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x48) + 1;
      }
    }
    uVar19 = (undefined4)(unaff_d10 >> 0x20);
    fVar25 = (float)func_0x0c3ef258(fVar25,fVar32);
    fVar34 = fVar34 + fVar22;
    *(int *)(unaff_r7 + 0x48) = *(int *)(unaff_r7 + 0x38) + 1;
    if (*(uint *)(unaff_r7 + 0x34) <= uVar6) break;
    uVar19 = *(undefined4 *)(unaff_r7 + 0x48);
    *(uint *)(unaff_r7 + 0x48) = uVar6;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar19;
  } while( true );
  if ((*(int *)(unaff_r7 + 100) != 0) &&
     (((*(int *)(unaff_r7 + 0x30) != 0 && (1 < *(uint *)(unaff_r7 + 0x48))) ||
      (iVar3 = func_0x0c3f4094(), iVar3 != 0)))) {
    if (NAN(param_1)) goto LAB_0c420b42;
    fVar33 = param_1 - fVar34;
    switch((uint)(*(int *)(unaff_r4 + 0x18) << 0x16) >> 0x1d) {
    case 2:
code_r0x0c420bb0:
      fVar30 = fVar30 + fVar33 * 0.5;
      break;
    case 3:
      fVar30 = fVar30 + fVar33;
      break;
    case 4:
      if (param_1 == fVar34 || param_1 < fVar34 != (NAN(param_1) || NAN(fVar34))) break;
      uVar6 = *(uint *)(unaff_r7 + 0x48);
code_r0x0c420b56:
      fVar33 = fVar33 / (float)uVar6;
      goto LAB_0c420b5e;
    case 6:
      if ((param_1 != fVar34 && param_1 < fVar34 == (NAN(param_1) || NAN(fVar34))) &&
         (1 < *(uint *)(unaff_r7 + 0x48))) {
        uVar6 = *(uint *)(unaff_r7 + 0x38);
        goto code_r0x0c420b56;
      }
      break;
    case 7:
      if (param_1 == fVar34 || param_1 < fVar34 != (NAN(param_1) || NAN(fVar34)))
      goto code_r0x0c420bb0;
      uVar6 = *(uint *)(unaff_r7 + 0x48);
      fVar30 = fVar30 + fVar33 / (float)(uint)(*(int *)(unaff_r7 + 0x48) << 1);
      if (1 < uVar6) goto code_r0x0c420b56;
    }
LAB_0c420b42:
    fVar33 = 0.0;
LAB_0c420b5e:
    *(undefined4 *)(unaff_r7 + 0x40) = 0;
    uVar6 = 0;
    while( true ) {
      uVar11 = (uint)((ulonglong)unaff_d13 >> 0x20);
      uVar19 = (undefined4)(unaff_d10 >> 0x20);
      if (*(int *)(unaff_r7 + 0x48) == *(int *)(unaff_r7 + 0x40)) break;
      unaff_d13 = (ulonglong)uVar11 << 0x20;
      fVar32 = 0.0;
      fVar21 = 0.0;
      for (uVar17 = uVar6; uVar17 < *(uint *)(unaff_r7 + 0x34); uVar17 = uVar17 + 1) {
        iVar3 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar3 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0xb4) = iVar3 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar4 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar4 != 2) {
            if (*(int *)(iVar3 + 500) != *(int *)(unaff_r7 + 0x40)) break;
            fVar22 = *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
            if ((!NAN(fVar22)) && (fVar22 < 0.0 == NAN(fVar22))) {
              fVar27 = (float)func_0x0c3ef694(iVar3);
              fVar21 = (float)func_0x0c3ef258(fVar21,fVar27 + fVar22);
            }
            iVar4 = func_0x0c3f010c();
            if (iVar4 == 5) {
              fVar22 = (float)FUN_0c41e5cc(iVar3);
              fVar27 = (float)func_0x0c3ef5dc(iVar3,0);
              *(float *)(unaff_r7 + 0x3c) = fVar27 + fVar22;
              fVar23 = *(float *)(iVar3 + 0x1dc);
              fVar22 = (float)func_0x0c3ef694(iVar3,0);
              fVar27 = *(float *)(unaff_r7 + 0x3c);
              fVar32 = (float)func_0x0c3ef258(fVar32);
              fVar22 = (float)func_0x0c3ef258((int)unaff_d13,(fVar22 + fVar23) - fVar27);
              unaff_d13 = CONCAT44((int)((ulonglong)unaff_d13 >> 0x20),fVar22);
              fVar21 = (float)func_0x0c3ef258(fVar21,fVar32 + fVar22);
            }
          }
        }
      }
      fVar21 = fVar21 + fVar33;
      unaff_d10 = CONCAT44(uVar19,fVar21);
      for (; uVar6 < uVar17; uVar6 = uVar6 + 1) {
        iVar3 = func_0x0c3f4060();
        if (-1 < *(int *)(iVar3 + 0x18) << 9) {
          *(int *)(unaff_r7 + 0xb4) = iVar3 + 0x18;
          *(undefined4 *)(unaff_r7 + 0xb8) = 0x10;
          iVar4 = func_0x0c3efdc0(unaff_r7 + 0xb4);
          if (iVar4 != 2) {
            uVar19 = func_0x0c3f010c();
            uVar20 = (undefined4)((ulonglong)unaff_d13 >> 0x20);
            switch(uVar19) {
            case 1:
              fVar22 = (float)func_0x0c3ef5dc(iVar3);
              *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar22 + fVar30;
              break;
            case 2:
              *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar30 + (fVar21 - *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4
                                                + 0x1d8)) * 0.5;
              break;
            case 3:
              fVar22 = (float)func_0x0c3ef638(iVar3);
              fVar22 = ((fVar21 + fVar30) - fVar22) -
                       *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8);
              unaff_d13 = CONCAT44(uVar20,fVar22);
              *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) = fVar22;
              break;
            case 4:
              fVar22 = (float)func_0x0c3ef5dc(iVar3);
              *(float *)(iVar3 + (uint)*(byte *)(unaff_r5 + 0x2c75d756) * 4 + 0xd8) =
                   fVar22 + fVar30;
              iVar4 = func_0x0c3f017c(param_1,iVar3);
              if (iVar4 == 0) {
                if (*(uint *)(unaff_r7 + 0x5c) < 2) {
                  fVar27 = *(float *)(iVar3 + 0x1d8);
                  fVar22 = (float)func_0x0c3ef694(iVar3);
                  fVar22 = fVar22 + fVar27;
                  fVar27 = fVar21;
                }
                else {
                  fVar22 = *(float *)(iVar3 + 0x1dc);
                  fVar27 = (float)func_0x0c3ef694(iVar3);
                  fVar27 = fVar27 + fVar22;
                  fVar22 = fVar21;
                }
                unaff_d13 = CONCAT44(uVar20,fVar22);
                iVar4 = func_0x0c3ef2ac(fVar22,*(undefined4 *)(iVar3 + 0x1d8));
                if ((iVar4 == 0) ||
                   (iVar4 = func_0x0c3ef2ac(fVar27,*(undefined4 *)(iVar3 + 0x1dc)), iVar4 == 0)) {
                  func_0x0c42124c(fVar22,fVar27,iVar3,*(undefined4 *)(unaff_r7 + 0x58),1);
                }
              }
              break;
            case 5:
              fVar22 = (float)FUN_0c41e5cc(iVar3);
              fVar22 = (fVar32 + fVar30) - fVar22;
              unaff_d13 = CONCAT44(uVar20,fVar22);
              fVar27 = (float)func_0x0c3ef498(param_1,iVar3,0);
              *(float *)(iVar3 + 0xdc) = fVar27 + fVar22;
            }
          }
        }
      }
      fVar30 = fVar30 + fVar21;
      *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x40) + 1;
      uVar6 = uVar17;
    }
  }
  uVar20 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x1c),uVar11,uVar11);
  *(undefined4 *)(unaff_r4 + 0x1d8) = uVar20;
  uVar20 = func_0x0c3f028c(*(undefined4 *)(unaff_r7 + 0x18));
  iVar3 = *(int *)(unaff_r7 + 0x60);
  *(undefined4 *)(unaff_r4 + 0x1dc) = uVar20;
  if (iVar3 == 0) {
LAB_0c42053c:
    uVar19 = func_0x0c3f028c(fVar25,uVar19,uVar11);
LAB_0c420550:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r6 + 0x2c75d752) * 4 + 0x1d8) = uVar19;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar3 == 2) {
      if ((*(int *)(unaff_r7 + 0x60) == 2) && (iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar3 == 2)
         ) {
        fVar30 = *(float *)(unaff_r7 + 0x2c);
        uVar19 = func_0x0c3f01e8(fVar25,uVar19);
        uVar19 = func_0x0c3ef282(fVar30 + fVar31,uVar19);
        uVar19 = func_0x0c3ef258(uVar19,*(undefined4 *)(unaff_r7 + 0x2c));
        goto LAB_0c420550;
      }
    }
    else if (*(int *)(unaff_r7 + 0x60) == 2) goto LAB_0c42053c;
  }
  if (*(int *)(unaff_r7 + 0x50) == 0) {
LAB_0c421004:
    uVar19 = func_0x0c3f028c(*(float *)(unaff_r7 + 0x4c) + fVar34,*(undefined4 *)(unaff_r7 + 0x44),
                             uVar11);
LAB_0c42101c:
    *(undefined4 *)(unaff_r4 + (uint)*(byte *)(unaff_r5 + 0x2c75d752) * 4 + 0x1d8) = uVar19;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xb4) = *(undefined4 *)(unaff_r7 + 0x54);
    *(undefined4 *)(unaff_r7 + 0xb8) = 0x14;
    iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4);
    if (iVar3 == 2) {
      if ((*(int *)(unaff_r7 + 0x50) == 2) && (iVar3 = func_0x0c3efdc0(unaff_r7 + 0xb4), iVar3 == 2)
         ) {
        fVar31 = *(float *)(unaff_r7 + 0x4c);
        uVar19 = func_0x0c3f01e8(fVar31 + fVar34,*(undefined4 *)(unaff_r7 + 0x44));
        uVar19 = func_0x0c3ef282(fVar31 + param_1,uVar19);
        uVar19 = func_0x0c3ef258(uVar19,*(undefined4 *)(unaff_r7 + 0x4c));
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


