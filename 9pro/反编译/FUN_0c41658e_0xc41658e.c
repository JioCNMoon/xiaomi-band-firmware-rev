//  @ 0xc41658e  (thumb)

undefined4 FUN_0c41658e(uint param_1,undefined4 param_2,int param_3,uint param_4)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  undefined1 uVar5;
  int unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  undefined1 unaff_r9;
  undefined1 unaff_r10;
  uint in_r12;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  float fVar9;
  undefined8 unaff_d8;
  float unaff_s18;
  undefined4 uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  int iStack0000007c;
  float in_stack_0000008c;
  
  uVar4 = param_3 + (uint)CARRY4(param_4,unaff_r5[0x10]);
  uStack00000000 = param_2;
  uStack00000004 = in_r12;
  uStack00000008 = param_1;
  iStack0000007c = param_3;
  if (unaff_r7 < uVar4 || uVar4 - unaff_r7 < (uint)(unaff_r6 <= param_4 + unaff_r5[0x10])) {
    func_0x0c18b3e0(4,param_2,0x2c764df1,0x45);
    *(undefined1 *)((int)unaff_r5 + 0x19) = unaff_r10;
    *(undefined1 *)(unaff_r5 + 0x12) = unaff_r9;
  }
  else {
    func_0x0c18b3e0(4,0x2c76456c,0x2c764e12,0x45);
    *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
  }
  *(undefined1 *)(unaff_r5 + 5) = 2;
  (*(code *)unaff_r5[0x14])();
  FUN_0c40f538();
  FUN_0c40aaca(unaff_r5[2]);
  if (*(char *)((int)unaff_r5 + 0x15) == '\x01') {
    uVar4 = unaff_r5[0x11] + (uint)(0xffffd8ef < (uint)unaff_r5[0x10]);
    if (unaff_r7 < uVar4 || uVar4 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0x10] + 10000U)) {
      if ((*(char *)(unaff_r4 + 0x5be) == '\x01') && (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
        *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
        func_0x0c486a24();
        uStack00000008 = (uint)*(byte *)(unaff_r4 + 0x5bf);
        uStack00000004 = (uint)*(byte *)((int)unaff_r5 + 0x19);
        uStack00000000 = 0x2c76456c;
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
          uStack00000008 = func_0x0c486a24();
          uStack00000004 = (uint)*(byte *)((int)unaff_r5 + 0x19);
          uStack00000000 = 0x2c76456c;
          func_0x0c18b3e0(4,0x2c76456c,0x2c764f6b,0x45);
          FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x228));
          FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x224));
          *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
          goto LAB_0c41680a;
        }
        *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
        uStack00000008 = func_0x0c486a24();
        uStack00000004 = (uint)*(byte *)((int)unaff_r5 + 0x19);
        uStack00000000 = 0x2c76456c;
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
      uStack00000004 = func_0x0c486a24();
      uStack00000000 = 0x2c76456c;
      func_0x0c18b3e0(2,0x2c76456c,0x2c764f8f,0x49);
      FUN_0c40f538();
    }
  }
LAB_0c416180:
  uVar3 = *(byte *)(unaff_r5 + 5) & 0xfd;
  bVar7 = (*(byte *)(unaff_r5 + 5) & 0xfd) == 0;
  if (bVar7) {
    *(ushort *)(unaff_r4 + 0x5e2) = uVar3;
  }
  if (bVar7) {
    *(ushort *)(unaff_r4 + 0x5e4) = uVar3;
  }
  if (*(char *)((int)unaff_r5 + 0x1b) == '\0') {
    return 0;
  }
  if (*(char *)((int)unaff_r5 + 0x19) == '\0') {
    return 0;
  }
  fVar9 = (float)unaff_d8;
  if (((*(char *)(unaff_r4 + 0x5be) == '\x01') || (-1 < (int)((uint)(fVar9 < 10.0) << 0x1f))) ||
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
        uStack00000008 = (uint)*(byte *)(unaff_r4 + 0x5bf);
        uStack00000004 = (uint)*(byte *)((int)unaff_r5 + 0x19);
        uStack00000000 = 0x2c76456c;
        func_0x0c18b3e0(4,0x2c76456c,0x2c764fb1,0x45);
      }
LAB_0c416248:
      uVar5 = 1;
LAB_0c41624a:
      *(undefined1 *)((int)unaff_r5 + 0x19) = uVar5;
      goto LAB_0c4169fa;
    }
LAB_0c416992:
    cVar1 = *(char *)(unaff_r4 + 0xf);
    if (cVar1 == '\0') {
      if ((*(char *)(unaff_r4 + 0x10) == '\x01') &&
         (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) {
        bVar2 = *(byte *)((int)unaff_r5 + 0x19);
        if (((ushort)(*(short *)(unaff_r4 + 0x5c8) - 2U) < 0xc) &&
           ((short)(*(short *)(unaff_r4 + 0x5c6) +
                   *(short *)(unaff_r4 + 0x5c2) + *(short *)(unaff_r4 + 0x5c4)) == 0)) {
          uStack00000008 = func_0x0c486a24();
          uStack00000000 = 0x2c76456c;
          uStack00000004 = (uint)bVar2;
          func_0x0c18b3e0(4,0x2c76456c,0x2c764ff9,0x45);
        }
        else if ((*(char *)((int)unaff_r5 + 0x1b) != '\x03') && (*(ushort *)(unaff_r5 + 4) < 0x15))
        {
          uStack00000008 = func_0x0c486a24();
          uStack00000000 = 0x2c76456c;
          uStack00000004 = (uint)bVar2;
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
        uStack00000008 = func_0x0c486a24();
        uStack00000004 = (uint)*(byte *)((int)unaff_r5 + 0x19);
        uStack00000000 = 0x2c76456c;
        func_0x0c18b3e0(4,0x2c76456c,0x2c765037,0x45);
      }
      goto LAB_0c416248;
    }
    uVar4 = unaff_r5[0xe];
    uVar6 = unaff_r5[0xf] + (uint)(0xffff7747 < uVar4);
    if (uVar6 <= unaff_r7 && (uint)(unaff_r6 <= uVar4 + 35000) <= uVar6 - unaff_r7)
    goto LAB_0c4169fa;
    uVar6 = unaff_r5[0xf] + (uint)(0xffffb1df < uVar4);
    if ((unaff_r7 <= uVar6 && (uint)(uVar4 + 20000 <= unaff_r6) <= unaff_r7 - uVar6) ||
       (*(char *)((int)unaff_r5 + 0x19) != '\x01')) {
      if (fVar9 < 20.0 != NAN(fVar9)) goto LAB_0c416c10;
      goto LAB_0c416a06;
    }
    if (((((*(char *)(unaff_r4 + 0x10) == '\x01') && (cVar1 == '\x01')) &&
         (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) &&
        ((fVar9 < 19.0 == NAN(fVar9) && (3 < *(ushort *)(unaff_r4 + 0x5e8))))) &&
       (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      uStack00000004 = func_0x0c486a24();
      uStack00000000 = 0x2c76456c;
      func_0x0c18b3e0(4,0x2c76456c,0x2c765056,0x45);
      uVar5 = 0;
      goto LAB_0c41624a;
    }
    if (fVar9 < 20.0 == NAN(fVar9)) goto LAB_0c416a06;
  }
  else {
    if ((*(char *)(unaff_r4 + 0x5be) != '\0') ||
       (uVar4 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]),
       uVar4 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U) <= uVar4 - unaff_r7))
    goto LAB_0c416992;
    uVar3 = *(ushort *)(unaff_r5 + 4);
    if (*(char *)((int)unaff_r5 + 0x1b) == '\x03') {
      bVar8 = 4 < uVar3;
      bVar7 = uVar3 == 5;
    }
    else {
      bVar8 = 0x13 < uVar3;
      bVar7 = uVar3 == 0x14;
    }
    if (!bVar8 || bVar7) {
      func_0x0c486a24();
      uStack00000008 = (uint)*(byte *)(unaff_r4 + 0x5bf);
      uStack00000004 = (uint)*(byte *)((int)unaff_r5 + 0x19);
      uStack00000000 = 0x2c76456c;
      func_0x0c18b3e0(4,0x2c76456c,0x2c764fd5,0x45);
LAB_0c416982:
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
    }
LAB_0c4169fa:
    if (fVar9 < 20.0 == NAN(fVar9)) {
LAB_0c416a06:
      bVar2 = *(byte *)((int)unaff_r5 + 0x19);
      if ((*(ushort *)(unaff_r4 + 0x5de) < 5) || (*(uint *)(*unaff_r5 + 0xc) < 0xf))
      goto LAB_0c416bf8;
      uVar4 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar4 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar4)
      goto LAB_0c416c10;
      if (*(char *)((int)unaff_r5 + 0x1b) != '\x03') {
        uStack00000008 = func_0x0c486a24();
        uStack00000000 = 0x2c76456c;
        uStack00000004 = (uint)bVar2;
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
  uStack00000004 = func_0x0c486a24();
  uStack00000000 = 0x2c76456c;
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
        uStack00000008 = func_0x0c486a24();
        uStack00000000 = 0x2c76456c;
        uStack00000004 = 2;
        func_0x0c18b3e0(4,0x2c76456c,0x2c7650cb,0x45);
        *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
        *(undefined1 *)(unaff_r5 + 0x12) = 1;
      }
    }
    else {
      *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
      uStack00000004 = func_0x0c486a24();
      uStack00000000 = 0x2c76456c;
      func_0x0c18b3e0(4,0x2c76456c,0x2c7650af,0x45);
    }
    uVar4 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (((unaff_r7 < uVar4 || uVar4 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) &&
        (*(char *)(unaff_r4 + 0x10) == '\x01')) &&
       ((*(char *)(unaff_r4 + 0xf) == '\x01' && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)))))
    {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      uStack00000004 = func_0x0c486a24();
      uStack00000000 = 0x2c76456c;
      func_0x0c18b3e0(4,0x2c76456c,0x2c7650e9,0x45);
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
    }
  }
  return 0;
}


