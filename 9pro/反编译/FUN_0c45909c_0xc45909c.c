//  @ 0xc45909c  (thumb)

int FUN_0c45909c(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,int param_5,
                undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (param_3 == 0) {
    return -0x3d00;
  }
  iVar3 = param_3 + -1;
  func_0x0c0a616c(&uStack_34);
  if (*(char *)(param_2 + iVar3) != '\0') goto LAB_0c4591f2;
  iVar1 = func_0x0c0b1eb8(&uStack_34,0x2c77df97,0x2c77df79,param_2,param_4,param_5,auStack_38);
  if (iVar1 == 0) {
    iVar3 = func_0x0c0ae6b8(param_1,0x2c62aacc);
    if (iVar3 == 0) {
      uVar2 = func_0x0c09edfc(*param_1,param_1[1]);
      iVar3 = func_0x0c09ee3c(uVar2,uStack_34,uStack_30);
      goto LAB_0c4590fe;
    }
LAB_0c459102:
    func_0x0c0ae69e(param_1);
LAB_0c459108:
    func_0x0c0af478(&uStack_34);
    return iVar3;
  }
  if (iVar1 == -0x1380) {
LAB_0c459116:
    iVar3 = -0x3b80;
  }
  else {
    if (iVar1 == -0x1300) {
      return -0x3c00;
    }
    if (iVar1 != -0x1080) {
      return iVar1;
    }
    if (*(char *)(param_2 + iVar3) != '\0') goto LAB_0c4591f2;
    iVar1 = func_0x0c0b1eb8(&uStack_34,0x2c77dfd4,0x2c77dfb7,param_2,param_4,param_5,auStack_38);
    if (iVar1 == 0) {
      iVar3 = func_0x0c0ae6b8(param_1,0x2c62aa6c);
      if (iVar3 != 0) goto LAB_0c459102;
      uVar2 = func_0x0c09ee1a(*param_1,param_1[1]);
      iVar3 = func_0x0c458708(uVar2,uStack_34,uStack_30,param_6);
      goto LAB_0c4590fe;
    }
    if (iVar1 == -0x1380) goto LAB_0c459116;
    if (iVar1 == -0x1300) {
      return -0x3c00;
    }
    if (iVar1 != -0x1080) {
      return iVar1;
    }
    if (*(char *)(param_2 + iVar3) == '\0') {
      iVar1 = func_0x0c0b1eb8(&uStack_34,0x2c77e00d,0x2c77dff3,param_2,0,0,auStack_38);
      if (iVar1 == 0) {
        iVar3 = func_0x0c4588d8(param_1,uStack_34,uStack_30,param_6);
LAB_0c4590fe:
        if (iVar3 == 0) goto LAB_0c459108;
        goto LAB_0c459102;
      }
      if (iVar1 != -0x1080) {
        return iVar1;
      }
      if (*(char *)(param_2 + iVar3) == '\0') {
        iVar3 = func_0x0c0b1eb8(&uStack_34,0x2c77e04d,0x2c77e029,param_2,0,0,auStack_38);
        if (iVar3 == 0) {
          iVar3 = func_0x0c4589ec(param_1,uStack_34,uStack_30,param_4,param_5,param_6);
          goto LAB_0c4590fe;
        }
        if (iVar3 != -0x1080) {
          return iVar3;
        }
      }
    }
LAB_0c4591f2:
    if (param_5 == 0) {
      iVar1 = -0x1080;
LAB_0c4591fa:
      func_0x0c0ae69e(param_1);
      *param_1 = 0;
      param_1[1] = 0;
      if (iVar1 == -0x3b80) goto LAB_0c459116;
      iVar3 = func_0x0c4588d8(param_1,param_2,param_3,param_6);
      if (iVar3 != 0) {
        func_0x0c0ae69e(param_1);
        *param_1 = 0;
        param_1[1] = 0;
        iVar3 = func_0x0c0ae6b8(param_1,0x2c62aacc);
        if (iVar3 == 0) {
          uVar2 = func_0x0c09edfc(*param_1,param_1[1]);
          iVar3 = func_0x0c09ee3c(uVar2,param_2,param_3);
          if (iVar3 == 0) goto LAB_0c459290;
        }
        func_0x0c0ae69e(param_1);
        *param_1 = 0;
        param_1[1] = 0;
        iVar3 = func_0x0c0ae6b8(param_1,0x2c62aa6c);
        if (iVar3 != 0) {
LAB_0c459246:
          func_0x0c0ae69e(param_1);
          return -0x3d00;
        }
        uVar2 = func_0x0c09ee1a(*param_1,param_1[1]);
        iVar3 = func_0x0c458708(uVar2,param_2,param_3,param_6);
        if (iVar3 != 0) goto LAB_0c459246;
      }
    }
    else {
      iVar3 = func_0x0c07110c(1,param_3);
      if (iVar3 == 0) {
        return -0x3f80;
      }
      func_0x0c4349f0(iVar3,param_2,param_3);
      iVar1 = func_0x0c4589ec(param_1,iVar3,param_3,param_4,param_5,param_6);
      func_0x0c0a64c4(iVar3,param_3);
      func_0x0c070790(iVar3);
      if (iVar1 != 0) goto LAB_0c4591fa;
    }
LAB_0c459290:
    iVar3 = 0;
  }
  return iVar3;
}


