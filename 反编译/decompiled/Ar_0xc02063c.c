/* Ar @ 0xc02063c */

undefined4 Ar(uint param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  int unaff_r4;
  uint unaff_r6;
  uint unaff_r7;
  int unaff_r8;
  bool bVar4;
  bool bVar5;
  float fVar6;
  undefined8 unaff_d8;
  float unaff_s18;
  uint uStack00000008;
  float in_stack_00000090;
  
  uStack00000008 = param_1;
  if (((param_3 < 10) || (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 4)) ||
     (*(ushort *)(*(int *)(unaff_r4 + 0x608) + 2) < 2)) {
    func_0x0c029618(4,uRam0c020670,uRam0c02067c);
    cRam000000df = '\x01';
  }
  else {
    func_0x0c029618(4,uRam0c01fce4,uRam0c020058);
    cRam000000df = '\0';
    cRam0000010e = '\x01';
  }
  uRam000000da._0_1_ = 2;
  if (*(char *)(iRam000000ca + 0x638) != '\x02') {
    *(undefined2 *)(iRam000000ca + 0x638) = 0x202;
    (*pcRam00000116)();
  }
  func_0x0c01b650();
  func_0x0c01b720(iRam000000ce);
  if (uRam000000da._1_1_ == '\x01') {
    uVar3 = iRam0000010a + (uint)(0xffffd8ef < uRam00000106);
    if (unaff_r7 < uVar3 || uVar3 - unaff_r7 < (uint)(unaff_r6 <= uRam00000106 + 10000)) {
      cVar1 = *(char *)(unaff_r4 + 0x5c2);
      if ((cVar1 == '\x01') && (*(char *)(iRam000000ca + 0x638) != '\x02')) {
        *(undefined2 *)(iRam000000ca + 0x638) = 0x202;
        func_0x0c029398();
        uStack00000008 = (uint)*(byte *)(unaff_r4 + 0x5c3);
        func_0x0c029618(4,uRam0c0203e8,uRam0c0203c4,(int)*(char *)(iRam0c0203cc + 4));
        func_0x0c020a6e(*(undefined4 *)(iRam000000ce + 0x22c));
        func_0x0c020a6e(*(undefined4 *)(iRam000000ce + 0x228));
        cRam000000df = cVar1;
      }
      else if (((*(char *)(unaff_r4 + 0xf) == '\x01') &&
               ((*(char *)(unaff_r4 + 0x10) == '\0' && (cVar1 == '\x01')))) &&
              (*(char *)(iRam000000ca + 0x638) != '\x02')) {
        *(undefined2 *)(iRam000000ca + 0x638) = 0x202;
        uStack00000008 = func_0x0c029398();
        func_0x0c029618(4,uRam0c0203e8,uRam0c0203c8,(int)*(char *)(iRam0c0203cc + 4));
        func_0x0c020a6e(*(undefined4 *)(iRam000000ce + 0x22c));
        func_0x0c020a6e(*(undefined4 *)(iRam000000ce + 0x228));
        cRam000000df = cVar1;
      }
      else {
        if ((*(ushort *)(*(int *)(unaff_r4 + 0x604) + 2) < 5) ||
           (*(char *)(iRam000000ca + 0x638) == '\x02')) goto code_r0x0c01f9dc;
        *(undefined2 *)(iRam000000ca + 0x638) = 0x202;
        uStack00000008 = func_0x0c029398();
        func_0x0c029618(4,uRam0c0203e8,uRam0c0203d0,(int)*(char *)(iRam0c0203cc + 4));
        func_0x0c020a6e(*(undefined4 *)(iRam000000ce + 0x22c));
        func_0x0c020a6e(*(undefined4 *)(iRam000000ce + 0x228));
        cRam000000df = '\x01';
      }
      uRam000000da._1_1_ = '\0';
      uRam000000da._0_1_ = 0;
      (*pcRam00000116)(2);
      func_0x0c01b650();
      func_0x0c01b720(iRam000000ce);
    }
    else if (*(char *)(iRam000000ca + 0x638) != '\x02') {
      *(undefined2 *)(iRam000000ca + 0x638) = 0x202;
      uRam000000da._0_1_ = 0;
      uRam000000da._1_1_ = '\x02';
      (*pcRam00000116)(2);
      func_0x0c029398();
      func_0x0c029618(2,uRam0c01f8c0,uRam0c01f8b4,(int)*(char *)(iRam0c01f8c4 + 2));
      func_0x0c01b650();
    }
  }
code_r0x0c01f9dc:
  uVar2 = (ushort)(byte)uRam000000da;
  bVar4 = ((byte)uRam000000da & 0xfd) == 0;
  if (bVar4) {
    *(ushort *)(unaff_r4 + 0x5e2) = uVar2 & 0xfd;
  }
  if (bVar4) {
    *(ushort *)(unaff_r4 + 0x5e4) = uVar2 & 0xfd;
  }
  if (cRam000000e1 == '\0') {
    return 0;
  }
  if (cRam000000df == '\0') {
    return 0;
  }
  fVar6 = (float)unaff_d8;
  if ((((*(char *)(unaff_r4 + 0x5c2) == '\x01') || (-1 < (int)((uint)(fVar6 < 10.0) << 0x1f))) ||
      (-1 < (int)((uint)((float)((ulonglong)unaff_d8 >> 0x20) < 0.5) << 0x1f))) ||
     (in_stack_00000090 == fRam0c01fccc ||
      in_stack_00000090 < fRam0c01fccc != (NAN(in_stack_00000090) || NAN(fRam0c01fccc)))) {
    if ((*(char *)(unaff_r4 + 0x5c3) == '\v') && (unaff_r8 != 0)) {
      *(undefined1 *)(unaff_r4 + 0x5c3) = 0;
    }
  }
  else {
    func_0x0c029460(unaff_r4 + 0x5c6,0,10);
    *(undefined2 *)(unaff_r4 + 0x5c2) = 0xb03;
  }
  if (*(char *)(unaff_r4 + 0x5c2) == '\x01') {
    uVar3 = iRam00000102 + (uint)(0xffff7747 < uRam000000fe);
    if (unaff_r7 < uVar3 || uVar3 - unaff_r7 < (uint)(unaff_r6 <= uRam000000fe + 35000)) {
      if (*(char *)(unaff_r4 + 0xe) == '\0') {
        *(undefined1 *)(unaff_r4 + 0xe) = 1;
        func_0x0c029398();
        uStack00000008 = (uint)*(byte *)(unaff_r4 + 0x5c3);
        func_0x0c029618(4,uRam0c01fce4,uRam0c01fcd0,(int)*(char *)(iRam0c01fcc4 + 4));
      }
code_r0x0c01faaa:
      cRam000000df = '\x01';
      goto code_r0x0c0202a8;
    }
code_r0x0c02023a:
    cVar1 = *(char *)(unaff_r4 + 0xf);
    if (cVar1 == '\0') {
      if ((*(char *)(unaff_r4 + 0x10) == '\x01') &&
         (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) {
        if (((ushort)(*(short *)(unaff_r4 + 0x5cc) - 2U) < 0xc) &&
           ((short)(*(short *)(unaff_r4 + 0x5ca) +
                   *(short *)(unaff_r4 + 0x5c6) + *(short *)(unaff_r4 + 0x5c8)) == 0)) {
          uStack00000008 = func_0x0c029398();
          func_0x0c029618(4,uRam0c0203e8,uRam0c0203d8,(int)*(char *)(iRam0c0203cc + 4));
        }
        else if ((cRam000000e1 != '\x03') && (uRam000000d6 < 0x15)) {
          uStack00000008 = func_0x0c029398();
          func_0x0c029618(4,uRam0c0203e8,uRam0c0203e0,(int)*(char *)(iRam0c0203cc + 4));
          goto code_r0x0c02022a;
        }
        goto code_r0x0c0202a8;
      }
    }
    else if (((cVar1 == '\x01') && (*(char *)(unaff_r4 + 0x10) == '\0')) &&
            (*(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2) < 2)) {
      if (*(char *)(unaff_r4 + 0xe) == '\0') {
        *(undefined1 *)(unaff_r4 + 0xe) = 1;
        uStack00000008 = func_0x0c029398();
        func_0x0c029618(4,uRam0c0203e8,uRam0c0203e4,(int)*(char *)(iRam0c0203cc + 4));
      }
      goto code_r0x0c01faaa;
    }
    uVar3 = iRam00000102 + (uint)(0xffff7747 < uRam000000fe);
    if (uVar3 <= unaff_r7 && (uint)(unaff_r6 <= uRam000000fe + 35000) <= uVar3 - unaff_r7)
    goto code_r0x0c0202a8;
    uVar3 = iRam00000102 + (uint)(0xffffb1df < uRam000000fe);
    if ((unaff_r7 <= uVar3 && (uint)(uRam000000fe + 20000 <= unaff_r6) <= unaff_r7 - uVar3) ||
       (cRam000000df != '\x01')) {
      if (fVar6 < 20.0 != NAN(fVar6)) goto code_r0x0c0204e0;
      goto code_r0x0c0202b4;
    }
    if ((((*(char *)(unaff_r4 + 0x10) == '\x01') && (cVar1 == '\x01')) &&
        (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2))) &&
       (((fVar6 < 19.0 == NAN(fVar6) && (3 < *(ushort *)(unaff_r4 + 0x5e8))) &&
        (cRam000000e1 != '\x03')))) {
      cRam0000010e = cVar1;
      func_0x0c029398();
      func_0x0c029618(4,uRam0c020670,uRam0c020660,(int)*(char *)(iRam0c020680 + 4));
      cRam000000df = '\0';
      goto code_r0x0c0202a8;
    }
    if (fVar6 < 20.0 == NAN(fVar6)) goto code_r0x0c0202b4;
  }
  else {
    if ((*(char *)(unaff_r4 + 0x5c2) != '\0') ||
       (uVar3 = iRam00000102 + (uint)(0xffff7747 < uRam000000fe),
       uVar3 <= unaff_r7 && (uint)(unaff_r6 <= uRam000000fe + 35000) <= uVar3 - unaff_r7))
    goto code_r0x0c02023a;
    if (cRam000000e1 == '\x03') {
      bVar5 = 4 < uRam000000d6;
      bVar4 = uRam000000d6 == 5;
    }
    else {
      bVar5 = 0x13 < uRam000000d6;
      bVar4 = uRam000000d6 == 0x14;
    }
    if (!bVar5 || bVar4) {
      func_0x0c029398();
      uStack00000008 = (uint)*(byte *)(unaff_r4 + 0x5c3);
      func_0x0c029618(4,uRam0c0203e8,uRam0c0203d4,(int)*(char *)(iRam0c0203cc + 4));
code_r0x0c02022a:
      cRam000000df = '\0';
      cRam0000010e = '\x01';
    }
code_r0x0c0202a8:
    if (fVar6 < 20.0 == NAN(fVar6)) {
code_r0x0c0202b4:
      if ((*(ushort *)(unaff_r4 + 0x5de) < 5) || (*(uint *)(iRam000000c6 + 0xc) < 0xf))
      goto code_r0x0c0204c8;
      uVar3 = iRam00000102 + (uint)(0xffffb1df < uRam000000fe);
      if (unaff_r7 <= uVar3 && (uint)(uRam000000fe + 20000 <= unaff_r6) <= unaff_r7 - uVar3)
      goto code_r0x0c0204e0;
      if (cRam000000e1 != '\x03') {
        uStack00000008 = func_0x0c029398();
        func_0x0c029618(4,uRam0c020670,uRam0c020664,(int)*(char *)(iRam0c020680 + 4));
        cRam0000010e = '\x01';
        cRam000000df = '\0';
        goto code_r0x0c0204c8;
      }
    }
    else {
code_r0x0c0204c8:
      uVar3 = iRam00000102 + (uint)(0xffffb1df < uRam000000fe);
      if (unaff_r7 <= uVar3 && (uint)(uRam000000fe + 20000 <= unaff_r6) <= unaff_r7 - uVar3)
      goto code_r0x0c0204e0;
    }
    if (cRam000000df != '\x01') goto code_r0x0c0204e0;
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
  cRam000000df = '\x02';
  *(undefined1 *)(unaff_r4 + 0xd) = 2;
  func_0x0c029398();
  func_0x0c029618(4,uRam0c0203e8,uRam0c0203dc,(int)*(char *)(iRam0c0203cc + 4));
code_r0x0c0204e0:
  if ((cRam000000df == '\x02') &&
     (uVar3 = iRam00000102 + (uint)(0xffff9e57 < uRam000000fe),
     uVar3 < unaff_r7 || unaff_r7 - uVar3 < (uint)(uRam000000fe + 25000 <= unaff_r6))) {
    if ((unaff_s18 == fRam0c020668 ||
         unaff_s18 < fRam0c020668 != (NAN(unaff_s18) || NAN(fRam0c020668))) &&
       ((*(ushort *)(*(int *)(unaff_r4 + 0x604) + 2) < 6 || (*(char *)(unaff_r4 + 0x10) != '\0'))))
    {
      if ((((3 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)) && (*(char *)(unaff_r4 + 0xf) == '\0')
           ) && (6 < *(ushort *)(*(int *)(unaff_r4 + 0x608) + 2))) && (cRam000000e1 != '\x03')) {
        uStack00000008 = func_0x0c029398();
        func_0x0c029618(4,uRam0c020670,uRam0c020678,(int)*(char *)(iRam0c020680 + 4));
        cRam0000010e = '\x01';
        cRam000000df = '\0';
      }
    }
    else {
      cRam000000df = '\x01';
      func_0x0c029398();
      func_0x0c029618(4,uRam0c020670,uRam0c02066c,(int)*(char *)(iRam0c020680 + 4));
    }
    uVar3 = iRam00000102 + (uint)(0xffff7747 < uRam000000fe);
    if (((unaff_r7 < uVar3 || uVar3 - unaff_r7 < (uint)(unaff_r6 <= uRam000000fe + 35000)) &&
        (*(char *)(unaff_r4 + 0x10) == '\x01')) &&
       ((*(char *)(unaff_r4 + 0xf) == '\x01' && (4 < *(ushort *)(*(int *)(unaff_r4 + 0x60c) + 2)))))
    {
      cRam0000010e = *(char *)(unaff_r4 + 0xf);
      func_0x0c029398();
      func_0x0c029618(4,uRam0c020670,uRam0c020674,(int)*(char *)(iRam0c020680 + 4));
      cRam000000df = '\0';
    }
  }
  return 0;
}

