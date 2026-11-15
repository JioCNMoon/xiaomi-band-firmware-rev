//  @ 0xc415a5c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c415a5c(uint param_1,undefined4 param_2,uint param_3,float *param_4)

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
  float *pfVar13;
  uint uVar14;
  uint uVar15;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  uint uVar16;
  uint unaff_r7;
  byte bVar17;
  int iVar18;
  int iVar19;
  char cVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  bool bVar24;
  bool bVar25;
  float fVar26;
  float extraout_s12;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float in_s15;
  undefined8 unaff_d8;
  char in_stack_0000007c;
  float in_stack_0000008c;
  char cStack00000090;
  char cStack00000091;
  uint in_stack_00000268;
  
  uVar16 = unaff_r6 - 0x99;
LAB_0c415a68:
  fVar28 = *param_4;
  bVar24 = fVar28 < in_s15 == (NAN(fVar28) || NAN(in_s15));
  in_s15 = (float)((uint)(fVar28 != in_s15 && bVar24) * (int)fVar28 +
                  (uint)(fVar28 == in_s15 || !bVar24) * (int)in_s15);
  while( true ) {
    in_stack_00000268 = in_stack_00000268 + 1;
    param_4 = param_4 + 1;
    if (in_stack_00000268 == 0x41) break;
    param_3 = (uint)*(byte *)(unaff_r4 + 0x601);
    if ((param_1 <= (in_stack_00000268 & 0xff)) && ((in_stack_00000268 & 0xff) < param_3))
    goto LAB_0c415a68;
    *param_4 = (float)unaff_d8;
  }
  if (0x40 < param_3) {
    param_3 = 0x41;
  }
  pfVar13 = (float *)(unaff_r4 + (param_1 + 0x10f) * 4);
  for (; param_1 < param_3; param_1 = param_1 + 1 & 0xff) {
    fVar28 = *pfVar13;
    if (fVar28 == 0.0 || fVar28 < 0.0 != NAN(fVar28)) {
      fVar28 = -fVar28;
    }
    *pfVar13 = fVar28 / in_s15;
    pfVar13 = pfVar13 + 1;
  }
  cVar20 = '\x03';
  _cStack00000090 = 0.0;
  iVar19 = 0;
  pfVar13 = (float *)(unaff_r4 + 0x444);
  do {
    fVar28 = pfVar13[1];
    iVar18 = iVar19;
    if (((int)((uint)(*pfVar13 < fVar28) << 0x1f) < 0) &&
       (fVar28 < pfVar13[2] == (NAN(fVar28) || NAN(pfVar13[2])))) {
      pcVar2 = &stack0x00000090;
      cVar1 = '\0';
      do {
        cVar4 = cVar1;
        iVar21 = (int)cVar4;
        if (iVar19 <= iVar21) {
          iVar21 = iVar19;
          if (3 < iVar19) goto LAB_0c415af6;
          goto LAB_0c415adc;
        }
        fVar29 = *(float *)(unaff_r4 + (*pcVar2 + 0x10e) * 4 + 4);
        pcVar2 = pcVar2 + 1;
        cVar1 = cVar4 + '\x01';
      } while (fVar28 == fVar29 || fVar28 < fVar29 != (NAN(fVar28) || NAN(fVar29)));
      uVar14 = (uint)(byte)(3 - cVar4);
      iVar5 = 3 - uVar14;
      iVar3 = 4 - uVar14;
      if (3 < iVar21) {
        iVar5 = 3;
        iVar3 = 4;
        uVar14 = 0;
      }
      func_0x0c434b28(&stack0x00000090 + iVar3,&stack0x00000090 + iVar5,uVar14);
LAB_0c415adc:
      if (iVar19 < 4) {
        iVar18 = iVar19 + 1;
      }
      (&stack0x00000090)[iVar21] = cVar20;
      if (iVar19 < 4) {
        iVar18 = (int)(char)iVar18;
      }
    }
LAB_0c415af6:
    cVar20 = cVar20 + '\x01';
    iVar19 = iVar18;
    pfVar13 = pfVar13 + 1;
    if (cVar20 == '@') {
      fVar28 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x630) * (int)cStack00000090) *
               60.0 * FUN_0c415a52;
      fVar29 = (float)(longlong)(int)((uint)*(ushort *)(unaff_r4 + 0x630) * (int)cStack00000091) *
               60.0 * FUN_0c415a52;
      if ((int)((uint)(fVar28 < fVar29) << 0x1f) < 0) {
        fVar28 = fVar29;
      }
      *(float *)(unaff_r4 + 0x2cc) = fVar28;
      *(float *)(unaff_r4 + 0x2d0) = fVar29;
      if ((fVar28 == 0.0) || (fVar29 == 0.0)) {
        bVar24 = true;
      }
      else {
        fVar28 = fVar28 / fVar29 - 2.0;
        if (fVar28 == 0.0 || fVar28 < 0.0 != NAN(fVar28)) {
          bVar24 = fVar28 < -0.3 == NAN(fVar28);
        }
        else {
          bVar24 = fVar28 <= 0.3;
        }
      }
      FUN_0c40a9fe(*(undefined4 *)(unaff_r4 + 0x610),bVar24);
      fVar28 = ((float)(longlong)(int)((ulonglong)unaff_d8 >> 0x20) / fRam0c415a58) * 0.5 *
               extraout_s12;
      *(float *)(unaff_r4 + (*(byte *)(unaff_r4 + 0x5bc) + 0x150) * 4) =
           (float)((uint)(0.0 < fVar28) * (int)fVar28 & 0xffff);
      fVar28 = (float)func_0x0c3f0ad4(*(undefined4 *)(unaff_r4 + 0x618));
      uVar14 = *(uint *)(unaff_r4 + 0x5d4);
      bVar24 = 8 < *(uint *)(unaff_r4 + 0x5d0);
      if (uVar14 == 0 && bVar24 <= uVar14) {
        cVar20 = *(char *)(unaff_r4 + 0x5bc);
        func_0x0c4349c0(&stack0x00000090,0,0x24,uVar14 - !bVar24);
        bVar17 = cVar20 + 1;
        puVar6 = (undefined4 *)(unaff_r4 + 0x540);
        puVar7 = (undefined4 *)&stack0x00000090;
        for (bVar9 = 0; bVar9 < bVar17; bVar9 = bVar9 + 1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        func_0x0c3f11b8(&stack0x00000090,bVar17);
        iVar19 = (uint)(bVar17 >> 1) * 4;
        if ((bVar17 & 1) == 0) {
          fVar28 = ((&stack0x0000008c)[bVar17 >> 1] + *(float *)(&stack0x00000090 + iVar19)) * 0.5;
        }
        else {
          fVar28 = *(float *)(&stack0x00000090 + iVar19);
        }
        uVar14 = (uint)(0.0 < fVar28) * (int)fVar28;
      }
      else {
        uVar14 = (uint)(0.0 < fVar28) * (int)fVar28;
      }
      uVar14 = uVar14 & 0xffff;
      if (7 < *(byte *)(unaff_r4 + 0x5bc)) {
        _cStack00000090 = (float)unaff_d8;
        fVar28 = (float)func_0x0c43ea78(unaff_r4 + 0x540,*(byte *)(unaff_r4 + 0x5bc),
                                        &stack0x00000090);
        *(ushort *)(unaff_r4 + 0x5ca) =
             (ushort)(fVar28 != _FUN_0c415a5c &&
                     fVar28 < _FUN_0c415a5c == (NAN(fVar28) || NAN(_FUN_0c415a5c)));
      }
      uVar12 = *(ushort *)(*(int *)(unaff_r4 + 0x610) + 2);
      if (uVar14 < 0x15e) {
        if (uVar14 - 0xb4 < 0xaa) {
          if ((uVar12 < 5) && (*(char *)((int)unaff_r5 + 0x1b) == '\0')) goto LAB_0c415c1a;
          *(short *)(unaff_r4 + 0x5c4) = *(short *)(unaff_r4 + 0x5c4) + 1;
        }
        else if ((uVar14 - 0x79 < 0x3b) &&
                ((uVar12 < 5 || (*(char *)((int)unaff_r5 + 0x1b) != '\0')))) {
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
      uVar14 = *(uint *)(unaff_r4 + 0x5d0);
      *(uint *)(unaff_r4 + 0x5d0) = uVar14 + 1;
      *(uint *)(unaff_r4 + 0x5d4) = *(int *)(unaff_r4 + 0x5d4) + (uint)(0xfffffffe < uVar14);
      if (*(byte *)(unaff_r4 + 0x5bc) < 8) {
        in_stack_0000007c = *(byte *)(unaff_r4 + 0x5bc) + 1;
      }
      *(char *)(unaff_r4 + 0x5bc) = in_stack_0000007c;
      fVar28 = fRam0c415a60;
      uVar23 = (uint)*(ushort *)(unaff_r4 + 0x5c2);
      uVar14 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
      uVar22 = (uint)*(ushort *)(unaff_r4 + 0x5c8);
      iVar19 = uVar23 + *(ushort *)(unaff_r4 + 0x5c4);
      uVar15 = uVar14 + iVar19 + uVar22 & 0xffff;
      if (uVar15 - 0xf < 0x24) {
        fVar27 = (float)(longlong)(int)uVar15;
        fVar29 = fRam0c415a60;
        if (*(int *)(unaff_r4 + 0x5c4) != 0) {
          fVar29 = (float)uVar14 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c4) + uVar14);
        }
        fVar26 = (float)uVar22 / fVar27;
        if (uVar23 == 0) {
          if (uVar22 != 0) {
            fVar27 = (float)(longlong)(int)(uVar14 + uVar22) / fVar27;
            if ((fVar27 == 0.6 || fVar27 < 0.6 != NAN(fVar27)) ||
               ((fVar29 == 0.5 || fVar29 < 0.5 != NAN(fVar29) &&
                (fVar26 == 0.3 || fVar26 < 0.3 != NAN(fVar26))))) {
              uVar11 = 0x402;
            }
            else {
              uVar11 = 0x301;
            }
            goto LAB_0c415cda;
          }
          if ((((int)((uint)(fVar29 < 0.3) << 0x1f) < 0) && (0x14 < uVar15)) &&
             (*(char *)((int)unaff_r5 + 0x1b) == '\0')) {
            uVar11 = 0x100;
            goto LAB_0c415cda;
          }
          if (fVar29 < 0.2 == NAN(fVar29)) {
            uVar11 = 0x202;
            goto LAB_0c415cda;
          }
        }
        else {
          fVar30 = (float)uVar23 / fVar27;
          if (uVar22 == 0) {
            fVar27 = (float)(longlong)iVar19 / fVar27;
            if ((fVar27 == 0.6 || fVar27 < 0.6 != NAN(fVar27)) ||
               (((-1 < (int)((uint)(fVar29 < 0.5) << 0x1f) ||
                 (*(char *)((int)unaff_r5 + 0x1b) != '\0')) &&
                (fVar30 == 0.3 || fVar30 < 0.3 != NAN(fVar30))))) {
              uVar11 = 0x602;
            }
            else {
              uVar11 = 0x500;
            }
          }
          else if ((fVar26 == 0.6 || fVar26 < 0.6 != NAN(fVar26)) ||
                  (-1 < (int)((uint)(fVar30 < 0.3) << 0x1f))) {
            if (((int)((uint)(fVar26 < 0.3) << 0x1f) < 0) &&
               (fVar30 != 0.6 && fVar30 < 0.6 == NAN(fVar30))) {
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
      else if (0x32 < uVar15) {
        func_0x0c4349c0(unaff_r4 + 0x5c2,0,10);
        uVar11 = 3;
        goto LAB_0c415cf0;
      }
      if (0x59 < *(byte *)(unaff_r4 + 0x5bd)) {
        uVar14 = (uint)*(byte *)(unaff_r4 + 0x5bd) - (uint)*(byte *)(unaff_r4 + 0xc);
        *(char *)(unaff_r4 + 0x5bd) = (char)uVar14;
        func_0x0c474dc0(unaff_r4 + 0x48,unaff_r4 + 0x48 + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                        (uVar14 & 0xff) << 2);
        func_0x0c474dc0(unaff_r4 + 0x2d4,unaff_r4 + 0x2d4 + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                        (uint)*(byte *)(unaff_r4 + 0x5bd) << 2);
      }
      fVar29 = (float)FUN_0c409e64();
      _cStack00000090 = fVar28;
      in_stack_0000008c = fVar28;
      if ((*(float *)(unaff_r4 + 0x2c) == 0.0) || (*(float *)(unaff_r4 + 0x44) == 0.0)) {
        fVar27 = 0.0;
        fVar28 = fVar27;
      }
      else {
        fVar27 = (float)func_0x0c43ea78(unaff_r4 + 0x18,6,&stack0x0000008c);
        fVar28 = (float)func_0x0c43ea78(unaff_r4 + 0x30,6,&stack0x00000090);
        *(ushort *)(unaff_r4 + 0x5e0) = (ushort)(0.0 < fVar27) * (short)(int)fVar27;
      }
      uVar14 = (uint)*(ushort *)(unaff_r4 + 0x5c6);
      uVar15 = (uint)*(ushort *)(unaff_r4 + 0x5c2) + (uint)*(ushort *)(unaff_r4 + 0x5c4) + uVar14 +
               (uint)*(ushort *)(unaff_r4 + 0x5c8) & 0xffff;
      if (*(int *)(unaff_r4 + 0x5c4) == 0) {
        fVar26 = 0.0;
      }
      else {
        fVar26 = (float)uVar14 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c4) + uVar14);
      }
      if ((char)unaff_r5[5] == '\x01') {
        if (*(char *)((int)unaff_r5 + 0x15) == '\x01') {
LAB_0c415dd4:
          uVar14 = unaff_r5[0x11] + (uint)(0xffffd8ef < (uint)unaff_r5[0x10]);
          if (unaff_r7 < uVar14 || uVar14 - unaff_r7 < (uint)(uVar16 <= unaff_r5[0x10] + 10000U)) {
            if ((*(char *)(unaff_r4 + 0x5be) == '\x01') &&
               (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
              *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
              func_0x0c486a24(uVar16);
              func_0x0c18b3e0(4,0x2c76456c,0x2c764f20,0x45);
              FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x228));
              FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x224));
              *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
LAB_0c41680a:
              *(undefined2 *)(unaff_r5 + 5) = 0;
            }
            else {
              if ((*(char *)(unaff_r4 + 0xf) != '\x01') ||
                 (((*(char *)(unaff_r4 + 0x10) != '\0' || (*(char *)(unaff_r4 + 0x5be) != '\x01'))
                  || (*(char *)(unaff_r5[1] + 0x638) == '\x02')))) {
                if ((*(ushort *)(*(int *)(unaff_r4 + 0x604) + 2) < 5) ||
                   (*(char *)(unaff_r5[1] + 0x638) == '\x02')) goto LAB_0c416180;
                *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
                func_0x0c486a24(uVar16);
                func_0x0c18b3e0(4,0x2c76456c,0x2c764f6b,0x45);
                FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x228));
                FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x224));
                *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
                goto LAB_0c41680a;
              }
              *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
              func_0x0c486a24(uVar16);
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
            func_0x0c486a24(uVar16);
            func_0x0c18b3e0(2,0x2c76456c,0x2c764f8f,0x49);
            FUN_0c40f538();
          }
        }
        else {
          if ((((*(char *)(unaff_r4 + 0x5be) == '\x01') || (*(char *)(unaff_r4 + 0xf) != '\x01')) ||
              (-1 < (int)((uint)(fVar27 < 7.0) << 0x1f))) ||
             ((-1 < (int)((uint)(fVar28 < 0.5) << 0x1f) ||
              (in_stack_0000008c == 55.0 || in_stack_0000008c < 55.0 != NAN(in_stack_0000008c))))) {
            if ((*(char *)(unaff_r4 + 0x5bf) == '\v') && (uVar15 != 0)) {
              uVar10 = 0;
LAB_0c416278:
              *(undefined1 *)(unaff_r4 + 0x5bf) = uVar10;
            }
          }
          else {
            if (*(ushort *)(unaff_r4 + 0x5e4) < 0xb) {
              if (((2000 < *(uint *)(*unaff_r5 + 0xc)) &&
                  (in_stack_0000008c != 160.0 && in_stack_0000008c < 160.0 == NAN(in_stack_0000008c)
                  )) && ((int)((uint)(fVar27 < 5.0) << 0x1f) < 0)) {
LAB_0c416276:
                uVar10 = 0xc;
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
                (*(char *)(unaff_r4 + 0x5be) == '\0')) && (*(char *)(unaff_r5[1] + 0x638) != '\x02')
               ) {
              *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
              func_0x0c486a24(uVar16);
              func_0x0c18b3e0(4,0x2c76456c,0x2c764d6e,0x45);
              *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
LAB_0c416160:
              *(undefined1 *)(unaff_r5 + 0x12) = 1;
              goto LAB_0c416164;
            }
            if (((4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)) &&
                (*(char *)(unaff_r4 + 0x5bf) == '\v')) &&
               ((9 < *(ushort *)(unaff_r4 + 0x5c2) &&
                ((*(ushort *)(unaff_r4 + 0x5c2) == uVar15 &&
                 (*(char *)(unaff_r5[1] + 0x638) != '\x02')))))) {
              *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
              func_0x0c486a24(uVar16);
              func_0x0c18b3e0(4,0x2c76456c,0x2c764d8a,0x45);
              *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
              goto LAB_0c416160;
            }
            if ((1000.0 < fVar29) || (*(ushort *)(unaff_r4 + 0x5c2) < 4)) {
LAB_0c41632a:
              if (fVar27 != 16.0 && fVar27 < 16.0 == NAN(fVar27)) goto LAB_0c416486;
              goto LAB_0c41633a;
            }
            fVar30 = *(float *)(unaff_r4 + 0x2c8) - *(float *)(unaff_r4 + 0x2cc);
            if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
              if ((int)((uint)(fVar30 < -20.0) << 0x1f) < 0) goto LAB_0c4163b8;
              goto LAB_0c41632a;
            }
            if (fVar30 == 20.0 || fVar30 < 20.0 != NAN(fVar30)) goto LAB_0c41632a;
LAB_0c4163b8:
            fVar30 = *(float *)(unaff_r4 + 0x2c8) - *(float *)(unaff_r4 + 0x2d0);
            if (fVar30 == 0.0 || fVar30 < 0.0 != NAN(fVar30)) {
              if (fVar30 <= -15.0) goto LAB_0c4163d8;
              goto LAB_0c41632a;
            }
            if (fVar30 < 15.0 != NAN(fVar30)) goto LAB_0c41632a;
LAB_0c4163d8:
            if ((((*(ushort *)(*(int *)(unaff_r4 + 0x610) + 2) < 4) ||
                 (*(ushort *)(unaff_r4 + 0x5e8) < 0xb)) || (*(uint *)(*unaff_r5 + 0xc) < 0x51)) ||
               (*(char *)(unaff_r5[1] + 0x638) == '\x02')) goto LAB_0c41632a;
            *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
            func_0x0c486a24(uVar16);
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
            if (fVar27 != 16.0 && fVar27 < 16.0 == NAN(fVar27)) {
LAB_0c416486:
              if ((*(ushort *)(unaff_r4 + 0x5de) < 4) || (*(char *)(unaff_r4 + 0x10) != '\x01'))
              goto LAB_0c41651c;
              if (((*(uint *)(*unaff_r5 + 0xc) < 100) || (-1 < (int)((uint)(fVar26 < 0.35) << 0x1f))
                  ) || ((*(short *)(unaff_r4 + 0x5c8) != 0 ||
                        (uVar14 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
                        uVar14 <= unaff_r7 &&
                        (uint)(uVar16 <= unaff_r5[0x10] + 30000U) <= uVar14 - unaff_r7))))
              goto LAB_0c41633a;
              func_0x0c486a24(uVar16);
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
                ((*(char *)(unaff_r4 + 0x10) == '\0' && (*(char *)(unaff_r4 + 0x5be) == '\x01'))))
               && (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
              *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
              func_0x0c486a24(uVar16);
              if ((((fVar27 == 16.0 || fVar27 < 16.0 != NAN(fVar27)) ||
                   (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 5)) || (300.0 < fVar29)) ||
                 (uVar14 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
                 uVar14 <= unaff_r7 &&
                 (uint)(uVar16 <= unaff_r5[0x10] + 30000U) <= uVar14 - unaff_r7)) {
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
            uVar22 = unaff_r5[0x10];
            uVar14 = unaff_r5[0x11] + (uint)(0xffff7747 < uVar22);
            if (uVar14 < unaff_r7 || unaff_r7 - uVar14 < (uint)(uVar22 + 35000 <= uVar16)) {
              if (((fVar27 < 15.0 == NAN(fVar27)) &&
                  (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) ||
                 (*(char *)(unaff_r4 + 0x5be) == '\0')) {
                func_0x0c486a24(uVar16);
                uVar8 = 0x2c764e33;
              }
              else {
                func_0x0c486a24(uVar16);
                if (((*(ushort *)(unaff_r4 + 0x5e2) < 0x14) || (*(uint *)(*unaff_r5 + 0xc) < 0x51))
                   || (*(short *)(unaff_r4 + 0x5de) == 0)) {
LAB_0c416d62:
                  func_0x0c18b3e0(4,0x2c76456c,0x2c764e93,0x45);
                  *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
                  goto LAB_0c416502;
                }
                if (fVar27 < 5.0 == NAN(fVar27)) {
                  uVar8 = 0x2c764e53;
                }
                else {
                  if (((*(uint *)(*unaff_r5 + 0xc) < 0xc9) || (*(ushort *)(unaff_r4 + 0x5c2) < 10))
                     || ((*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 4 ||
                         (*(ushort *)(*(int *)(unaff_r4 + 0x608) + 2) < 2)))) goto LAB_0c416d62;
                  uVar8 = 0x2c764e73;
                }
              }
              func_0x0c18b3e0(4,0x2c76456c,uVar8,0x45);
              *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
              *(undefined1 *)(unaff_r5 + 0x12) = 1;
              goto LAB_0c416502;
            }
            if (*(char *)(unaff_r4 + 0x5be) == '\x01') {
              if (*(char *)(unaff_r5[1] + 0x638) != '\x02') {
                *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
                func_0x0c486a24(uVar16);
                func_0x0c18b3e0(4,0x2c76456c,0x2c764eb1,0x45);
                *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
                goto LAB_0c416164;
              }
            }
            else if ((*(char *)(unaff_r4 + 0x5be) == '\0') &&
                    (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
              *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
              func_0x0c486a24(uVar16);
              func_0x0c18b3e0(4,0x2c76456c,0x2c764eda,0x45);
              *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
              goto LAB_0c416434;
            }
            iVar19 = *unaff_r5;
            if (((0x23 < *(ushort *)(iVar19 + 4)) && (0x23 < *(uint *)(iVar19 + 0xc))) &&
               (uVar14 = unaff_r5[0x11] + (uint)(0xffffec77 < uVar22),
               uVar14 < unaff_r7 || unaff_r7 - uVar14 < (uint)(uVar22 + 5000 <= uVar16))) {
              uVar12 = *(ushort *)(iVar19 + 0x2c);
              if ((short)uVar12 < 0) {
                uVar12 = -uVar12;
              }
              if (uVar12 < 300) {
                iVar18 = (int)*(short *)(iVar19 + 0x28);
                if (iVar18 < 0) {
                  iVar18 = -iVar18;
                }
                if ((iVar18 - 0x33fU & 0xffff) < 0x9f) {
                  uVar12 = *(ushort *)(iVar19 + 0x2a);
                  if ((short)uVar12 < 0) {
                    uVar12 = -uVar12;
                  }
                  if (((uVar12 < 500) && (uVar15 != 0)) &&
                     ((*(short *)(unaff_r4 + 0x5c8) == 0 &&
                      ((fVar26 = *(float *)(unaff_r4 + 0x5b8),
                       fVar26 != 30.0 && fVar26 < 30.0 == NAN(fVar26) &&
                       (*(short *)(unaff_r4 + 0x5de) != 0)))))) {
                    func_0x0c486a24(uVar16);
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
        uVar12 = *(byte *)(unaff_r5 + 5) & 0xfd;
        bVar24 = (*(byte *)(unaff_r5 + 5) & 0xfd) == 0;
        if (bVar24) {
          *(ushort *)(unaff_r4 + 0x5e2) = uVar12;
        }
        if (bVar24) {
          *(ushort *)(unaff_r4 + 0x5e4) = uVar12;
        }
      }
      if (*(char *)((int)unaff_r5 + 0x1b) == '\0') {
        return 0;
      }
      if (*(char *)((int)unaff_r5 + 0x19) == '\0') {
        return 0;
      }
      if (((*(char *)(unaff_r4 + 0x5be) == '\x01') || (-1 < (int)((uint)(fVar27 < 10.0) << 0x1f)))
         || ((-1 < (int)((uint)(fVar28 < 0.5) << 0x1f) ||
             (in_stack_0000008c == 50.0 || in_stack_0000008c < 50.0 != NAN(in_stack_0000008c))))) {
        if ((*(char *)(unaff_r4 + 0x5bf) == '\v') && (uVar15 != 0)) {
          *(undefined1 *)(unaff_r4 + 0x5bf) = 0;
        }
      }
      else {
        func_0x0c4349c0(unaff_r4 + 0x5c2,0,10);
        *(undefined2 *)(unaff_r4 + 0x5be) = 0xb03;
      }
      if (*(char *)(unaff_r4 + 0x5be) == '\x01') {
        uVar14 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
        if (unaff_r7 < uVar14 || uVar14 - unaff_r7 < (uint)(uVar16 <= unaff_r5[0xe] + 35000U)) {
          if (*(char *)(unaff_r4 + 0xe) == '\0') {
            *(undefined1 *)(unaff_r4 + 0xe) = 1;
            func_0x0c486a24(uVar16);
            func_0x0c18b3e0(4,0x2c76456c,0x2c764fb1,0x45);
          }
LAB_0c416248:
          uVar10 = 1;
LAB_0c41624a:
          *(undefined1 *)((int)unaff_r5 + 0x19) = uVar10;
          goto LAB_0c4169fa;
        }
LAB_0c416992:
        cVar20 = *(char *)(unaff_r4 + 0xf);
        if (cVar20 == '\0') {
          if ((*(char *)(unaff_r4 + 0x10) == '\x01') &&
             (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) {
            if (((ushort)(*(short *)(unaff_r4 + 0x5c8) - 2U) < 0xc) &&
               ((short)(*(short *)(unaff_r4 + 0x5c6) +
                       *(short *)(unaff_r4 + 0x5c2) + *(short *)(unaff_r4 + 0x5c4)) == 0)) {
              func_0x0c486a24(uVar16);
              func_0x0c18b3e0(4,0x2c76456c,0x2c764ff9,0x45);
            }
            else if ((*(char *)((int)unaff_r5 + 0x1b) != '\x03') &&
                    (*(ushort *)(unaff_r5 + 4) < 0x15)) {
              func_0x0c486a24(uVar16);
              func_0x0c18b3e0(4,0x2c76456c,0x2c765018,0x45);
              goto LAB_0c416982;
            }
            goto LAB_0c4169fa;
          }
        }
        else if (((cVar20 == '\x01') && (*(char *)(unaff_r4 + 0x10) == '\0')) &&
                (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 2)) {
          if (*(char *)(unaff_r4 + 0xe) == '\0') {
            *(undefined1 *)(unaff_r4 + 0xe) = 1;
            func_0x0c486a24(uVar16);
            func_0x0c18b3e0(4,0x2c76456c,0x2c765037,0x45);
          }
          goto LAB_0c416248;
        }
        uVar14 = unaff_r5[0xe];
        uVar15 = unaff_r5[0xf] + (uint)(0xffff7747 < uVar14);
        if (uVar15 <= unaff_r7 && (uint)(uVar16 <= uVar14 + 35000) <= uVar15 - unaff_r7)
        goto LAB_0c4169fa;
        uVar15 = unaff_r5[0xf] + (uint)(0xffffb1df < uVar14);
        if ((unaff_r7 <= uVar15 && (uint)(uVar14 + 20000 <= uVar16) <= unaff_r7 - uVar15) ||
           (*(char *)((int)unaff_r5 + 0x19) != '\x01')) {
          if (fVar27 < 20.0 != NAN(fVar27)) goto LAB_0c416c10;
          goto LAB_0c416a06;
        }
        if (((((*(char *)(unaff_r4 + 0x10) == '\x01') && (cVar20 == '\x01')) &&
             (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) &&
            ((fVar27 < 19.0 == NAN(fVar27) && (3 < *(ushort *)(unaff_r4 + 0x5e8))))) &&
           (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
          *(undefined1 *)(unaff_r5 + 0x12) = 1;
          func_0x0c486a24(uVar16);
          func_0x0c18b3e0(4,0x2c76456c,0x2c765056,0x45);
          uVar10 = 0;
          goto LAB_0c41624a;
        }
        if (fVar27 < 20.0 == NAN(fVar27)) goto LAB_0c416a06;
      }
      else {
        if ((*(char *)(unaff_r4 + 0x5be) != '\0') ||
           (uVar14 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]),
           uVar14 <= unaff_r7 && (uint)(uVar16 <= unaff_r5[0xe] + 35000U) <= uVar14 - unaff_r7))
        goto LAB_0c416992;
        uVar12 = *(ushort *)(unaff_r5 + 4);
        if (*(char *)((int)unaff_r5 + 0x1b) == '\x03') {
          bVar25 = 4 < uVar12;
          bVar24 = uVar12 == 5;
        }
        else {
          bVar25 = 0x13 < uVar12;
          bVar24 = uVar12 == 0x14;
        }
        if (!bVar25 || bVar24) {
          func_0x0c486a24(uVar16);
          func_0x0c18b3e0(4,0x2c76456c,0x2c764fd5,0x45);
LAB_0c416982:
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          *(undefined1 *)(unaff_r5 + 0x12) = 1;
        }
LAB_0c4169fa:
        if (fVar27 < 20.0 == NAN(fVar27)) {
LAB_0c416a06:
          if ((*(ushort *)(unaff_r4 + 0x5de) < 5) || (*(uint *)(*unaff_r5 + 0xc) < 0xf))
          goto LAB_0c416bf8;
          uVar14 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
          if (unaff_r7 <= uVar14 && (uint)(unaff_r5[0xe] + 20000U <= uVar16) <= unaff_r7 - uVar14)
          goto LAB_0c416c10;
          if (*(char *)((int)unaff_r5 + 0x1b) != '\x03') {
            func_0x0c486a24(uVar16);
            func_0x0c18b3e0(4,0x2c76456c,0x2c765075,0x45);
            *(undefined1 *)(unaff_r5 + 0x12) = 1;
            *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
            goto LAB_0c416bf8;
          }
        }
        else {
LAB_0c416bf8:
          uVar14 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
          if (unaff_r7 <= uVar14 && (uint)(unaff_r5[0xe] + 20000U <= uVar16) <= unaff_r7 - uVar14)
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
      func_0x0c486a24(uVar16);
      func_0x0c18b3e0(4,0x2c76456c,0x2c765098,0x45);
LAB_0c416c10:
      if ((*(char *)((int)unaff_r5 + 0x19) == '\x02') &&
         (uVar14 = unaff_r5[0xf] + (uint)(0xffff9e57 < (uint)unaff_r5[0xe]),
         uVar14 < unaff_r7 || unaff_r7 - uVar14 < (uint)(unaff_r5[0xe] + 25000U <= uVar16))) {
        if ((fVar29 == 600.0 || fVar29 < 600.0 != NAN(fVar29)) &&
           ((*(ushort *)(*(int *)(unaff_r4 + 0x604) + 2) < 6 || (*(char *)(unaff_r4 + 0x10) != '\0')
            ))) {
          if ((((3 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)) &&
               (*(char *)(unaff_r4 + 0xf) == '\0')) &&
              (6 < *(ushort *)(*(int *)(unaff_r4 + 0x608) + 2))) &&
             (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
            func_0x0c486a24(uVar16);
            func_0x0c18b3e0(4,0x2c76456c,0x2c7650cb,0x45);
            *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
            *(undefined1 *)(unaff_r5 + 0x12) = 1;
          }
        }
        else {
          *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
          func_0x0c486a24(uVar16);
          func_0x0c18b3e0(4,0x2c76456c,0x2c7650af,0x45);
        }
        uVar14 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
        if (((unaff_r7 < uVar14 || uVar14 - unaff_r7 < (uint)(uVar16 <= unaff_r5[0xe] + 35000U)) &&
            (*(char *)(unaff_r4 + 0x10) == '\x01')) &&
           ((*(char *)(unaff_r4 + 0xf) == '\x01' &&
            (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))))) {
          *(undefined1 *)(unaff_r5 + 0x12) = 1;
          func_0x0c486a24(uVar16);
          func_0x0c18b3e0(4,0x2c76456c,0x2c7650e9,0x45);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
        }
      }
                    /* WARNING: Read-only address (ram,0x0c415a5c) is written */
                    /* WARNING: Read-only address (ram,0x0c415a60) is written */
      return 0;
    }
  } while( true );
}


