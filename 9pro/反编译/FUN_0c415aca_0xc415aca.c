//  @ 0xc415aca  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c415aca(int param_1,int param_2,uint param_3)

{
  char cVar1;
  char *pcVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  byte bVar7;
  undefined1 uVar8;
  undefined2 uVar9;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  byte bVar14;
  int unaff_r8;
  int iVar15;
  char unaff_r9;
  float *unaff_r10;
  float *pfVar16;
  int unaff_r11;
  uint uVar17;
  uint uVar18;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  bool bVar19;
  bool bVar20;
  float fVar21;
  float extraout_s12;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 unaff_d8;
  char in_stack_0000007c;
  float in_stack_0000008c;
  char cStack00000090;
  char cStack00000091;
  
code_r0x0c415aca:
  if (!(bool)in_ZR && in_NG == in_OV) {
    param_2 = 3;
    param_1 = 4;
    param_3 = 0;
  }
  func_0x0c434b28((int)&stack0x00000090 + param_1,(int)&stack0x00000090 + param_2,param_3);
  iVar15 = unaff_r8;
  do {
    unaff_r8 = iVar15;
    if (iVar15 < 4) {
      unaff_r8 = iVar15 + 1;
    }
    *(char *)((int)&stack0x00000090 + unaff_r11) = unaff_r9;
    if (iVar15 < 4) {
      unaff_r8 = (int)(char)unaff_r8;
    }
    do {
      do {
        pfVar16 = unaff_r10;
        unaff_r9 = unaff_r9 + '\x01';
        if (unaff_r9 == '@') {
          fVar25 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x630) * (int)cStack00000090)
                   * 60.0 * FUN_0c415a52;
          fVar23 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x630) * (int)cStack00000091)
                   * 60.0 * FUN_0c415a52;
          if ((int)((uint)(fVar25 < fVar23) << 0x1f) < 0) {
            fVar25 = fVar23;
          }
          *(float *)(unaff_r4 + 0x2cc) = fVar25;
          *(float *)(unaff_r4 + 0x2d0) = fVar23;
          if ((fVar25 == 0.0) || (fVar23 == 0.0)) {
            bVar19 = true;
          }
          else {
            fVar25 = fVar25 / fVar23 - 2.0;
            if (fVar25 == 0.0 || fVar25 < 0.0 != NAN(fVar25)) {
              bVar19 = fVar25 < -0.3 == NAN(fVar25);
            }
            else {
              bVar19 = fVar25 <= 0.3;
            }
          }
          FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x610),bVar19);
          fVar25 = ((float)(longlong)(int)((ulonglong)unaff_d8 >> 0x20) / fRam0c415a58) * 0.5 *
                   extraout_s12;
          *(float *)(unaff_r4 + (*(byte *)(unaff_r4 + 0x5bc) + 0x150) * 4) =
               (float)((uint)(0.0 < fVar25) * (int)fVar25 & 0xffff);
          fVar25 = (float)func_0x0c3f0ad4(*(undefined4 *)(unaff_r4 + 0x618));
          uVar11 = *(uint *)(unaff_r4 + 0x5d4);
          bVar19 = 8 < *(uint *)(unaff_r4 + 0x5d0);
          if (uVar11 == 0 && bVar19 <= uVar11) {
            cVar1 = *(char *)(unaff_r4 + 0x5bc);
            func_0x0c4349c0(&stack0x00000090,0,0x24,uVar11 - !bVar19);
            bVar14 = cVar1 + 1;
            puVar4 = (undefined4 *)(unaff_r4 + 0x540);
            puVar5 = (undefined4 *)&stack0x00000090;
            for (bVar7 = 0; bVar7 < bVar14; bVar7 = bVar7 + 1) {
              *puVar5 = *puVar4;
              puVar4 = puVar4 + 1;
              puVar5 = puVar5 + 1;
            }
            func_0x0c3f11b8(&stack0x00000090,bVar14);
            bVar7 = bVar14 >> 1;
            if ((bVar14 & 1) == 0) {
              fVar25 = ((&stack0x0000008c)[bVar7] +
                       *(float *)((int)&stack0x00000090 + (uint)bVar7 * 4)) * 0.5;
            }
            else {
              fVar25 = *(float *)((int)&stack0x00000090 + (uint)bVar7 * 4);
            }
            uVar11 = (uint)(0.0 < fVar25) * (int)fVar25;
          }
          else {
            uVar11 = (uint)(0.0 < fVar25) * (int)fVar25;
          }
          uVar11 = uVar11 & 0xffff;
          if (7 < *(byte *)(unaff_r4 + 0x5bc)) {
            _cStack00000090 = (float)(int)unaff_d8;
            fVar25 = (float)func_0x0c43ea78(unaff_r4 + 0x540,*(byte *)(unaff_r4 + 0x5bc),
                                            &stack0x00000090);
            *(ushort *)(unaff_r4 + 0x5ca) =
                 (ushort)(fVar25 != _FUN_0c415a5c &&
                         fVar25 < _FUN_0c415a5c == (NAN(fVar25) || NAN(_FUN_0c415a5c)));
          }
          uVar10 = *(ushort *)(*(int *)(unaff_r4 + 0x610) + 2);
          if (uVar11 < 0x15e) {
            if (uVar11 - 0xb4 < 0xaa) {
              if ((uVar10 < 5) && (*(char *)((int)unaff_r5 + 0x1b) == '\0')) goto LAB_0c415c1a;
              *(short *)(unaff_r4 + 0x5c4) = *(short *)(unaff_r4 + 0x5c4) + 1;
            }
            else if ((uVar11 - 0x79 < 0x3b) &&
                    ((uVar10 < 5 || (*(char *)((int)unaff_r5 + 0x1b) != '\0')))) {
              *(short *)(unaff_r4 + 0x5c6) = *(short *)(unaff_r4 + 0x5c6) + 1;
            }
            else {
              *(short *)(unaff_r4 + 0x5c8) = *(short *)(unaff_r4 + 0x5c8) + 1;
            }
          }
          else {
LAB_0c415c1a:
            *(short *)(unaff_r4 + 0x5c2) = *(short *)(unaff_r4 + 0x5c2) + 1;
          }
          uVar11 = *(uint *)(unaff_r4 + 0x5d0);
          *(uint *)(unaff_r4 + 0x5d0) = uVar11 + 1;
          *(uint *)(unaff_r4 + 0x5d4) = *(int *)(unaff_r4 + 0x5d4) + (uint)(0xfffffffe < uVar11);
          if (*(byte *)(unaff_r4 + 0x5bc) < 8) {
            in_stack_0000007c = *(byte *)(unaff_r4 + 0x5bc) + 1;
          }
          *(char *)(unaff_r4 + 0x5bc) = in_stack_0000007c;
          fVar25 = fRam0c415a60;
          uVar18 = (uint)*(ushort *)(unaff_r4 + 0x5c2);
          uVar11 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
          uVar17 = (uint)*(ushort *)(unaff_r4 + 0x5c8);
          iVar15 = uVar18 + *(ushort *)(unaff_r4 + 0x5c4);
          uVar12 = uVar11 + iVar15 + uVar17 & 0xffff;
          if (uVar12 - 0xf < 0x24) {
            fVar22 = (float)(longlong)(int)uVar12;
            fVar23 = fRam0c415a60;
            if (*(int *)(unaff_r4 + 0x5c4) != 0) {
              fVar23 = (float)uVar11 /
                       (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c4) + uVar11);
            }
            fVar21 = (float)uVar17 / fVar22;
            if (uVar18 == 0) {
              if (uVar17 != 0) {
                fVar22 = (float)(longlong)(int)(uVar11 + uVar17) / fVar22;
                if ((fVar22 == 0.6 || fVar22 < 0.6 != NAN(fVar22)) ||
                   ((fVar23 == 0.5 || fVar23 < 0.5 != NAN(fVar23) &&
                    (fVar21 == 0.3 || fVar21 < 0.3 != NAN(fVar21))))) {
                  uVar9 = 0x402;
                }
                else {
                  uVar9 = 0x301;
                }
                goto LAB_0c415cda;
              }
              if ((((int)((uint)(fVar23 < 0.3) << 0x1f) < 0) && (0x14 < uVar12)) &&
                 (*(char *)((int)unaff_r5 + 0x1b) == '\0')) {
                uVar9 = 0x100;
                goto LAB_0c415cda;
              }
              if (fVar23 < 0.2 == NAN(fVar23)) {
                uVar9 = 0x202;
                goto LAB_0c415cda;
              }
            }
            else {
              fVar24 = (float)uVar18 / fVar22;
              if (uVar17 == 0) {
                fVar22 = (float)(longlong)iVar15 / fVar22;
                if ((fVar22 == 0.6 || fVar22 < 0.6 != NAN(fVar22)) ||
                   (((-1 < (int)((uint)(fVar23 < 0.5) << 0x1f) ||
                     (*(char *)((int)unaff_r5 + 0x1b) != '\0')) &&
                    (fVar24 == 0.3 || fVar24 < 0.3 != NAN(fVar24))))) {
                  uVar9 = 0x602;
                }
                else {
                  uVar9 = 0x500;
                }
              }
              else if ((fVar21 == 0.6 || fVar21 < 0.6 != NAN(fVar21)) ||
                      (-1 < (int)((uint)(fVar24 < 0.3) << 0x1f))) {
                if (((int)((uint)(fVar21 < 0.3) << 0x1f) < 0) &&
                   (fVar24 != 0.6 && fVar24 < 0.6 == NAN(fVar24))) {
                  uVar9 = 0x900;
                }
                else {
                  uVar9 = 0x802;
                }
              }
              else {
                uVar9 = 0x701;
              }
LAB_0c415cda:
              *(undefined2 *)(unaff_r4 + 0x5be) = uVar9;
            }
            if (*(short *)(unaff_r4 + 0x5ca) == 1) {
              *(undefined2 *)(unaff_r4 + 0x5ca) = 0;
              uVar9 = 0xa02;
LAB_0c415cf0:
              *(undefined2 *)(unaff_r4 + 0x5be) = uVar9;
            }
          }
          else if (0x32 < uVar12) {
            func_0x0c4349c0(unaff_r4 + 0x5c2,0,10);
            uVar9 = 3;
            goto LAB_0c415cf0;
          }
          if (0x59 < *(byte *)(unaff_r4 + 0x5bd)) {
            uVar11 = (uint)*(byte *)(unaff_r4 + 0x5bd) - (uint)*(byte *)(unaff_r4 + 0xc);
            *(char *)(unaff_r4 + 0x5bd) = (char)uVar11;
            func_0x0c474dc0(unaff_r4 + 0x48,unaff_r4 + 0x48 + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                            (uVar11 & 0xff) << 2);
            func_0x0c474dc0(unaff_r4 + 0x2d4,unaff_r4 + 0x2d4 + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                            (uint)*(byte *)(unaff_r4 + 0x5bd) << 2);
          }
          fVar23 = (float)FUN_0c409e64();
          _cStack00000090 = fVar25;
          in_stack_0000008c = fVar25;
          if ((*(float *)(unaff_r4 + 0x2c) == 0.0) || (*(float *)(unaff_r4 + 0x44) == 0.0)) {
            fVar22 = 0.0;
            fVar25 = fVar22;
          }
          else {
            fVar22 = (float)func_0x0c43ea78(unaff_r4 + 0x18,6,&stack0x0000008c);
            fVar25 = (float)func_0x0c43ea78(unaff_r4 + 0x30,6,&stack0x00000090);
            *(ushort *)(unaff_r4 + 0x5e0) = (ushort)(0.0 < fVar22) * (short)(int)fVar22;
          }
          uVar11 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
          uVar12 = (uint)*(ushort *)(unaff_r4 + 0x5c2) + (uint)*(ushort *)(unaff_r4 + 0x5c4) +
                   uVar11 + (uint)*(ushort *)(unaff_r4 + 0x5c8) & 0xffff;
          if (*(int *)(unaff_r4 + 0x5c4) == 0) {
            fVar21 = 0.0;
          }
          else {
            fVar21 = (float)uVar11 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c4) + uVar11);
          }
          if ((char)unaff_r5[5] == '\x01') {
            if (*(char *)((int)unaff_r5 + 0x15) == '\x01') {
LAB_0c415dd4:
              uVar11 = unaff_r5[0x11] + (uint)(0xffffd8ef < (uint)unaff_r5[0x10]);
              if (unaff_r7 < uVar11 ||
                  uVar11 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0x10] + 10000U)) {
                if ((*(char *)(unaff_r4 + 0x5be) == '\x01') &&
                   (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
                  *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
                  func_0x0c486a24();
                  func_0x0c18b3e0(4,0x2c76456c,0x2c764f20,0x45);
                  FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x228));
                  FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x224));
                  *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
LAB_0c41680a:
                  *(undefined2 *)(unaff_r5 + 5) = 0;
                }
                else {
                  if ((*(char *)(unaff_r4 + 0xf) != '\x01') ||
                     (((*(char *)(unaff_r4 + 0x10) != '\0' ||
                       (*(char *)(unaff_r4 + 0x5be) != '\x01')) ||
                      (*(char *)(unaff_r5[1] + 0x638) == '\x02')))) {
                    if ((*(ushort *)(*(int *)(unaff_r4 + 0x604) + 2) < 5) ||
                       (*(char *)(unaff_r5[1] + 0x638) == '\x02')) goto LAB_0c416180;
                    *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
                    func_0x0c486a24();
                    func_0x0c18b3e0(4,0x2c76456c,0x2c764f6b,0x45);
                    FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x228));
                    FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x224));
                    *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
                    goto LAB_0c41680a;
                  }
                  *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
                  func_0x0c486a24();
                  func_0x0c18b3e0(4,0x2c76456c,0x2c764f4a,0x45);
                  FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x228));
                  FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x224));
                  *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
                  *(undefined2 *)(unaff_r5 + 5) = 0;
                }
                (*(code *)unaff_r5[0x14])(2);
                FUN_0c40f538();
                FUN_0c40aaca(unaff_r5[2]);
              }
              else if (*(char *)(unaff_r5[1] + 0x638) != '\x02') {
                *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
                *(undefined2 *)(unaff_r5 + 5) = 0x200;
                (*(code *)unaff_r5[0x14])(2);
                func_0x0c486a24();
                func_0x0c18b3e0(2,0x2c76456c,0x2c764f8f,0x49);
                FUN_0c40f538();
              }
            }
            else {
              if ((((*(char *)(unaff_r4 + 0x5be) == '\x01') || (*(char *)(unaff_r4 + 0xf) != '\x01')
                   ) || (-1 < (int)((uint)(fVar22 < 7.0) << 0x1f))) ||
                 ((-1 < (int)((uint)(fVar25 < 0.5) << 0x1f) ||
                  (in_stack_0000008c == 55.0 || in_stack_0000008c < 55.0 != NAN(in_stack_0000008c)))
                 )) {
                if ((*(char *)(unaff_r4 + 0x5bf) == '\v') && (uVar12 != 0)) {
                  uVar8 = 0;
LAB_0c416278:
                  *(undefined1 *)(unaff_r4 + 0x5bf) = uVar8;
                }
              }
              else {
                if (*(ushort *)(unaff_r4 + 0x5e4) < 0xb) {
                  if (((2000 < *(uint *)(*unaff_r5 + 0xc)) &&
                      (in_stack_0000008c != 160.0 &&
                       in_stack_0000008c < 160.0 == NAN(in_stack_0000008c))) &&
                     ((int)((uint)(fVar22 < 5.0) << 0x1f) < 0)) {
LAB_0c416276:
                    uVar8 = 0xc;
                    goto LAB_0c416278;
                  }
                }
                else if (0x96 < *(uint *)(*unaff_r5 + 0xc)) goto LAB_0c416276;
                func_0x0c4349c0(unaff_r4 + 0x5c2,0,10);
                *(undefined2 *)(unaff_r4 + 0x5be) = 0xb03;
              }
              if (*(char *)(unaff_r4 + 0xf) == '\0') {
                if (*(char *)(unaff_r4 + 0x10) != '\x01') goto LAB_0c41632a;
                if (((4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)) &&
                    (*(char *)(unaff_r4 + 0x5be) == '\0')) &&
                   (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
                  *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
                  func_0x0c486a24();
                  func_0x0c18b3e0(4,0x2c76456c,0x2c764d6e,0x45);
                  *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
LAB_0c416160:
                  *(undefined1 *)(unaff_r5 + 0x12) = 1;
                  goto LAB_0c416164;
                }
                if (((4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)) &&
                    (*(char *)(unaff_r4 + 0x5bf) == '\v')) &&
                   ((9 < *(ushort *)(unaff_r4 + 0x5c2) &&
                    ((*(ushort *)(unaff_r4 + 0x5c2) == uVar12 &&
                     (*(char *)(unaff_r5[1] + 0x638) != '\x02')))))) {
                  *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
                  func_0x0c486a24();
                  func_0x0c18b3e0(4,0x2c76456c,0x2c764d8a,0x45);
                  *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
                  goto LAB_0c416160;
                }
                if ((1000.0 < fVar23) || (*(ushort *)(unaff_r4 + 0x5c2) < 4)) {
LAB_0c41632a:
                  if (fVar22 != 16.0 && fVar22 < 16.0 == NAN(fVar22)) goto LAB_0c416486;
                  goto LAB_0c41633a;
                }
                fVar24 = *(float *)(unaff_r4 + 0x2c8) - *(float *)(unaff_r4 + 0x2cc);
                if (fVar24 == 0.0 || fVar24 < 0.0 != NAN(fVar24)) {
                  if ((int)((uint)(fVar24 < -20.0) << 0x1f) < 0) goto LAB_0c4163b8;
                  goto LAB_0c41632a;
                }
                if (fVar24 == 20.0 || fVar24 < 20.0 != NAN(fVar24)) goto LAB_0c41632a;
LAB_0c4163b8:
                fVar24 = *(float *)(unaff_r4 + 0x2c8) - *(float *)(unaff_r4 + 0x2d0);
                if (fVar24 == 0.0 || fVar24 < 0.0 != NAN(fVar24)) {
                  if (fVar24 <= -15.0) goto LAB_0c4163d8;
                  goto LAB_0c41632a;
                }
                if (fVar24 < 15.0 != NAN(fVar24)) goto LAB_0c41632a;
LAB_0c4163d8:
                if ((((*(ushort *)(*(int *)(unaff_r4 + 0x610) + 2) < 4) ||
                     (*(ushort *)(unaff_r4 + 0x5e8) < 0xb)) || (*(uint *)(*unaff_r5 + 0xc) < 0x51))
                   || (*(char *)(unaff_r5[1] + 0x638) == '\x02')) goto LAB_0c41632a;
                *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
                func_0x0c486a24();
                func_0x0c18b3e0(4,0x2c76456c,0x2c764da8,0x45);
                *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
LAB_0c416434:
                *(undefined1 *)(unaff_r5 + 0x12) = 1;
LAB_0c416164:
                *(undefined1 *)(unaff_r5 + 5) = 2;
LAB_0c416168:
                (*(code *)unaff_r5[0x14])();
LAB_0c41616c:
                FUN_0c40f538();
                FUN_0c40aaca(unaff_r5[2]);
              }
              else {
                if (fVar22 != 16.0 && fVar22 < 16.0 == NAN(fVar22)) {
LAB_0c416486:
                  if ((*(ushort *)(unaff_r4 + 0x5de) < 4) || (*(char *)(unaff_r4 + 0x10) != '\x01'))
                  goto LAB_0c41651c;
                  if (((*(uint *)(*unaff_r5 + 0xc) < 100) ||
                      (-1 < (int)((uint)(fVar21 < 0.35) << 0x1f))) ||
                     ((*(short *)(unaff_r4 + 0x5c8) != 0 ||
                      (uVar11 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
                      uVar11 <= unaff_r7 &&
                      (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar11 - unaff_r7))))
                  goto LAB_0c41633a;
                  func_0x0c486a24();
                  func_0x0c18b3e0(4,0x2c76456c,0x2c764dcd,0x45);
                  *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
                  *(undefined1 *)(unaff_r5 + 0x12) = 1;
LAB_0c416502:
                  *(undefined1 *)(unaff_r5 + 5) = 2;
LAB_0c416506:
                  if (*(char *)(unaff_r5[1] + 0x638) != '\x02') {
                    *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
                    goto LAB_0c416168;
                  }
                  goto LAB_0c41616c;
                }
LAB_0c41651c:
                if (((*(char *)(unaff_r4 + 0xf) == '\x01') &&
                    ((*(char *)(unaff_r4 + 0x10) == '\0' && (*(char *)(unaff_r4 + 0x5be) == '\x01'))
                    )) && (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
                  *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
                  func_0x0c486a24();
                  if ((((fVar22 == 16.0 || fVar22 < 16.0 != NAN(fVar22)) ||
                       (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 5)) || (300.0 < fVar23)) ||
                     (uVar11 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
                     uVar11 <= unaff_r7 &&
                     (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar11 - unaff_r7)) {
                    func_0x0c18b3e0(4,0x2c76456c,0x2c764e12,0x45);
                    *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
                  }
                  else {
                    func_0x0c18b3e0(4,0x2c76456c,0x2c764df1,0x45);
                    *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
                    *(undefined1 *)(unaff_r5 + 0x12) = 1;
                  }
                  goto LAB_0c416164;
                }
LAB_0c41633a:
                uVar17 = unaff_r5[0x10];
                uVar11 = unaff_r5[0x11] + (uint)(0xffff7747 < uVar17);
                if (uVar11 < unaff_r7 || unaff_r7 - uVar11 < (uint)(uVar17 + 35000 <= unaff_r6)) {
                  if (((fVar22 < 15.0 == NAN(fVar22)) &&
                      (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) ||
                     (*(char *)(unaff_r4 + 0x5be) == '\0')) {
                    func_0x0c486a24();
                    uVar6 = 0x2c764e33;
                  }
                  else {
                    func_0x0c486a24();
                    if (((*(ushort *)(unaff_r4 + 0x5e2) < 0x14) ||
                        (*(uint *)(*unaff_r5 + 0xc) < 0x51)) || (*(short *)(unaff_r4 + 0x5de) == 0))
                    {
LAB_0c416d62:
                      func_0x0c18b3e0(4,0x2c76456c,0x2c764e93,0x45);
                      *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
                      goto LAB_0c416502;
                    }
                    if (fVar22 < 5.0 == NAN(fVar22)) {
                      uVar6 = 0x2c764e53;
                    }
                    else {
                      if (((*(uint *)(*unaff_r5 + 0xc) < 0xc9) ||
                          (*(ushort *)(unaff_r4 + 0x5c2) < 10)) ||
                         ((*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 4 ||
                          (*(ushort *)(*(int *)(unaff_r4 + 0x608) + 2) < 2)))) goto LAB_0c416d62;
                      uVar6 = 0x2c764e73;
                    }
                  }
                  func_0x0c18b3e0(4,0x2c76456c,uVar6,0x45);
                  *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
                  *(undefined1 *)(unaff_r5 + 0x12) = 1;
                  goto LAB_0c416502;
                }
                if (*(char *)(unaff_r4 + 0x5be) == '\x01') {
                  if (*(char *)(unaff_r5[1] + 0x638) != '\x02') {
                    *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
                    func_0x0c486a24();
                    func_0x0c18b3e0(4,0x2c76456c,0x2c764eb1,0x45);
                    *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
                    goto LAB_0c416164;
                  }
                }
                else if ((*(char *)(unaff_r4 + 0x5be) == '\0') &&
                        (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
                  *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
                  func_0x0c486a24();
                  func_0x0c18b3e0(4,0x2c76456c,0x2c764eda,0x45);
                  *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
                  goto LAB_0c416434;
                }
                iVar15 = *unaff_r5;
                if (((0x23 < *(ushort *)(iVar15 + 4)) && (0x23 < *(uint *)(iVar15 + 0xc))) &&
                   (uVar11 = unaff_r5[0x11] + (uint)(0xffffec77 < uVar17),
                   uVar11 < unaff_r7 || unaff_r7 - uVar11 < (uint)(uVar17 + 5000 <= unaff_r6))) {
                  uVar10 = *(ushort *)(iVar15 + 0x2c);
                  if ((short)uVar10 < 0) {
                    uVar10 = -uVar10;
                  }
                  if (uVar10 < 300) {
                    iVar13 = (int)*(short *)(iVar15 + 0x28);
                    if (iVar13 < 0) {
                      iVar13 = -iVar13;
                    }
                    if ((iVar13 - 0x33fU & 0xffff) < 0x9f) {
                      uVar10 = *(ushort *)(iVar15 + 0x2a);
                      if ((short)uVar10 < 0) {
                        uVar10 = -uVar10;
                      }
                      if (((uVar10 < 500) && (uVar12 != 0)) &&
                         ((*(short *)(unaff_r4 + 0x5c8) == 0 &&
                          ((fVar21 = *(float *)(unaff_r4 + 0x5b8),
                           fVar21 != 30.0 && fVar21 < 30.0 == NAN(fVar21) &&
                           (*(short *)(unaff_r4 + 0x5de) != 0)))))) {
                        func_0x0c486a24();
                        func_0x0c18b3e0(4,0x2c76456c,0x2c764f03,0x45);
                        *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
                        *(undefined1 *)(unaff_r5 + 5) = 2;
                        *(undefined1 *)(unaff_r5 + 0x12) = 1;
                        *(undefined1 *)((int)unaff_r5 + 0x16) = 1;
                        goto LAB_0c416506;
                      }
                    }
                  }
                }
              }
              if (*(char *)((int)unaff_r5 + 0x15) == '\x01') goto LAB_0c415dd4;
            }
LAB_0c416180:
            uVar10 = *(byte *)(unaff_r5 + 5) & 0xfd;
            bVar19 = (*(byte *)(unaff_r5 + 5) & 0xfd) == 0;
            if (bVar19) {
              *(ushort *)(unaff_r4 + 0x5e2) = uVar10;
            }
            if (bVar19) {
              *(ushort *)(unaff_r4 + 0x5e4) = uVar10;
            }
          }
          if (*(char *)((int)unaff_r5 + 0x1b) == '\0') {
            return 0;
          }
          if (*(char *)((int)unaff_r5 + 0x19) == '\0') {
            return 0;
          }
          if (((*(char *)(unaff_r4 + 0x5be) == '\x01') ||
              (-1 < (int)((uint)(fVar22 < 10.0) << 0x1f))) ||
             ((-1 < (int)((uint)(fVar25 < 0.5) << 0x1f) ||
              (in_stack_0000008c == 50.0 || in_stack_0000008c < 50.0 != NAN(in_stack_0000008c))))) {
            if ((*(char *)(unaff_r4 + 0x5bf) == '\v') && (uVar12 != 0)) {
              *(undefined1 *)(unaff_r4 + 0x5bf) = 0;
            }
          }
          else {
            func_0x0c4349c0(unaff_r4 + 0x5c2,0,10);
            *(undefined2 *)(unaff_r4 + 0x5be) = 0xb03;
          }
          if (*(char *)(unaff_r4 + 0x5be) == '\x01') {
            uVar11 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
            if (unaff_r7 < uVar11 || uVar11 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U))
            {
              if (*(char *)(unaff_r4 + 0xe) == '\0') {
                *(undefined1 *)(unaff_r4 + 0xe) = 1;
                func_0x0c486a24();
                func_0x0c18b3e0(4,0x2c76456c,0x2c764fb1,0x45);
              }
LAB_0c416248:
              uVar8 = 1;
LAB_0c41624a:
              *(undefined1 *)((int)unaff_r5 + 0x19) = uVar8;
              goto LAB_0c4169fa;
            }
LAB_0c416992:
            cVar1 = *(char *)(unaff_r4 + 0xf);
            if (cVar1 == '\0') {
              if ((*(char *)(unaff_r4 + 0x10) == '\x01') &&
                 (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) {
                if (((ushort)(*(short *)(unaff_r4 + 0x5c8) - 2U) < 0xc) &&
                   ((short)(*(short *)(unaff_r4 + 0x5c6) +
                           *(short *)(unaff_r4 + 0x5c2) + *(short *)(unaff_r4 + 0x5c4)) == 0)) {
                  func_0x0c486a24();
                  func_0x0c18b3e0(4,0x2c76456c,0x2c764ff9,0x45);
                }
                else if ((*(char *)((int)unaff_r5 + 0x1b) != '\x03') &&
                        (*(ushort *)(unaff_r5 + 4) < 0x15)) {
                  func_0x0c486a24();
                  func_0x0c18b3e0(4,0x2c76456c,0x2c765018,0x45);
                  goto LAB_0c416982;
                }
                goto LAB_0c4169fa;
              }
            }
            else if (((cVar1 == '\x01') && (*(char *)(unaff_r4 + 0x10) == '\0')) &&
                    (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 2)) {
              if (*(char *)(unaff_r4 + 0xe) == '\0') {
                *(undefined1 *)(unaff_r4 + 0xe) = 1;
                func_0x0c486a24();
                func_0x0c18b3e0(4,0x2c76456c,0x2c765037,0x45);
              }
              goto LAB_0c416248;
            }
            uVar11 = unaff_r5[0xe];
            uVar12 = unaff_r5[0xf] + (uint)(0xffff7747 < uVar11);
            if (uVar12 <= unaff_r7 && (uint)(unaff_r6 <= uVar11 + 35000) <= uVar12 - unaff_r7)
            goto LAB_0c4169fa;
            uVar12 = unaff_r5[0xf] + (uint)(0xffffb1df < uVar11);
            if ((unaff_r7 <= uVar12 && (uint)(uVar11 + 20000 <= unaff_r6) <= unaff_r7 - uVar12) ||
               (*(char *)((int)unaff_r5 + 0x19) != '\x01')) {
              if (fVar22 < 20.0 != NAN(fVar22)) goto LAB_0c416c10;
              goto LAB_0c416a06;
            }
            if (((((*(char *)(unaff_r4 + 0x10) == '\x01') && (cVar1 == '\x01')) &&
                 (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) &&
                ((fVar22 < 19.0 == NAN(fVar22) && (3 < *(ushort *)(unaff_r4 + 0x5e8))))) &&
               (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
              *(undefined1 *)(unaff_r5 + 0x12) = 1;
              func_0x0c486a24();
              func_0x0c18b3e0(4,0x2c76456c,0x2c765056,0x45);
              uVar8 = 0;
              goto LAB_0c41624a;
            }
            if (fVar22 < 20.0 == NAN(fVar22)) goto LAB_0c416a06;
          }
          else {
            if ((*(char *)(unaff_r4 + 0x5be) != '\0') ||
               (uVar11 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]),
               uVar11 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U) <= uVar11 - unaff_r7
               )) goto LAB_0c416992;
            uVar10 = *(ushort *)(unaff_r5 + 4);
            if (*(char *)((int)unaff_r5 + 0x1b) == '\x03') {
              bVar20 = 4 < uVar10;
              bVar19 = uVar10 == 5;
            }
            else {
              bVar20 = 0x13 < uVar10;
              bVar19 = uVar10 == 0x14;
            }
            if (!bVar20 || bVar19) {
              func_0x0c486a24();
              func_0x0c18b3e0(4,0x2c76456c,0x2c764fd5,0x45);
LAB_0c416982:
              *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
              *(undefined1 *)(unaff_r5 + 0x12) = 1;
            }
LAB_0c4169fa:
            if (fVar22 < 20.0 == NAN(fVar22)) {
LAB_0c416a06:
              if ((*(ushort *)(unaff_r4 + 0x5de) < 5) || (*(uint *)(*unaff_r5 + 0xc) < 0xf))
              goto LAB_0c416bf8;
              uVar11 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
              if (unaff_r7 <= uVar11 &&
                  (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar11)
              goto LAB_0c416c10;
              if (*(char *)((int)unaff_r5 + 0x1b) != '\x03') {
                func_0x0c486a24();
                func_0x0c18b3e0(4,0x2c76456c,0x2c765075,0x45);
                *(undefined1 *)(unaff_r5 + 0x12) = 1;
                *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
                goto LAB_0c416bf8;
              }
            }
            else {
LAB_0c416bf8:
              uVar11 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
              if (unaff_r7 <= uVar11 &&
                  (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar11)
              goto LAB_0c416c10;
            }
            if (*(char *)((int)unaff_r5 + 0x19) != '\x01') goto LAB_0c416c10;
          }
          if (*(char *)(unaff_r4 + 0xd) != '\0') {
            return 0;
          }
          if (*(char *)(unaff_r4 + 0x10) != '\0') {
            return 0;
          }
          if (*(char *)(unaff_r4 + 0xf) != '\0') {
            return 0;
          }
          *(undefined1 *)((int)unaff_r5 + 0x19) = 2;
          *(undefined1 *)(unaff_r4 + 0xd) = 2;
          func_0x0c486a24();
          func_0x0c18b3e0(4,0x2c76456c,0x2c765098,0x45);
LAB_0c416c10:
          if ((*(char *)((int)unaff_r5 + 0x19) == '\x02') &&
             (uVar11 = unaff_r5[0xf] + (uint)(0xffff9e57 < (uint)unaff_r5[0xe]),
             uVar11 < unaff_r7 || unaff_r7 - uVar11 < (uint)(unaff_r5[0xe] + 25000U <= unaff_r6))) {
            if ((fVar23 == 600.0 || fVar23 < 600.0 != NAN(fVar23)) &&
               ((*(ushort *)(*(int *)(unaff_r4 + 0x604) + 2) < 6 ||
                (*(char *)(unaff_r4 + 0x10) != '\0')))) {
              if ((((3 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)) &&
                   (*(char *)(unaff_r4 + 0xf) == '\0')) &&
                  (6 < *(ushort *)(*(int *)(unaff_r4 + 0x608) + 2))) &&
                 (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
                func_0x0c486a24();
                func_0x0c18b3e0(4,0x2c76456c,0x2c7650cb,0x45);
                *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
                *(undefined1 *)(unaff_r5 + 0x12) = 1;
              }
            }
            else {
              *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
              func_0x0c486a24();
              func_0x0c18b3e0(4,0x2c76456c,0x2c7650af,0x45);
            }
            uVar11 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
            if (((unaff_r7 < uVar11 ||
                  uVar11 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) &&
                (*(char *)(unaff_r4 + 0x10) == '\x01')) &&
               ((*(char *)(unaff_r4 + 0xf) == '\x01' &&
                (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))))) {
              *(undefined1 *)(unaff_r5 + 0x12) = 1;
              func_0x0c486a24();
              func_0x0c18b3e0(4,0x2c76456c,0x2c7650e9,0x45);
              *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
            }
          }
                    /* WARNING: Read-only address (ram,0x0c415a5c) is written */
                    /* WARNING: Read-only address (ram,0x0c415a60) is written */
          return 0;
        }
        fVar25 = pfVar16[1];
        unaff_r10 = pfVar16 + 1;
      } while ((-1 < (int)((uint)(*pfVar16 < fVar25) << 0x1f)) ||
              (fVar25 < pfVar16[2] != (NAN(fVar25) || NAN(pfVar16[2]))));
      pcVar2 = &stack0x00000090;
      cVar1 = '\0';
      while (cVar3 = cVar1, unaff_r11 = (int)cVar3, unaff_r11 < unaff_r8) {
        fVar23 = *(float *)(unaff_r4 + (*pcVar2 + 0x10e) * 4 + 4);
        pcVar2 = pcVar2 + 1;
        cVar1 = cVar3 + '\x01';
        if (fVar25 != fVar23 && fVar25 < fVar23 == (NAN(fVar25) || NAN(fVar23))) {
          param_3 = (uint)(byte)(3 - cVar3);
          in_OV = SBORROW4(unaff_r11,3);
          in_NG = unaff_r11 + -3 < 0;
          in_ZR = unaff_r11 == 3;
          param_2 = 3 - param_3;
          param_1 = 4 - param_3;
          goto code_r0x0c415aca;
        }
      }
      iVar15 = unaff_r8;
      unaff_r11 = unaff_r8;
    } while (3 < unaff_r8);
  } while( true );
}


