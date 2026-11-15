//  @ 0xc41635a  (thumb)

undefined4 FUN_0c41635a(void)

{
  char cVar1;
  ushort uVar2;
  byte bVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  int unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  undefined4 in_fpscr;
  float fVar10;
  undefined8 unaff_d8;
  float unaff_s18;
  float in_stack_0000008c;
  
  bVar3 = (byte)((uint)in_fpscr >> 0x18);
  fVar10 = (float)unaff_d8;
  if (((bVar3 >> 7 == (bVar3 >> 4 & 1)) && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) ||
     (*(char *)(unaff_r4 + 0x5be) == '\0')) {
    func_0x0c486a24();
    uVar5 = 0x2c764e33;
LAB_0c416396:
    func_0x0c18b3e0(4,0x2c76456c,uVar5,0x45);
    *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
    *(undefined1 *)(unaff_r5 + 0x12) = 1;
  }
  else {
    func_0x0c486a24();
    if (((0x13 < *(ushort *)(unaff_r4 + 0x5e2)) && (0x50 < *(uint *)(*unaff_r5 + 0xc))) &&
       (*(short *)(unaff_r4 + 0x5de) != 0)) {
      if (fVar10 < 5.0 == NAN(fVar10)) {
        uVar5 = 0x2c764e53;
      }
      else {
        if (((*(uint *)(*unaff_r5 + 0xc) < 0xc9) || (*(ushort *)(unaff_r4 + 0x5c2) < 10)) ||
           ((*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 4 ||
            (*(ushort *)(*(int *)(unaff_r4 + 0x608) + 2) < 2)))) goto LAB_0c416d62;
        uVar5 = 0x2c764e73;
      }
      goto LAB_0c416396;
    }
LAB_0c416d62:
    func_0x0c18b3e0(4,0x2c76456c,0x2c764e93,0x45);
    *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
  }
  *(undefined1 *)(unaff_r5 + 5) = 2;
  if (*(char *)(unaff_r5[1] + 0x638) != '\x02') {
    *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
    (*(code *)unaff_r5[0x14])();
  }
  FUN_0c40f538();
  FUN_0c40aaca(unaff_r5[2]);
  if (*(char *)((int)unaff_r5 + 0x15) == '\x01') {
    uVar4 = unaff_r5[0x11] + (uint)(0xffffd8ef < (uint)unaff_r5[0x10]);
    if (unaff_r7 < uVar4 || uVar4 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0x10] + 10000U)) {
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
  uVar2 = *(byte *)(unaff_r5 + 5) & 0xfd;
  bVar8 = (*(byte *)(unaff_r5 + 5) & 0xfd) == 0;
  if (bVar8) {
    *(ushort *)(unaff_r4 + 0x5e2) = uVar2;
  }
  if (bVar8) {
    *(ushort *)(unaff_r4 + 0x5e4) = uVar2;
  }
  if (*(char *)((int)unaff_r5 + 0x1b) == '\0') {
    return 0;
  }
  if (*(char *)((int)unaff_r5 + 0x19) == '\0') {
    return 0;
  }
  if (((*(char *)(unaff_r4 + 0x5be) == '\x01') || (-1 < (int)((uint)(fVar10 < 10.0) << 0x1f))) ||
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
    uVar4 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (unaff_r7 < uVar4 || uVar4 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) {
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
    uVar4 = unaff_r5[0xe];
    uVar7 = unaff_r5[0xf] + (uint)(0xffff7747 < uVar4);
    if (uVar7 <= unaff_r7 && (uint)(unaff_r6 <= uVar4 + 35000) <= uVar7 - unaff_r7)
    goto LAB_0c4169fa;
    uVar7 = unaff_r5[0xf] + (uint)(0xffffb1df < uVar4);
    if ((unaff_r7 <= uVar7 && (uint)(uVar4 + 20000 <= unaff_r6) <= unaff_r7 - uVar7) ||
       (*(char *)((int)unaff_r5 + 0x19) != '\x01')) {
      if (fVar10 < 20.0 != NAN(fVar10)) goto LAB_0c416c10;
      goto LAB_0c416a06;
    }
    if (((((*(char *)(unaff_r4 + 0x10) == '\x01') && (cVar1 == '\x01')) &&
         (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) &&
        ((fVar10 < 19.0 == NAN(fVar10) && (3 < *(ushort *)(unaff_r4 + 0x5e8))))) &&
       (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      func_0x0c486a24();
      func_0x0c18b3e0(4,0x2c76456c,0x2c765056,0x45);
      uVar6 = 0;
      goto LAB_0c41624a;
    }
    if (fVar10 < 20.0 == NAN(fVar10)) goto LAB_0c416a06;
  }
  else {
    if ((*(char *)(unaff_r4 + 0x5be) != '\0') ||
       (uVar4 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]),
       uVar4 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U) <= uVar4 - unaff_r7))
    goto LAB_0c416992;
    uVar2 = *(ushort *)(unaff_r5 + 4);
    if (*(char *)((int)unaff_r5 + 0x1b) == '\x03') {
      bVar9 = 4 < uVar2;
      bVar8 = uVar2 == 5;
    }
    else {
      bVar9 = 0x13 < uVar2;
      bVar8 = uVar2 == 0x14;
    }
    if (!bVar9 || bVar8) {
      func_0x0c486a24();
      func_0x0c18b3e0(4,0x2c76456c,0x2c764fd5,0x45);
LAB_0c416982:
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
    }
LAB_0c4169fa:
    if (fVar10 < 20.0 == NAN(fVar10)) {
LAB_0c416a06:
      if ((*(ushort *)(unaff_r4 + 0x5de) < 5) || (*(uint *)(*unaff_r5 + 0xc) < 0xf))
      goto LAB_0c416bf8;
      uVar4 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar4 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar4)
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
      uVar4 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar4 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar4)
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
     (uVar4 = unaff_r5[0xf] + (uint)(0xffff9e57 < (uint)unaff_r5[0xe]),
     uVar4 < unaff_r7 || unaff_r7 - uVar4 < (uint)(unaff_r5[0xe] + 25000U <= unaff_r6))) {
    if ((unaff_s18 == 600.0 || unaff_s18 < 600.0 != NAN(unaff_s18)) &&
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
    uVar4 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (((unaff_r7 < uVar4 || uVar4 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) &&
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


