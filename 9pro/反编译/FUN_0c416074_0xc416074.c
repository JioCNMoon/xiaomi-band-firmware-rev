//  @ 0xc416074  (thumb)

undefined4 FUN_0c416074(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 uVar6;
  ushort uVar7;
  int iVar8;
  int unaff_r4;
  int *unaff_r5;
  uint uVar9;
  uint uVar10;
  uint unaff_r8;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  float fVar14;
  float fVar15;
  undefined8 unaff_d8;
  float fVar16;
  float fVar17;
  undefined8 unaff_d9;
  float in_stack_0000008c;
  
  uVar9 = *(int *)(unaff_r4 + 0xc) - 0x4c;
  uVar10 = *(int *)(unaff_r4 + 0x10) - 0x19;
  iVar2 = -*(int *)(unaff_r4 + 8);
  fVar16 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar15 = (float)unaff_d8;
  if ((((*(char *)(iVar2 + 0x5be) == '\x01') || (*(char *)(iVar2 + 0xf) != '\x01')) ||
      (-1 < (int)((uint)(fVar15 < 7.0) << 0x1f))) ||
     ((-1 < (int)((uint)(fVar16 < 0.5) << 0x1f) ||
      (in_stack_0000008c == 55.0 || in_stack_0000008c < 55.0 != NAN(in_stack_0000008c))))) {
    if ((*(char *)(iVar2 + 0x5bf) == '\v') && (unaff_r8 != 0)) {
      uVar6 = 0;
LAB_0c416278:
      *(undefined1 *)(iVar2 + 0x5bf) = uVar6;
    }
  }
  else {
    if (*(ushort *)(iVar2 + 0x5e4) < 0xb) {
      if (((2000 < *(uint *)(*unaff_r5 + 0xc)) &&
          (in_stack_0000008c != 160.0 && in_stack_0000008c < 160.0 == NAN(in_stack_0000008c))) &&
         ((int)((uint)(fVar15 < 5.0) << 0x1f) < 0)) {
LAB_0c416276:
        uVar6 = 0xc;
        goto LAB_0c416278;
      }
    }
    else if (0x96 < *(uint *)(*unaff_r5 + 0xc)) goto LAB_0c416276;
    func_0x0c4349c0(iVar2 + 0x5c2,0,10);
    *(undefined2 *)(iVar2 + 0x5be) = 0xb03;
  }
  fVar17 = (float)unaff_d9;
  if (*(char *)(iVar2 + 0xf) == '\0') {
    if (*(char *)(iVar2 + 0x10) != '\x01') goto LAB_0c41632a;
    if (((4 < *(ushort *)(*(int *)(iVar2 + 0x60c) + 2)) && (*(char *)(iVar2 + 0x5be) == '\0')) &&
       (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
      *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
      func_0x0c486a24(uVar9,uVar10,1000,0);
      func_0x0c18b3e0(4,0x2c76456c,0x2c764d6e,0x45);
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
LAB_0c416160:
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      goto LAB_0c416164;
    }
    if (((4 < *(ushort *)(*(int *)(iVar2 + 0x60c) + 2)) && (*(char *)(iVar2 + 0x5bf) == '\v')) &&
       ((9 < *(ushort *)(iVar2 + 0x5c2) &&
        ((*(ushort *)(iVar2 + 0x5c2) == unaff_r8 && (*(char *)(unaff_r5[1] + 0x638) != '\x02'))))))
    {
      *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
      func_0x0c486a24(uVar9,uVar10,1000,0);
      func_0x0c18b3e0(4,0x2c76456c,0x2c764d8a,0x45);
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
      goto LAB_0c416160;
    }
    if ((1000.0 < fVar17) || (*(ushort *)(iVar2 + 0x5c2) < 4)) {
LAB_0c41632a:
      if (fVar15 != 16.0 && fVar15 < 16.0 == NAN(fVar15)) goto LAB_0c416486;
      goto LAB_0c41633a;
    }
    fVar14 = *(float *)(iVar2 + 0x2c8) - *(float *)(iVar2 + 0x2cc);
    if (fVar14 == 0.0 || fVar14 < 0.0 != NAN(fVar14)) {
      if ((int)((uint)(fVar14 < -20.0) << 0x1f) < 0) goto LAB_0c4163b8;
      goto LAB_0c41632a;
    }
    if (fVar14 == 20.0 || fVar14 < 20.0 != NAN(fVar14)) goto LAB_0c41632a;
LAB_0c4163b8:
    fVar14 = *(float *)(iVar2 + 0x2c8) - *(float *)(iVar2 + 0x2d0);
    if (fVar14 == 0.0 || fVar14 < 0.0 != NAN(fVar14)) {
      if (fVar14 <= -15.0) goto LAB_0c4163d8;
      goto LAB_0c41632a;
    }
    if (fVar14 < 15.0 != NAN(fVar14)) goto LAB_0c41632a;
LAB_0c4163d8:
    if ((((*(ushort *)(*(int *)(iVar2 + 0x610) + 2) < 4) || (*(ushort *)(iVar2 + 0x5e8) < 0xb)) ||
        (*(uint *)(*unaff_r5 + 0xc) < 0x51)) || (*(char *)(unaff_r5[1] + 0x638) == '\x02'))
    goto LAB_0c41632a;
    *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
    func_0x0c486a24(uVar9,uVar10,1000,0);
    func_0x0c18b3e0(4,0x2c76456c,0x2c764da8,0x45);
    *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
LAB_0c416434:
    *(undefined1 *)(unaff_r5 + 0x12) = 1;
LAB_0c416164:
    *(undefined1 *)(unaff_r5 + 5) = 2;
LAB_0c416168:
    (*(code *)unaff_r5[0x14])();
LAB_0c41616c:
    FUN_0c40f538(iVar2);
    FUN_0c40aaca(unaff_r5[2]);
  }
  else {
    if (fVar15 != 16.0 && fVar15 < 16.0 == NAN(fVar15)) {
LAB_0c416486:
      if ((*(ushort *)(iVar2 + 0x5de) < 4) || (*(char *)(iVar2 + 0x10) != '\x01'))
      goto LAB_0c41651c;
      if (((*(uint *)(*unaff_r5 + 0xc) < 100) ||
          (-1 < (int)((uint)((float)((ulonglong)unaff_d9 >> 0x20) < 0.35) << 0x1f))) ||
         ((*(short *)(iVar2 + 0x5c8) != 0 ||
          (uVar3 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
          uVar3 <= uVar10 && (uint)(uVar9 <= unaff_r5[0x10] + 30000U) <= uVar3 - uVar10))))
      goto LAB_0c41633a;
      func_0x0c486a24(uVar9,uVar10,1000,0);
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
    if (((*(char *)(iVar2 + 0xf) == '\x01') &&
        ((*(char *)(iVar2 + 0x10) == '\0' && (*(char *)(iVar2 + 0x5be) == '\x01')))) &&
       (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
      *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
      func_0x0c486a24(uVar9,uVar10,1000,0);
      if ((((fVar15 == 16.0 || fVar15 < 16.0 != NAN(fVar15)) ||
           (*(ushort *)(*(int *)(iVar2 + 0x60c) + 2) < 5)) || (300.0 < fVar17)) ||
         (uVar3 = unaff_r5[0x11] + (uint)(0xffff8acf < (uint)unaff_r5[0x10]),
         uVar3 <= uVar10 && (uint)(uVar9 <= unaff_r5[0x10] + 30000U) <= uVar3 - uVar10)) {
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
    uVar11 = unaff_r5[0x10];
    uVar3 = unaff_r5[0x11] + (uint)(0xffff7747 < uVar11);
    if (uVar3 < uVar10 || uVar10 - uVar3 < (uint)(uVar11 + 35000 <= uVar9)) {
      if (((fVar15 < 15.0 == NAN(fVar15)) && (4 < *(ushort *)(*(int *)(iVar2 + 0x60c) + 2))) ||
         (*(char *)(iVar2 + 0x5be) == '\0')) {
        func_0x0c486a24(uVar9,uVar10,1000,0);
        uVar4 = 0x2c764e33;
      }
      else {
        func_0x0c486a24(uVar9,uVar10,1000,0);
        if (((*(ushort *)(iVar2 + 0x5e2) < 0x14) || (*(uint *)(*unaff_r5 + 0xc) < 0x51)) ||
           (*(short *)(iVar2 + 0x5de) == 0)) {
LAB_0c416d62:
          func_0x0c18b3e0(4,0x2c76456c,0x2c764e93,0x45);
          *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
          goto LAB_0c416502;
        }
        if (fVar15 < 5.0 == NAN(fVar15)) {
          uVar4 = 0x2c764e53;
        }
        else {
          if (((*(uint *)(*unaff_r5 + 0xc) < 0xc9) || (*(ushort *)(iVar2 + 0x5c2) < 10)) ||
             ((*(ushort *)(*(int *)(iVar2 + 0x60c) + 2) < 4 ||
              (*(ushort *)(*(int *)(iVar2 + 0x608) + 2) < 2)))) goto LAB_0c416d62;
          uVar4 = 0x2c764e73;
        }
      }
      func_0x0c18b3e0(4,0x2c76456c,uVar4,0x45);
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      goto LAB_0c416502;
    }
    if (*(char *)(iVar2 + 0x5be) == '\x01') {
      if (*(char *)(unaff_r5[1] + 0x638) != '\x02') {
        *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
        func_0x0c486a24(uVar9,uVar10,1000,0);
        func_0x0c18b3e0(4,0x2c76456c,0x2c764eb1,0x45);
        *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
        goto LAB_0c416164;
      }
    }
    else if ((*(char *)(iVar2 + 0x5be) == '\0') && (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
      *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
      func_0x0c486a24(uVar9,uVar10,1000,0);
      func_0x0c18b3e0(4,0x2c76456c,0x2c764eda,0x45);
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
      goto LAB_0c416434;
    }
    iVar5 = *unaff_r5;
    if (((0x23 < *(ushort *)(iVar5 + 4)) && (0x23 < *(uint *)(iVar5 + 0xc))) &&
       (uVar3 = unaff_r5[0x11] + (uint)(0xffffec77 < uVar11),
       uVar3 < uVar10 || uVar10 - uVar3 < (uint)(uVar11 + 5000 <= uVar9))) {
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
             ((*(short *)(iVar2 + 0x5c8) == 0 &&
              ((fVar14 = *(float *)(iVar2 + 0x5b8), fVar14 != 30.0 && fVar14 < 30.0 == NAN(fVar14)
               && (*(short *)(iVar2 + 0x5de) != 0)))))) {
            func_0x0c486a24(uVar9,uVar10,1000,0);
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
  if (*(char *)((int)unaff_r5 + 0x15) == '\x01') {
    uVar3 = unaff_r5[0x11] + (uint)(0xffffd8ef < (uint)unaff_r5[0x10]);
    if (uVar10 < uVar3 || uVar3 - uVar10 < (uint)(uVar9 <= unaff_r5[0x10] + 10000U)) {
      if ((*(char *)(iVar2 + 0x5be) == '\x01') && (*(char *)(unaff_r5[1] + 0x638) != '\x02')) {
        *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
        func_0x0c486a24(uVar9,uVar10,1000,0);
        func_0x0c18b3e0(4,0x2c76456c,0x2c764f20,0x45);
        FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x228));
        FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x224));
        *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
LAB_0c41680a:
        *(undefined2 *)(unaff_r5 + 5) = 0;
      }
      else {
        if ((*(char *)(iVar2 + 0xf) != '\x01') ||
           (((*(char *)(iVar2 + 0x10) != '\0' || (*(char *)(iVar2 + 0x5be) != '\x01')) ||
            (*(char *)(unaff_r5[1] + 0x638) == '\x02')))) {
          if ((*(ushort *)(*(int *)(iVar2 + 0x604) + 2) < 5) ||
             (*(char *)(unaff_r5[1] + 0x638) == '\x02')) goto LAB_0c416180;
          *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
          func_0x0c486a24(uVar9,uVar10,1000,0);
          func_0x0c18b3e0(4,0x2c76456c,0x2c764f6b,0x45);
          FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x228));
          FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x224));
          *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
          goto LAB_0c41680a;
        }
        *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
        func_0x0c486a24(uVar9,uVar10,1000,0);
        func_0x0c18b3e0(4,0x2c76456c,0x2c764f4a,0x45);
        FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x228));
        FUN_0c40aaa0(*(undefined4 *)(unaff_r5[2] + 0x224));
        *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
        *(undefined2 *)(unaff_r5 + 5) = 0;
      }
      (*(code *)unaff_r5[0x14])(2);
      FUN_0c40f538(iVar2);
      FUN_0c40aaca(unaff_r5[2]);
    }
    else if (*(char *)(unaff_r5[1] + 0x638) != '\x02') {
      *(undefined2 *)(unaff_r5[1] + 0x638) = 0x202;
      *(undefined2 *)(unaff_r5 + 5) = 0x200;
      (*(code *)unaff_r5[0x14])(2);
      func_0x0c486a24(uVar9,uVar10,1000,0);
      func_0x0c18b3e0(2,0x2c76456c,0x2c764f8f,0x49);
      FUN_0c40f538(iVar2);
    }
  }
LAB_0c416180:
  uVar7 = *(byte *)(unaff_r5 + 5) & 0xfd;
  bVar12 = (*(byte *)(unaff_r5 + 5) & 0xfd) == 0;
  if (bVar12) {
    *(ushort *)(iVar2 + 0x5e2) = uVar7;
  }
  if (bVar12) {
    *(ushort *)(iVar2 + 0x5e4) = uVar7;
  }
  if (*(char *)((int)unaff_r5 + 0x1b) == '\0') {
    return 0;
  }
  if (*(char *)((int)unaff_r5 + 0x19) == '\0') {
    return 0;
  }
  if (((*(char *)(iVar2 + 0x5be) == '\x01') || (-1 < (int)((uint)(fVar15 < 10.0) << 0x1f))) ||
     ((-1 < (int)((uint)(fVar16 < 0.5) << 0x1f) ||
      (in_stack_0000008c == 50.0 || in_stack_0000008c < 50.0 != NAN(in_stack_0000008c))))) {
    if ((*(char *)(iVar2 + 0x5bf) == '\v') && (unaff_r8 != 0)) {
      *(undefined1 *)(iVar2 + 0x5bf) = 0;
    }
  }
  else {
    func_0x0c4349c0(iVar2 + 0x5c2,0,10);
    *(undefined2 *)(iVar2 + 0x5be) = 0xb03;
  }
  if (*(char *)(iVar2 + 0x5be) == '\x01') {
    uVar3 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (uVar10 < uVar3 || uVar3 - uVar10 < (uint)(uVar9 <= unaff_r5[0xe] + 35000U)) {
      if (*(char *)(iVar2 + 0xe) == '\0') {
        *(undefined1 *)(iVar2 + 0xe) = 1;
        func_0x0c486a24(uVar9,uVar10,1000,0);
        func_0x0c18b3e0(4,0x2c76456c,0x2c764fb1,0x45);
      }
LAB_0c416248:
      uVar6 = 1;
LAB_0c41624a:
      *(undefined1 *)((int)unaff_r5 + 0x19) = uVar6;
      goto LAB_0c4169fa;
    }
LAB_0c416992:
    cVar1 = *(char *)(iVar2 + 0xf);
    if (cVar1 == '\0') {
      if ((*(char *)(iVar2 + 0x10) == '\x01') && (4 < *(ushort *)(*(int *)(iVar2 + 0x60c) + 2))) {
        if (((ushort)(*(short *)(iVar2 + 0x5c8) - 2U) < 0xc) &&
           ((short)(*(short *)(iVar2 + 0x5c6) +
                   *(short *)(iVar2 + 0x5c2) + *(short *)(iVar2 + 0x5c4)) == 0)) {
          func_0x0c486a24(uVar9,uVar10,1000,0);
          func_0x0c18b3e0(4,0x2c76456c,0x2c764ff9,0x45);
        }
        else if ((*(char *)((int)unaff_r5 + 0x1b) != '\x03') && (*(ushort *)(unaff_r5 + 4) < 0x15))
        {
          func_0x0c486a24(uVar9,uVar10,1000,0);
          func_0x0c18b3e0(4,0x2c76456c,0x2c765018,0x45);
          goto LAB_0c416982;
        }
        goto LAB_0c4169fa;
      }
    }
    else if (((cVar1 == '\x01') && (*(char *)(iVar2 + 0x10) == '\0')) &&
            (*(ushort *)(*(int *)(iVar2 + 0x60c) + 2) < 2)) {
      if (*(char *)(iVar2 + 0xe) == '\0') {
        *(undefined1 *)(iVar2 + 0xe) = 1;
        func_0x0c486a24(uVar9,uVar10,1000,0);
        func_0x0c18b3e0(4,0x2c76456c,0x2c765037,0x45);
      }
      goto LAB_0c416248;
    }
    uVar3 = unaff_r5[0xe];
    uVar11 = unaff_r5[0xf] + (uint)(0xffff7747 < uVar3);
    if (uVar11 <= uVar10 && (uint)(uVar9 <= uVar3 + 35000) <= uVar11 - uVar10) goto LAB_0c4169fa;
    uVar11 = unaff_r5[0xf] + (uint)(0xffffb1df < uVar3);
    if ((uVar10 <= uVar11 && (uint)(uVar3 + 20000 <= uVar9) <= uVar10 - uVar11) ||
       (*(char *)((int)unaff_r5 + 0x19) != '\x01')) {
      if (fVar15 < 20.0 != NAN(fVar15)) goto LAB_0c416c10;
      goto LAB_0c416a06;
    }
    if (((((*(char *)(iVar2 + 0x10) == '\x01') && (cVar1 == '\x01')) &&
         (4 < *(ushort *)(*(int *)(iVar2 + 0x60c) + 2))) &&
        ((fVar15 < 19.0 == NAN(fVar15) && (3 < *(ushort *)(iVar2 + 0x5e8))))) &&
       (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      func_0x0c486a24(uVar9,uVar10,1000,0);
      func_0x0c18b3e0(4,0x2c76456c,0x2c765056,0x45);
      uVar6 = 0;
      goto LAB_0c41624a;
    }
    if (fVar15 < 20.0 == NAN(fVar15)) goto LAB_0c416a06;
  }
  else {
    if ((*(char *)(iVar2 + 0x5be) != '\0') ||
       (uVar3 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]),
       uVar3 <= uVar10 && (uint)(uVar9 <= unaff_r5[0xe] + 35000U) <= uVar3 - uVar10))
    goto LAB_0c416992;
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
      func_0x0c486a24(uVar9,uVar10,1000,0);
      func_0x0c18b3e0(4,0x2c76456c,0x2c764fd5,0x45);
LAB_0c416982:
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
    }
LAB_0c4169fa:
    if (fVar15 < 20.0 == NAN(fVar15)) {
LAB_0c416a06:
      if ((*(ushort *)(iVar2 + 0x5de) < 5) || (*(uint *)(*unaff_r5 + 0xc) < 0xf)) goto LAB_0c416bf8;
      uVar3 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (uVar10 <= uVar3 && (uint)(unaff_r5[0xe] + 20000U <= uVar9) <= uVar10 - uVar3)
      goto LAB_0c416c10;
      if (*(char *)((int)unaff_r5 + 0x1b) != '\x03') {
        func_0x0c486a24(uVar9,uVar10,1000,0);
        func_0x0c18b3e0(4,0x2c76456c,0x2c765075,0x45);
        *(undefined1 *)(unaff_r5 + 0x12) = 1;
        *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
        goto LAB_0c416bf8;
      }
    }
    else {
LAB_0c416bf8:
      uVar3 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (uVar10 <= uVar3 && (uint)(unaff_r5[0xe] + 20000U <= uVar9) <= uVar10 - uVar3)
      goto LAB_0c416c10;
    }
    if (*(char *)((int)unaff_r5 + 0x19) != '\x01') goto LAB_0c416c10;
  }
  if (*(char *)(iVar2 + 0xd) != '\0') {
    return 0;
  }
  if (*(char *)(iVar2 + 0x10) != '\0') {
    return 0;
  }
  if (*(char *)(iVar2 + 0xf) != '\0') {
    return 0;
  }
  *(undefined1 *)((int)unaff_r5 + 0x19) = 2;
  *(undefined1 *)(iVar2 + 0xd) = 2;
  func_0x0c486a24(uVar9,uVar10,1000,0);
  func_0x0c18b3e0(4,0x2c76456c,0x2c765098,0x45);
LAB_0c416c10:
  if ((*(char *)((int)unaff_r5 + 0x19) == '\x02') &&
     (uVar3 = unaff_r5[0xf] + (uint)(0xffff9e57 < (uint)unaff_r5[0xe]),
     uVar3 < uVar10 || uVar10 - uVar3 < (uint)(unaff_r5[0xe] + 25000U <= uVar9))) {
    if ((fVar17 == 600.0 || fVar17 < 600.0 != NAN(fVar17)) &&
       ((*(ushort *)(*(int *)(iVar2 + 0x604) + 2) < 6 || (*(char *)(iVar2 + 0x10) != '\0')))) {
      if ((((3 < *(ushort *)(*(int *)(iVar2 + 0x60c) + 2)) && (*(char *)(iVar2 + 0xf) == '\0')) &&
          (6 < *(ushort *)(*(int *)(iVar2 + 0x608) + 2))) &&
         (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
        func_0x0c486a24(uVar9,uVar10,1000,0);
        func_0x0c18b3e0(4,0x2c76456c,0x2c7650cb,0x45);
        *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
        *(undefined1 *)(unaff_r5 + 0x12) = 1;
      }
    }
    else {
      *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
      func_0x0c486a24(uVar9,uVar10,1000,0);
      func_0x0c18b3e0(4,0x2c76456c,0x2c7650af,0x45);
    }
    uVar3 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (((uVar10 < uVar3 || uVar3 - uVar10 < (uint)(uVar9 <= unaff_r5[0xe] + 35000U)) &&
        (*(char *)(iVar2 + 0x10) == '\x01')) &&
       ((*(char *)(iVar2 + 0xf) == '\x01' && (4 < *(ushort *)(*(int *)(iVar2 + 0x60c) + 2))))) {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      func_0x0c486a24(uVar9,uVar10,1000,0);
      func_0x0c18b3e0(4,0x2c76456c,0x2c7650e9,0x45);
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
    }
  }
  return 0;
}


