// FUN_0c01f614 @ 0xc01f614  (thumb)

undefined4 FUN_0c01f614(uint param_1)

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
  uint uVar6;
  bool bVar7;
  bool bVar8;
  float fVar9;
  undefined8 unaff_d8;
  float unaff_s18;
  uint uStack00000004;
  float in_stack_00000090;
  
  uStack00000004 = param_1;
  func_0x0c0295c4(2);
  FUN_0c01b5fc();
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
  if ((((*(char *)(unaff_r4 + 0x5c2) == '\x01') || (-1 < (int)((uint)(fVar9 < 10.0) << 0x1f))) ||
      (-1 < (int)((uint)((float)((ulonglong)unaff_d8 >> 0x20) < 0.5) << 0x1f))) ||
     (in_stack_00000090 == 50.0 || in_stack_00000090 < 50.0 != NAN(in_stack_00000090))) {
    if ((*(char *)(unaff_r4 + 0x5c3) == '\v') && (unaff_r8 != 0)) {
      *(undefined1 *)(unaff_r4 + 0x5c3) = 0;
    }
  }
  else {
    func_0x0c02940c(unaff_r4 + 0x5c6,0,10);
    *(undefined2 *)(unaff_r4 + 0x5c2) = 0xb03;
  }
  if (*(char *)(unaff_r4 + 0x5c2) == '\x01') {
    uVar4 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (unaff_r7 < uVar4 || uVar4 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) {
      if (*(char *)(unaff_r4 + 0xe) == '\0') {
        *(undefined1 *)(unaff_r4 + 0xe) = 1;
        func_0x0c029344();
        uStack00000004 = (uint)*(byte *)((int)unaff_r5 + 0x19);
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
        bVar2 = *(byte *)((int)unaff_r5 + 0x19);
        if (((ushort)(*(short *)(unaff_r4 + 0x5cc) - 2U) < 0xc) &&
           ((short)(*(short *)(unaff_r4 + 0x5ca) +
                   *(short *)(unaff_r4 + 0x5c6) + *(short *)(unaff_r4 + 0x5c8)) == 0)) {
          func_0x0c029344();
          uStack00000004 = (uint)bVar2;
          func_0x0c0295c4(4,0x200a1abd,0x200a26de,(int)cRam2cd5489c);
        }
        else if ((*(char *)((int)unaff_r5 + 0x1b) != '\x03') && (*(ushort *)(unaff_r5 + 4) < 0x15))
        {
          func_0x0c029344();
          uStack00000004 = (uint)bVar2;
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
        uStack00000004 = (uint)*(byte *)((int)unaff_r5 + 0x19);
        func_0x0c0295c4(4,0x200a1abd,0x200a271c,(int)cRam2cd5489c);
      }
      goto LAB_0c01fa56;
    }
    uVar4 = unaff_r5[0xe];
    uVar6 = unaff_r5[0xf] + (uint)(0xffff7747 < uVar4);
    if (uVar6 <= unaff_r7 && (uint)(unaff_r6 <= uVar4 + 35000) <= uVar6 - unaff_r7)
    goto LAB_0c020254;
    uVar6 = unaff_r5[0xf] + (uint)(0xffffb1df < uVar4);
    if ((unaff_r7 <= uVar6 && (uint)(uVar4 + 20000 <= unaff_r6) <= unaff_r7 - uVar6) ||
       (*(char *)((int)unaff_r5 + 0x19) != '\x01')) {
      if (fVar9 < 20.0 != NAN(fVar9)) goto LAB_0c02048c;
      goto LAB_0c020260;
    }
    if (((((*(char *)(unaff_r4 + 0x10) == '\x01') && (cVar1 == '\x01')) &&
         (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) &&
        ((fVar9 < 19.0 == NAN(fVar9) && (3 < *(ushort *)(unaff_r4 + 0x5e8))))) &&
       (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      uStack00000004 = func_0x0c029344();
      func_0x0c0295c4(4,0x200a1abd,0x200a273b,(int)cRam2cd5489c);
      uVar5 = 0;
      goto LAB_0c01fa58;
    }
    if (fVar9 < 20.0 == NAN(fVar9)) goto LAB_0c020260;
  }
  else {
    if ((*(char *)(unaff_r4 + 0x5c2) != '\0') ||
       (uVar4 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]),
       uVar4 <= unaff_r7 && (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U) <= uVar4 - unaff_r7))
    goto LAB_0c0201e6;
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
      func_0x0c029344();
      uStack00000004 = (uint)*(byte *)((int)unaff_r5 + 0x19);
      func_0x0c0295c4(4,0x200a1abd,0x200a26ba,(int)cRam2cd5489c);
LAB_0c0201d6:
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
    }
LAB_0c020254:
    if (fVar9 < 20.0 == NAN(fVar9)) {
LAB_0c020260:
      bVar2 = *(byte *)((int)unaff_r5 + 0x19);
      if ((*(ushort *)(unaff_r4 + 0x5de) < 5) || (*(uint *)(*unaff_r5 + 0xc) < 0xf))
      goto LAB_0c020474;
      uVar4 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar4 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar4)
      goto LAB_0c02048c;
      if (*(char *)((int)unaff_r5 + 0x1b) != '\x03') {
        func_0x0c029344();
        uStack00000004 = (uint)bVar2;
        func_0x0c0295c4(4,0x200a1abd,0x200a275a,(int)cRam2cd5489c);
        *(undefined1 *)(unaff_r5 + 0x12) = 1;
        *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
        goto LAB_0c020474;
      }
    }
    else {
LAB_0c020474:
      uVar4 = unaff_r5[0xf] + (uint)(0xffffb1df < (uint)unaff_r5[0xe]);
      if (unaff_r7 <= uVar4 && (uint)(unaff_r5[0xe] + 20000U <= unaff_r6) <= unaff_r7 - uVar4)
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
  uStack00000004 = func_0x0c029344();
  func_0x0c0295c4(4,0x200a1abd,0x200a277d,(int)cRam2cd5489c);
LAB_0c02048c:
  if ((*(char *)((int)unaff_r5 + 0x19) == '\x02') &&
     (uVar4 = unaff_r5[0xf] + (uint)(0xffff9e57 < (uint)unaff_r5[0xe]),
     uVar4 < unaff_r7 || unaff_r7 - uVar4 < (uint)(unaff_r5[0xe] + 25000U <= unaff_r6))) {
    if ((unaff_s18 == 600.0 || unaff_s18 < 600.0 != NAN(unaff_s18)) &&
       ((*(ushort *)(*(int *)(unaff_r4 + 0x604) + 2) < 6 || (*(char *)(unaff_r4 + 0x10) != '\0'))))
    {
      if ((((3 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)) && (*(char *)(unaff_r4 + 0xf) == '\0')
           ) && (6 < *(ushort *)(*(int *)(unaff_r4 + 0x608) + 2))) &&
         (*(char *)((int)unaff_r5 + 0x1b) != '\x03')) {
        func_0x0c029344();
        uStack00000004 = 2;
        func_0x0c0295c4(4,0x200a1abd,0x200a27b0,(int)cRam2cd5489c);
        *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
        *(undefined1 *)(unaff_r5 + 0x12) = 1;
      }
    }
    else {
      *(undefined1 *)((int)unaff_r5 + 0x19) = 1;
      uStack00000004 = func_0x0c029344();
      func_0x0c0295c4(4,0x200a1abd,0x200a2794,(int)cRam2cd5489c);
    }
    uVar4 = unaff_r5[0xf] + (uint)(0xffff7747 < (uint)unaff_r5[0xe]);
    if (((unaff_r7 < uVar4 || uVar4 - unaff_r7 < (uint)(unaff_r6 <= unaff_r5[0xe] + 35000U)) &&
        (*(char *)(unaff_r4 + 0x10) == '\x01')) &&
       ((*(char *)(unaff_r4 + 0xf) == '\x01' && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)))))
    {
      *(undefined1 *)(unaff_r5 + 0x12) = 1;
      uStack00000004 = func_0x0c029344();
      func_0x0c0295c4(4,0x200a1abd,0x200a27ce,(int)cRam2cd5489c);
      *(undefined1 *)((int)unaff_r5 + 0x19) = 0;
    }
  }
  return 0;
}


