//  @ 0xc4163c4  (thumb)

undefined4 FUN_0c4163c4(void)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 uVar6;
  ushort uVar7;
  int iVar8;
  int unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  undefined4 in_fpscr;
  float fVar12;
  float in_s15;
  float fVar13;
  undefined8 unaff_d8;
  float fVar14;
  undefined8 unaff_d9;
  float in_stack_0000008c;
  
  bVar2 = (byte)((uint)in_fpscr >> 0x18);
  fVar14 = (float)unaff_d9;
  fVar13 = (float)unaff_d8;
  if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != (bVar2 >> 4 & 1)) {
    if (in_s15 <= -15.0) goto LAB_0c4163d8;
LAB_0c41632a:
    if (fVar13 != 16.0 && fVar13 < 16.0 == NAN(fVar13)) {
      if ((3 < *(ushort *)(unaff_r4 + 0x5de)) && (*(char *)(unaff_r4 + 0x10) == '\x01')) {
        if (((*(uint *)(*unaff_r5 + 0xc) < 100) ||
            ((-1 < (int)((uint)((float)((ulonglong)unaff_d9 >> 0x20) < 0.35) << 0x1f) ||
             (*(short *)(unaff_r4 + 0x5c8) != 0)))) ||
           (uVar3 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
           uVar3 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar3 - unaff_r7))
        goto LAB_0c41633a;
        func_0x0c486a24();
        func_0x0c18b3e0(4,0x2c76456c,0x2c764dcd,0x45);
        *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
        *(undefined1 *)(unaff_r5 + 0x12) = 1;
        goto LAB_0c416502;
      }
      if ((((unaff_r9 != 1) || (*(char *)(unaff_r4 + 0x10) != '\0')) ||
          (*(char *)(unaff_r4 + 0x5be) != '\x01')) || (*(char *)(unaff_r5[1] + 0x638) == '\x02'))
      goto LAB_0c41633a;
      *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
      func_0x0c486a24();
      if (((fVar13 == 16.0 || fVar13 < 16.0 != NAN(fVar13)) ||
          (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 5)) ||
         ((300.0 < fVar14 ||
          (uVar3 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
          uVar3 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0x10] + 30000U) <= uVar3 - unaff_r7)))) {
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
    uVar9 = unaff_r5[0x10];
    uVar3 = unaff_r5[0x11] + (uint)(0xffff7747 < uVar9);
    if (uVar3 < unaff_r7 || unaff_r7 - uVar3 < (uint)(uVar9 + 35000 <= unaff_r6)) {
      if (((fVar13 < 15.0 == NAN(fVar13)) && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) ||
         (*(char *)(unaff_r4 + 0x5be) == '\0')) {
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
        if (fVar13 < 5.0 == NAN(fVar13)) {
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
LAB_0c416502:
      *(undefined1 *)(unaff_r5 + 5) = 2;
LAB_0c416506:
      if (*(char *)(unaff_r5[1] + 0x638) != '\x02') {
        *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
        goto LAB_0c416168;
      }
      goto LAB_0c41616c;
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
    else if ((*(char *)(unaff_r4 + 0x5be) == '\0') && (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
      *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
      func_0x0c486a24();
      func_0x0c18b3e0(4,0x2c76456c,0x2c764eda,0x45);
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
      goto LAB_0c416434;
    }
    iVar5 = *unaff_r5;
    if (((0x23 < *(ushort *)(iVar5 + 4)) && (0x23 < *(uint *)(iVar5 + 0xc))) &&
       (uVar3 = unaff_r5[0x11] + (uint)(0xffffec77 < uVar9),
       uVar3 < unaff_r7 || unaff_r7 - uVar3 < (uint)(uVar9 + 5000 <= unaff_r6))) {
      uVar7 = *(ushort *)(iVar5 + 0x2c);
      if ((short)uVar7 < 0) {
        uVar7 = -uVar7;
      }
      if (uVar7 < 300) {
        iVar8 = (int)*(short *)(iVar5 + 0x28);
        if (iVar8 < 0) {
          iVar8 = -iVar8;
        }
        if ((iVar8 - 0x33fU & 0xffff) < 0x9f) {
          uVar7 = *(ushort *)(iVar5 + 0x2a);
          if ((short)uVar7 < 0) {
            uVar7 = -uVar7;
          }
          if (((uVar7 < 500) && (unaff_r8 != 0)) &&
             ((*(short *)(unaff_r4 + 0x5c8) == 0 &&
              ((fVar12 = *(float *)(unaff_r4 + 0x5b8),
               fVar12 != 30.0 && fVar12 < 30.0 == NAN(fVar12) && (*(short *)(unaff_r4 + 0x5de) != 0)
               ))))) {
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
  else {
    if (in_s15 < 15.0 != NAN(in_s15)) goto LAB_0c41632a;
LAB_0c4163d8:
    if ((((*(ushort *)(*(int *)(unaff_r4 + 0x610) + 2) < 4) || (*(ushort *)(unaff_r4 + 0x5e8) < 0xb)
         ) || (*(uint *)(*unaff_r5 + 0xc) < 0x51)) || (*(char *)(unaff_r5[1] + 0x638) == '\x02'))
    goto LAB_0c41632a;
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
  if (*(char *)((int)unaff_r5 + 0x15) == '\x01') {
    uVar3 = unaff_r5[0x11] + (uint)(0xffffd8ef < (uint)unaff_r5[0x10]);
    if (unaff_r7 < uVar3 || uVar3 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0x10] + 10000U)) {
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
LAB_0c416180:
  uVar7 = *(byte *)(unaff_r5 + 5) & 0xfd;
  bVar10 = (*(byte *)(unaff_r5 + 5) & 0xfd) == 0;
  if (bVar10) {
    *(ushort *)(unaff_r4 + 0x5e2) = uVar7;
  }
  if (bVar10) {
    *(ushort *)(unaff_r4 + 0x5e4) = uVar7;
  }
  if (*(char *)((int)unaff_r5 + 0x1b) == '\0') {
    return 0;
  }
  if (*(char *)((int)unaff_r5 + 0x19) == '\0') {
    return 0;
  }
  if (((*(char *)(unaff_r4 + 0x5be) == '\x01') || (-1 < (int)((uint)(fVar13 < 10.0) << 0x1f))) ||
     ((-1 < (int)((uint)((float)((ulonglong)unaff_d8 >> 0x20) < 0.5) << 0x1f) ||
      (in_stack_0000008c == 50.0 || in_stack_0000008c < 50.0 != NAN(in_stack_0000008c))))) {
    if ((*(char *)(unaff_r4 + 0x5bf) == '\v') && (unaff_r8 != 0)) {
      *(undefined1 *)(unaff_r4 + 0x5bf) = 0;
    }
  }
  else {
    func_0x0c4349c0(unaff_r4 + 0x5c2,0,10);
    *(undefined2 *)(unaff_r4 + 0x5be) = 0xb03;
  }
  if (*(char *)(unaff_r4 + 0x5be) == '\x01') {
    uVar3 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (unaff_r7 < uVar3 || uVar3 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) {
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
    uVar3 = unaff_r5[0xe];
    uVar9 = unaff_r5[0xf] + (uint)(0xffff7747 < uVar3);
    if (uVar9 <= unaff_r7 && (uint)(unaff_r6 <= uVar3 + 35000) <= uVar9 - unaff_r7)
    goto LAB_0c4169fa;
    uVar9 = unaff_r5[0xf] + (uint)(0xffffb1df < uVar3);
    if ((unaff_r7 <= uVar9 && (uint)(uVar3 + 20000 <= unaff_r6) <= unaff_r7 - uVar9) ||
       (*(char *)((int)unaff_r5 + 0x19) != '\x01')) {
      if (fVar13 < 20.0 != NAN(fVar13)) goto LAB_0c416c10;
      goto LAB_0c416a06;
    }
    if (((((*(char *)(unaff_r4 + 0x10) == '\x01') && (cVar1 == '\x01')) &&
         (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) &&
        ((fVar13 < 19.0 == NAN(fVar13) && (3 < *(ushort *)(unaff_r4 + 0x5e8))))) &&
       (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      func_0x0c486a24();
      func_0x0c18b3e0(4,0x2c76456c,0x2c765056,0x45);
      uVar6 = 0;
      goto LAB_0c41624a;
    }
    if (fVar13 < 20.0 == NAN(fVar13)) goto LAB_0c416a06;
  }
  else {
    if ((*(char *)(unaff_r4 + 0x5be) != '\0') ||
       (uVar3 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]),
       uVar3 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U) <= uVar3 - unaff_r7))
    goto LAB_0c416992;
    uVar7 = *(ushort *)(unaff_r5 + 4);
    if (*(char *)((int)unaff_r5 + 0x1b) == '\x03') {
      bVar11 = 4 < uVar7;
      bVar10 = uVar7 == 5;
    }
    else {
      bVar11 = 0x13 < uVar7;
      bVar10 = uVar7 == 0x14;
    }
    if (!bVar11 || bVar10) {
      func_0x0c486a24();
      func_0x0c18b3e0(4,0x2c76456c,0x2c764fd5,0x45);
LAB_0c416982:
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
    }
LAB_0c4169fa:
    if (fVar13 < 20.0 == NAN(fVar13)) {
LAB_0c416a06:
      if ((*(ushort *)(unaff_r4 + 0x5de) < 5) || (*(uint *)(*unaff_r5 + 0xc) < 0xf))
      goto LAB_0c416bf8;
      uVar3 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar3 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar3)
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
      uVar3 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar3 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar3)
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
     (uVar3 = unaff_r5[0xf] + (uint)(0xffff9e57 < (uint)unaff_r5[0xe]),
     uVar3 < unaff_r7 || unaff_r7 - uVar3 < (uint)(unaff_r5[0xe] + 25000U <= unaff_r6))) {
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
    uVar3 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (((unaff_r7 < uVar3 || uVar3 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) &&
        (*(char *)(unaff_r4 + 0x10) == '\x01')) &&
       ((*(char *)(unaff_r4 + 0xf) == '\x01' && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)))))
    {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      func_0x0c486a24();
      func_0x0c18b3e0(4,0x2c76456c,0x2c7650e9,0x45);
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
    }
  }
  return 0;
}


