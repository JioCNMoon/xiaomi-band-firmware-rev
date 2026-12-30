// FUN_0c01f912 @ 0xc01f912  (thumb)

undefined4 FUN_0c01f912(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  ushort uVar5;
  int in_r3;
  int iVar6;
  int unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  uint unaff_r8;
  undefined1 unaff_r9;
  int unaff_r11;
  int iVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  undefined8 unaff_d8;
  float fVar13;
  undefined8 unaff_d9;
  float in_stack_00000090;
  
  fVar13 = (float)unaff_d9;
  fVar12 = (float)unaff_d8;
  if (((*(ushort *)(in_r3 + 2) < 5) || (*(char *)(unaff_r4 + 0x5c2) != '\0')) ||
     (*(char *)(unaff_r5[1] + 0x638) == '\x02')) {
    if (((4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)) && (*(char *)(unaff_r4 + 0x5c3) == '\v'))
       && ((9 < *(ushort *)(unaff_r4 + 0x5c6) &&
           ((*(ushort *)(unaff_r4 + 0x5c6) == unaff_r8 && (*(char *)(unaff_r5[1] + 0x638) != '\x02')
            ))))) {
      *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
      func_0x0c029344();
      func_0x0c0295c4(4,0x200a1abd,0x200a246f,(int)cRam2cd5489c);
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
      goto LAB_0c01f968;
    }
    if ((fVar13 <= 1000.0) && (3 < *(ushort *)(unaff_r4 + 0x5c6))) {
      fVar11 = *(float *)(unaff_r4 + 0x2cc) - *(float *)(unaff_r4 + 0x2d0);
      if (fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) {
        if ((int)((uint)(fVar11 < -20.0) << 0x1f) < 0) goto LAB_0c01fbd4;
        goto LAB_0c01fb3e;
      }
      if (fVar11 == 20.0 || fVar11 < 20.0 != NAN(fVar11)) goto LAB_0c01fb3e;
LAB_0c01fbd4:
      fVar11 = *(float *)(unaff_r4 + 0x2cc) - *(float *)(unaff_r4 + 0x2d4);
      if (fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) {
        if (fVar11 <= -15.0) goto LAB_0c01fbf4;
        goto LAB_0c01fb3e;
      }
      if (fVar11 < 15.0 != NAN(fVar11)) goto LAB_0c01fb3e;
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
      goto LAB_0c01f96c;
    }
LAB_0c01fb3e:
    if (fVar12 != 16.0 && fVar12 < 16.0 == NAN(fVar12)) {
      if ((3 < *(ushort *)(unaff_r4 + 0x5de)) && (*(char *)(unaff_r4 + 0x10) == '\x01')) {
        if (((*(uint *)(*unaff_r5 + 0xc) < 100) ||
            ((-1 < (int)((uint)((float)((ulonglong)unaff_d9 >> 0x20) < 0.35) << 0x1f) ||
             (*(short *)(unaff_r4 + 0x5cc) != 0)))) ||
           (uVar2 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
           uVar2 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar2 - unaff_r7))
        goto LAB_0c01fb4e;
        func_0x0c029344();
        func_0x0c0295c4(4,0x200a1abd,0x200a24b2,(int)cRam2cd5489c);
        *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
        *(undefined1 *)(unaff_r5 + 0x12) = 1;
        goto LAB_0c01fd2a;
      }
      if ((((unaff_r11 != 1) || (*(char *)(unaff_r4 + 0x10) != '\0')) ||
          (*(char *)(unaff_r4 + 0x5c2) != '\x01')) || (*(char *)(unaff_r5[1] + 0x638) == '\x02'))
      goto LAB_0c01fb4e;
      *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
      func_0x0c029344();
      if (((fVar12 == 16.0 || fVar12 < 16.0 != NAN(fVar12)) ||
          (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 5)) ||
         ((300.0 < fVar13 ||
          (uVar2 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
          uVar2 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar2 - unaff_r7)))) {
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
    uVar2 = unaff_r5[0x11] + (uint)(0xffff7747 < uVar8);
    if (uVar2 < unaff_r7 || unaff_r7 - uVar2 < (uint)(uVar8 + 35000 <= unaff_r6)) {
      if (((fVar12 < 15.0 == NAN(fVar12)) && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) ||
         (*(char *)(unaff_r4 + 0x5c2) == '\0')) {
        func_0x0c029344();
        iVar7 = (int)cRam2cd5489c;
        uVar3 = 0x200a2518;
      }
      else {
        func_0x0c029344();
        iVar7 = (int)cRam2cd5489c;
        if (((*(ushort *)(unaff_r4 + 0x5e2) < 0x14) || (*(uint *)(*unaff_r5 + 0xc) < 0x51)) ||
           (*(short *)(unaff_r4 + 0x5de) == 0)) {
LAB_0c0205f0:
          func_0x0c0295c4(4,0x200a1abd,0x200a2578,iVar7);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
          goto LAB_0c01fd2a;
        }
        if (fVar12 < 5.0 == NAN(fVar12)) {
          uVar3 = 0x200a2538;
        }
        else {
          if (((*(uint *)(*unaff_r5 + 0xc) < 0xc9) || (*(ushort *)(unaff_r4 + 0x5c6) < 10)) ||
             ((*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 4 ||
              (*(ushort *)(*(int *)(unaff_r4 + 0x608) + 2) < 2)))) goto LAB_0c0205f0;
          uVar3 = 0x200a2558;
        }
      }
      func_0x0c0295c4(4,0x200a1abd,uVar3,iVar7);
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
    if (*(char *)(unaff_r4 + 0x5c2) == '\x01') {
      if (*(char *)(unaff_r5[1] + 0x638) != '\x02') {
        *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
        func_0x0c029344();
        func_0x0c0295c4(4,0x200a1abd,0x200a2596,(int)cRam2cd5489c);
        *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
        goto LAB_0c01f96c;
      }
    }
    else if ((*(char *)(unaff_r4 + 0x5c2) == '\0') && (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
      *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
      func_0x0c029344();
      func_0x0c0295c4(4,0x200a1abd,0x200a25bf,(int)cRam2cd5489c);
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
      goto LAB_0c01fc56;
    }
    iVar7 = *unaff_r5;
    if (((0x23 < *(ushort *)(iVar7 + 4)) && (0x23 < *(uint *)(iVar7 + 0xc))) &&
       (uVar2 = unaff_r5[0x11] + (uint)(0xffffec77 < uVar8),
       uVar2 < unaff_r7 || unaff_r7 - uVar2 < (uint)(uVar8 + 5000 <= unaff_r6))) {
      uVar5 = *(ushort *)(iVar7 + 0x34);
      if ((short)uVar5 < 0) {
        uVar5 = -uVar5;
      }
      if (uVar5 < 300) {
        iVar6 = (int)*(short *)(iVar7 + 0x30);
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        if ((iVar6 - 0x33fU & 0xffff) < 0x9f) {
          uVar5 = *(ushort *)(iVar7 + 0x32);
          if ((short)uVar5 < 0) {
            uVar5 = -uVar5;
          }
          if (((uVar5 < 500) && (unaff_r8 != 0)) &&
             ((*(short *)(unaff_r4 + 0x5cc) == 0 &&
              ((fVar11 = *(float *)(unaff_r4 + 0x5bc),
               fVar11 != 30.0 && fVar11 < 30.0 == NAN(fVar11) && (*(short *)(unaff_r4 + 0x5de) != 0)
               ))))) {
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
  else {
    *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
    func_0x0c029344();
    func_0x0c0295c4(4,0x200a1abd,0x200a2453,(int)cRam2cd5489c);
    *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
LAB_0c01f968:
    *(undefined1 *)(unaff_r5 + 0x12) = unaff_r9;
LAB_0c01f96c:
    *(undefined1 *)(unaff_r5 + 5) = 2;
LAB_0c01f970:
    (*(code *)unaff_r5[0x14])();
LAB_0c01f974:
    FUN_0c01b5fc();
    FUN_0c01b6cc(unaff_r5[2]);
  }
  if (*(char *)((int)unaff_r5 + 0x15) == '\x01') {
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
LAB_0c01f988:
  uVar5 = *(byte *)(unaff_r5 + 5) & 0xfd;
  bVar9 = (*(byte *)(unaff_r5 + 5) & 0xfd) == 0;
  if (bVar9) {
    *(ushort *)(unaff_r4 + 0x5e2) = uVar5;
  }
  if (bVar9) {
    *(ushort *)(unaff_r4 + 0x5e4) = uVar5;
  }
  if (*(char *)((int)unaff_r5 + 0x1b) == '\0') {
    return 0;
  }
  if (*(char *)((int)unaff_r5 + 0x19) == '\0') {
    return 0;
  }
  if (((*(char *)(unaff_r4 + 0x5c2) == '\x01') || (-1 < (int)((uint)(fVar12 < 10.0) << 0x1f))) ||
     ((-1 < (int)((uint)((float)((ulonglong)unaff_d8 >> 0x20) < 0.5) << 0x1f) ||
      (in_stack_00000090 == 50.0 || in_stack_00000090 < 50.0 != NAN(in_stack_00000090))))) {
    if ((*(char *)(unaff_r4 + 0x5c3) == '\v') && (unaff_r8 != 0)) {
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
    uVar8 = unaff_r5[0xf] + (uint)(0xffff7747 < uVar2);
    if (uVar8 <= unaff_r7 && (uint)(unaff_r6 <= uVar2 + 35000) <= uVar8 - unaff_r7)
    goto LAB_0c020254;
    uVar8 = unaff_r5[0xf] + (uint)(0xffffb1df < uVar2);
    if ((unaff_r7 <= uVar8 && (uint)(uVar2 + 20000 <= unaff_r6) <= unaff_r7 - uVar8) ||
       (*(char *)((int)unaff_r5 + 0x19) != '\x01')) {
      if (fVar12 < 20.0 != NAN(fVar12)) goto LAB_0c02048c;
      goto LAB_0c020260;
    }
    if (((((*(char *)(unaff_r4 + 0x10) == '\x01') && (cVar1 == '\x01')) &&
         (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) &&
        ((fVar12 < 19.0 == NAN(fVar12) && (3 < *(ushort *)(unaff_r4 + 0x5e8))))) &&
       (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      func_0x0c029344();
      func_0x0c0295c4(4,0x200a1abd,0x200a273b,(int)cRam2cd5489c);
      uVar4 = 0;
      goto LAB_0c01fa58;
    }
    if (fVar12 < 20.0 == NAN(fVar12)) goto LAB_0c020260;
  }
  else {
    if ((*(char *)(unaff_r4 + 0x5c2) != '\0') ||
       (uVar2 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]),
       uVar2 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U) <= uVar2 - unaff_r7))
    goto LAB_0c0201e6;
    uVar5 = *(ushort *)(unaff_r5 + 4);
    if (*(char *)((int)unaff_r5 + 0x1b) == '\x03') {
      bVar10 = 4 < uVar5;
      bVar9 = uVar5 == 5;
    }
    else {
      bVar10 = 0x13 < uVar5;
      bVar9 = uVar5 == 0x14;
    }
    if (!bVar10 || bVar9) {
      func_0x0c029344();
      func_0x0c0295c4(4,0x200a1abd,0x200a26ba,(int)cRam2cd5489c);
LAB_0c0201d6:
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
    }
LAB_0c020254:
    if (fVar12 < 20.0 == NAN(fVar12)) {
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


