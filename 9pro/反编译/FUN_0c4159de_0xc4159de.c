// FUN_0c4159de @ 0xc4159de  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c4159de(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  byte bVar9;
  undefined1 uVar10;
  undefined2 uVar11;
  ushort uVar12;
  uint uVar13;
  uint uVar14;
  int unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  byte bVar15;
  int unaff_r8;
  int iVar16;
  char unaff_r9;
  float *unaff_r10;
  int iVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
  bool bVar21;
  float fVar22;
  float extraout_s12;
  float in_s14;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 unaff_d8;
  float fVar26;
  char in_stack_0000007c;
  float in_stack_0000008c;
  char cStack00000090;
  char cStack00000091;
  
  do {
    fVar25 = unaff_r10[1];
    iVar16 = unaff_r8;
    if (((int)((uint)(in_s14 < fVar25) << 0x1f) < 0) &&
       (fVar25 < unaff_r10[2] == (NAN(fVar25) || NAN(unaff_r10[2])))) {
      pcVar2 = &stack0x00000090;
      cVar1 = '\0';
      do {
        cVar4 = cVar1;
        iVar17 = (int)cVar4;
        if (unaff_r8 <= iVar17) {
          iVar17 = unaff_r8;
          if (unaff_r8 < 4) goto LAB_0c415adc;
          goto LAB_0c415af6;
        }
        fVar23 = *(float *)(unaff_r4 + (*pcVar2 + 0x10e) * 4 + 4);
        pcVar2 = pcVar2 + 1;
        cVar1 = cVar4 + '\x01';
      } while (fVar25 == fVar23 || fVar25 < fVar23 != (NAN(fVar25) || NAN(fVar23)));
      uVar13 = (uint)(byte)(3 - cVar4);
      iVar5 = 3 - uVar13;
      iVar3 = 4 - uVar13;
      if (3 < iVar17) {
        iVar5 = 3;
        iVar3 = 4;
        uVar13 = 0;
      }
      func_0x0c434b28((int)&stack0x00000090 + iVar3,(int)&stack0x00000090 + iVar5,uVar13);
LAB_0c415adc:
      if (unaff_r8 < 4) {
        iVar16 = unaff_r8 + 1;
      }
      *(char *)((int)&stack0x00000090 + iVar17) = unaff_r9;
      if (unaff_r8 < 4) {
        iVar16 = (int)(char)iVar16;
      }
    }
LAB_0c415af6:
    unaff_r9 = unaff_r9 + '\x01';
    if (unaff_r9 == '@') break;
    in_s14 = unaff_r10[1];
    unaff_r8 = iVar16;
    unaff_r10 = unaff_r10 + 1;
  } while( true );
  fVar25 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x630) * (int)cStack00000090) * 60.0
           * 0.00390625;
  fVar23 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x630) * (int)cStack00000091) * 60.0
           * 0.00390625;
  if ((int)((uint)(fVar25 < fVar23) << 0x1f) < 0) {
    fVar25 = fVar23;
  }
  *(float *)(unaff_r4 + 0x2cc) = fVar25;
  *(float *)(unaff_r4 + 0x2d0) = fVar23;
  if ((fVar25 == 0.0) || (fVar23 == 0.0)) {
    bVar20 = true;
  }
  else {
    fVar25 = fVar25 / fVar23 - 2.0;
    if (fVar25 == 0.0 || fVar25 < 0.0 != NAN(fVar25)) {
      bVar20 = fVar25 < -0.3 == NAN(fVar25);
    }
    else {
      bVar20 = fVar25 <= 0.3;
    }
  }
  FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x610),bVar20);
  fVar25 = ((float)(longlong)(int)((ulonglong)unaff_d8 >> 0x20) / 3.6) * 0.5 * extraout_s12;
  *(float *)(unaff_r4 + (*(byte *)(unaff_r4 + 0x5bc) + 0x150) * 4) =
       (float)((uint)(0.0 < fVar25) * (int)fVar25 & 0xffff);
  fVar25 = (float)FUN_0c3f0ad4(*(undefined4 *)(unaff_r4 + 0x618));
  uVar13 = *(uint *)(unaff_r4 + 0x5d4);
  bVar20 = 8 < *(uint *)(unaff_r4 + 0x5d0);
  if (uVar13 == 0 && bVar20 <= uVar13) {
    cVar1 = *(char *)(unaff_r4 + 0x5bc);
    func_0x0c4349c0(&stack0x00000090,0,0x24,uVar13 - !bVar20);
    bVar15 = cVar1 + 1;
    puVar6 = (undefined4 *)(unaff_r4 + 0x540);
    puVar7 = (undefined4 *)&stack0x00000090;
    for (bVar9 = 0; bVar9 < bVar15; bVar9 = bVar9 + 1) {
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar7 = puVar7 + 1;
    }
    FUN_0c3f11b8(&stack0x00000090,bVar15);
    bVar9 = bVar15 >> 1;
    if ((bVar15 & 1) == 0) {
      fVar25 = ((&stack0x0000008c)[bVar9] + *(float *)((int)&stack0x00000090 + (uint)bVar9 * 4)) *
               0.5;
    }
    else {
      fVar25 = *(float *)((int)&stack0x00000090 + (uint)bVar9 * 4);
    }
    uVar13 = (uint)(0.0 < fVar25) * (int)fVar25;
  }
  else {
    uVar13 = (uint)(0.0 < fVar25) * (int)fVar25;
  }
  uVar13 = uVar13 & 0xffff;
  if (7 < *(byte *)(unaff_r4 + 0x5bc)) {
    _cStack00000090 = (int)unaff_d8;
    fVar25 = (float)FUN_0c43ea78(unaff_r4 + 0x540,*(byte *)(unaff_r4 + 0x5bc),&stack0x00000090);
    *(ushort *)(unaff_r4 + 0x5ca) =
         (ushort)(fVar25 != _FUN_0c415a5c &&
                 fVar25 < _FUN_0c415a5c == (NAN(fVar25) || NAN(_FUN_0c415a5c)));
  }
  uVar12 = *(ushort *)(*(int *)(unaff_r4 + 0x610) + 2);
  if (uVar13 < 0x15e) {
    if (uVar13 - 0xb4 < 0xaa) {
      if ((uVar12 < 5) && (*(char *)((int)unaff_r5 + 0x1b) == '\0')) goto LAB_0c415c1a;
      *(short *)(unaff_r4 + 0x5c4) = *(short *)(unaff_r4 + 0x5c4) + 1;
    }
    else if ((uVar13 - 0x79 < 0x3b) && ((uVar12 < 5 || (*(char *)((int)unaff_r5 + 0x1b) != '\0'))))
    {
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
  uVar13 = *(uint *)(unaff_r4 + 0x5d0);
  *(uint *)(unaff_r4 + 0x5d0) = uVar13 + 1;
  *(uint *)(unaff_r4 + 0x5d4) = *(int *)(unaff_r4 + 0x5d4) + (uint)(0xfffffffe < uVar13);
  if (*(byte *)(unaff_r4 + 0x5bc) < 8) {
    in_stack_0000007c = *(byte *)(unaff_r4 + 0x5bc) + 1;
  }
  *(char *)(unaff_r4 + 0x5bc) = in_stack_0000007c;
  uVar19 = (uint)*(ushort *)(unaff_r4 + 0x5c2);
  uVar13 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
  uVar18 = (uint)*(ushort *)(unaff_r4 + 0x5c8);
  iVar16 = uVar19 + *(ushort *)(unaff_r4 + 0x5c4);
  uVar14 = uVar13 + iVar16 + uVar18 & 0xffff;
  fVar25 = 0.0;
  if (uVar14 - 0xf < 0x24) {
    fVar23 = (float)(longlong)(int)uVar14;
    if (*(int *)(unaff_r4 + 0x5c4) != 0) {
      fVar25 = (float)uVar13 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c4) + uVar13);
    }
    fVar22 = (float)uVar18 / fVar23;
    if (uVar19 == 0) {
      if (uVar18 != 0) {
        fVar23 = (float)(longlong)(int)(uVar13 + uVar18) / fVar23;
        if ((fVar23 == 0.6 || fVar23 < 0.6 != NAN(fVar23)) ||
           ((fVar25 == 0.5 || fVar25 < 0.5 != NAN(fVar25) &&
            (fVar22 == 0.3 || fVar22 < 0.3 != NAN(fVar22))))) {
          uVar11 = 0x402;
        }
        else {
          uVar11 = 0x301;
        }
        goto LAB_0c415cda;
      }
      if ((((int)((uint)(fVar25 < 0.3) << 0x1f) < 0) && (0x14 < uVar14)) &&
         (*(char *)((int)unaff_r5 + 0x1b) == '\0')) {
        uVar11 = 0x100;
        goto LAB_0c415cda;
      }
      if (fVar25 < _FUN_0c416074 == (NAN(fVar25) || NAN(_FUN_0c416074))) {
        uVar11 = 0x202;
        goto LAB_0c415cda;
      }
    }
    else {
      fVar26 = (float)uVar19 / fVar23;
      if (uVar18 == 0) {
        fVar23 = (float)(longlong)iVar16 / fVar23;
        if ((fVar23 == 0.6 || fVar23 < 0.6 != NAN(fVar23)) ||
           (((-1 < (int)((uint)(fVar25 < 0.5) << 0x1f) || (*(char *)((int)unaff_r5 + 0x1b) != '\0'))
            && (fVar26 == 0.3 || fVar26 < 0.3 != NAN(fVar26))))) {
          uVar11 = 0x602;
        }
        else {
          uVar11 = 0x500;
        }
      }
      else if ((fVar22 == 0.6 || fVar22 < 0.6 != NAN(fVar22)) ||
              (-1 < (int)((uint)(fVar26 < 0.3) << 0x1f))) {
        if (((int)((uint)(fVar22 < 0.3) << 0x1f) < 0) &&
           (fVar26 != 0.6 && fVar26 < 0.6 == NAN(fVar26))) {
          uVar11 = 0x900;
        }
        else {
          uVar11 = 0x802;
        }
      }
      else {
        uVar11 = 0x701;
      }
LAB_0c415cda:
      *(undefined2 *)(unaff_r4 + 0x5be) = uVar11;
    }
    if (*(short *)(unaff_r4 + 0x5ca) == 1) {
      *(undefined2 *)(unaff_r4 + 0x5ca) = 0;
      uVar11 = 0xa02;
LAB_0c415cf0:
      *(undefined2 *)(unaff_r4 + 0x5be) = uVar11;
    }
  }
  else if (0x32 < uVar14) {
    func_0x0c4349c0(unaff_r4 + 0x5c2,0,10);
    uVar11 = 3;
    goto LAB_0c415cf0;
  }
  if (0x59 < *(byte *)(unaff_r4 + 0x5bd)) {
    uVar13 = (uint)*(byte *)(unaff_r4 + 0x5bd) - (uint)*(byte *)(unaff_r4 + 0xc);
    *(char *)(unaff_r4 + 0x5bd) = (char)uVar13;
    FUN_0c474dc0(unaff_r4 + 0x48,unaff_r4 + 0x48 + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                 (uVar13 & 0xff) << 2);
    FUN_0c474dc0(unaff_r4 + 0x2d4,unaff_r4 + 0x2d4 + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                 (uint)*(byte *)(unaff_r4 + 0x5bd) << 2);
  }
  fVar25 = (float)FUN_0c409e64();
  _cStack00000090 = 0;
  in_stack_0000008c = 0.0;
  if ((*(float *)(unaff_r4 + 0x2c) == 0.0) || (*(float *)(unaff_r4 + 0x44) == 0.0)) {
    fVar22 = 0.0;
    fVar23 = fVar22;
  }
  else {
    fVar22 = (float)FUN_0c43ea78(unaff_r4 + 0x18,6,&stack0x0000008c);
    fVar23 = (float)FUN_0c43ea78(unaff_r4 + 0x30,6,&stack0x00000090);
    *(ushort *)(unaff_r4 + 0x5e0) = (ushort)(0.0 < fVar22) * (short)(int)fVar22;
  }
  uVar13 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
  uVar14 = (uint)*(ushort *)(unaff_r4 + 0x5c2) + (uint)*(ushort *)(unaff_r4 + 0x5c4) + uVar13 +
           (uint)*(ushort *)(unaff_r4 + 0x5c8) & 0xffff;
  if (*(int *)(unaff_r4 + 0x5c4) == 0) {
    fVar26 = 0.0;
  }
  else {
    fVar26 = (float)uVar13 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c4) + uVar13);
  }
  if ((char)unaff_r5[5] == '\x01') {
    if (*(char *)((int)unaff_r5 + 0x15) == '\x01') {
LAB_0c415dd4:
      uVar13 = unaff_r5[0x11] + (uint)(0xffffd8ef < (uint)unaff_r5[0x10]);
      if (unaff_r7 < uVar13 || uVar13 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0x10] + 10000U)) {
        if ((*(char *)(unaff_r4 + 0x5be) == '\x01') && (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          FUN_0c486a24();
          city_list_create(4,0x2c76456c,0x2c764f20,0x45);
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
            FUN_0c486a24();
            city_list_create(4,0x2c76456c,0x2c764f6b,0x45);
            FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x228));
            FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x224));
            *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
            goto LAB_0c41680a;
          }
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          FUN_0c486a24();
          city_list_create(4,0x2c76456c,0x2c764f4a,0x45);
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
        FUN_0c486a24();
        city_list_create(2,0x2c76456c,0x2c764f8f,0x49);
        FUN_0c40f538();
      }
    }
    else {
      if ((((*(char *)(unaff_r4 + 0x5be) == '\x01') || (*(char *)(unaff_r4 + 0xf) != '\x01')) ||
          (-1 < (int)((uint)(fVar22 < 7.0) << 0x1f))) ||
         ((-1 < (int)((uint)(fVar23 < 0.5) << 0x1f) ||
          (in_stack_0000008c == 55.0 || in_stack_0000008c < 55.0 != NAN(in_stack_0000008c))))) {
        if ((*(char *)(unaff_r4 + 0x5bf) == '\v') && (uVar14 != 0)) {
          uVar10 = 0;
LAB_0c416278:
          *(undefined1 *)(unaff_r4 + 0x5bf) = uVar10;
        }
      }
      else {
        if (*(ushort *)(unaff_r4 + 0x5e4) < 0xb) {
          if (((2000 < *(uint *)(*unaff_r5 + 0xc)) &&
              (in_stack_0000008c != 160.0 && in_stack_0000008c < 160.0 == NAN(in_stack_0000008c)))
             && ((int)((uint)(fVar22 < 5.0) << 0x1f) < 0)) {
FUN_0c416276:
            uVar10 = 0xc;
            goto LAB_0c416278;
          }
        }
        else if (0x96 < *(uint *)(*unaff_r5 + 0xc)) goto FUN_0c416276;
        func_0x0c4349c0(unaff_r4 + 0x5c2,0,10);
        *(undefined2 *)(unaff_r4 + 0x5be) = 0xb03;
      }
      if (*(char *)(unaff_r4 + 0xf) == '\0') {
        if (*(char *)(unaff_r4 + 0x10) != '\x01') goto LAB_0c41632a;
        if (((4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)) &&
            (*(char *)(unaff_r4 + 0x5be) == '\0')) && (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          FUN_0c486a24();
          city_list_create(4,0x2c76456c,0x2c764d6e,0x45);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
FUN_0c416160:
          *(undefined1 *)(unaff_r5 + 0x12) = 1;
          goto LAB_0c416164;
        }
        if (((4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)) &&
            (*(char *)(unaff_r4 + 0x5bf) == '\v')) &&
           ((9 < *(ushort *)(unaff_r4 + 0x5c2) &&
            ((*(ushort *)(unaff_r4 + 0x5c2) == uVar14 && (*(char *)(unaff_r5[1] + 0x638) != '\x02'))
            )))) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          FUN_0c486a24();
          city_list_create(4,0x2c76456c,0x2c764d8a,0x45);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          goto FUN_0c416160;
        }
        if ((1000.0 < fVar25) || (*(ushort *)(unaff_r4 + 0x5c2) < 4)) {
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
             (*(ushort *)(unaff_r4 + 0x5e8) < 0xb)) || (*(uint *)(*unaff_r5 + 0xc) < 0x51)) ||
           (*(char *)(unaff_r5[1] + 0x638) == '\x02')) goto LAB_0c41632a;
        *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
        FUN_0c486a24();
        city_list_create(4,0x2c76456c,0x2c764da8,0x45);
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
          if (((*(uint *)(*unaff_r5 + 0xc) < 100) || (-1 < (int)((uint)(fVar26 < 0.35) << 0x1f))) ||
             ((*(short *)(unaff_r4 + 0x5c8) != 0 ||
              (uVar13 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
              uVar13 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar13 - unaff_r7
              )))) goto LAB_0c41633a;
          FUN_0c486a24();
          city_list_create(4,0x2c76456c,0x2c764dcd,0x45);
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
          FUN_0c486a24();
          if ((((fVar22 == 16.0 || fVar22 < 16.0 != NAN(fVar22)) ||
               (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 5)) || (300.0 < fVar25)) ||
             (uVar13 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
             uVar13 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar13 - unaff_r7)
             ) {
            city_list_create(4,0x2c76456c,0x2c764e12,0x45);
            *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
          }
          else {
            city_list_create(4,0x2c76456c,0x2c764df1,0x45);
            *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
            *(undefined1 *)(unaff_r5 + 0x12) = 1;
          }
          goto LAB_0c416164;
        }
LAB_0c41633a:
        uVar18 = unaff_r5[0x10];
        uVar13 = unaff_r5[0x11] + (uint)(0xffff7747 < uVar18);
        if (uVar13 < unaff_r7 || unaff_r7 - uVar13 < (uint)(uVar18 + 35000 <= unaff_r6)) {
          if (((fVar22 < 15.0 == NAN(fVar22)) && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)))
             || (*(char *)(unaff_r4 + 0x5be) == '\0')) {
            FUN_0c486a24();
            uVar8 = 0x2c764e33;
          }
          else {
            FUN_0c486a24();
            if (((*(ushort *)(unaff_r4 + 0x5e2) < 0x14) || (*(uint *)(*unaff_r5 + 0xc) < 0x51)) ||
               (*(short *)(unaff_r4 + 0x5de) == 0)) {
LAB_0c416d62:
              city_list_create(4,0x2c76456c,0x2c764e93,0x45);
              *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
              goto LAB_0c416502;
            }
            if (fVar22 < 5.0 == NAN(fVar22)) {
              uVar8 = 0x2c764e53;
            }
            else {
              if (((*(uint *)(*unaff_r5 + 0xc) < 0xc9) || (*(ushort *)(unaff_r4 + 0x5c2) < 10)) ||
                 ((*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 4 ||
                  (*(ushort *)(*(int *)(unaff_r4 + 0x608) + 2) < 2)))) goto LAB_0c416d62;
              uVar8 = 0x2c764e73;
            }
          }
          city_list_create(4,0x2c76456c,uVar8,0x45);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          *(undefined1 *)(unaff_r5 + 0x12) = 1;
          goto LAB_0c416502;
        }
        if (*(char *)(unaff_r4 + 0x5be) == '\x01') {
          if (*(char *)(unaff_r5[1] + 0x638) != '\x02') {
            *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
            FUN_0c486a24();
            city_list_create(4,0x2c76456c,0x2c764eb1,0x45);
            *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
            goto LAB_0c416164;
          }
        }
        else if ((*(char *)(unaff_r4 + 0x5be) == '\0') && (*(char *)(unaff_r5[1] + 0x638) != '\x02')
                ) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          FUN_0c486a24();
          city_list_create(4,0x2c76456c,0x2c764eda,0x45);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          goto LAB_0c416434;
        }
        iVar16 = *unaff_r5;
        if (((0x23 < *(ushort *)(iVar16 + 4)) && (0x23 < *(uint *)(iVar16 + 0xc))) &&
           (uVar13 = unaff_r5[0x11] + (uint)(0xffffec77 < uVar18),
           uVar13 < unaff_r7 || unaff_r7 - uVar13 < (uint)(uVar18 + 5000 <= unaff_r6))) {
          uVar12 = *(ushort *)(iVar16 + 0x2c);
          if ((short)uVar12 < 0) {
            uVar12 = -uVar12;
          }
          if (uVar12 < 300) {
            iVar17 = (int)*(short *)(iVar16 + 0x28);
            if (iVar17 < 0) {
              iVar17 = -iVar17;
            }
            if ((iVar17 - 0x33fU & 0xffff) < 0x9f) {
              uVar12 = *(ushort *)(iVar16 + 0x2a);
              if ((short)uVar12 < 0) {
                uVar12 = -uVar12;
              }
              if (((uVar12 < 500) && (uVar14 != 0)) &&
                 ((*(short *)(unaff_r4 + 0x5c8) == 0 &&
                  ((fVar26 = *(float *)(unaff_r4 + 0x5b8),
                   fVar26 != 30.0 && fVar26 < 30.0 == NAN(fVar26) &&
                   (*(short *)(unaff_r4 + 0x5de) != 0)))))) {
                FUN_0c486a24();
                city_list_create(4,0x2c76456c,0x2c764f03,0x45);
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
    uVar12 = *(byte *)(unaff_r5 + 5) & 0xfd;
    bVar20 = (*(byte *)(unaff_r5 + 5) & 0xfd) == 0;
    if (bVar20) {
      *(ushort *)(unaff_r4 + 0x5e2) = uVar12;
    }
    if (bVar20) {
      *(ushort *)(unaff_r4 + 0x5e4) = uVar12;
    }
  }
  if (*(char *)((int)unaff_r5 + 0x1b) == '\0') {
    return 0;
  }
  if (*(char *)((int)unaff_r5 + 0x19) == '\0') {
    return 0;
  }
  if (((*(char *)(unaff_r4 + 0x5be) == '\x01') || (-1 < (int)((uint)(fVar22 < 10.0) << 0x1f))) ||
     ((-1 < (int)((uint)(fVar23 < 0.5) << 0x1f) ||
      (in_stack_0000008c == 50.0 || in_stack_0000008c < 50.0 != NAN(in_stack_0000008c))))) {
    if ((*(char *)(unaff_r4 + 0x5bf) == '\v') && (uVar14 != 0)) {
      *(undefined1 *)(unaff_r4 + 0x5bf) = 0;
    }
  }
  else {
    func_0x0c4349c0(unaff_r4 + 0x5c2,0,10);
    *(undefined2 *)(unaff_r4 + 0x5be) = 0xb03;
  }
  if (*(char *)(unaff_r4 + 0x5be) == '\x01') {
    uVar13 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (unaff_r7 < uVar13 || uVar13 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) {
      if (*(char *)(unaff_r4 + 0xe) == '\0') {
        *(undefined1 *)(unaff_r4 + 0xe) = 1;
        FUN_0c486a24();
        city_list_create(4,0x2c76456c,0x2c764fb1,0x45);
      }
LAB_0c416248:
      uVar10 = 1;
LAB_0c41624a:
      *(undefined1 *)((int)unaff_r5 + 0x19) = uVar10;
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
          FUN_0c486a24();
          city_list_create(4,0x2c76456c,0x2c764ff9,0x45);
        }
        else if ((*(char *)((int)unaff_r5 + 0x1b) != '\x03') && (*(ushort *)(unaff_r5 + 4) < 0x15))
        {
          FUN_0c486a24();
          city_list_create(4,0x2c76456c,0x2c765018,0x45);
          goto LAB_0c416982;
        }
        goto LAB_0c4169fa;
      }
    }
    else if (((cVar1 == '\x01') && (*(char *)(unaff_r4 + 0x10) == '\0')) &&
            (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 2)) {
      if (*(char *)(unaff_r4 + 0xe) == '\0') {
        *(undefined1 *)(unaff_r4 + 0xe) = 1;
        FUN_0c486a24();
        city_list_create(4,0x2c76456c,0x2c765037,0x45);
      }
      goto LAB_0c416248;
    }
    uVar13 = unaff_r5[0xe];
    uVar14 = unaff_r5[0xf] + (uint)(0xffff7747 < uVar13);
    if (uVar14 <= unaff_r7 && (uint)(unaff_r6 <= uVar13 + 35000) <= uVar14 - unaff_r7)
    goto LAB_0c4169fa;
    uVar14 = unaff_r5[0xf] + (uint)(0xffffb1df < uVar13);
    if ((unaff_r7 <= uVar14 && (uint)(uVar13 + 20000 <= unaff_r6) <= unaff_r7 - uVar14) ||
       (*(char *)((int)unaff_r5 + 0x19) != '\x01')) {
      if (fVar22 < 20.0 != NAN(fVar22)) goto LAB_0c416c10;
      goto LAB_0c416a06;
    }
    if (((((*(char *)(unaff_r4 + 0x10) == '\x01') && (cVar1 == '\x01')) &&
         (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) &&
        ((fVar22 < 19.0 == NAN(fVar22) && (3 < *(ushort *)(unaff_r4 + 0x5e8))))) &&
       (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      FUN_0c486a24();
      city_list_create(4,0x2c76456c,0x2c765056,0x45);
      uVar10 = 0;
      goto LAB_0c41624a;
    }
    if (fVar22 < 20.0 == NAN(fVar22)) goto LAB_0c416a06;
  }
  else {
    if ((*(char *)(unaff_r4 + 0x5be) != '\0') ||
       (uVar13 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]),
       uVar13 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U) <= uVar13 - unaff_r7))
    goto LAB_0c416992;
    uVar12 = *(ushort *)(unaff_r5 + 4);
    if (*(char *)((int)unaff_r5 + 0x1b) == '\x03') {
      bVar21 = 4 < uVar12;
      bVar20 = uVar12 == 5;
    }
    else {
      bVar21 = 0x13 < uVar12;
      bVar20 = uVar12 == 0x14;
    }
    if (!bVar21 || bVar20) {
      FUN_0c486a24();
      city_list_create(4,0x2c76456c,0x2c764fd5,0x45);
LAB_0c416982:
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
    }
LAB_0c4169fa:
    if (fVar22 < 20.0 == NAN(fVar22)) {
LAB_0c416a06:
      if ((*(ushort *)(unaff_r4 + 0x5de) < 5) || (*(uint *)(*unaff_r5 + 0xc) < 0xf))
      goto LAB_0c416bf8;
      uVar13 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar13 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar13)
      goto LAB_0c416c10;
      if (*(char *)((int)unaff_r5 + 0x1b) != '\x03') {
        FUN_0c486a24();
        city_list_create(4,0x2c76456c,0x2c765075,0x45);
        *(undefined1 *)(unaff_r5 + 0x12) = 1;
        *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
        goto LAB_0c416bf8;
      }
    }
    else {
LAB_0c416bf8:
      uVar13 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar13 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar13)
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
  FUN_0c486a24();
  city_list_create(4,0x2c76456c,0x2c765098,0x45);
LAB_0c416c10:
  if ((*(char *)((int)unaff_r5 + 0x19) == '\x02') &&
     (uVar13 = unaff_r5[0xf] + (uint)(0xffff9e57 < (uint)unaff_r5[0xe]),
     uVar13 < unaff_r7 || unaff_r7 - uVar13 < (uint)(unaff_r5[0xe] + 25000U <= unaff_r6))) {
    if ((fVar25 == 600.0 || fVar25 < 600.0 != NAN(fVar25)) &&
       ((*(ushort *)(*(int *)(unaff_r4 + 0x604) + 2) < 6 || (*(char *)(unaff_r4 + 0x10) != '\0'))))
    {
      if ((((3 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)) && (*(char *)(unaff_r4 + 0xf) == '\0')
           ) && (6 < *(ushort *)(*(int *)(unaff_r4 + 0x608) + 2))) &&
         (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
        FUN_0c486a24();
        city_list_create(4,0x2c76456c,0x2c7650cb,0x45);
        *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
        *(undefined1 *)(unaff_r5 + 0x12) = 1;
      }
    }
    else {
      *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
      FUN_0c486a24();
      city_list_create(4,0x2c76456c,0x2c7650af,0x45);
    }
    uVar13 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (((unaff_r7 < uVar13 || uVar13 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) &&
        (*(char *)(unaff_r4 + 0x10) == '\x01')) &&
       ((*(char *)(unaff_r4 + 0xf) == '\x01' && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)))))
    {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      FUN_0c486a24();
      city_list_create(4,0x2c76456c,0x2c7650e9,0x45);
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
    }
  }
  return 0;
}


