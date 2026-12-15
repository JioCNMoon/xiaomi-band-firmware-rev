// FUN_0c707e08 @ 0xc707e08  (thumb)

void FUN_0c707e08(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uStack_28;
  int iStack_24;
  
  uVar2 = func_0x0c5965a8();
  *(undefined4 *)(param_1 + 0x50) = uVar2;
  func_0x0c5963e8(uVar2,0x2cc4dbc4);
  if (*(char **)(param_2 + 8) == (char *)0x0) {
    uStack_28 = func_0x0c596100(uRam20109d34,0,0x27);
    uVar2 = *(undefined4 *)(param_1 + 0x50);
    if ((uStack_28 & 0xff) == 1) {
LAB_0c707f82:
      func_0x0c596ac8(uVar2,*(undefined4 *)(param_1 + 0x3c),0xf,0,8);
    }
    else {
LAB_0c707f6e:
      func_0x0c596ac8(uVar2,*(undefined4 *)(param_1 + 0x3c),0xd,0,8);
    }
  }
  else {
    cVar1 = **(char **)(param_2 + 8);
    uStack_28 = func_0x0c596100(uRam20109d34,0,0x27);
    uVar2 = *(undefined4 *)(param_1 + 0x50);
    if ((uStack_28 & 0xff) == 1) {
      if (cVar1 == '\0') goto LAB_0c707f82;
      func_0x0c596ac8(uVar2,*(undefined4 *)(param_1 + 0x44),0xf,0,10);
    }
    else {
      if (cVar1 == '\0') goto LAB_0c707f6e;
      func_0x0c596ac8(uVar2,*(undefined4 *)(param_1 + 0x44),0xd,0,10);
    }
  }
  uVar2 = FUN_0c89d658(param_1);
  *(undefined4 *)(param_1 + 0x4c) = uVar2;
  FUN_0c909364(uVar2,0x20119ea8,0xff,0);
  FUN_0ca61a5c(1,&uStack_28);
  if (-iStack_24 < (int)(uint)(*(uint *)(param_2 + 0x10) < uStack_28)) {
    func_0x0c5966a0(*(undefined4 *)(param_1 + 0x4c),0x666666);
    uVar3 = 0x7f;
    uVar2 = *(undefined4 *)(param_1 + 0x50);
  }
  else {
    func_0x0c5966a0(*(undefined4 *)(param_1 + 0x4c),0x999999);
    uVar3 = 0xff;
    uVar2 = *(undefined4 *)(param_1 + 0x50);
  }
  func_0x0c596790(uVar2,uVar3,0);
  func_0x0c596ca0(*(undefined4 *)(param_1 + 0x4c),1);
  func_0x0c596248(*(undefined4 *)(param_1 + 0x4c),0x105,0x25);
  func_0x0c596100(uRam20109d34,0,0x27);
  func_0x0c596ac8(*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x50));
  if ((*(char **)(param_2 + 4) == (char *)0x0) || (**(char **)(param_2 + 4) == '\0')) {
    if (*(int *)(param_1 + 0x50) != 0) {
      func_0x0c597748();
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
    if (*(int *)(param_1 + 0x4c) == 0) {
      return;
    }
    func_0x0c597748();
    *(undefined4 *)(param_1 + 0x4c) = 0;
    return;
  }
  iVar4 = *(int *)(param_1 + 0x4c);
  if (*(int *)(param_1 + 0x50) == 0) {
    if (iVar4 == 0) goto LAB_0c707fb6;
LAB_0c707fa0:
    func_0x0c597748(iVar4);
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  else {
    if (iVar4 != 0) {
      func_0x0c595c20(iVar4);
      FUN_0c89d674(*(undefined4 *)(param_1 + 0x4c));
      return;
    }
    func_0x0c597748();
    *(undefined4 *)(param_1 + 0x50) = 0;
    iVar4 = *(int *)(param_1 + 0x4c);
    if (iVar4 != 0) goto LAB_0c707fa0;
  }
  if (*(char **)(param_2 + 4) == (char *)0x0) {
    return;
  }
  if (**(char **)(param_2 + 4) == '\0') {
    return;
  }
LAB_0c707fb6:
  FUN_0c707e08(param_1,param_2);
  return;
}


