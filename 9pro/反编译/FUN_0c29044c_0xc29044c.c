//  @ 0xc29044c  (thumb)

void FUN_0c29044c(undefined4 param_1,int param_2,uint param_3)

{
  char *pcVar1;
  short sVar2;
  short sVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uStack_54;
  undefined *puStack_50;
  undefined *puStack_4c;
  undefined *puStack_48;
  undefined *puStack_44;
  undefined1 auStack_40 [4];
  int iStack_3c;
  
  func_0x0c06b0e8(6,0x2c69cbf5,0x2c6c4bc8,0x2c6c5c0c);
  uRam200ce9f8 = func_0x0c06b470(0);
  uVar5 = func_0x0c0e10b8();
  if (param_2 == 0) {
    uVar5 = 3;
    uVar9 = 0x2c69d82e;
    uVar16 = 0x2c77eb99;
    uVar8 = 0x2c63b1de;
    goto LAB_0c29048c;
  }
  uRam200a9ec8 = 0xffffffff;
  if ((param_3 & 0xff) == 2) {
    uRam200cea08 = 0x2c692e9a;
    cRam200ce8dc = false;
LAB_0c2904c4:
    (*(code *)*puRam200a1d40)(param_1,0);
    uRam200ce988 = func_0x0c1da288(&UNK_0c30e019,5000,0);
  }
  else {
    cRam200ce8dc = param_3 != 0;
    uRam200cea08 = 0x2c74e79d;
    if (param_3 == 0) goto LAB_0c2904c4;
    (*(code *)*puRam200a1d40)(param_1,1);
  }
  func_0x0c3c8980(&UNK_0c30a5cd);
  FUN_0c28aa9c();
  iRam200cea14 = func_0x0c3be8b4(param_2);
  *(undefined1 *)(iRam200cea14 + 0x5b) = 0;
  func_0x0c3bea8c(iRam200cea14,0);
  iVar7 = iRam200cea14;
  *(byte *)(iRam200cea14 + 0x69) = *(byte *)(iRam200cea14 + 0x69) | 2;
  func_0x0c3beb90(iVar7,6);
  if (cRam200ce8dc != '\0') {
    func_0x0c4340b0(iRam200cea14,uRam200ce8e8,1,0);
  }
  iVar14 = 0;
  func_0x0c1c96c0(iRam200cea14,0);
  func_0x0c1c2f0a(iRam200cea14,0x26,0);
  func_0x0c1c2f1a(iRam200cea14,0x26,0);
  func_0x0c1c2f2a(iRam200cea14,10,0);
  iVar7 = iRam200cea14;
  func_0x0c4349c0(auStack_40,0,0x10);
  puStack_50 = &UNK_0c30dc29;
  puStack_4c = &UNK_0c30da99;
  puStack_48 = &UNK_0c30db45;
  puStack_44 = &UNK_0c30dae9;
  iVar10 = iRam200cacd0 + 0x70;
  for (iVar13 = *(int *)(iRam200cacd0 + 0x74); iVar13 != iVar10; iVar13 = *(int *)(iVar13 + 4)) {
    cVar4 = *(char *)(iVar13 + 0x88);
    if (cRam200ce8dc == '\0') {
      if ((cVar4 != '\x02') && ((cVar4 != '\0' || (*(char *)(iVar13 + 0x91) == '\0')))) {
LAB_0c290608:
        iStack_3c = iVar13;
        iVar6 = func_0x0c3be8d0(iVar7,&puStack_50);
        if (*(char *)(iVar13 + 0x90) != '\0') {
          uStack_54 = 0;
          func_0x0c0674b4(iVar13 + 8,0x2c7af0ac,&uStack_54);
          iVar14 = iVar6;
          iRam200cea00 = iVar13 + 8;
        }
      }
    }
    else if (cVar4 == '\x02') {
      iVar6 = func_0x0c434c78(iVar13 + 8,0x2c6c43a3);
      if (iVar6 != 0) goto LAB_0c290608;
    }
  }
  func_0x0c068350(0x200ce9ac,0x40,0x2c64bb12,*(int *)(iRam200cacd0 + 0x44) + 8);
  if (iVar14 == 0) {
    func_0x0c06b0e8(4,0x2c6c547e,0x2c6c4bc8,0x2c6c5c0c);
  }
  uVar16 = func_0x0c0e10b8();
  iVar7 = iRam200cea14;
  if (iVar14 == 0) {
LAB_0c2905c8:
    uVar15 = 0xffffffff;
  }
  else {
    iVar10 = 0;
    do {
      uVar15 = (uint)(short)iVar10;
      if ((int)*(short *)(iRam200cea14 + 0x58) <= (int)uVar15) goto LAB_0c2905c8;
      iVar13 = iVar10 * 4;
      iVar10 = iVar10 + 1;
    } while (iVar14 != *(int *)(*(int *)(iRam200cea14 + 0x54) + iVar13));
  }
  uVar12 = *(byte *)(iRam200cea14 + 0x69) & 1;
  if ((*(byte *)(iRam200cea14 + 0x69) & 1) == 0) {
    iVar14 = (int)*(short *)(iRam200cea14 + 0x58);
    if (iVar14 != 0) {
      if ((uVar15 != 0xffffffff) && (uVar12 = uVar15, iVar14 <= (int)uVar15)) {
        uVar12 = (uint)(short)(*(short *)(iRam200cea14 + 0x58) + -1);
      }
      pcVar1 = (char *)(iRam200cea14 + 0x5b);
      iVar10 = (int)*(short *)(iRam200cea14 + 0x62);
      if (iVar14 <= *(short *)(iRam200cea14 + 0x62)) {
        iVar10 = iVar14;
      }
      *(short *)(iRam200cea14 + 0x5c) = (short)iVar10;
      uVar15 = uVar12 - (iVar10 >> 1);
      if (*pcVar1 == '\0') {
        if ((int)uVar15 < 0) {
          uVar15 = 0;
        }
        else if (iVar14 < (int)(uVar15 + iVar10)) {
          uVar15 = iVar14 - iVar10;
        }
      }
      iVar14 = 0;
      iVar10 = iVar10 + uVar15;
      for (; (int)uVar15 <= iVar10 + -1; uVar15 = uVar15 + 1) {
        uVar11 = uVar15;
        if (*(char *)(iVar7 + 0x5b) == '\x01') {
          iVar13 = (int)*(short *)(iVar7 + 0x58);
          if ((int)uVar15 < 0) {
            uVar11 = iVar13 + uVar15;
            goto LAB_0c2908ba;
          }
          if (iVar13 <= (int)uVar15) {
            uVar11 = uVar15 - iVar13;
            goto LAB_0c2908ba;
          }
LAB_0c290894:
          iVar13 = func_0x0c3bec4c(iVar7);
          func_0x0c3bec68(*(undefined4 *)(*(int *)(iVar7 + 0x54) + uVar11 * 4),iVar13);
          if (uVar12 == uVar11) {
            iVar14 = iVar13;
          }
        }
        else {
LAB_0c2908ba:
          if ((-1 < (int)uVar11) && ((int)uVar11 < (int)*(short *)(iVar7 + 0x58)))
          goto LAB_0c290894;
          func_0x0c1d97ec(2,0x2c6c54a5,0x1f9,0x2c6c63dd,0x2c6c54e0,uVar11);
        }
      }
      if (iVar14 != 0) {
        *(byte *)(iVar7 + 0x69) = *(byte *)(iVar7 + 0x69) | 8;
        *(int *)(iVar7 + 0x4c) = iVar14;
        func_0x0c1c2c40(iVar14,0);
        *(byte *)(iVar7 + 0x69) = *(byte *)(iVar7 + 0x69) & 0xf7;
      }
      *(short *)(iVar7 + 0x50) = (short)uVar12;
      func_0x0c3bec84(*(undefined4 *)(*(int *)(iVar7 + 0x54) + uVar12 * 4),1);
      func_0x0c3bed62(iVar7);
      *(byte *)(iVar7 + 0x69) = *(byte *)(iVar7 + 0x69) | 1;
      if (*(char *)(iVar7 + 0x5a) == '\0') {
        sVar2 = *(short *)(iVar7 + 0x18);
        sVar3 = *(short *)(iVar7 + 0x14);
      }
      else {
        sVar2 = *(short *)(iVar7 + 0x1a);
        sVar3 = *(short *)(iVar7 + 0x16);
      }
      iVar14 = (int)(short)((sVar2 + 1) - sVar3);
      func_0x0c3be740(iVar7,iVar14,iVar14 * *(short *)(iVar7 + 0x58));
    }
  }
  else {
    func_0x0c1d97ec(2,0x2c6c54a5,0x1c6,0x2c6c63dd,0x2c6c54c0);
  }
  uVar16 = func_0x0c1d967e(uVar16);
  func_0x0c06b0e8(6,0x2c6c54ed,0x2c6c4bc8,0x2c6c5c0c,uVar16);
  iVar7 = func_0x0c3bea48(iRam200cea14);
  if (iVar7 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c618a,0x2c6c4c7b);
  }
  else {
    uRam200ce880 = func_0x0c1deba0(param_2);
    func_0x0c1e17d8(uRam200ce880,0x2c6c5518);
    func_0x0c1bba44(uRam200ce880,2);
    func_0x0c1c1158(uRam200ce880,&UNK_0c310321,7,0);
    iVar7 = *(int *)(iVar7 + 0x14);
    uVar15 = func_0x0c292a9c();
    if (cRam200ce8dc == '\0') {
      if ((iVar7 == 0) || (*(char *)(iVar7 + 0x92) == '\0')) {
LAB_0c290986:
        func_0x0c1bba44(uRam200ce880,1);
      }
      else {
        func_0x0c1bbaba();
        if (uVar15 < 2) {
          iVar7 = FUN_0c28f8b0(iVar7 + 8);
          if (iVar7 != 0) goto LAB_0c29095a;
          uVar16 = 0x58;
        }
        else {
LAB_0c29095a:
          uVar16 = 0xa4;
        }
        func_0x0c1baf42(uRam200ce880,uVar16,0x196);
      }
    }
    else {
      func_0x0c1baf42(uRam200ce880,0x58,0x196);
      if ((iVar7 != 0) && (*(char *)(iVar7 + 0x92) == '\0')) goto LAB_0c290986;
    }
  }
  iVar7 = func_0x0c3bea48(iRam200cea14);
  if (iVar7 == 0) {
    uVar16 = 0x2c6c4c7b;
LAB_0c2906be:
    func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5e86,uVar16);
  }
  else {
    uRam200ce870 = func_0x0c1deba0(param_2);
    func_0x0c1e17d8(uRam200ce870,0x2c6c553f);
    func_0x0c1bba44(uRam200ce870,2);
    func_0x0c1bba44(uRam200ce870,0x4000);
    func_0x0c1c1158(uRam200ce870,&UNK_0c30da01,7,0);
    iVar7 = *(int *)(iVar7 + 0x14);
    if (iVar7 == 0) {
      uVar16 = 0x2c689bcd;
      goto LAB_0c2906be;
    }
    uVar15 = func_0x0c292a9c();
    func_0x0c1baf42(uRam200ce870,0xc,0x196);
    if (uVar15 < 2) {
      iVar14 = FUN_0c28f8b0(iVar7 + 8);
      if (iVar14 != 0) goto LAB_0c2909f6;
LAB_0c2909f0:
      func_0x0c1bba44(uRam200ce870,1);
    }
    else {
LAB_0c2909f6:
      if (*(char *)(iVar7 + 0x88) == '\x02') goto LAB_0c2909f0;
      func_0x0c1bbaba(uRam200ce870,1);
      if (*(char *)(iVar7 + 0x92) == '\0') {
        uVar16 = 0x58;
      }
      else {
        uVar16 = 0xc;
      }
      func_0x0c1baf42(uRam200ce870,uVar16,0x196);
    }
  }
  if (cRam200ce8dc == '\0') {
LAB_0c2906d6:
    if (iRam200cea14 != 0) {
      func_0x0c3bea48();
    }
  }
  else {
    uRam200ce87c = func_0x0c1bf09c(param_2);
    func_0x0c2f3a00();
    func_0x0c1baf58(uRam200ce87c,0x24,0x1e0);
    func_0x0c1bba44(uRam200ce87c,0x10);
    func_0x0c1c2f4a(uRam200ce87c,0);
    func_0x0c44f0f4(uRam200ce87c,0);
    func_0x0c1bba44(uRam200ce87c,0x40000);
    func_0x0c1bba44(uRam200ce87c,0x20000);
    func_0x0c1bafd8(uRam200ce87c,7);
    if (cRam200ce8dc == '\0') goto LAB_0c2906d6;
  }
  func_0x0c1c1158(iRam200cea14,&UNK_0c30fa85,0);
  uRam200ce8c8 = func_0x0c3b4534(0x20001,&UNK_0c30dedd,0);
  uVar16 = func_0x0c1d967e(uVar5);
  uVar9 = 0x2c6c4bc8;
  uVar5 = 6;
  uVar8 = 0x2c6c5568;
LAB_0c29048c:
  func_0x0c06b0e8(uVar5,uVar8,uVar9,0x2c6c5c0c,uVar16);
  return;
}


