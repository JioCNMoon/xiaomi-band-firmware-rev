//  @ 0xc415bae  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c415bae(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  byte bVar6;
  undefined1 uVar7;
  undefined2 uVar8;
  ushort uVar9;
  undefined4 *in_r3;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  byte bVar13;
  int unaff_r9;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  bool bVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 unaff_d8;
  char in_stack_0000007c;
  float in_stack_0000008c;
  float in_stack_00000090;
  
  *in_r3 = param_1;
  fVar18 = (float)func_0x0c3f0ad4(*(undefined4 *)(unaff_r4 + 0x618));
  uVar10 = *(uint *)(unaff_r9 + 4);
  bVar16 = 8 < *(uint *)(unaff_r4 + 0x5d0);
  if (uVar10 == 0 && bVar16 <= uVar10) {
    cVar1 = *(char *)(unaff_r4 + 0x5bc);
    func_0x0c4349c0(&stack0x00000090,0,0x24,uVar10 - !bVar16);
    bVar13 = cVar1 + 1;
    puVar2 = (undefined4 *)(unaff_r4 + 0x540);
    puVar4 = &stack0x00000090;
    for (bVar6 = 0; bVar6 < bVar13; bVar6 = bVar6 + 1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
    func_0x0c3f11b8(&stack0x00000090,bVar13);
    bVar6 = bVar13 >> 1;
    if ((bVar13 & 1) == 0) {
      fVar18 = ((&stack0x0000008c)[bVar6] + (&stack0x00000090)[bVar6]) *
               (float)((ulonglong)unaff_d8 >> 0x20);
    }
    else {
      fVar18 = (&stack0x00000090)[bVar6];
    }
    uVar10 = (uint)(0.0 < fVar18) * (int)fVar18;
  }
  else {
    uVar10 = (uint)(0.0 < fVar18) * (int)fVar18;
  }
  uVar10 = uVar10 & 0xffff;
  if (7 < *(byte *)(unaff_r4 + 0x5bc)) {
    in_stack_00000090 = (float)unaff_d8;
    fVar18 = (float)func_0x0c43ea78(unaff_r4 + 0x540,*(byte *)(unaff_r4 + 0x5bc),&stack0x00000090);
    *(ushort *)(unaff_r4 + 0x5ca) =
         (ushort)(fVar18 != _FUN_0c415a5c &&
                 fVar18 < _FUN_0c415a5c == (NAN(fVar18) || NAN(_FUN_0c415a5c)));
  }
  uVar9 = *(ushort *)(*(int *)(unaff_r4 + 0x610) + 2);
  if (uVar10 < 0x15e) {
    if (uVar10 - 0xb4 < 0xaa) {
      if ((uVar9 < 5) && (*(char *)((int)unaff_r5 + 0x1b) == '\0')) goto LAB_0c415c1a;
      *(short *)(unaff_r4 + 0x5c4) = *(short *)(unaff_r4 + 0x5c4) + 1;
    }
    else if ((uVar10 - 0x79 < 0x3b) && ((uVar9 < 5 || (*(char *)((int)unaff_r5 + 0x1b) != '\0')))) {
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
  uVar10 = *(uint *)(unaff_r4 + 0x5d0);
  iVar3 = *(int *)(unaff_r9 + 4);
  *(uint *)(unaff_r4 + 0x5d0) = uVar10 + 1;
  *(uint *)(unaff_r9 + 4) = iVar3 + (uint)(0xfffffffe < uVar10);
  if (*(byte *)(unaff_r4 + 0x5bc) < 8) {
    in_stack_0000007c = *(byte *)(unaff_r4 + 0x5bc) + 1;
  }
  *(char *)(unaff_r4 + 0x5bc) = in_stack_0000007c;
  fVar18 = fRam0c415a60;
  uVar15 = (uint)*(ushort *)(unaff_r4 + 0x5c2);
  uVar10 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
  uVar14 = (uint)*(ushort *)(unaff_r4 + 0x5c8);
  iVar3 = uVar15 + *(ushort *)(unaff_r4 + 0x5c4);
  uVar11 = uVar10 + iVar3 + uVar14 & 0xffff;
  if (uVar11 - 0xf < 0x24) {
    fVar21 = (float)(longlong)(int)uVar11;
    fVar19 = fRam0c415a60;
    if (*(int *)(unaff_r4 + 0x5c4) != 0) {
      fVar19 = (float)uVar10 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c4) + uVar10);
    }
    fVar20 = (float)uVar14 / fVar21;
    if (uVar15 == 0) {
      if (uVar14 != 0) {
        fVar21 = (float)(longlong)(int)(uVar10 + uVar14) / fVar21;
        if ((fVar21 == 0.6 || fVar21 < 0.6 != NAN(fVar21)) ||
           ((fVar19 == 0.5 || fVar19 < 0.5 != NAN(fVar19) &&
            (fVar20 == 0.3 || fVar20 < 0.3 != NAN(fVar20))))) {
          uVar8 = 0x402;
        }
        else {
          uVar8 = 0x301;
        }
        goto LAB_0c415cda;
      }
      if ((((int)((uint)(fVar19 < 0.3) << 0x1f) < 0) && (0x14 < uVar11)) &&
         (*(char *)((int)unaff_r5 + 0x1b) == '\0')) {
        uVar8 = 0x100;
        goto LAB_0c415cda;
      }
      if (fVar19 < 0.2 == NAN(fVar19)) {
        uVar8 = 0x202;
        goto LAB_0c415cda;
      }
    }
    else {
      fVar22 = (float)uVar15 / fVar21;
      if (uVar14 == 0) {
        fVar21 = (float)(longlong)iVar3 / fVar21;
        if ((fVar21 == 0.6 || fVar21 < 0.6 != NAN(fVar21)) ||
           (((-1 < (int)((uint)(fVar19 < 0.5) << 0x1f) || (*(char *)((int)unaff_r5 + 0x1b) != '\0'))
            && (fVar22 == 0.3 || fVar22 < 0.3 != NAN(fVar22))))) {
          uVar8 = 0x602;
        }
        else {
          uVar8 = 0x500;
        }
      }
      else if ((fVar20 == 0.6 || fVar20 < 0.6 != NAN(fVar20)) ||
              (-1 < (int)((uint)(fVar22 < 0.3) << 0x1f))) {
        if (((int)((uint)(fVar20 < 0.3) << 0x1f) < 0) &&
           (fVar22 != 0.6 && fVar22 < 0.6 == NAN(fVar22))) {
          uVar8 = 0x900;
        }
        else {
          uVar8 = 0x802;
        }
      }
      else {
        uVar8 = 0x701;
      }
LAB_0c415cda:
      *(undefined2 *)(unaff_r4 + 0x5be) = uVar8;
    }
    if (*(short *)(unaff_r4 + 0x5ca) == 1) {
      *(undefined2 *)(unaff_r4 + 0x5ca) = 0;
      uVar8 = 0xa02;
LAB_0c415cf0:
      *(undefined2 *)(unaff_r4 + 0x5be) = uVar8;
    }
  }
  else if (0x32 < uVar11) {
    func_0x0c4349c0(unaff_r4 + 0x5c2,0,10);
    uVar8 = 3;
    goto LAB_0c415cf0;
  }
  if (0x59 < *(byte *)(unaff_r4 + 0x5bd)) {
    uVar10 = (uint)*(byte *)(unaff_r4 + 0x5bd) - (uint)*(byte *)(unaff_r4 + 0xc);
    *(char *)(unaff_r4 + 0x5bd) = (char)uVar10;
    func_0x0c474dc0(unaff_r4 + 0x48,unaff_r4 + 0x48 + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                    (uVar10 & 0xff) << 2);
    func_0x0c474dc0(unaff_r4 + 0x2d4,unaff_r4 + 0x2d4 + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                    (uint)*(byte *)(unaff_r4 + 0x5bd) << 2);
  }
  fVar19 = (float)FUN_0c409e64();
  in_stack_00000090 = fVar18;
  in_stack_0000008c = fVar18;
  if ((*(float *)(unaff_r4 + 0x2c) == 0.0) || (*(float *)(unaff_r4 + 0x44) == 0.0)) {
    fVar21 = 0.0;
    fVar18 = fVar21;
  }
  else {
    fVar21 = (float)func_0x0c43ea78(unaff_r4 + 0x18,6,&stack0x0000008c);
    fVar18 = (float)func_0x0c43ea78(unaff_r4 + 0x30,6,&stack0x00000090);
    *(ushort *)(unaff_r4 + 0x5e0) = (ushort)(0.0 < fVar21) * (short)(int)fVar21;
  }
  uVar10 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
  uVar11 = (uint)*(ushort *)(unaff_r4 + 0x5c2) + (uint)*(ushort *)(unaff_r4 + 0x5c4) + uVar10 +
           (uint)*(ushort *)(unaff_r4 + 0x5c8) & 0xffff;
  if (*(int *)(unaff_r4 + 0x5c4) == 0) {
    fVar20 = 0.0;
  }
  else {
    fVar20 = (float)uVar10 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c4) + uVar10);
  }
  if ((char)unaff_r5[5] == '\x01') {
    if (*(char *)((int)unaff_r5 + 0x15) == '\x01') {
LAB_0c415dd4:
      uVar10 = unaff_r5[0x11] + (uint)(0xffffd8ef < (uint)unaff_r5[0x10]);
      if (unaff_r7 < uVar10 || uVar10 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0x10] + 10000U)) {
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
          (-1 < (int)((uint)(fVar21 < 7.0) << 0x1f))) ||
         ((-1 < (int)((uint)(fVar18 < 0.5) << 0x1f) ||
          (in_stack_0000008c == 55.0 || in_stack_0000008c < 55.0 != NAN(in_stack_0000008c))))) {
        if ((*(char *)(unaff_r4 + 0x5bf) == '\v') && (uVar11 != 0)) {
          uVar7 = 0;
LAB_0c416278:
          *(undefined1 *)(unaff_r4 + 0x5bf) = uVar7;
        }
      }
      else {
        if (*(ushort *)(unaff_r4 + 0x5e4) < 0xb) {
          if (((2000 < *(uint *)(*unaff_r5 + 0xc)) &&
              (in_stack_0000008c != 160.0 && in_stack_0000008c < 160.0 == NAN(in_stack_0000008c)))
             && ((int)((uint)(fVar21 < 5.0) << 0x1f) < 0)) {
LAB_0c416276:
            uVar7 = 0xc;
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
            ((*(ushort *)(unaff_r4 + 0x5c2) == uVar11 && (*(char *)(unaff_r5[1] + 0x638) != '\x02'))
            )))) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          func_0x0c486a24();
          func_0x0c18b3e0(4,0x2c76456c,0x2c764d8a,0x45);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          goto LAB_0c416160;
        }
        if ((1000.0 < fVar19) || (*(ushort *)(unaff_r4 + 0x5c2) < 4)) {
LAB_0c41632a:
          if (fVar21 != 16.0 && fVar21 < 16.0 == NAN(fVar21)) goto LAB_0c416486;
          goto LAB_0c41633a;
        }
        fVar22 = *(float *)(unaff_r4 + 0x2c8) - *(float *)(unaff_r4 + 0x2cc);
        if (fVar22 == 0.0 || fVar22 < 0.0 != NAN(fVar22)) {
          if ((int)((uint)(fVar22 < -20.0) << 0x1f) < 0) goto LAB_0c4163b8;
          goto LAB_0c41632a;
        }
        if (fVar22 == 20.0 || fVar22 < 20.0 != NAN(fVar22)) goto LAB_0c41632a;
LAB_0c4163b8:
        fVar22 = *(float *)(unaff_r4 + 0x2c8) - *(float *)(unaff_r4 + 0x2d0);
        if (fVar22 == 0.0 || fVar22 < 0.0 != NAN(fVar22)) {
          if (fVar22 <= -15.0) goto LAB_0c4163d8;
          goto LAB_0c41632a;
        }
        if (fVar22 < 15.0 != NAN(fVar22)) goto LAB_0c41632a;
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
        if (fVar21 != 16.0 && fVar21 < 16.0 == NAN(fVar21)) {
LAB_0c416486:
          if ((*(ushort *)(unaff_r4 + 0x5de) < 4) || (*(char *)(unaff_r4 + 0x10) != '\x01'))
          goto LAB_0c41651c;
          if (((*(uint *)(*unaff_r5 + 0xc) < 100) || (-1 < (int)((uint)(fVar20 < 0.35) << 0x1f))) ||
             ((*(short *)(unaff_r4 + 0x5c8) != 0 ||
              (uVar10 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
              uVar10 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar10 - unaff_r7
              )))) goto LAB_0c41633a;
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
          if ((((fVar21 == 16.0 || fVar21 < 16.0 != NAN(fVar21)) ||
               (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 5)) || (300.0 < fVar19)) ||
             (uVar10 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
             uVar10 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar10 - unaff_r7)
             ) {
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
        uVar10 = unaff_r5[0x11] + (uint)(0xffff7747 < uVar14);
        if (uVar10 < unaff_r7 || unaff_r7 - uVar10 < (uint)(uVar14 + 35000 <= unaff_r6)) {
          if (((fVar21 < 15.0 == NAN(fVar21)) && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)))
             || (*(char *)(unaff_r4 + 0x5be) == '\0')) {
            func_0x0c486a24();
            uVar5 = 0x2c764e33;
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
            if (fVar21 < 5.0 == NAN(fVar21)) {
              uVar5 = 0x2c764e53;
            }
            else {
              if (((*(uint *)(*unaff_r5 + 0xc) < 0xc9) || (*(ushort *)(unaff_r4 + 0x5c2) < 10)) ||
                 ((*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 4 ||
                  (*(ushort *)(*(int *)(unaff_r4 + 0x608) + 2) < 2)))) goto LAB_0c416d62;
              uVar5 = 0x2c764e73;
            }
          }
          func_0x0c18b3e0(4,0x2c76456c,uVar5,0x45);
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
        iVar3 = *unaff_r5;
        if (((0x23 < *(ushort *)(iVar3 + 4)) && (0x23 < *(uint *)(iVar3 + 0xc))) &&
           (uVar10 = unaff_r5[0x11] + (uint)(0xffffec77 < uVar14),
           uVar10 < unaff_r7 || unaff_r7 - uVar10 < (uint)(uVar14 + 5000 <= unaff_r6))) {
          uVar9 = *(ushort *)(iVar3 + 0x2c);
          if ((short)uVar9 < 0) {
            uVar9 = -uVar9;
          }
          if (uVar9 < 300) {
            iVar12 = (int)*(short *)(iVar3 + 0x28);
            if (iVar12 < 0) {
              iVar12 = -iVar12;
            }
            if ((iVar12 - 0x33fU & 0xffff) < 0x9f) {
              uVar9 = *(ushort *)(iVar3 + 0x2a);
              if ((short)uVar9 < 0) {
                uVar9 = -uVar9;
              }
              if (((uVar9 < 500) && (uVar11 != 0)) &&
                 ((*(short *)(unaff_r4 + 0x5c8) == 0 &&
                  ((fVar20 = *(float *)(unaff_r4 + 0x5b8),
                   fVar20 != 30.0 && fVar20 < 30.0 == NAN(fVar20) &&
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
    uVar9 = *(byte *)(unaff_r5 + 5) & 0xfd;
    bVar16 = (*(byte *)(unaff_r5 + 5) & 0xfd) == 0;
    if (bVar16) {
      *(ushort *)(unaff_r4 + 0x5e2) = uVar9;
    }
    if (bVar16) {
      *(ushort *)(unaff_r4 + 0x5e4) = uVar9;
    }
  }
  if (*(char *)((int)unaff_r5 + 0x1b) == '\0') {
    return 0;
  }
  if (*(char *)((int)unaff_r5 + 0x19) == '\0') {
    return 0;
  }
  if (((*(char *)(unaff_r4 + 0x5be) == '\x01') || (-1 < (int)((uint)(fVar21 < 10.0) << 0x1f))) ||
     ((-1 < (int)((uint)(fVar18 < 0.5) << 0x1f) ||
      (in_stack_0000008c == 50.0 || in_stack_0000008c < 50.0 != NAN(in_stack_0000008c))))) {
    if ((*(char *)(unaff_r4 + 0x5bf) == '\v') && (uVar11 != 0)) {
      *(undefined1 *)(unaff_r4 + 0x5bf) = 0;
    }
  }
  else {
    func_0x0c4349c0(unaff_r4 + 0x5c2,0,10);
    *(undefined2 *)(unaff_r4 + 0x5be) = 0xb03;
  }
  if (*(char *)(unaff_r4 + 0x5be) == '\x01') {
    uVar10 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (unaff_r7 < uVar10 || uVar10 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) {
      if (*(char *)(unaff_r4 + 0xe) == '\0') {
        *(undefined1 *)(unaff_r4 + 0xe) = 1;
        func_0x0c486a24();
        func_0x0c18b3e0(4,0x2c76456c,0x2c764fb1,0x45);
      }
LAB_0c416248:
      uVar7 = 1;
LAB_0c41624a:
      *(undefined1 *)((int)unaff_r5 + 0x19) = uVar7;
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
    uVar10 = unaff_r5[0xe];
    uVar11 = unaff_r5[0xf] + (uint)(0xffff7747 < uVar10);
    if (uVar11 <= unaff_r7 && (uint)(unaff_r6 <= uVar10 + 35000) <= uVar11 - unaff_r7)
    goto LAB_0c4169fa;
    uVar11 = unaff_r5[0xf] + (uint)(0xffffb1df < uVar10);
    if ((unaff_r7 <= uVar11 && (uint)(uVar10 + 20000 <= unaff_r6) <= unaff_r7 - uVar11) ||
       (*(char *)((int)unaff_r5 + 0x19) != '\x01')) {
      if (fVar21 < 20.0 != NAN(fVar21)) goto LAB_0c416c10;
      goto LAB_0c416a06;
    }
    if (((((*(char *)(unaff_r4 + 0x10) == '\x01') && (cVar1 == '\x01')) &&
         (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) &&
        ((fVar21 < 19.0 == NAN(fVar21) && (3 < *(ushort *)(unaff_r4 + 0x5e8))))) &&
       (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      func_0x0c486a24();
      func_0x0c18b3e0(4,0x2c76456c,0x2c765056,0x45);
      uVar7 = 0;
      goto LAB_0c41624a;
    }
    if (fVar21 < 20.0 == NAN(fVar21)) goto LAB_0c416a06;
  }
  else {
    if ((*(char *)(unaff_r4 + 0x5be) != '\0') ||
       (uVar10 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]),
       uVar10 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U) <= uVar10 - unaff_r7))
    goto LAB_0c416992;
    uVar9 = *(ushort *)(unaff_r5 + 4);
    if (*(char *)((int)unaff_r5 + 0x1b) == '\x03') {
      bVar17 = 4 < uVar9;
      bVar16 = uVar9 == 5;
    }
    else {
      bVar17 = 0x13 < uVar9;
      bVar16 = uVar9 == 0x14;
    }
    if (!bVar17 || bVar16) {
      func_0x0c486a24();
      func_0x0c18b3e0(4,0x2c76456c,0x2c764fd5,0x45);
LAB_0c416982:
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
    }
LAB_0c4169fa:
    if (fVar21 < 20.0 == NAN(fVar21)) {
LAB_0c416a06:
      if ((*(ushort *)(unaff_r4 + 0x5de) < 5) || (*(uint *)(*unaff_r5 + 0xc) < 0xf))
      goto LAB_0c416bf8;
      uVar10 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar10 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar10)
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
      uVar10 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar10 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar10)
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
     (uVar10 = unaff_r5[0xf] + (uint)(0xffff9e57 < (uint)unaff_r5[0xe]),
     uVar10 < unaff_r7 || unaff_r7 - uVar10 < (uint)(unaff_r5[0xe] + 25000U <= unaff_r6))) {
    if ((fVar19 == 600.0 || fVar19 < 600.0 != NAN(fVar19)) &&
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
    uVar10 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (((unaff_r7 < uVar10 || uVar10 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) &&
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


