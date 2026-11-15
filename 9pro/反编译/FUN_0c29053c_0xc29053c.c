//  @ 0xc29053c  (thumb)

void FUN_0c29053c(void)

{
  short sVar1;
  short sVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *unaff_r4;
  int iVar10;
  int unaff_r7;
  int unaff_r8;
  int iVar11;
  int *unaff_r9;
  uint uVar12;
  char *unaff_r11;
  undefined8 unaff_d8;
  
  func_0x0c1c2f1a(*unaff_r4,0x26);
  func_0x0c1c2f2a(*unaff_r4,10,0);
  iVar7 = *unaff_r4;
  func_0x0c4349c0(unaff_r7 + 0x28,0,0x10);
  *(undefined **)(unaff_r7 + 0x18) = &UNK_0c30dc29;
  *(undefined **)(unaff_r7 + 0x1c) = &UNK_0c30da99;
  *(undefined **)(unaff_r7 + 0x20) = &UNK_0c30db45;
  *(undefined **)(unaff_r7 + 0x24) = &UNK_0c30dae9;
  iVar10 = *(int *)(iRam200cacd0 + 0x74);
  *(int *)(unaff_r7 + 0xc) = iRam200cacd0 + 0x70;
  for (; iVar10 != *(int *)(unaff_r7 + 0xc); iVar10 = *(int *)(iVar10 + 4)) {
    cVar3 = *(char *)(iVar10 + 0x88);
    if (*unaff_r11 == '\0') {
      if ((cVar3 != '\x02') && ((cVar3 != '\0' || (*(char *)(iVar10 + 0x91) == '\0'))))
      goto LAB_0c290608;
    }
    else if ((cVar3 == '\x02') && (iVar9 = func_0x0c434c78(iVar10 + 8,0x2c6c43a3), iVar9 != 0)) {
LAB_0c290608:
      *(int *)(unaff_r7 + 0x2c) = iVar10;
      uVar4 = func_0x0c3be8d0(iVar7,unaff_r7 + 0x18);
      if (*(char *)(iVar10 + 0x90) != '\0') {
        *(undefined4 *)(unaff_r7 + 8) = uVar4;
        *(undefined4 *)(unaff_r7 + 0x14) = 0;
        func_0x0c0674b4(iVar10 + 8,0x2c7af0ac,unaff_r7 + 0x14);
        unaff_r8 = *(int *)(unaff_r7 + 8);
        *unaff_r9 = iVar10 + 8;
      }
    }
  }
  func_0x0c068350(0x200ce9ac,0x40,0x2c64bb12,*(int *)(iRam200cacd0 + 0x44) + 8);
  if (unaff_r8 == 0) {
    func_0x0c06b0e8(4,0x2c6c547e,0x2c6c4bc8,0x2c6c5c0c);
  }
  uVar4 = func_0x0c0e10b8();
  iVar7 = *unaff_r4;
  if (unaff_r8 == 0) {
LAB_0c2905c8:
    uVar12 = 0xffffffff;
  }
  else {
    iVar10 = 0;
    do {
      uVar12 = (uint)(short)iVar10;
      if ((int)*(short *)(iVar7 + 0x58) <= (int)uVar12) goto LAB_0c2905c8;
      iVar9 = iVar10 * 4;
      iVar10 = iVar10 + 1;
    } while (unaff_r8 != *(int *)(*(int *)(iVar7 + 0x54) + iVar9));
  }
  uVar8 = *(byte *)(iVar7 + 0x69) & 1;
  if ((*(byte *)(iVar7 + 0x69) & 1) == 0) {
    iVar10 = (int)*(short *)(iVar7 + 0x58);
    if (iVar10 != 0) {
      if ((uVar12 != 0xffffffff) && (uVar8 = uVar12, iVar10 <= (int)uVar12)) {
        uVar8 = (uint)(short)(*(short *)(iVar7 + 0x58) + -1);
      }
      iVar9 = (int)*(short *)(iVar7 + 0x62);
      if (iVar10 <= *(short *)(iVar7 + 0x62)) {
        iVar9 = iVar10;
      }
      *(short *)(iVar7 + 0x5c) = (short)iVar9;
      iVar11 = uVar8 - (iVar9 >> 1);
      if (*(char *)(iVar7 + 0x5b) == '\0') {
        if (iVar11 < 0) {
          iVar11 = 0;
        }
        else if (iVar10 < iVar11 + iVar9) {
          iVar11 = iVar10 - iVar9;
        }
      }
      iVar10 = 0;
      *(int *)(unaff_r7 + 0xc) = iVar9 + iVar11 + -1;
      for (; iVar11 <= *(int *)(unaff_r7 + 0xc); iVar11 = iVar11 + 1) {
        iVar9 = iVar11;
        if (*(char *)(iVar7 + 0x5b) == '\x01') {
          iVar6 = (int)*(short *)(iVar7 + 0x58);
          if (iVar11 < 0) {
            iVar9 = iVar6 + iVar11;
            goto LAB_0c2908ba;
          }
          if (iVar6 <= iVar11) {
            iVar9 = iVar11 - iVar6;
            goto LAB_0c2908ba;
          }
LAB_0c290894:
          *(int *)(unaff_r7 + 8) = iVar9;
          uVar5 = func_0x0c3bec4c(iVar7);
          iVar9 = *(int *)(iVar7 + 0x54);
          *(undefined4 *)(unaff_r7 + 4) = uVar5;
          func_0x0c3bec68(*(undefined4 *)(iVar9 + *(int *)(unaff_r7 + 8) * 4),uVar5);
          if (uVar8 == *(uint *)(unaff_r7 + 8)) {
            iVar10 = *(int *)(unaff_r7 + 4);
          }
        }
        else {
LAB_0c2908ba:
          if ((-1 < iVar9) && (iVar9 < *(short *)(iVar7 + 0x58))) goto LAB_0c290894;
          func_0x0c1d97ec(2,0x2c6c54a5,0x1f9,0x2c6c63dd);
        }
      }
      if (iVar10 != 0) {
        *(byte *)(iVar7 + 0x69) = *(byte *)(iVar7 + 0x69) | 8;
        *(int *)(iVar7 + 0x4c) = iVar10;
        func_0x0c1c2c40(iVar10,0);
        *(byte *)(iVar7 + 0x69) = *(byte *)(iVar7 + 0x69) & 0xf7;
      }
      *(short *)(iVar7 + 0x50) = (short)uVar8;
      func_0x0c3bec84(*(undefined4 *)(*(int *)(iVar7 + 0x54) + uVar8 * 4),1);
      func_0x0c3bed62(iVar7);
      *(byte *)(iVar7 + 0x69) = *(byte *)(iVar7 + 0x69) | 1;
      if (*(char *)(iVar7 + 0x5a) == '\0') {
        sVar1 = *(short *)(iVar7 + 0x18);
        sVar2 = *(short *)(iVar7 + 0x14);
      }
      else {
        sVar1 = *(short *)(iVar7 + 0x1a);
        sVar2 = *(short *)(iVar7 + 0x16);
      }
      iVar10 = (int)(short)((sVar1 + 1) - sVar2);
      func_0x0c3be740(iVar7,iVar10,iVar10 * *(short *)(iVar7 + 0x58));
    }
  }
  else {
    func_0x0c1d97ec(2,0x2c6c54a5,0x1c6,0x2c6c63dd);
  }
  func_0x0c1d967e(uVar4);
  func_0x0c06b0e8(6,0x2c6c54ed,0x2c6c4bc8,0x2c6c5c0c);
  iVar7 = func_0x0c3bea48(*unaff_r4);
  if (iVar7 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c618a);
  }
  else {
    uRam200ce880 = func_0x0c1deba0();
    func_0x0c1e17d8(uRam200ce880,0x2c6c5518);
    func_0x0c1bba44(uRam200ce880,2);
    func_0x0c1c1158(uRam200ce880,&UNK_0c310321,7,0);
    iVar7 = *(int *)(iVar7 + 0x14);
    uVar12 = func_0x0c292a9c();
    if (*unaff_r11 == '\0') {
      if ((iVar7 == 0) || (*(char *)(iVar7 + 0x92) == '\0')) {
LAB_0c290986:
        func_0x0c1bba44(uRam200ce880,1);
      }
      else {
        func_0x0c1bbaba();
        if ((uVar12 < 2) && (iVar7 = FUN_0c28f8b0(iVar7 + 8), iVar7 == 0)) {
          uVar4 = 0x58;
        }
        else {
          uVar4 = 0xa4;
        }
        func_0x0c1baf42(uRam200ce880,uVar4,0x196);
      }
    }
    else {
      func_0x0c1baf42(uRam200ce880,0x58,0x196);
      if ((iVar7 != 0) && (*(char *)(iVar7 + 0x92) == '\0')) goto LAB_0c290986;
    }
  }
  iVar7 = func_0x0c3bea48(*unaff_r4);
  if (iVar7 == 0) {
LAB_0c2906be:
    func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5e86);
  }
  else {
    uRam200ce870 = func_0x0c1deba0();
    func_0x0c1e17d8(uRam200ce870,0x2c6c553f);
    func_0x0c1bba44(uRam200ce870,2);
    func_0x0c1bba44(uRam200ce870,0x4000);
    func_0x0c1c1158(uRam200ce870,&UNK_0c30da01,7,0);
    iVar7 = *(int *)(iVar7 + 0x14);
    if (iVar7 == 0) goto LAB_0c2906be;
    uVar12 = func_0x0c292a9c();
    func_0x0c1baf42(uRam200ce870,0xc,0x196);
    if (((uVar12 < 2) && (iVar10 = FUN_0c28f8b0(iVar7 + 8), iVar10 == 0)) ||
       (*(char *)(iVar7 + 0x88) == '\x02')) {
      func_0x0c1bba44(uRam200ce870,1);
    }
    else {
      func_0x0c1bbaba(uRam200ce870,1);
      if (*(char *)(iVar7 + 0x92) == '\0') {
        uVar4 = 0x58;
      }
      else {
        uVar4 = 0xc;
      }
      func_0x0c1baf42(uRam200ce870,uVar4,0x196);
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
  if (*unaff_r4 != 0) {
    func_0x0c3bea48();
  }
LAB_0c29048c:
  func_0x0c1c1158(*unaff_r4,&UNK_0c30fa85,0);
  uRam200ce8c8 = func_0x0c3b4534(0x20001,&UNK_0c30dedd,0);
  func_0x0c1d967e((int)((ulonglong)unaff_d8 >> 0x20));
  func_0x0c06b0e8(6,0x2c6c5568,0x2c6c4bc8,0x2c6c5c0c);
  return;
}


