//  @ 0xc290658  (thumb)

void FUN_0c290658(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int iVar6;
  uint unaff_r9;
  char *unaff_r11;
  
  while (unaff_r8 != param_2) {
    unaff_r9 = (uint)(short)param_4;
    if (param_3 <= (int)unaff_r9) {
      unaff_r9 = 0xffffffff;
      break;
    }
    iVar1 = param_4 * 4;
    param_4 = param_4 + 1;
    param_2 = *(int *)(*(int *)(unaff_r5 + 0x54) + iVar1);
  }
  uVar5 = *(byte *)(unaff_r5 + 0x69) & 1;
  if ((*(byte *)(unaff_r5 + 0x69) & 1) == 0) {
    iVar1 = (int)*(short *)(unaff_r5 + 0x58);
    if (iVar1 != 0) {
      if ((unaff_r9 != 0xffffffff) && (uVar5 = unaff_r9, iVar1 <= (int)unaff_r9)) {
        uVar5 = (uint)(short)(*(short *)(unaff_r5 + 0x58) + -1);
      }
      iVar2 = (int)*(short *)(unaff_r5 + 0x62);
      if (iVar1 <= *(short *)(unaff_r5 + 0x62)) {
        iVar2 = iVar1;
      }
      *(short *)(unaff_r5 + 0x5c) = (short)iVar2;
      iVar6 = uVar5 - (iVar2 >> 1);
      if (*(char *)(unaff_r5 + 0x5b) == '\0') {
        if (iVar6 < 0) {
          iVar6 = 0;
        }
        else if (iVar1 < iVar6 + iVar2) {
          iVar6 = iVar1 - iVar2;
        }
      }
      iVar1 = 0;
      *(int *)(unaff_r7 + 0xc) = iVar2 + iVar6 + -1;
      for (; iVar6 <= *(int *)(unaff_r7 + 0xc); iVar6 = iVar6 + 1) {
        iVar2 = iVar6;
        if (*(char *)(unaff_r5 + 0x5b) == '\x01') {
          iVar4 = (int)*(short *)(unaff_r5 + 0x58);
          if (iVar6 < 0) {
            iVar2 = iVar4 + iVar6;
            goto LAB_0c2908ba;
          }
          if (iVar4 <= iVar6) {
            iVar2 = iVar6 - iVar4;
            goto LAB_0c2908ba;
          }
LAB_0c290894:
          *(int *)(unaff_r7 + 8) = iVar2;
          uVar3 = func_0x0c3bec4c();
          iVar2 = *(int *)(unaff_r5 + 0x54);
          *(undefined4 *)(unaff_r7 + 4) = uVar3;
          func_0x0c3bec68(*(undefined4 *)(iVar2 + *(int *)(unaff_r7 + 8) * 4),uVar3);
          if (uVar5 == *(uint *)(unaff_r7 + 8)) {
            iVar1 = *(int *)(unaff_r7 + 4);
          }
        }
        else {
LAB_0c2908ba:
          if ((-1 < iVar2) && (iVar2 < *(short *)(unaff_r5 + 0x58))) goto LAB_0c290894;
          func_0x0c1d97ec(2,0x2c6c54a5,0x1f9,0x2c6c63dd);
        }
      }
      if (iVar1 != 0) {
        *(byte *)(unaff_r5 + 0x69) = *(byte *)(unaff_r5 + 0x69) | 8;
        *(int *)(unaff_r5 + 0x4c) = iVar1;
        func_0x0c1c2c40(iVar1,0);
        *(byte *)(unaff_r5 + 0x69) = *(byte *)(unaff_r5 + 0x69) & 0xf7;
      }
      *(short *)(unaff_r5 + 0x50) = (short)uVar5;
      func_0x0c3bec84(*(undefined4 *)(*(int *)(unaff_r5 + 0x54) + uVar5 * 4),1);
      func_0x0c3bed62();
      *(byte *)(unaff_r5 + 0x69) = *(byte *)(unaff_r5 + 0x69) | 1;
      func_0x0c3be740();
    }
  }
  else {
    func_0x0c1d97ec(2,0x2c6c54a5,0x1c6,0x2c6c63dd);
  }
  func_0x0c1d967e();
  func_0x0c06b0e8(6,0x2c6c54ed,0x2c6c4bc8,0x2c6c5c0c);
  iVar1 = func_0x0c3bea48(*unaff_r4);
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c618a);
  }
  else {
    uRam200ce880 = func_0x0c1deba0();
    func_0x0c1e17d8(uRam200ce880,0x2c6c5518);
    func_0x0c1bba44(uRam200ce880,2);
    func_0x0c1c1158(uRam200ce880,&UNK_0c310321,7,0);
    iVar1 = *(int *)(iVar1 + 0x14);
    uVar5 = func_0x0c292a9c();
    if (*unaff_r11 == '\0') {
      if ((iVar1 == 0) || (*(char *)(iVar1 + 0x92) == '\0')) {
LAB_0c290986:
        func_0x0c1bba44(uRam200ce880,1);
      }
      else {
        func_0x0c1bbaba();
        if ((uVar5 < 2) && (iVar1 = FUN_0c28f8b0(iVar1 + 8), iVar1 == 0)) {
          uVar3 = 0x58;
        }
        else {
          uVar3 = 0xa4;
        }
        func_0x0c1baf42(uRam200ce880,uVar3,0x196);
      }
    }
    else {
      func_0x0c1baf42(uRam200ce880,0x58,0x196);
      if ((iVar1 != 0) && (*(char *)(iVar1 + 0x92) == '\0')) goto LAB_0c290986;
    }
  }
  iVar1 = func_0x0c3bea48(*unaff_r4);
  if (iVar1 == 0) {
LAB_0c2906be:
    func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5e86);
  }
  else {
    uRam200ce870 = func_0x0c1deba0();
    func_0x0c1e17d8(uRam200ce870,0x2c6c553f);
    func_0x0c1bba44(uRam200ce870,2);
    func_0x0c1bba44(uRam200ce870,0x4000);
    func_0x0c1c1158(uRam200ce870,&UNK_0c30da01,7,0);
    iVar1 = *(int *)(iVar1 + 0x14);
    if (iVar1 == 0) goto LAB_0c2906be;
    uVar5 = func_0x0c292a9c();
    func_0x0c1baf42(uRam200ce870,0xc,0x196);
    if (((uVar5 < 2) && (iVar2 = FUN_0c28f8b0(iVar1 + 8), iVar2 == 0)) ||
       (*(char *)(iVar1 + 0x88) == '\x02')) {
      func_0x0c1bba44(uRam200ce870,1);
    }
    else {
      func_0x0c1bbaba(uRam200ce870,1);
      if (*(char *)(iVar1 + 0x92) == '\0') {
        uVar3 = 0x58;
      }
      else {
        uVar3 = 0xc;
      }
      func_0x0c1baf42(uRam200ce870,uVar3,0x196);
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
  func_0x0c1d967e();
  func_0x0c06b0e8(6,0x2c6c5568,0x2c6c4bc8,0x2c6c5c0c);
  return;
}


