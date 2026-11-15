//  @ 0xc0a3740  (thumb)

int FUN_0c0a3740(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_34 [4];
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  if (param_3 == 0) {
    return -0x3d00;
  }
  func_0x0c0a616c(&iStack_2c);
  if (*(char *)(param_2 + param_3 + -1) != '\0') goto LAB_0c0a380a;
  iVar1 = func_0x0c0b1eb8(&iStack_2c,0x2c62a319,0x2c62a2fc,param_2,0,0,auStack_34);
  if (iVar1 == 0) {
    iStack_30 = iStack_2c;
    iVar1 = func_0x0c0ae6b8(param_1,0x2c62aacc);
    if (iVar1 == 0) {
      uVar2 = FUN_0c09edfc(*param_1,param_1[1]);
      iVar1 = FUN_0c09e3a8(&iStack_30,iStack_2c + iStack_28,uVar2);
      if (iVar1 != 0) {
        func_0x0c0ae69e(param_1);
      }
    }
  }
  else if (iVar1 == -0x1080) {
    if (*(char *)(param_2 + param_3 + -1) != '\0') {
LAB_0c0a380a:
      func_0x0c0af478(&iStack_2c);
      iVar1 = func_0x0c0ae6b8(param_1,0x2c62aacc);
      if (iVar1 != 0) {
        return iVar1;
      }
      iStack_30 = param_2;
      uVar2 = FUN_0c09edfc(*param_1,param_1[1]);
      iVar1 = FUN_0c09e3a8(&iStack_30,param_3 + param_2,uVar2);
      if (iVar1 == 0) {
        return 0;
      }
      func_0x0c0ae69e(param_1);
      if (iVar1 != -0x3b62) {
        return iVar1;
      }
      iStack_30 = param_2;
      iVar1 = FUN_0c0a2b90(&iStack_30,param_3 + param_2,param_1);
      return iVar1;
    }
    iVar1 = func_0x0c0b1eb8(&iStack_2c,0x2c62a338,0x2c6580a6,param_2,0,0,auStack_34);
    if (iVar1 == 0) {
      iStack_30 = iStack_2c;
      iVar1 = FUN_0c0a2b90(&iStack_30,iStack_28 + iStack_2c,param_1);
    }
    else if (iVar1 == -0x1080) goto LAB_0c0a380a;
  }
  func_0x0c0af478(&iStack_2c);
  return iVar1;
}


