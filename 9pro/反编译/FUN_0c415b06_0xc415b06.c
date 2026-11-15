//  @ 0xc415b06  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c415b06(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  byte bVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  byte bVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  bool bVar17;
  float fVar18;
  float extraout_s12;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 unaff_d8;
  char in_stack_0000007c;
  float in_stack_0000008c;
  char cStack00000090;
  char cStack00000091;
  
  fVar22 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x630) * (int)cStack00000090) * 60.0
           * FUN_0c415a52;
  fVar20 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x630) * (int)cStack00000091) * 60.0
           * FUN_0c415a52;
  if ((int)((uint)(fVar22 < fVar20) << 0x1f) < 0) {
    fVar22 = fVar20;
  }
  *(float *)(unaff_r4 + 0x2cc) = fVar22;
  *(float *)(unaff_r4 + 0x2d0) = fVar20;
  if ((fVar22 == 0.0) || (fVar20 == 0.0)) {
    bVar16 = true;
  }
  else {
    fVar22 = fVar22 / fVar20 - 2.0;
    if (fVar22 == 0.0 || fVar22 < 0.0 != NAN(fVar22)) {
      bVar16 = fVar22 < -0.3 == NAN(fVar22);
    }
    else {
      bVar16 = fVar22 <= 0.3;
    }
  }
  FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x610),bVar16);
  fVar22 = ((float)(longlong)(int)((ulonglong)unaff_d8 >> 0x20) / fRam0c415a58) * 0.5 * extraout_s12
  ;
  *(float *)(unaff_r4 + (*(byte *)(unaff_r4 + 0x5bc) + 0x150) * 4) =
       (float)((uint)(0.0 < fVar22) * (int)fVar22 & 0xffff);
  fVar22 = (float)func_0x0c3f0ad4(*(undefined4 *)(unaff_r4 + 0x618));
  uVar9 = *(uint *)(unaff_r4 + 0x5d4);
  bVar16 = 8 < *(uint *)(unaff_r4 + 0x5d0);
  if (uVar9 == 0 && bVar16 <= uVar9) {
    cVar1 = *(char *)(unaff_r4 + 0x5bc);
    func_0x0c4349c0(&stack0x00000090,0,0x24,uVar9 - !bVar16);
    bVar12 = cVar1 + 1;
    puVar2 = (undefined4 *)(unaff_r4 + 0x540);
    puVar3 = (undefined4 *)&stack0x00000090;
    for (bVar5 = 0; bVar5 < bVar12; bVar5 = bVar5 + 1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    func_0x0c3f11b8(&stack0x00000090,bVar12);
    bVar5 = bVar12 >> 1;
    if ((bVar12 & 1) == 0) {
      fVar22 = ((&stack0x0000008c)[bVar5] + *(float *)((int)&stack0x00000090 + (uint)bVar5 * 4)) *
               0.5;
    }
    else {
      fVar22 = *(float *)((int)&stack0x00000090 + (uint)bVar5 * 4);
    }
    uVar9 = (uint)(0.0 < fVar22) * (int)fVar22;
  }
  else {
    uVar9 = (uint)(0.0 < fVar22) * (int)fVar22;
  }
  uVar9 = uVar9 & 0xffff;
  if (7 < *(byte *)(unaff_r4 + 0x5bc)) {
    _cStack00000090 = (float)(int)unaff_d8;
    fVar22 = (float)func_0x0c43ea78(unaff_r4 + 0x540,*(byte *)(unaff_r4 + 0x5bc),&stack0x00000090);
    *(ushort *)(unaff_r4 + 0x5ca) =
         (ushort)(fVar22 != _FUN_0c415a5c &&
                 fVar22 < _FUN_0c415a5c == (NAN(fVar22) || NAN(_FUN_0c415a5c)));
  }
  uVar8 = *(ushort *)(*(int *)(unaff_r4 + 0x610) + 2);
  if (uVar9 < 0x15e) {
    if (uVar9 - 0xb4 < 0xaa) {
      if ((uVar8 < 5) && (*(char *)((int)unaff_r5 + 0x1b) == '\0')) goto LAB_0c415c1a;
      *(short *)(unaff_r4 + 0x5c4) = *(short *)(unaff_r4 + 0x5c4) + 1;
    }
    else if ((uVar9 - 0x79 < 0x3b) && ((uVar8 < 5 || (*(char *)((int)unaff_r5 + 0x1b) != '\0')))) {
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
  uVar9 = *(uint *)(unaff_r4 + 0x5d0);
  *(uint *)(unaff_r4 + 0x5d0) = uVar9 + 1;
  *(uint *)(unaff_r4 + 0x5d4) = *(int *)(unaff_r4 + 0x5d4) + (uint)(0xfffffffe < uVar9);
  if (*(byte *)(unaff_r4 + 0x5bc) < 8) {
    in_stack_0000007c = *(byte *)(unaff_r4 + 0x5bc) + 1;
  }
  *(char *)(unaff_r4 + 0x5bc) = in_stack_0000007c;
  fVar22 = fRam0c415a60;
  uVar15 = (uint)*(ushort *)(unaff_r4 + 0x5c2);
  uVar9 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
  uVar14 = (uint)*(ushort *)(unaff_r4 + 0x5c8);
  iVar13 = uVar15 + *(ushort *)(unaff_r4 + 0x5c4);
  uVar10 = uVar9 + iVar13 + uVar14 & 0xffff;
  if (uVar10 - 0xf < 0x24) {
    fVar19 = (float)(longlong)(int)uVar10;
    fVar20 = fRam0c415a60;
    if (*(int *)(unaff_r4 + 0x5c4) != 0) {
      fVar20 = (float)uVar9 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c4) + uVar9);
    }
    fVar18 = (float)uVar14 / fVar19;
    if (uVar15 == 0) {
      if (uVar14 != 0) {
        fVar19 = (float)(longlong)(int)(uVar9 + uVar14) / fVar19;
        if ((fVar19 == 0.6 || fVar19 < 0.6 != NAN(fVar19)) ||
           ((fVar20 == 0.5 || fVar20 < 0.5 != NAN(fVar20) &&
            (fVar18 == 0.3 || fVar18 < 0.3 != NAN(fVar18))))) {
          uVar7 = 0x402;
        }
        else {
          uVar7 = 0x301;
        }
        goto LAB_0c415cda;
      }
      if ((((int)((uint)(fVar20 < 0.3) << 0x1f) < 0) && (0x14 < uVar10)) &&
         (*(char *)((int)unaff_r5 + 0x1b) == '\0')) {
        uVar7 = 0x100;
        goto LAB_0c415cda;
      }
      if (fVar20 < 0.2 == NAN(fVar20)) {
        uVar7 = 0x202;
        goto LAB_0c415cda;
      }
    }
    else {
      fVar21 = (float)uVar15 / fVar19;
      if (uVar14 == 0) {
        fVar19 = (float)(longlong)iVar13 / fVar19;
        if ((fVar19 == 0.6 || fVar19 < 0.6 != NAN(fVar19)) ||
           (((-1 < (int)((uint)(fVar20 < 0.5) << 0x1f) || (*(char *)((int)unaff_r5 + 0x1b) != '\0'))
            && (fVar21 == 0.3 || fVar21 < 0.3 != NAN(fVar21))))) {
          uVar7 = 0x602;
        }
        else {
          uVar7 = 0x500;
        }
      }
      else if ((fVar18 == 0.6 || fVar18 < 0.6 != NAN(fVar18)) ||
              (-1 < (int)((uint)(fVar21 < 0.3) << 0x1f))) {
        if (((int)((uint)(fVar18 < 0.3) << 0x1f) < 0) &&
           (fVar21 != 0.6 && fVar21 < 0.6 == NAN(fVar21))) {
          uVar7 = 0x900;
        }
        else {
          uVar7 = 0x802;
        }
      }
      else {
        uVar7 = 0x701;
      }
LAB_0c415cda:
      *(undefined2 *)(unaff_r4 + 0x5be) = uVar7;
    }
    if (*(short *)(unaff_r4 + 0x5ca) == 1) {
      *(undefined2 *)(unaff_r4 + 0x5ca) = 0;
      uVar7 = 0xa02;
LAB_0c415cf0:
      *(undefined2 *)(unaff_r4 + 0x5be) = uVar7;
    }
  }
  else if (0x32 < uVar10) {
    func_0x0c4349c0(unaff_r4 + 0x5c2,0,10);
    uVar7 = 3;
    goto LAB_0c415cf0;
  }
  if (0x59 < *(byte *)(unaff_r4 + 0x5bd)) {
    uVar9 = (uint)*(byte *)(unaff_r4 + 0x5bd) - (uint)*(byte *)(unaff_r4 + 0xc);
    *(char *)(unaff_r4 + 0x5bd) = (char)uVar9;
    func_0x0c474dc0(unaff_r4 + 0x48,unaff_r4 + 0x48 + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                    (uVar9 & 0xff) << 2);
    func_0x0c474dc0(unaff_r4 + 0x2d4,unaff_r4 + 0x2d4 + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                    (uint)*(byte *)(unaff_r4 + 0x5bd) << 2);
  }
  fVar20 = (float)FUN_0c409e64();
  _cStack00000090 = fVar22;
  in_stack_0000008c = fVar22;
  if ((*(float *)(unaff_r4 + 0x2c) == 0.0) || (*(float *)(unaff_r4 + 0x44) == 0.0)) {
    fVar19 = 0.0;
    fVar22 = fVar19;
  }
  else {
    fVar19 = (float)func_0x0c43ea78(unaff_r4 + 0x18,6,&stack0x0000008c);
    fVar22 = (float)func_0x0c43ea78(unaff_r4 + 0x30,6,&stack0x00000090);
    *(ushort *)(unaff_r4 + 0x5e0) = (ushort)(0.0 < fVar19) * (short)(int)fVar19;
  }
  uVar9 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
  uVar10 = (uint)*(ushort *)(unaff_r4 + 0x5c2) + (uint)*(ushort *)(unaff_r4 + 0x5c4) + uVar9 +
           (uint)*(ushort *)(unaff_r4 + 0x5c8) & 0xffff;
  if (*(int *)(unaff_r4 + 0x5c4) == 0) {
    fVar18 = 0.0;
  }
  else {
    fVar18 = (float)uVar9 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c4) + uVar9);
  }
  if ((char)unaff_r5[5] == '\x01') {
    if (*(char *)((int)unaff_r5 + 0x15) == '\x01') {
LAB_0c415dd4:
      uVar9 = unaff_r5[0x11] + (uint)(0xffffd8ef < (uint)unaff_r5[0x10]);
      if (unaff_r7 < uVar9 || uVar9 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0x10] + 10000U)) {
        if ((*(char *)(unaff_r4 + 0x5be) == '\x01') && (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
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
             (((*(char *)(unaff_r4 + 0x10) != '\0' || (*(char *)(unaff_r4 + 0x5be) != '\x01')) ||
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
      if ((((*(char *)(unaff_r4 + 0x5be) == '\x01') || (*(char *)(unaff_r4 + 0xf) != '\x01')) ||
          (-1 < (int)((uint)(fVar19 < 7.0) << 0x1f))) ||
         ((-1 < (int)((uint)(fVar22 < 0.5) << 0x1f) ||
          (in_stack_0000008c == 55.0 || in_stack_0000008c < 55.0 != NAN(in_stack_0000008c))))) {
        if ((*(char *)(unaff_r4 + 0x5bf) == '\v') && (uVar10 != 0)) {
          uVar6 = 0;
LAB_0c416278:
          *(undefined1 *)(unaff_r4 + 0x5bf) = uVar6;
        }
      }
      else {
        if (*(ushort *)(unaff_r4 + 0x5e4) < 0xb) {
          if (((2000 < *(uint *)(*unaff_r5 + 0xc)) &&
              (in_stack_0000008c != 160.0 && in_stack_0000008c < 160.0 == NAN(in_stack_0000008c)))
             && ((int)((uint)(fVar19 < 5.0) << 0x1f) < 0)) {
LAB_0c416276:
            uVar6 = 0xc;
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
            (*(char *)(unaff_r4 + 0x5be) == '\0')) && (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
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
            ((*(ushort *)(unaff_r4 + 0x5c2) == uVar10 && (*(char *)(unaff_r5[1] + 0x638) != '\x02'))
            )))) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          func_0x0c486a24();
          func_0x0c18b3e0(4,0x2c76456c,0x2c764d8a,0x45);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          goto LAB_0c416160;
        }
        if ((1000.0 < fVar20) || (*(ushort *)(unaff_r4 + 0x5c2) < 4)) {
LAB_0c41632a:
          if (fVar19 != 16.0 && fVar19 < 16.0 == NAN(fVar19)) goto LAB_0c416486;
          goto LAB_0c41633a;
        }
        fVar21 = *(float *)(unaff_r4 + 0x2c8) - *(float *)(unaff_r4 + 0x2cc);
        if (fVar21 == 0.0 || fVar21 < 0.0 != NAN(fVar21)) {
          if ((int)((uint)(fVar21 < -20.0) << 0x1f) < 0) goto LAB_0c4163b8;
          goto LAB_0c41632a;
        }
        if (fVar21 == 20.0 || fVar21 < 20.0 != NAN(fVar21)) goto LAB_0c41632a;
LAB_0c4163b8:
        fVar21 = *(float *)(unaff_r4 + 0x2c8) - *(float *)(unaff_r4 + 0x2d0);
        if (fVar21 == 0.0 || fVar21 < 0.0 != NAN(fVar21)) {
          if (fVar21 <= -15.0) goto LAB_0c4163d8;
          goto LAB_0c41632a;
        }
        if (fVar21 < 15.0 != NAN(fVar21)) goto LAB_0c41632a;
LAB_0c4163d8:
        if ((((*(ushort *)(*(int *)(unaff_r4 + 0x610) + 2) < 4) ||
             (*(ushort *)(unaff_r4 + 0x5e8) < 0xb)) || (*(uint *)(*unaff_r5 + 0xc) < 0x51)) ||
           (*(char *)(unaff_r5[1] + 0x638) == '\x02')) goto LAB_0c41632a;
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
        if (fVar19 != 16.0 && fVar19 < 16.0 == NAN(fVar19)) {
LAB_0c416486:
          if ((*(ushort *)(unaff_r4 + 0x5de) < 4) || (*(char *)(unaff_r4 + 0x10) != '\x01'))
          goto LAB_0c41651c;
          if (((*(uint *)(*unaff_r5 + 0xc) < 100) || (-1 < (int)((uint)(fVar18 < 0.35) << 0x1f))) ||
             ((*(short *)(unaff_r4 + 0x5c8) != 0 ||
              (uVar9 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
              uVar9 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar9 - unaff_r7))
             )) goto LAB_0c41633a;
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
            ((*(char *)(unaff_r4 + 0x10) == '\0' && (*(char *)(unaff_r4 + 0x5be) == '\x01')))) &&
           (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          func_0x0c486a24();
          if ((((fVar19 == 16.0 || fVar19 < 16.0 != NAN(fVar19)) ||
               (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 5)) || (300.0 < fVar20)) ||
             (uVar9 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
             uVar9 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar9 - unaff_r7))
          {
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
        uVar14 = unaff_r5[0x10];
        uVar9 = unaff_r5[0x11] + (uint)(0xffff7747 < uVar14);
        if (uVar9 < unaff_r7 || unaff_r7 - uVar9 < (uint)(uVar14 + 35000 <= unaff_r6)) {
          if (((fVar19 < 15.0 == NAN(fVar19)) && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)))
             || (*(char *)(unaff_r4 + 0x5be) == '\0')) {
            func_0x0c486a24();
            uVar4 = 0x2c764e33;
          }
          else {
            func_0x0c486a24();
            if (((*(ushort *)(unaff_r4 + 0x5e2) < 0x14) || (*(uint *)(*unaff_r5 + 0xc) < 0x51)) ||
               (*(short *)(unaff_r4 + 0x5de) == 0)) {
LAB_0c416d62:
              func_0x0c18b3e0(4,0x2c76456c,0x2c764e93,0x45);
              *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
              goto LAB_0c416502;
            }
            if (fVar19 < 5.0 == NAN(fVar19)) {
              uVar4 = 0x2c764e53;
            }
            else {
              if (((*(uint *)(*unaff_r5 + 0xc) < 0xc9) || (*(ushort *)(unaff_r4 + 0x5c2) < 10)) ||
                 ((*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 4 ||
                  (*(ushort *)(*(int *)(unaff_r4 + 0x608) + 2) < 2)))) goto LAB_0c416d62;
              uVar4 = 0x2c764e73;
            }
          }
          func_0x0c18b3e0(4,0x2c76456c,uVar4,0x45);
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
        else if ((*(char *)(unaff_r4 + 0x5be) == '\0') && (*(char *)(unaff_r5[1] + 0x638) != '\x02')
                ) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          func_0x0c486a24();
          func_0x0c18b3e0(4,0x2c76456c,0x2c764eda,0x45);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          goto LAB_0c416434;
        }
        iVar13 = *unaff_r5;
        if (((0x23 < *(ushort *)(iVar13 + 4)) && (0x23 < *(uint *)(iVar13 + 0xc))) &&
           (uVar9 = unaff_r5[0x11] + (uint)(0xffffec77 < uVar14),
           uVar9 < unaff_r7 || unaff_r7 - uVar9 < (uint)(uVar14 + 5000 <= unaff_r6))) {
          uVar8 = *(ushort *)(iVar13 + 0x2c);
          if ((short)uVar8 < 0) {
            uVar8 = -uVar8;
          }
          if (uVar8 < 300) {
            iVar11 = (int)*(short *)(iVar13 + 0x28);
            if (iVar11 < 0) {
              iVar11 = -iVar11;
            }
            if ((iVar11 - 0x33fU & 0xffff) < 0x9f) {
              uVar8 = *(ushort *)(iVar13 + 0x2a);
              if ((short)uVar8 < 0) {
                uVar8 = -uVar8;
              }
              if (((uVar8 < 500) && (uVar10 != 0)) &&
                 ((*(short *)(unaff_r4 + 0x5c8) == 0 &&
                  ((fVar18 = *(float *)(unaff_r4 + 0x5b8),
                   fVar18 != 30.0 && fVar18 < 30.0 == NAN(fVar18) &&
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
    uVar8 = *(byte *)(unaff_r5 + 5) & 0xfd;
    bVar16 = (*(byte *)(unaff_r5 + 5) & 0xfd) == 0;
    if (bVar16) {
      *(ushort *)(unaff_r4 + 0x5e2) = uVar8;
    }
    if (bVar16) {
      *(ushort *)(unaff_r4 + 0x5e4) = uVar8;
    }
  }
  if (*(char *)((int)unaff_r5 + 0x1b) == '\0') {
    return 0;
  }
  if (*(char *)((int)unaff_r5 + 0x19) == '\0') {
    return 0;
  }
  if (((*(char *)(unaff_r4 + 0x5be) == '\x01') || (-1 < (int)((uint)(fVar19 < 10.0) << 0x1f))) ||
     ((-1 < (int)((uint)(fVar22 < 0.5) << 0x1f) ||
      (in_stack_0000008c == 50.0 || in_stack_0000008c < 50.0 != NAN(in_stack_0000008c))))) {
    if ((*(char *)(unaff_r4 + 0x5bf) == '\v') && (uVar10 != 0)) {
      *(undefined1 *)(unaff_r4 + 0x5bf) = 0;
    }
  }
  else {
    func_0x0c4349c0(unaff_r4 + 0x5c2,0,10);
    *(undefined2 *)(unaff_r4 + 0x5be) = 0xb03;
  }
  if (*(char *)(unaff_r4 + 0x5be) == '\x01') {
    uVar9 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (unaff_r7 < uVar9 || uVar9 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) {
      if (*(char *)(unaff_r4 + 0xe) == '\0') {
        *(undefined1 *)(unaff_r4 + 0xe) = 1;
        func_0x0c486a24();
        func_0x0c18b3e0(4,0x2c76456c,0x2c764fb1,0x45);
      }
LAB_0c416248:
      uVar6 = 1;
LAB_0c41624a:
      *(undefined1 *)((int)unaff_r5 + 0x19) = uVar6;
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
        else if ((*(char *)((int)unaff_r5 + 0x1b) != '\x03') && (*(ushort *)(unaff_r5 + 4) < 0x15))
        {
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
    uVar9 = unaff_r5[0xe];
    uVar10 = unaff_r5[0xf] + (uint)(0xffff7747 < uVar9);
    if (uVar10 <= unaff_r7 && (uint)(unaff_r6 <= uVar9 + 35000) <= uVar10 - unaff_r7)
    goto LAB_0c4169fa;
    uVar10 = unaff_r5[0xf] + (uint)(0xffffb1df < uVar9);
    if ((unaff_r7 <= uVar10 && (uint)(uVar9 + 20000 <= unaff_r6) <= unaff_r7 - uVar10) ||
       (*(char *)((int)unaff_r5 + 0x19) != '\x01')) {
      if (fVar19 < 20.0 != NAN(fVar19)) goto LAB_0c416c10;
      goto LAB_0c416a06;
    }
    if (((((*(char *)(unaff_r4 + 0x10) == '\x01') && (cVar1 == '\x01')) &&
         (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) &&
        ((fVar19 < 19.0 == NAN(fVar19) && (3 < *(ushort *)(unaff_r4 + 0x5e8))))) &&
       (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      func_0x0c486a24();
      func_0x0c18b3e0(4,0x2c76456c,0x2c765056,0x45);
      uVar6 = 0;
      goto LAB_0c41624a;
    }
    if (fVar19 < 20.0 == NAN(fVar19)) goto LAB_0c416a06;
  }
  else {
    if ((*(char *)(unaff_r4 + 0x5be) != '\0') ||
       (uVar9 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]),
       uVar9 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U) <= uVar9 - unaff_r7))
    goto LAB_0c416992;
    uVar8 = *(ushort *)(unaff_r5 + 4);
    if (*(char *)((int)unaff_r5 + 0x1b) == '\x03') {
      bVar17 = 4 < uVar8;
      bVar16 = uVar8 == 5;
    }
    else {
      bVar17 = 0x13 < uVar8;
      bVar16 = uVar8 == 0x14;
    }
    if (!bVar17 || bVar16) {
      func_0x0c486a24();
      func_0x0c18b3e0(4,0x2c76456c,0x2c764fd5,0x45);
LAB_0c416982:
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
    }
LAB_0c4169fa:
    if (fVar19 < 20.0 == NAN(fVar19)) {
LAB_0c416a06:
      if ((*(ushort *)(unaff_r4 + 0x5de) < 5) || (*(uint *)(*unaff_r5 + 0xc) < 0xf))
      goto LAB_0c416bf8;
      uVar9 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar9 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar9)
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
      uVar9 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar9 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar9)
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
     (uVar9 = unaff_r5[0xf] + (uint)(0xffff9e57 < (uint)unaff_r5[0xe]),
     uVar9 < unaff_r7 || unaff_r7 - uVar9 < (uint)(unaff_r5[0xe] + 25000U <= unaff_r6))) {
    if ((fVar20 == 600.0 || fVar20 < 600.0 != NAN(fVar20)) &&
       ((*(ushort *)(*(int *)(unaff_r4 + 0x604) + 2) < 6 || (*(char *)(unaff_r4 + 0x10) != '\0'))))
    {
      if ((((3 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)) && (*(char *)(unaff_r4 + 0xf) == '\0')
           ) && (6 < *(ushort *)(*(int *)(unaff_r4 + 0x608) + 2))) &&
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
    uVar9 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (((unaff_r7 < uVar9 || uVar9 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) &&
        (*(char *)(unaff_r4 + 0x10) == '\x01')) &&
       ((*(char *)(unaff_r4 + 0xf) == '\x01' && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)))))
    {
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


