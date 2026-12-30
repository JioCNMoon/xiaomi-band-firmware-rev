// FUN_0c01f812 @ 0xc01f812  (thumb)

undefined4 FUN_0c01f812(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  int unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  uint uVar9;
  int iVar10;
  char in_NG;
  bool bVar11;
  bool bVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float in_s10;
  float in_s11;
  float in_s12;
  float fVar16;
  float in_s15;
  float unaff_s16;
  float fVar17;
  undefined4 in_stack_0000008c;
  float in_stack_00000090;
  
  if (in_NG == '\0') {
    if (((int)((uint)(in_s10 < in_s15) << 0x1f) < 0) &&
       (in_s11 != in_s12 && in_s11 < in_s12 == (NAN(in_s11) || NAN(in_s12)))) {
      uVar5 = 0x900;
    }
    else {
      uVar5 = 0x802;
    }
  }
  else {
    uVar5 = 0x701;
  }
  *(undefined2 *)(unaff_r4 + 0x5c2) = uVar5;
  if (*(short *)(unaff_r4 + 0x5ce) == 1) {
    *(undefined2 *)(unaff_r4 + 0x5ce) = 0;
    *(undefined2 *)(unaff_r4 + 0x5c2) = 0xa02;
  }
  if (0x59 < *(byte *)(unaff_r4 + 0x5c1)) {
    uVar2 = (uint)*(byte *)(unaff_r4 + 0x5c1) - (uint)*(byte *)(unaff_r4 + 0xc);
    *(char *)(unaff_r4 + 0x5c1) = (char)uVar2;
    func_0x0c02935c(unaff_r4 + 0x4c,unaff_r4 + 0x4c + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                    (uVar2 & 0xff) << 2);
    func_0x0c02935c(unaff_r4 + 0x2d8,unaff_r4 + 0x2d8 + (uint)*(byte *)(unaff_r4 + 0xc) * 4,
                    (uint)*(byte *)(unaff_r4 + 0x5c1) << 2);
  }
  fVar13 = (float)FUN_0c01b4dc();
  in_stack_00000090 = unaff_s16;
  if ((*(float *)(unaff_r4 + 0x30) == 0.0) || (*(float *)(unaff_r4 + 0x48) == 0.0)) {
    fVar14 = 0.0;
    fVar15 = fVar14;
  }
  else {
    fVar14 = (float)FUN_0c01b774(unaff_r4 + 0x1c,6,&stack0x00000090);
    fVar15 = (float)FUN_0c01b774(unaff_r4 + 0x34,6,&stack0x0000008c);
    *(ushort *)(unaff_r4 + 0x5e0) = (ushort)(0.0 < fVar14) * (short)(int)fVar14;
  }
  uVar2 = (uint)*(ushort *)(unaff_r4 + 0x5ca);
  uVar9 = (uint)*(ushort *)(unaff_r4 + 0x5c6) + (uint)*(ushort *)(unaff_r4 + 0x5c8) + uVar2 +
          (uint)*(ushort *)(unaff_r4 + 0x5cc) & 0xffff;
  if (*(int *)(unaff_r4 + 0x5c8) == 0) {
    fVar17 = 0.0;
  }
  else {
    fVar17 = (float)uVar2 / (float)(longlong)(int)(*(ushort *)(unaff_r4 + 0x5c8) + uVar2);
  }
  if ((char)unaff_r5[5] == '\x01') {
    if (*(char *)((int)unaff_r5 + 0x15) == '\x01') {
LAB_0c01f5cc:
      uVar2 = unaff_r5[0x11] + (uint)(0xffffd8ef < (uint)unaff_r5[0x10]);
      if (unaff_r7 < uVar2 || uVar2 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0x10] + 10000U)) {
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
          (-1 < (int)((uint)(fVar14 < 7.0) << 0x1f))) ||
         ((-1 < (int)((uint)(fVar15 < 0.5) << 0x1f) ||
          (in_stack_00000090 == 55.0 || in_stack_00000090 < 55.0 != NAN(in_stack_00000090))))) {
        if ((*(char *)(unaff_r4 + 0x5c3) == '\v') && (uVar9 != 0)) {
          uVar4 = 0;
LAB_0c01fa86:
          *(undefined1 *)(unaff_r4 + 0x5c3) = uVar4;
        }
      }
      else {
        if (*(ushort *)(unaff_r4 + 0x5e4) < 0xb) {
          if (((2000 < *(uint *)(*unaff_r5 + 0xc)) &&
              (in_stack_00000090 != 160.0 && in_stack_00000090 < 160.0 == NAN(in_stack_00000090)))
             && ((int)((uint)(fVar14 < 5.0) << 0x1f) < 0)) {
LAB_0c01fa84:
            uVar4 = 0xc;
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
            ((*(ushort *)(unaff_r4 + 0x5c6) == uVar9 && (*(char *)(unaff_r5[1] + 0x638) != '\x02')))
            ))) {
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          func_0x0c029344();
          func_0x0c0295c4(4,0x200a1abd,0x200a246f,(int)cRam2cd5489c);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
          goto LAB_0c01f968;
        }
        if ((1000.0 < fVar13) || (*(ushort *)(unaff_r4 + 0x5c6) < 4)) {
LAB_0c01fb3e:
          if (fVar14 != 16.0 && fVar14 < 16.0 == NAN(fVar14)) goto LAB_0c01fcaa;
          goto LAB_0c01fb4e;
        }
        fVar16 = *(float *)(unaff_r4 + 0x2cc) - *(float *)(unaff_r4 + 0x2d0);
        if (fVar16 == 0.0 || fVar16 < 0.0 != NAN(fVar16)) {
          if ((int)((uint)(fVar16 < -20.0) << 0x1f) < 0) goto LAB_0c01fbd4;
          goto LAB_0c01fb3e;
        }
        if (fVar16 == 20.0 || fVar16 < 20.0 != NAN(fVar16)) goto LAB_0c01fb3e;
LAB_0c01fbd4:
        fVar16 = *(float *)(unaff_r4 + 0x2cc) - *(float *)(unaff_r4 + 0x2d4);
        if (fVar16 == 0.0 || fVar16 < 0.0 != NAN(fVar16)) {
          if (fVar16 <= -15.0) goto LAB_0c01fbf4;
          goto LAB_0c01fb3e;
        }
        if (fVar16 < 15.0 != NAN(fVar16)) goto LAB_0c01fb3e;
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
        if (fVar14 != 16.0 && fVar14 < 16.0 == NAN(fVar14)) {
LAB_0c01fcaa:
          if ((*(ushort *)(unaff_r4 + 0x5de) < 4) || (*(char *)(unaff_r4 + 0x10) != '\x01'))
          goto LAB_0c01fd44;
          if (((*(uint *)(*unaff_r5 + 0xc) < 100) || (-1 < (int)((uint)(fVar17 < 0.35) << 0x1f))) ||
             ((*(short *)(unaff_r4 + 0x5cc) != 0 ||
              (uVar2 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
              uVar2 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar2 - unaff_r7))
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
          if ((((fVar14 == 16.0 || fVar14 < 16.0 != NAN(fVar14)) ||
               (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 5)) || (300.0 < fVar13)) ||
             (uVar2 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
             uVar2 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar2 - unaff_r7))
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
        uVar7 = unaff_r5[0x10];
        uVar2 = unaff_r5[0x11] + (uint)(0xffff7747 < uVar7);
        if (uVar2 < unaff_r7 || unaff_r7 - uVar2 < (uint)(uVar7 + 35000 <= unaff_r6)) {
          if (((fVar14 < 15.0 == NAN(fVar14)) && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)))
             || (*(char *)(unaff_r4 + 0x5c2) == '\0')) {
            func_0x0c029344();
            iVar10 = (int)cRam2cd5489c;
            uVar3 = 0x200a2518;
          }
          else {
            func_0x0c029344();
            iVar10 = (int)cRam2cd5489c;
            if (((*(ushort *)(unaff_r4 + 0x5e2) < 0x14) || (*(uint *)(*unaff_r5 + 0xc) < 0x51)) ||
               (*(short *)(unaff_r4 + 0x5de) == 0)) {
LAB_0c0205f0:
              func_0x0c0295c4(4,0x200a1abd,0x200a2578,iVar10);
              *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
              goto LAB_0c01fd2a;
            }
            if (fVar14 < 5.0 == NAN(fVar14)) {
              uVar3 = 0x200a2538;
            }
            else {
              if (((*(uint *)(*unaff_r5 + 0xc) < 0xc9) || (*(ushort *)(unaff_r4 + 0x5c6) < 10)) ||
                 ((*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 4 ||
                  (*(ushort *)(*(int *)(unaff_r4 + 0x608) + 2) < 2)))) goto LAB_0c0205f0;
              uVar3 = 0x200a2558;
            }
          }
          func_0x0c0295c4(4,0x200a1abd,uVar3,iVar10);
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
        iVar10 = *unaff_r5;
        if (((0x23 < *(ushort *)(iVar10 + 4)) && (0x23 < *(uint *)(iVar10 + 0xc))) &&
           (uVar2 = unaff_r5[0x11] + (uint)(0xffffec77 < uVar7),
           uVar2 < unaff_r7 || unaff_r7 - uVar2 < (uint)(uVar7 + 5000 <= unaff_r6))) {
          uVar6 = *(ushort *)(iVar10 + 0x34);
          if ((short)uVar6 < 0) {
            uVar6 = -uVar6;
          }
          if (uVar6 < 300) {
            iVar8 = (int)*(short *)(iVar10 + 0x30);
            if (iVar8 < 0) {
              iVar8 = -iVar8;
            }
            if ((iVar8 - 0x33fU & 0xffff) < 0x9f) {
              uVar6 = *(ushort *)(iVar10 + 0x32);
              if ((short)uVar6 < 0) {
                uVar6 = -uVar6;
              }
              if (((uVar6 < 500) && (uVar9 != 0)) &&
                 ((*(short *)(unaff_r4 + 0x5cc) == 0 &&
                  ((fVar17 = *(float *)(unaff_r4 + 0x5bc),
                   fVar17 != 30.0 && fVar17 < 30.0 == NAN(fVar17) &&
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
    uVar6 = *(byte *)(unaff_r5 + 5) & 0xfd;
    bVar11 = (*(byte *)(unaff_r5 + 5) & 0xfd) == 0;
    if (bVar11) {
      *(ushort *)(unaff_r4 + 0x5e2) = uVar6;
    }
    if (bVar11) {
      *(ushort *)(unaff_r4 + 0x5e4) = uVar6;
    }
  }
  if (*(char *)((int)unaff_r5 + 0x1b) == '\0') {
    return 0;
  }
  if (*(char *)((int)unaff_r5 + 0x19) == '\0') {
    return 0;
  }
  if (((*(char *)(unaff_r4 + 0x5c2) == '\x01') || (-1 < (int)((uint)(fVar14 < 10.0) << 0x1f))) ||
     ((-1 < (int)((uint)(fVar15 < 0.5) << 0x1f) ||
      (in_stack_00000090 == 50.0 || in_stack_00000090 < 50.0 != NAN(in_stack_00000090))))) {
    if ((*(char *)(unaff_r4 + 0x5c3) == '\v') && (uVar9 != 0)) {
      *(undefined1 *)(unaff_r4 + 0x5c3) = 0;
    }
  }
  else {
    func_0x0c02940c(unaff_r4 + 0x5c6,0,10);
    *(undefined2 *)(unaff_r4 + 0x5c2) = 0xb03;
  }
  if (*(char *)(unaff_r4 + 0x5c2) == '\x01') {
    uVar2 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (unaff_r7 < uVar2 || uVar2 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) {
      if (*(char *)(unaff_r4 + 0xe) == '\0') {
        *(undefined1 *)(unaff_r4 + 0xe) = 1;
        func_0x0c029344();
        func_0x0c0295c4(4,0x200a1abd,0x200a2696,(int)cRam2cd5489c);
      }
LAB_0c01fa56:
      uVar4 = 1;
LAB_0c01fa58:
      *(undefined1 *)((int)unaff_r5 + 0x19) = uVar4;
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
    uVar2 = unaff_r5[0xe];
    uVar9 = unaff_r5[0xf] + (uint)(0xffff7747 < uVar2);
    if (uVar9 <= unaff_r7 && (uint)(unaff_r6 <= uVar2 + 35000) <= uVar9 - unaff_r7)
    goto LAB_0c020254;
    uVar9 = unaff_r5[0xf] + (uint)(0xffffb1df < uVar2);
    if ((unaff_r7 <= uVar9 && (uint)(uVar2 + 20000 <= unaff_r6) <= unaff_r7 - uVar9) ||
       (*(char *)((int)unaff_r5 + 0x19) != '\x01')) {
      if (fVar14 < 20.0 != NAN(fVar14)) goto LAB_0c02048c;
      goto LAB_0c020260;
    }
    if (((((*(char *)(unaff_r4 + 0x10) == '\x01') && (cVar1 == '\x01')) &&
         (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) &&
        ((fVar14 < 19.0 == NAN(fVar14) && (3 < *(ushort *)(unaff_r4 + 0x5e8))))) &&
       (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      func_0x0c029344();
      func_0x0c0295c4(4,0x200a1abd,0x200a273b,(int)cRam2cd5489c);
      uVar4 = 0;
      goto LAB_0c01fa58;
    }
    if (fVar14 < 20.0 == NAN(fVar14)) goto LAB_0c020260;
  }
  else {
    if ((*(char *)(unaff_r4 + 0x5c2) != '\0') ||
       (uVar2 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]),
       uVar2 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U) <= uVar2 - unaff_r7))
    goto LAB_0c0201e6;
    uVar6 = *(ushort *)(unaff_r5 + 4);
    if (*(char *)((int)unaff_r5 + 0x1b) == '\x03') {
      bVar12 = 4 < uVar6;
      bVar11 = uVar6 == 5;
    }
    else {
      bVar12 = 0x13 < uVar6;
      bVar11 = uVar6 == 0x14;
    }
    if (!bVar12 || bVar11) {
      func_0x0c029344();
      func_0x0c0295c4(4,0x200a1abd,0x200a26ba,(int)cRam2cd5489c);
LAB_0c0201d6:
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
    }
LAB_0c020254:
    if (fVar14 < 20.0 == NAN(fVar14)) {
LAB_0c020260:
      if ((*(ushort *)(unaff_r4 + 0x5de) < 5) || (*(uint *)(*unaff_r5 + 0xc) < 0xf))
      goto LAB_0c020474;
      uVar2 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar2 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar2)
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
      uVar2 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar2 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar2)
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
     (uVar2 = unaff_r5[0xf] + (uint)(0xffff9e57 < (uint)unaff_r5[0xe]),
     uVar2 < unaff_r7 || unaff_r7 - uVar2 < (uint)(unaff_r5[0xe] + 25000U <= unaff_r6))) {
    if ((fVar13 == 600.0 || fVar13 < 600.0 != NAN(fVar13)) &&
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
    uVar2 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (((unaff_r7 < uVar2 || uVar2 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) &&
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


