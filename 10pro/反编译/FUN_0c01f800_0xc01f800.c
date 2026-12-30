// FUN_0c01f800 @ 0xc01f800  (thumb)

undefined4 FUN_0c01f800(void)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  int unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  uint uVar10;
  int iVar11;
  bool bVar12;
  bool bVar13;
  undefined4 in_fpscr;
  float fVar14;
  float fVar15;
  float fVar16;
  float in_s10;
  float in_s11;
  float in_s12;
  float fVar17;
  float unaff_s16;
  float fVar18;
  undefined4 in_stack_0000008c;
  float in_stack_00000090;
  
  bVar2 = (byte)((uint)in_fpscr >> 0x18);
  if (((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != (bVar2 >> 4 & 1)) ||
     (-1 < (int)((uint)(in_s11 < 0.3) << 0x1f))) {
    if (((int)((uint)(in_s10 < 0.3) << 0x1f) < 0) &&
       (in_s11 != in_s12 && in_s11 < in_s12 == (NAN(in_s11) || NAN(in_s12)))) {
      uVar6 = 0x900;
    }
    else {
      uVar6 = 0x802;
    }
  }
  else {
    uVar6 = 0x701;
  }
  *(undefined2 *)(unaff_r4 + 0x5c2) = uVar6;
  if (*(short *)(unaff_r4 + 0x5ce) == 1) {
    *(undefined2 *)(unaff_r4 + 0x5ce) = 0;
    *(undefined2 *)(unaff_r4 + 0x5c2) = 0xa02;
  }
  if (0x59 < *(byte *)(unaff_r4 + 0x5c1)) {
    uVar3 = (uint)*(byte *)(unaff_r4 + 0x5c1) - (uint)*(byte *)(unaff_r4 + 0xc);
    *(char *)(unaff_r4 + 0x5c1) = (char)uVar3;
    func_0x0c02935c(unaff_r4 + 0x4c,unaff_r4 + 0x4c + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                    (uVar3 & 0xff) << 2);
    func_0x0c02935c(unaff_r4 + 0x2d8,unaff_r4 + 0x2d8 + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                    (uint)*(byte *)(unaff_r4 + 0x5c1) << 2);
  }
  fVar14 = (float)FUN_0c01b4dc();
  in_stack_00000090 = unaff_s16;
  if ((*(float *)(unaff_r4 + 0x30) == 0.0) || (*(float *)(unaff_r4 + 0x48) == 0.0)) {
    fVar15 = 0.0;
    fVar16 = fVar15;
  }
  else {
    fVar15 = (float)FUN_0c01b774(unaff_r4 + 0x1c,6,&stack0x00000090);
    fVar16 = (float)FUN_0c01b774(unaff_r4 + 0x34,6,&stack0x0000008c);
    *(ushort *)(unaff_r4 + 0x5e0) = (ushort)(0.0 < fVar15) * (short)(int)fVar15;
  }
  uVar3 = (uint)*(ushort *)(unaff_r4 + 0x5ca);
  uVar10 = (uint)*(ushort *)(unaff_r4 + 0x5c6) + (uint)*(ushort *)(unaff_r4 + 0x5c8) + uVar3 +
           (uint)*(ushort *)(unaff_r4 + 0x5cc) & 0xffff;
  if (*(int *)(unaff_r4 + 0x5c8) == 0) {
    fVar18 = 0.0;
  }
  else {
    fVar18 = (float)uVar3 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c8) + uVar3);
  }
  if ((char)unaff_r5[5] == '\x01') {
    if (*(char *)((int)unaff_r5 + 0x15) == '\x01') {
LAB_0c01f5cc:
      uVar3 = unaff_r5[0x11] + (uint)(0xffffd8ef < (uint)unaff_r5[0x10]);
      if (unaff_r7 < uVar3 || uVar3 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0x10] + 10000U)) {
        if ((*(char *)(unaff_r4 + 0x5c2) == '\x01') && (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          func_0x0c029344();
          func_0x0c0295c4(4,0x200a1abd,0x200a2605,(int)cRam2cd5489c);
          FUN_0c020a1a(*(undefined4 *)(unaff_r5[2] + 0x22c));
          FUN_0c020a1a(*(undefined4 *)(unaff_r5[2] + 0x228));
          *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
LAB_0c02007a:
          *(undefined2 *)(unaff_r5 + 5) = 0;
        }
        else {
          if ((*(char *)(unaff_r4 + 0xf) != '\x01') ||
             (((*(char *)(unaff_r4 + 0x10) != '\0' || (*(char *)(unaff_r4 + 0x5c2) != '\x01')) ||
              (*(char *)(unaff_r5[1] + 0x638) == '\x02')))) {
            if ((*(ushort *)(*(int *)(unaff_r4 + 0x604) + 2) < 5) ||
               (*(char *)(unaff_r5[1] + 0x638) == '\x02')) goto LAB_0c01f988;
            *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
            func_0x0c029344();
            func_0x0c0295c4(4,0x200a1abd,0x200a2650,(int)cRam2cd5489c);
            FUN_0c020a1a(*(undefined4 *)(unaff_r5[2] + 0x22c));
            FUN_0c020a1a(*(undefined4 *)(unaff_r5[2] + 0x228));
            *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
            goto LAB_0c02007a;
          }
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          func_0x0c029344();
          func_0x0c0295c4(4,0x200a1abd,0x200a262f,(int)cRam2cd5489c);
          FUN_0c020a1a(*(undefined4 *)(unaff_r5[2] + 0x22c));
          FUN_0c020a1a(*(undefined4 *)(unaff_r5[2] + 0x228));
          *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
          *(undefined2 *)(unaff_r5 + 5) = 0;
        }
        (*(code *)unaff_r5[0x14])(2);
        FUN_0c01b5fc();
        FUN_0c01b6cc(unaff_r5[2]);
      }
      else if (*(char *)(unaff_r5[1] + 0x638) != '\x02') {
        *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
        *(undefined2 *)(unaff_r5 + 5) = 0x200;
        (*(code *)unaff_r5[0x14])(2);
        func_0x0c029344();
        func_0x0c0295c4(2,0x200a1abd,0x200a2674,(int)cRam2cd5489a);
        FUN_0c01b5fc();
      }
    }
    else {
      if ((((*(char *)(unaff_r4 + 0x5c2) == '\x01') || (*(char *)(unaff_r4 + 0xf) != '\x01')) ||
          (-1 < (int)((uint)(fVar15 < 7.0) << 0x1f))) ||
         ((-1 < (int)((uint)(fVar16 < 0.5) << 0x1f) ||
          (in_stack_00000090 == 55.0 || in_stack_00000090 < 55.0 != NAN(in_stack_00000090))))) {
        if ((*(char *)(unaff_r4 + 0x5c3) == '\v') && (uVar10 != 0)) {
          uVar5 = 0;
LAB_0c01fa86:
          *(undefined1 *)(unaff_r4 + 0x5c3) = uVar5;
        }
      }
      else {
        if (*(ushort *)(unaff_r4 + 0x5e4) < 0xb) {
          if (((2000 < *(uint *)(*unaff_r5 + 0xc)) &&
              (in_stack_00000090 != 160.0 && in_stack_00000090 < 160.0 == NAN(in_stack_00000090)))
             && ((int)((uint)(fVar15 < 5.0) << 0x1f) < 0)) {
LAB_0c01fa84:
            uVar5 = 0xc;
            goto LAB_0c01fa86;
          }
        }
        else if (0x96 < *(uint *)(*unaff_r5 + 0xc)) goto LAB_0c01fa84;
        func_0x0c02940c(unaff_r4 + 0x5c6,0,10);
        *(undefined2 *)(unaff_r4 + 0x5c2) = 0xb03;
      }
      if (*(char *)(unaff_r4 + 0xf) == '\0') {
        if (*(char *)(unaff_r4 + 0x10) != '\x01') goto LAB_0c01fb3e;
        if (((4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)) &&
            (*(char *)(unaff_r4 + 0x5c2) == '\0')) && (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          func_0x0c029344();
          func_0x0c0295c4(4,0x200a1abd,0x200a2453,(int)cRam2cd5489c);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
LAB_0c01f968:
          *(undefined1 *)(unaff_r5 + 0x12) = 1;
          goto LAB_0c01f96c;
        }
        if (((4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)) &&
            (*(char *)(unaff_r4 + 0x5c3) == '\v')) &&
           ((9 < *(ushort *)(unaff_r4 + 0x5c6) &&
            ((*(ushort *)(unaff_r4 + 0x5c6) == uVar10 && (*(char *)(unaff_r5[1] + 0x638) != '\x02'))
            )))) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          func_0x0c029344();
          func_0x0c0295c4(4,0x200a1abd,0x200a246f,(int)cRam2cd5489c);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          goto LAB_0c01f968;
        }
        if ((1000.0 < fVar14) || (*(ushort *)(unaff_r4 + 0x5c6) < 4)) {
LAB_0c01fb3e:
          if (fVar15 != 16.0 && fVar15 < 16.0 == NAN(fVar15)) goto LAB_0c01fcaa;
          goto LAB_0c01fb4e;
        }
        fVar17 = *(float *)(unaff_r4 + 0x2cc) - *(float *)(unaff_r4 + 0x2d0);
        if (fVar17 == 0.0 || fVar17 < 0.0 != NAN(fVar17)) {
          if ((int)((uint)(fVar17 < -20.0) << 0x1f) < 0) goto LAB_0c01fbd4;
          goto LAB_0c01fb3e;
        }
        if (fVar17 == 20.0 || fVar17 < 20.0 != NAN(fVar17)) goto LAB_0c01fb3e;
LAB_0c01fbd4:
        fVar17 = *(float *)(unaff_r4 + 0x2cc) - *(float *)(unaff_r4 + 0x2d4);
        if (fVar17 == 0.0 || fVar17 < 0.0 != NAN(fVar17)) {
          if (fVar17 <= -15.0) goto LAB_0c01fbf4;
          goto LAB_0c01fb3e;
        }
        if (fVar17 < 15.0 != NAN(fVar17)) goto LAB_0c01fb3e;
LAB_0c01fbf4:
        if ((((*(ushort *)(*(int *)(unaff_r4 + 0x610) + 2) < 4) ||
             (*(ushort *)(unaff_r4 + 0x5e8) < 0xb)) || (*(uint *)(*unaff_r5 + 0xc) < 0x51)) ||
           (*(char *)(unaff_r5[1] + 0x638) == '\x02')) goto LAB_0c01fb3e;
        *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
        func_0x0c029344();
        func_0x0c0295c4(4,0x200a1abd,0x200a248d,(int)cRam2cd5489c);
        *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
LAB_0c01fc56:
        *(undefined1 *)(unaff_r5 + 0x12) = 1;
LAB_0c01f96c:
        *(undefined1 *)(unaff_r5 + 5) = 2;
LAB_0c01f970:
        (*(code *)unaff_r5[0x14])();
LAB_0c01f974:
        FUN_0c01b5fc();
        FUN_0c01b6cc(unaff_r5[2]);
      }
      else {
        if (fVar15 != 16.0 && fVar15 < 16.0 == NAN(fVar15)) {
LAB_0c01fcaa:
          if ((*(ushort *)(unaff_r4 + 0x5de) < 4) || (*(char *)(unaff_r4 + 0x10) != '\x01'))
          goto LAB_0c01fd44;
          if (((*(uint *)(*unaff_r5 + 0xc) < 100) || (-1 < (int)((uint)(fVar18 < 0.35) << 0x1f))) ||
             ((*(short *)(unaff_r4 + 0x5cc) != 0 ||
              (uVar3 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
              uVar3 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar3 - unaff_r7))
             )) goto LAB_0c01fb4e;
          func_0x0c029344();
          func_0x0c0295c4(4,0x200a1abd,0x200a24b2,(int)cRam2cd5489c);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          *(undefined1 *)(unaff_r5 + 0x12) = 1;
LAB_0c01fd2a:
          *(undefined1 *)(unaff_r5 + 5) = 2;
LAB_0c01fd2e:
          if (*(char *)(unaff_r5[1] + 0x638) != '\x02') {
            *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
            goto LAB_0c01f970;
          }
          goto LAB_0c01f974;
        }
LAB_0c01fd44:
        if (((*(char *)(unaff_r4 + 0xf) == '\x01') &&
            ((*(char *)(unaff_r4 + 0x10) == '\0' && (*(char *)(unaff_r4 + 0x5c2) == '\x01')))) &&
           (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          func_0x0c029344();
          if ((((fVar15 == 16.0 || fVar15 < 16.0 != NAN(fVar15)) ||
               (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 5)) || (300.0 < fVar14)) ||
             (uVar3 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
             uVar3 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar3 - unaff_r7))
          {
            func_0x0c0295c4(4,0x200a1abd,0x200a24f7,(int)cRam2cd5489c);
            *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
          }
          else {
            func_0x0c0295c4(4,0x200a1abd,0x200a24d6,(int)cRam2cd5489c);
            *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
            *(undefined1 *)(unaff_r5 + 0x12) = 1;
          }
          goto LAB_0c01f96c;
        }
LAB_0c01fb4e:
        uVar8 = unaff_r5[0x10];
        uVar3 = unaff_r5[0x11] + (uint)(0xffff7747 < uVar8);
        if (uVar3 < unaff_r7 || unaff_r7 - uVar3 < (uint)(uVar8 + 35000 <= unaff_r6)) {
          if (((fVar15 < 15.0 == NAN(fVar15)) && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)))
             || (*(char *)(unaff_r4 + 0x5c2) == '\0')) {
            func_0x0c029344();
            iVar11 = (int)cRam2cd5489c;
            uVar4 = 0x200a2518;
          }
          else {
            func_0x0c029344();
            iVar11 = (int)cRam2cd5489c;
            if (((*(ushort *)(unaff_r4 + 0x5e2) < 0x14) || (*(uint *)(*unaff_r5 + 0xc) < 0x51)) ||
               (*(short *)(unaff_r4 + 0x5de) == 0)) {
LAB_0c0205f0:
              func_0x0c0295c4(4,0x200a1abd,0x200a2578,iVar11);
              *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
              goto LAB_0c01fd2a;
            }
            if (fVar15 < 5.0 == NAN(fVar15)) {
              uVar4 = 0x200a2538;
            }
            else {
              if (((*(uint *)(*unaff_r5 + 0xc) < 0xc9) || (*(ushort *)(unaff_r4 + 0x5c6) < 10)) ||
                 ((*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 4 ||
                  (*(ushort *)(*(int *)(unaff_r4 + 0x608) + 2) < 2)))) goto LAB_0c0205f0;
              uVar4 = 0x200a2558;
            }
          }
          func_0x0c0295c4(4,0x200a1abd,uVar4,iVar11);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          *(undefined1 *)(unaff_r5 + 0x12) = 1;
          goto LAB_0c01fd2a;
        }
        if (*(char *)(unaff_r4 + 0x5c2) == '\x01') {
          if (*(char *)(unaff_r5[1] + 0x638) != '\x02') {
            *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
            func_0x0c029344();
            func_0x0c0295c4(4,0x200a1abd,0x200a2596,(int)cRam2cd5489c);
            *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
            goto LAB_0c01f96c;
          }
        }
        else if ((*(char *)(unaff_r4 + 0x5c2) == '\0') && (*(char *)(unaff_r5[1] + 0x638) != '\x02')
                ) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          func_0x0c029344();
          func_0x0c0295c4(4,0x200a1abd,0x200a25bf,(int)cRam2cd5489c);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          goto LAB_0c01fc56;
        }
        iVar11 = *unaff_r5;
        if (((0x23 < *(ushort *)(iVar11 + 4)) && (0x23 < *(uint *)(iVar11 + 0xc))) &&
           (uVar3 = unaff_r5[0x11] + (uint)(0xffffec77 < uVar8),
           uVar3 < unaff_r7 || unaff_r7 - uVar3 < (uint)(uVar8 + 5000 <= unaff_r6))) {
          uVar7 = *(ushort *)(iVar11 + 0x34);
          if ((short)uVar7 < 0) {
            uVar7 = -uVar7;
          }
          if (uVar7 < 300) {
            iVar9 = (int)*(short *)(iVar11 + 0x30);
            if (iVar9 < 0) {
              iVar9 = -iVar9;
            }
            if ((iVar9 - 0x33fU & 0xffff) < 0x9f) {
              uVar7 = *(ushort *)(iVar11 + 0x32);
              if ((short)uVar7 < 0) {
                uVar7 = -uVar7;
              }
              if (((uVar7 < 500) && (uVar10 != 0)) &&
                 ((*(short *)(unaff_r4 + 0x5cc) == 0 &&
                  ((fVar18 = *(float *)(unaff_r4 + 0x5bc),
                   fVar18 != 30.0 && fVar18 < 30.0 == NAN(fVar18) &&
                   (*(short *)(unaff_r4 + 0x5de) != 0)))))) {
                func_0x0c029344();
                func_0x0c0295c4(4,0x200a1abd,0x200a25e8,(int)cRam2cd5489c);
                *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
                *(undefined1 *)(unaff_r5 + 5) = 2;
                *(undefined1 *)(unaff_r5 + 0x12) = 1;
                *(undefined1 *)((int)unaff_r5 + 0x16) = 1;
                goto LAB_0c01fd2e;
              }
            }
          }
        }
      }
      if (*(char *)((int)unaff_r5 + 0x15) == '\x01') goto LAB_0c01f5cc;
    }
LAB_0c01f988:
    uVar7 = *(byte *)(unaff_r5 + 5) & 0xfd;
    bVar12 = (*(byte *)(unaff_r5 + 5) & 0xfd) == 0;
    if (bVar12) {
      *(ushort *)(unaff_r4 + 0x5e2) = uVar7;
    }
    if (bVar12) {
      *(ushort *)(unaff_r4 + 0x5e4) = uVar7;
    }
  }
  if (*(char *)((int)unaff_r5 + 0x1b) == '\0') {
    return 0;
  }
  if (*(char *)((int)unaff_r5 + 0x19) == '\0') {
    return 0;
  }
  if (((*(char *)(unaff_r4 + 0x5c2) == '\x01') || (-1 < (int)((uint)(fVar15 < 10.0) << 0x1f))) ||
     ((-1 < (int)((uint)(fVar16 < 0.5) << 0x1f) ||
      (in_stack_00000090 == 50.0 || in_stack_00000090 < 50.0 != NAN(in_stack_00000090))))) {
    if ((*(char *)(unaff_r4 + 0x5c3) == '\v') && (uVar10 != 0)) {
      *(undefined1 *)(unaff_r4 + 0x5c3) = 0;
    }
  }
  else {
    func_0x0c02940c(unaff_r4 + 0x5c6,0,10);
    *(undefined2 *)(unaff_r4 + 0x5c2) = 0xb03;
  }
  if (*(char *)(unaff_r4 + 0x5c2) == '\x01') {
    uVar3 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (unaff_r7 < uVar3 || uVar3 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) {
      if (*(char *)(unaff_r4 + 0xe) == '\0') {
        *(undefined1 *)(unaff_r4 + 0xe) = 1;
        func_0x0c029344();
        func_0x0c0295c4(4,0x200a1abd,0x200a2696,(int)cRam2cd5489c);
      }
LAB_0c01fa56:
      uVar5 = 1;
LAB_0c01fa58:
      *(undefined1 *)((int)unaff_r5 + 0x19) = uVar5;
      goto LAB_0c020254;
    }
LAB_0c0201e6:
    cVar1 = *(char *)(unaff_r4 + 0xf);
    if (cVar1 == '\0') {
      if ((*(char *)(unaff_r4 + 0x10) == '\x01') &&
         (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) {
        if (((ushort)(*(short *)(unaff_r4 + 0x5cc) - 2U) < 0xc) &&
           ((short)(*(short *)(unaff_r4 + 0x5ca) +
                   *(short *)(unaff_r4 + 0x5c6) + *(short *)(unaff_r4 + 0x5c8)) == 0)) {
          func_0x0c029344();
          func_0x0c0295c4(4,0x200a1abd,0x200a26de,(int)cRam2cd5489c);
        }
        else if ((*(char *)((int)unaff_r5 + 0x1b) != '\x03') && (*(ushort *)(unaff_r5 + 4) < 0x15))
        {
          func_0x0c029344();
          func_0x0c0295c4(4,0x200a1abd,0x200a26fd,(int)cRam2cd5489c);
          goto LAB_0c0201d6;
        }
        goto LAB_0c020254;
      }
    }
    else if (((cVar1 == '\x01') && (*(char *)(unaff_r4 + 0x10) == '\0')) &&
            (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 2)) {
      if (*(char *)(unaff_r4 + 0xe) == '\0') {
        *(undefined1 *)(unaff_r4 + 0xe) = 1;
        func_0x0c029344();
        func_0x0c0295c4(4,0x200a1abd,0x200a271c,(int)cRam2cd5489c);
      }
      goto LAB_0c01fa56;
    }
    uVar3 = unaff_r5[0xe];
    uVar10 = unaff_r5[0xf] + (uint)(0xffff7747 < uVar3);
    if (uVar10 <= unaff_r7 && (uint)(unaff_r6 <= uVar3 + 35000) <= uVar10 - unaff_r7)
    goto LAB_0c020254;
    uVar10 = unaff_r5[0xf] + (uint)(0xffffb1df < uVar3);
    if ((unaff_r7 <= uVar10 && (uint)(uVar3 + 20000 <= unaff_r6) <= unaff_r7 - uVar10) ||
       (*(char *)((int)unaff_r5 + 0x19) != '\x01')) {
      if (fVar15 < 20.0 != NAN(fVar15)) goto LAB_0c02048c;
      goto LAB_0c020260;
    }
    if (((((*(char *)(unaff_r4 + 0x10) == '\x01') && (cVar1 == '\x01')) &&
         (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) &&
        ((fVar15 < 19.0 == NAN(fVar15) && (3 < *(ushort *)(unaff_r4 + 0x5e8))))) &&
       (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      func_0x0c029344();
      func_0x0c0295c4(4,0x200a1abd,0x200a273b,(int)cRam2cd5489c);
      uVar5 = 0;
      goto LAB_0c01fa58;
    }
    if (fVar15 < 20.0 == NAN(fVar15)) goto LAB_0c020260;
  }
  else {
    if ((*(char *)(unaff_r4 + 0x5c2) != '\0') ||
       (uVar3 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]),
       uVar3 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U) <= uVar3 - unaff_r7))
    goto LAB_0c0201e6;
    uVar7 = *(ushort *)(unaff_r5 + 4);
    if (*(char *)((int)unaff_r5 + 0x1b) == '\x03') {
      bVar13 = 4 < uVar7;
      bVar12 = uVar7 == 5;
    }
    else {
      bVar13 = 0x13 < uVar7;
      bVar12 = uVar7 == 0x14;
    }
    if (!bVar13 || bVar12) {
      func_0x0c029344();
      func_0x0c0295c4(4,0x200a1abd,0x200a26ba,(int)cRam2cd5489c);
LAB_0c0201d6:
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
    }
LAB_0c020254:
    if (fVar15 < 20.0 == NAN(fVar15)) {
LAB_0c020260:
      if ((*(ushort *)(unaff_r4 + 0x5de) < 5) || (*(uint *)(*unaff_r5 + 0xc) < 0xf))
      goto LAB_0c020474;
      uVar3 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar3 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar3)
      goto LAB_0c02048c;
      if (*(char *)((int)unaff_r5 + 0x1b) != '\x03') {
        func_0x0c029344();
        func_0x0c0295c4(4,0x200a1abd,0x200a275a,(int)cRam2cd5489c);
        *(undefined1 *)(unaff_r5 + 0x12) = 1;
        *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
        goto LAB_0c020474;
      }
    }
    else {
LAB_0c020474:
      uVar3 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar3 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar3)
      goto LAB_0c02048c;
    }
    if (*(char *)((int)unaff_r5 + 0x19) != '\x01') goto LAB_0c02048c;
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
  func_0x0c029344();
  func_0x0c0295c4(4,0x200a1abd,0x200a277d,(int)cRam2cd5489c);
LAB_0c02048c:
  if ((*(char *)((int)unaff_r5 + 0x19) == '\x02') &&
     (uVar3 = unaff_r5[0xf] + (uint)(0xffff9e57 < (uint)unaff_r5[0xe]),
     uVar3 < unaff_r7 || unaff_r7 - uVar3 < (uint)(unaff_r5[0xe] + 25000U <= unaff_r6))) {
    if ((fVar14 == 600.0 || fVar14 < 600.0 != NAN(fVar14)) &&
       ((*(ushort *)(*(int *)(unaff_r4 + 0x604) + 2) < 6 || (*(char *)(unaff_r4 + 0x10) != '\0'))))
    {
      if ((((3 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)) && (*(char *)(unaff_r4 + 0xf) == '\0')
           ) && (6 < *(ushort *)(*(int *)(unaff_r4 + 0x608) + 2))) &&
         (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
        func_0x0c029344();
        func_0x0c0295c4(4,0x200a1abd,0x200a27b0,(int)cRam2cd5489c);
        *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
        *(undefined1 *)(unaff_r5 + 0x12) = 1;
      }
    }
    else {
      *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
      func_0x0c029344();
      func_0x0c0295c4(4,0x200a1abd,0x200a2794,(int)cRam2cd5489c);
    }
    uVar3 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (((unaff_r7 < uVar3 || uVar3 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) &&
        (*(char *)(unaff_r4 + 0x10) == '\x01')) &&
       ((*(char *)(unaff_r4 + 0xf) == '\x01' && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)))))
    {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      func_0x0c029344();
      func_0x0c0295c4(4,0x200a1abd,0x200a27ce,(int)cRam2cd5489c);
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
    }
  }
  return 0;
}


