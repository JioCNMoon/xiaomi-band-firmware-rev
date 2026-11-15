// padStart @ 0xc2905ec  (thumb)

void padStart(void)

{
  char *pcVar1;
  short sVar2;
  short sVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int unaff_r7;
  int iVar11;
  int iVar12;
  uint uVar13;
  int *unaff_r9;
  char *unaff_r11;
  undefined8 unaff_d8;
  
  func_0x0c3c8980(&UNK_0c30a5cd);
  FUN_0c28aa9c();
  iRam200cea14 = func_0x0c3be8b4();
  *(undefined1 *)(iRam200cea14 + 0x5b) = 0;
  func_0x0c3bea8c(iRam200cea14,0);
  iVar6 = iRam200cea14;
  *(byte *)(iRam200cea14 + 0x69) = *(byte *)(iRam200cea14 + 0x69) | 2;
  func_0x0c3beb90(iVar6,6);
  if (*unaff_r11 != '\0') {
    func_0x0c4340b0(iRam200cea14,uRam200ce8e8,1,0);
  }
  iVar11 = 0;
  func_0x0c1c96c0(iRam200cea14,0);
  func_0x0c1c2f0a(iRam200cea14,0x26,0);
  func_0x0c1c2f1a(iRam200cea14,0x26,0);
  func_0x0c1c2f2a(iRam200cea14,10,0);
  iVar6 = iRam200cea14;
  func_0x0c4349c0(unaff_r7 + 0x28,0,0x10);
  *(undefined **)(unaff_r7 + 0x18) = &UNK_0c30dc29;
  *(undefined **)(unaff_r7 + 0x1c) = &UNK_0c30da99;
  *(undefined **)(unaff_r7 + 0x20) = &UNK_0c30db45;
  *(undefined **)(unaff_r7 + 0x24) = &UNK_0c30dae9;
  iVar10 = *(int *)(iRam200cacd0 + 0x74);
  *(int *)(unaff_r7 + 0xc) = iRam200cacd0 + 0x70;
  for (; iVar10 != *(int *)(unaff_r7 + 0xc); iVar10 = *(int *)(iVar10 + 4)) {
    cVar4 = *(char *)(iVar10 + 0x88);
    if (*unaff_r11 == '\0') {
      if ((cVar4 != '\x02') && ((cVar4 != '\0' || (*(char *)(iVar10 + 0x91) == '\0'))))
      goto LAB_0c290608;
    }
    else if ((cVar4 == '\x02') && (iVar12 = func_0x0c434c78(iVar10 + 8,0x2c6c43a3), iVar12 != 0)) {
LAB_0c290608:
      *(int *)(unaff_r7 + 0x2c) = iVar10;
      uVar5 = func_0x0c3be8d0(iVar6,unaff_r7 + 0x18);
      if (*(char *)(iVar10 + 0x90) != '\0') {
        *(undefined4 *)(unaff_r7 + 8) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x14) = 0;
        func_0x0c0674b4(iVar10 + 8,0x2c7af0ac,unaff_r7 + 0x14);
        iVar11 = *(int *)(unaff_r7 + 8);
        *unaff_r9 = iVar10 + 8;
      }
    }
  }
  func_0x0c068350(0x200ce9ac,0x40,0x2c64bb12,*(int *)(iRam200cacd0 + 0x44) + 8);
  if (iVar11 == 0) {
    func_0x0c06b0e8(4,0x2c6c547e,0x2c6c4bc8,0x2c6c5c0c);
  }
  uVar5 = func_0x0c0e10b8();
  iVar6 = iRam200cea14;
  if (iVar11 == 0) {
LAB_0c2905c8:
    uVar13 = 0xffffffff;
  }
  else {
    iVar10 = 0;
    do {
      uVar13 = (uint)(short)iVar10;
      if ((int)*(short *)(iRam200cea14 + 0x58) <= (int)uVar13) goto LAB_0c2905c8;
      iVar12 = iVar10 * 4;
      iVar10 = iVar10 + 1;
    } while (iVar11 != *(int *)(*(int *)(iRam200cea14 + 0x54) + iVar12));
  }
  uVar9 = *(byte *)(iRam200cea14 + 0x69) & 1;
  if ((*(byte *)(iRam200cea14 + 0x69) & 1) == 0) {
    iVar11 = (int)*(short *)(iRam200cea14 + 0x58);
    if (iVar11 != 0) {
      if ((uVar13 != 0xffffffff) && (uVar9 = uVar13, iVar11 <= (int)uVar13)) {
        uVar9 = (uint)(short)(*(short *)(iRam200cea14 + 0x58) + -1);
      }
      pcVar1 = (char *)(iRam200cea14 + 0x5b);
      iVar10 = (int)*(short *)(iRam200cea14 + 0x62);
      if (iVar11 <= *(short *)(iRam200cea14 + 0x62)) {
        iVar10 = iVar11;
      }
      *(short *)(iRam200cea14 + 0x5c) = (short)iVar10;
      iVar12 = uVar9 - (iVar10 >> 1);
      if (*pcVar1 == '\0') {
        if (iVar12 < 0) {
          iVar12 = 0;
        }
        else if (iVar11 < iVar12 + iVar10) {
          iVar12 = iVar11 - iVar10;
        }
      }
      iVar11 = 0;
      *(int *)(unaff_r7 + 0xc) = iVar10 + iVar12 + -1;
      for (; iVar12 <= *(int *)(unaff_r7 + 0xc); iVar12 = iVar12 + 1) {
        iVar10 = iVar12;
        if (*(char *)(iVar6 + 0x5b) == '\x01') {
          iVar8 = (int)*(short *)(iVar6 + 0x58);
          if (iVar12 < 0) {
            iVar10 = iVar8 + iVar12;
            goto LAB_0c2908ba;
          }
          if (iVar8 <= iVar12) {
            iVar10 = iVar12 - iVar8;
            goto LAB_0c2908ba;
          }
LAB_0c290894:
          *(int *)(unaff_r7 + 8) = iVar10;
          uVar7 = func_0x0c3bec4c(iVar6);
          iVar10 = *(int *)(iVar6 + 0x54);
          *(undefined4 *)(unaff_r7 + 4) = uVar7;
          func_0x0c3bec68(*(undefined4 *)(iVar10 + *(int *)(unaff_r7 + 8) * 4),uVar7);
          if (uVar9 == *(uint *)(unaff_r7 + 8)) {
            iVar11 = *(int *)(unaff_r7 + 4);
          }
        }
        else {
LAB_0c2908ba:
          if ((-1 < iVar10) && (iVar10 < *(short *)(iVar6 + 0x58))) goto LAB_0c290894;
          func_0x0c1d97ec(2,0x2c6c54a5,0x1f9,0x2c6c63dd);
        }
      }
      if (iVar11 != 0) {
        *(byte *)(iVar6 + 0x69) = *(byte *)(iVar6 + 0x69) | 8;
        *(int *)(iVar6 + 0x4c) = iVar11;
        func_0x0c1c2c40(iVar11,0);
        *(byte *)(iVar6 + 0x69) = *(byte *)(iVar6 + 0x69) & 0xf7;
      }
      *(short *)(iVar6 + 0x50) = (short)uVar9;
      func_0x0c3bec84(*(undefined4 *)(*(int *)(iVar6 + 0x54) + uVar9 * 4),1);
      func_0x0c3bed62(iVar6);
      *(byte *)(iVar6 + 0x69) = *(byte *)(iVar6 + 0x69) | 1;
      if (*(char *)(iVar6 + 0x5a) == '\0') {
        sVar2 = *(short *)(iVar6 + 0x18);
        sVar3 = *(short *)(iVar6 + 0x14);
      }
      else {
        sVar2 = *(short *)(iVar6 + 0x1a);
        sVar3 = *(short *)(iVar6 + 0x16);
      }
      iVar11 = (int)(short)((sVar2 + 1) - sVar3);
      func_0x0c3be740(iVar6,iVar11,iVar11 * *(short *)(iVar6 + 0x58));
    }
  }
  else {
    func_0x0c1d97ec(2,0x2c6c54a5,0x1c6,0x2c6c63dd);
  }
  func_0x0c1d967e(uVar5);
  func_0x0c06b0e8(6,0x2c6c54ed,0x2c6c4bc8,0x2c6c5c0c);
  iVar6 = func_0x0c3bea48(iRam200cea14);
  if (iVar6 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c618a);
  }
  else {
    uRam200ce880 = func_0x0c1deba0();
    func_0x0c1e17d8(uRam200ce880,0x2c6c5518);
    func_0x0c1bba44(uRam200ce880,2);
    func_0x0c1c1158(uRam200ce880,&UNK_0c310321,7,0);
    iVar6 = *(int *)(iVar6 + 0x14);
    uVar13 = func_0x0c292a9c();
    if (*unaff_r11 == '\0') {
      if ((iVar6 == 0) || (*(char *)(iVar6 + 0x92) == '\0')) {
LAB_0c290986:
        func_0x0c1bba44(uRam200ce880,1);
      }
      else {
        func_0x0c1bbaba();
        if ((uVar13 < 2) && (iVar6 = FUN_0c28f8b0(iVar6 + 8), iVar6 == 0)) {
          uVar5 = 0x58;
        }
        else {
          uVar5 = 0xa4;
        }
        func_0x0c1baf42(uRam200ce880,uVar5,0x196);
      }
    }
    else {
      func_0x0c1baf42(uRam200ce880,0x58,0x196);
      if ((iVar6 != 0) && (*(char *)(iVar6 + 0x92) == '\0')) goto LAB_0c290986;
    }
  }
  iVar6 = func_0x0c3bea48(iRam200cea14);
  if (iVar6 == 0) {
LAB_0c2906be:
    func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5e86);
  }
  else {
    uRam200ce870 = func_0x0c1deba0();
    func_0x0c1e17d8(uRam200ce870,0x2c6c553f);
    func_0x0c1bba44(uRam200ce870,2);
    func_0x0c1bba44(uRam200ce870,0x4000);
    func_0x0c1c1158(uRam200ce870,&UNK_0c30da01,7,0);
    iVar6 = *(int *)(iVar6 + 0x14);
    if (iVar6 == 0) goto LAB_0c2906be;
    uVar13 = func_0x0c292a9c();
    func_0x0c1baf42(uRam200ce870,0xc,0x196);
    if (((uVar13 < 2) && (iVar11 = FUN_0c28f8b0(iVar6 + 8), iVar11 == 0)) ||
       (*(char *)(iVar6 + 0x88) == '\x02')) {
      func_0x0c1bba44(uRam200ce870,1);
    }
    else {
      func_0x0c1bbaba(uRam200ce870,1);
      if (*(char *)(iVar6 + 0x92) == '\0') {
        uVar5 = 0x58;
      }
      else {
        uVar5 = 0xc;
      }
      func_0x0c1baf42(uRam200ce870,uVar5,0x196);
    }
  }
  if (*unaff_r11 != '\0') {
    uRam200ce87c = func_0x0c1bf09c();
    func_0x0c2f3a00();
    func_0x0c1baf58(uRam200ce87c,0x24,0x1e0);
    func_0x0c1bba44(uRam200ce87c,0x10);
    func_0x0c1c2f4a(uRam200ce87c,0);
    func_0x0c44f0f4(uRam200ce87c,0);
    func_0x0c1bba44(uRam200ce87c,0x40000);
    func_0x0c1bba44(uRam200ce87c,0x20000);
    func_0x0c1bafd8(uRam200ce87c,7);
    if (*unaff_r11 != '\0') goto LAB_0c29048c;
  }
  if (iRam200cea14 != 0) {
    func_0x0c3bea48();
  }
LAB_0c29048c:
  func_0x0c1c1158(iRam200cea14,&UNK_0c30fa85,0);
  uRam200ce8c8 = func_0x0c3b4534(0x20001,&UNK_0c30dedd,0);
  func_0x0c1d967e((int)((ulonglong)unaff_d8 >> 0x20));
  func_0x0c06b0e8(6,0x2c6c5568,0x2c6c4bc8,0x2c6c5c0c);
  return;
}


