//  @ 0xc415eba  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c415eba(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  ushort uVar6;
  uint uVar7;
  int in_r3;
  int iVar8;
  int unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  uint uVar9;
  int unaff_r9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float in_s15;
  float fVar18;
  undefined8 unaff_d8;
  char in_stack_0000007c;
  float in_stack_0000008c;
  float in_stack_00000090;
  
  fVar18 = (in_s15 + *(float *)(in_r3 + -0x40)) * (float)((ulonglong)unaff_d8 >> 0x20);
  uVar9 = (uint)(0.0 < fVar18) * (int)fVar18 & 0xffff;
  if (7 < *(byte *)(unaff_r4 + 0x5bc)) {
    in_stack_00000090 = (float)unaff_d8;
    fVar18 = (float)func_0x0c43ea78(unaff_r4 + 0x540,*(byte *)(unaff_r4 + 0x5bc),&stack0x00000090);
    *(ushort *)(unaff_r4 + 0x5ca) =
         (ushort)(fVar18 != _FUN_0c415a5c &&
                 fVar18 < _FUN_0c415a5c == (NAN(fVar18) || NAN(_FUN_0c415a5c)));
  }
  uVar6 = *(ushort *)(*(int *)(unaff_r4 + 0x610) + 2);
  if (uVar9 < 0x15e) {
    if (uVar9 - 0xb4 < 0xaa) {
      if ((uVar6 < 5) && (*(char *)((int)unaff_r5 + 0x1b) == '\0')) goto LAB_0c415c1a;
      *(short *)(unaff_r4 + 0x5c4) = *(short *)(unaff_r4 + 0x5c4) + 1;
    }
    else if ((uVar9 - 0x79 < 0x3b) && ((uVar6 < 5 || (*(char *)((int)unaff_r5 + 0x1b) != '\0')))) {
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
  iVar2 = *(int *)(unaff_r9 + 4);
  *(uint *)(unaff_r4 + 0x5d0) = uVar9 + 1;
  *(uint *)(unaff_r9 + 4) = iVar2 + (uint)(0xfffffffe < uVar9);
  if (*(byte *)(unaff_r4 + 0x5bc) < 8) {
    in_stack_0000007c = *(byte *)(unaff_r4 + 0x5bc) + 1;
  }
  *(char *)(unaff_r4 + 0x5bc) = in_stack_0000007c;
  fVar18 = fRam0c415a60;
  uVar11 = (uint)*(ushort *)(unaff_r4 + 0x5c2);
  uVar9 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
  uVar10 = (uint)*(ushort *)(unaff_r4 + 0x5c8);
  iVar2 = uVar11 + *(ushort *)(unaff_r4 + 0x5c4);
  uVar7 = uVar9 + iVar2 + uVar10 & 0xffff;
  if (uVar7 - 0xf < 0x24) {
    fVar16 = (float)(longlong)(int)uVar7;
    fVar14 = fRam0c415a60;
    if (*(int *)(unaff_r4 + 0x5c4) != 0) {
      fVar14 = (float)uVar9 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c4) + uVar9);
    }
    fVar15 = (float)uVar10 / fVar16;
    if (uVar11 == 0) {
      if (uVar10 != 0) {
        fVar16 = (float)(longlong)(int)(uVar9 + uVar10) / fVar16;
        if ((fVar16 == 0.6 || fVar16 < 0.6 != NAN(fVar16)) ||
           ((fVar14 == 0.5 || fVar14 < 0.5 != NAN(fVar14) &&
            (fVar15 == 0.3 || fVar15 < 0.3 != NAN(fVar15))))) {
          uVar5 = 0x402;
        }
        else {
          uVar5 = 0x301;
        }
        goto LAB_0c415cda;
      }
      if ((((int)((uint)(fVar14 < 0.3) << 0x1f) < 0) && (0x14 < uVar7)) &&
         (*(char *)((int)unaff_r5 + 0x1b) == '\0')) {
        uVar5 = 0x100;
        goto LAB_0c415cda;
      }
      if (fVar14 < 0.2 == NAN(fVar14)) {
        uVar5 = 0x202;
        goto LAB_0c415cda;
      }
    }
    else {
      fVar17 = (float)uVar11 / fVar16;
      if (uVar10 == 0) {
        fVar16 = (float)(longlong)iVar2 / fVar16;
        if ((fVar16 == 0.6 || fVar16 < 0.6 != NAN(fVar16)) ||
           (((-1 < (int)((uint)(fVar14 < 0.5) << 0x1f) || (*(char *)((int)unaff_r5 + 0x1b) != '\0'))
            && (fVar17 == 0.3 || fVar17 < 0.3 != NAN(fVar17))))) {
          uVar5 = 0x602;
        }
        else {
          uVar5 = 0x500;
        }
      }
      else if ((fVar15 == 0.6 || fVar15 < 0.6 != NAN(fVar15)) ||
              (-1 < (int)((uint)(fVar17 < 0.3) << 0x1f))) {
        if (((int)((uint)(fVar15 < 0.3) << 0x1f) < 0) &&
           (fVar17 != 0.6 && fVar17 < 0.6 == NAN(fVar17))) {
          uVar5 = 0x900;
        }
        else {
          uVar5 = 0x802;
        }
      }
      else {
        uVar5 = 0x701;
      }
LAB_0c415cda:
      *(undefined2 *)(unaff_r4 + 0x5be) = uVar5;
    }
    if (*(short *)(unaff_r4 + 0x5ca) == 1) {
      *(undefined2 *)(unaff_r4 + 0x5ca) = 0;
      uVar5 = 0xa02;
LAB_0c415cf0:
      *(undefined2 *)(unaff_r4 + 0x5be) = uVar5;
    }
  }
  else if (0x32 < uVar7) {
    func_0x0c4349c0(unaff_r4 + 0x5c2,0,10);
    uVar5 = 3;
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
  fVar14 = (float)FUN_0c409e64();
  in_stack_00000090 = fVar18;
  in_stack_0000008c = fVar18;
  if ((*(float *)(unaff_r4 + 0x2c) == 0.0) || (*(float *)(unaff_r4 + 0x44) == 0.0)) {
    fVar16 = 0.0;
    fVar18 = fVar16;
  }
  else {
    fVar16 = (float)func_0x0c43ea78(unaff_r4 + 0x18,6,&stack0x0000008c);
    fVar18 = (float)func_0x0c43ea78(unaff_r4 + 0x30,6,&stack0x00000090);
    *(ushort *)(unaff_r4 + 0x5e0) = (ushort)(0.0 < fVar16) * (short)(int)fVar16;
  }
  uVar9 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
  uVar7 = (uint)*(ushort *)(unaff_r4 + 0x5c2) + (uint)*(ushort *)(unaff_r4 + 0x5c4) + uVar9 +
          (uint)*(ushort *)(unaff_r4 + 0x5c8) & 0xffff;
  if (*(int *)(unaff_r4 + 0x5c4) == 0) {
    fVar15 = 0.0;
  }
  else {
    fVar15 = (float)uVar9 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c4) + uVar9);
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
          (-1 < (int)((uint)(fVar16 < 7.0) << 0x1f))) ||
         ((-1 < (int)((uint)(fVar18 < 0.5) << 0x1f) ||
          (in_stack_0000008c == 55.0 || in_stack_0000008c < 55.0 != NAN(in_stack_0000008c))))) {
        if ((*(char *)(unaff_r4 + 0x5bf) == '\v') && (uVar7 != 0)) {
          uVar4 = 0;
LAB_0c416278:
          *(undefined1 *)(unaff_r4 + 0x5bf) = uVar4;
        }
      }
      else {
        if (*(ushort *)(unaff_r4 + 0x5e4) < 0xb) {
          if (((2000 < *(uint *)(*unaff_r5 + 0xc)) &&
              (in_stack_0000008c != 160.0 && in_stack_0000008c < 160.0 == NAN(in_stack_0000008c)))
             && ((int)((uint)(fVar16 < 5.0) << 0x1f) < 0)) {
LAB_0c416276:
            uVar4 = 0xc;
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
            ((*(ushort *)(unaff_r4 + 0x5c2) == uVar7 && (*(char *)(unaff_r5[1] + 0x638) != '\x02')))
            ))) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          func_0x0c486a24();
          func_0x0c18b3e0(4,0x2c76456c,0x2c764d8a,0x45);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          goto LAB_0c416160;
        }
        if ((1000.0 < fVar14) || (*(ushort *)(unaff_r4 + 0x5c2) < 4)) {
LAB_0c41632a:
          if (fVar16 != 16.0 && fVar16 < 16.0 == NAN(fVar16)) goto LAB_0c416486;
          goto LAB_0c41633a;
        }
        fVar17 = *(float *)(unaff_r4 + 0x2c8) - *(float *)(unaff_r4 + 0x2cc);
        if (fVar17 == 0.0 || fVar17 < 0.0 != NAN(fVar17)) {
          if ((int)((uint)(fVar17 < -20.0) << 0x1f) < 0) goto LAB_0c4163b8;
          goto LAB_0c41632a;
        }
        if (fVar17 == 20.0 || fVar17 < 20.0 != NAN(fVar17)) goto LAB_0c41632a;
LAB_0c4163b8:
        fVar17 = *(float *)(unaff_r4 + 0x2c8) - *(float *)(unaff_r4 + 0x2d0);
        if (fVar17 == 0.0 || fVar17 < 0.0 != NAN(fVar17)) {
          if (fVar17 <= -15.0) goto LAB_0c4163d8;
          goto LAB_0c41632a;
        }
        if (fVar17 < 15.0 != NAN(fVar17)) goto LAB_0c41632a;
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
        if (fVar16 != 16.0 && fVar16 < 16.0 == NAN(fVar16)) {
LAB_0c416486:
          if ((*(ushort *)(unaff_r4 + 0x5de) < 4) || (*(char *)(unaff_r4 + 0x10) != '\x01'))
          goto LAB_0c41651c;
          if (((*(uint *)(*unaff_r5 + 0xc) < 100) || (-1 < (int)((uint)(fVar15 < 0.35) << 0x1f))) ||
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
          if ((((fVar16 == 16.0 || fVar16 < 16.0 != NAN(fVar16)) ||
               (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 5)) || (300.0 < fVar14)) ||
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
        uVar10 = unaff_r5[0x10];
        uVar9 = unaff_r5[0x11] + (uint)(0xffff7747 < uVar10);
        if (uVar9 < unaff_r7 || unaff_r7 - uVar9 < (uint)(uVar10 + 35000 <= unaff_r6)) {
          if (((fVar16 < 15.0 == NAN(fVar16)) && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)))
             || (*(char *)(unaff_r4 + 0x5be) == '\0')) {
            func_0x0c486a24();
            uVar3 = 0x2c764e33;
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
            if (fVar16 < 5.0 == NAN(fVar16)) {
              uVar3 = 0x2c764e53;
            }
            else {
              if (((*(uint *)(*unaff_r5 + 0xc) < 0xc9) || (*(ushort *)(unaff_r4 + 0x5c2) < 10)) ||
                 ((*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 4 ||
                  (*(ushort *)(*(int *)(unaff_r4 + 0x608) + 2) < 2)))) goto LAB_0c416d62;
              uVar3 = 0x2c764e73;
            }
          }
          func_0x0c18b3e0(4,0x2c76456c,uVar3,0x45);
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
        iVar2 = *unaff_r5;
        if (((0x23 < *(ushort *)(iVar2 + 4)) && (0x23 < *(uint *)(iVar2 + 0xc))) &&
           (uVar9 = unaff_r5[0x11] + (uint)(0xffffec77 < uVar10),
           uVar9 < unaff_r7 || unaff_r7 - uVar9 < (uint)(uVar10 + 5000 <= unaff_r6))) {
          uVar6 = *(ushort *)(iVar2 + 0x2c);
          if ((short)uVar6 < 0) {
            uVar6 = -uVar6;
          }
          if (uVar6 < 300) {
            iVar8 = (int)*(short *)(iVar2 + 0x28);
            if (iVar8 < 0) {
              iVar8 = -iVar8;
            }
            if ((iVar8 - 0x33fU & 0xffff) < 0x9f) {
              uVar6 = *(ushort *)(iVar2 + 0x2a);
              if ((short)uVar6 < 0) {
                uVar6 = -uVar6;
              }
              if (((uVar6 < 500) && (uVar7 != 0)) &&
                 ((*(short *)(unaff_r4 + 0x5c8) == 0 &&
                  ((fVar15 = *(float *)(unaff_r4 + 0x5b8),
                   fVar15 != 30.0 && fVar15 < 30.0 == NAN(fVar15) &&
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
    uVar6 = *(byte *)(unaff_r5 + 5) & 0xfd;
    bVar12 = (*(byte *)(unaff_r5 + 5) & 0xfd) == 0;
    if (bVar12) {
      *(ushort *)(unaff_r4 + 0x5e2) = uVar6;
    }
    if (bVar12) {
      *(ushort *)(unaff_r4 + 0x5e4) = uVar6;
    }
  }
  if (*(char *)((int)unaff_r5 + 0x1b) == '\0') {
    return 0;
  }
  if (*(char *)((int)unaff_r5 + 0x19) == '\0') {
    return 0;
  }
  if (((*(char *)(unaff_r4 + 0x5be) == '\x01') || (-1 < (int)((uint)(fVar16 < 10.0) << 0x1f))) ||
     ((-1 < (int)((uint)(fVar18 < 0.5) << 0x1f) ||
      (in_stack_0000008c == 50.0 || in_stack_0000008c < 50.0 != NAN(in_stack_0000008c))))) {
    if ((*(char *)(unaff_r4 + 0x5bf) == '\v') && (uVar7 != 0)) {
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
      uVar4 = 1;
LAB_0c41624a:
      *(undefined1 *)((int)unaff_r5 + 0x19) = uVar4;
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
    uVar7 = unaff_r5[0xf] + (uint)(0xffff7747 < uVar9);
    if (uVar7 <= unaff_r7 && (uint)(unaff_r6 <= uVar9 + 35000) <= uVar7 - unaff_r7)
    goto LAB_0c4169fa;
    uVar7 = unaff_r5[0xf] + (uint)(0xffffb1df < uVar9);
    if ((unaff_r7 <= uVar7 && (uint)(uVar9 + 20000 <= unaff_r6) <= unaff_r7 - uVar7) ||
       (*(char *)((int)unaff_r5 + 0x19) != '\x01')) {
      if (fVar16 < 20.0 != NAN(fVar16)) goto LAB_0c416c10;
      goto LAB_0c416a06;
    }
    if (((((*(char *)(unaff_r4 + 0x10) == '\x01') && (cVar1 == '\x01')) &&
         (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) &&
        ((fVar16 < 19.0 == NAN(fVar16) && (3 < *(ushort *)(unaff_r4 + 0x5e8))))) &&
       (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      func_0x0c486a24();
      func_0x0c18b3e0(4,0x2c76456c,0x2c765056,0x45);
      uVar4 = 0;
      goto LAB_0c41624a;
    }
    if (fVar16 < 20.0 == NAN(fVar16)) goto LAB_0c416a06;
  }
  else {
    if ((*(char *)(unaff_r4 + 0x5be) != '\0') ||
       (uVar9 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]),
       uVar9 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U) <= uVar9 - unaff_r7))
    goto LAB_0c416992;
    uVar6 = *(ushort *)(unaff_r5 + 4);
    if (*(char *)((int)unaff_r5 + 0x1b) == '\x03') {
      bVar13 = 4 < uVar6;
      bVar12 = uVar6 == 5;
    }
    else {
      bVar13 = 0x13 < uVar6;
      bVar12 = uVar6 == 0x14;
    }
    if (!bVar13 || bVar12) {
      func_0x0c486a24();
      func_0x0c18b3e0(4,0x2c76456c,0x2c764fd5,0x45);
LAB_0c416982:
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
    }
LAB_0c4169fa:
    if (fVar16 < 20.0 == NAN(fVar16)) {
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
    if ((fVar14 == 600.0 || fVar14 < 600.0 != NAN(fVar14)) &&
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


