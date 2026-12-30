// FUN_0c40a2c4 @ 0xc40a2c4  (thumb)

void FUN_0c40a2c4(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  undefined4 uStack_29;
  undefined1 uStack_25;
  undefined2 uStack_24;
  undefined1 uStack_22;
  undefined1 uStack_21;
  
  if (param_2 != 5) {
    return;
  }
  uStack_2c = 0x3333;
  uStack_2a = 0x33;
  uStack_24 = 0x7af7;
  uStack_22 = 0x27;
  uStack_30 = 0x2cb8bac8;
  uStack_21 = 0;
  uStack_29 = 0xb8baf000;
  uStack_25 = 0x2c;
  uVar1 = FUN_0c9a7244();
  *(undefined4 *)(param_1 + 0x48) = uVar1;
  FUN_0c9a7288(uVar1,2);
  uVar1 = *(undefined4 *)(param_1 + 0x48);
  func_0x0c4c89c0(uVar1,0,0);
  func_0x0c4c7c60(uVar1,0,0);
  func_0x0c4c80a0(uVar1,0,0);
  func_0x0c4c93c0(uVar1,0,0);
  func_0x0c4c83f8(*(undefined4 *)(param_1 + 0x48),0,0);
  func_0x0c4c8770(*(undefined4 *)(param_1 + 0x48),0,0);
  func_0x0c4c8628(*(undefined4 *)(param_1 + 0x48),0x150,0x1e0);
  func_0x0c4c93c0(*(undefined4 *)(param_1 + 0x48),0x70,0);
  func_0x0c4c9188(*(undefined4 *)(param_1 + 0x48),2,0,0);
  FUN_0c4096ec(param_1,param_3,param_4);
  uVar1 = func_0x0c4c8d58(param_1,0);
  *(undefined4 *)(param_1 + 100) = uVar1;
  func_0x0c4c7fa0(uVar1,0x2cb8bb18);
  func_0x0c4c9188(*(undefined4 *)(param_1 + 100),5,0,0);
  FUN_0c409d40(param_1,5,param_5,param_6,&uStack_30);
  func_0x0c4c8628(*(undefined4 *)(param_1 + 0x68),0xa6,0x50);
  func_0x0c4c8628(*(undefined4 *)(param_1 + 0x6c),0xa6,0x50);
  func_0x0c4c9188(*(undefined4 *)(param_1 + 0x68),4,0,0xfffffffc);
  func_0x0c4c9188(*(undefined4 *)(param_1 + 0x6c),6,0,0xfffffffc);
  func_0x0c4c8090(param_1);
  if (*(int *)(param_1 + 0x54) == 0) {
    iVar2 = 0;
    if (*(int *)(param_1 + 0x58) == 0) {
      return;
    }
  }
  else {
    iVar2 = func_0x0c4c79b0(*(int *)(param_1 + 0x54));
    if (*(int *)(param_1 + 0x58) == 0) {
      iVar4 = *(int *)(param_1 + 0x54);
      if (iVar4 == 0) {
        return;
      }
      goto joined_r0x0c40a3fc;
    }
  }
  iVar3 = func_0x0c4c79b0();
  iVar4 = *(int *)(param_1 + 0x54);
  iVar2 = iVar2 + iVar3;
  if (iVar4 == 0) {
    iVar4 = *(int *)(param_1 + 0x58);
    if (iVar2 < 0x17d) {
      if (iVar4 == 0) {
        return;
      }
      func_0x0c4c9188(iVar4,2,0,0x17c - iVar2 >> 1);
      return;
    }
    if (iVar4 == 0) {
      return;
    }
    func_0x0c4c9188(iVar4,2,0,8);
    return;
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    iVar2 = iVar2 + 8;
  }
joined_r0x0c40a3fc:
  if (iVar2 < 0x17d) {
    func_0x0c4c9188(iVar4,2,0,0x17c - iVar2 >> 1);
    iVar2 = *(int *)(param_1 + 0x58);
  }
  else {
    func_0x0c4c9188(iVar4,2,0,8);
    iVar2 = *(int *)(param_1 + 0x58);
  }
  if (iVar2 != 0) {
    func_0x0c4c8ef0(iVar2,*(undefined4 *)(param_1 + 0x54),0xe,0,8);
  }
  return;
}


