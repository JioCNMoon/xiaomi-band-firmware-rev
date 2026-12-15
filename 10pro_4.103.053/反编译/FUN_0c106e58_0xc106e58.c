// FUN_0c106e58 @ 0xc106e58  (thumb)

int FUN_0c106e58(int param_1)

{
  int iVar1;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 auStack_14 [3];
  
  func_0x0c113b24();
  *(undefined4 *)(param_1 + 0x40) = 0;
  if (*(int *)(param_1 + 0xc4) == 0) {
    return 0;
  }
  if (param_1 + 0xb4 != 0) {
    iVar1 = func_0x0c113b8c(uRam201226b0,param_1 + 0xb4,0xb0);
    if (iVar1 == 0) {
      iVar1 = FUN_0c1046fc(0x20121f7c);
      if ((iVar1 == 0) && (iVar1 = FUN_0c1046bc(0x20121f7c), iVar1 != 0)) {
        return iVar1;
      }
      FUN_0c0c0dc0(uRam201226b0,0,0xb0);
    }
    if (*(int *)(param_1 + 0xd4) != 0) {
      uStack_18 = *(undefined4 *)(param_1 + 0xfc);
      iVar1 = FUN_0c10b970(3,&uStack_18);
      if (iVar1 != 0) {
        return iVar1;
      }
      *(undefined4 *)(param_1 + 0xfc) = 0;
      *(undefined4 *)(param_1 + 0xf4) = 0;
    }
    if (*(int *)(param_1 + 0xd8) != 0) {
      auStack_14[0] = *(undefined4 *)(param_1 + 0x100);
      iVar1 = FUN_0c10b970(3,auStack_14);
      if (iVar1 != 0) {
        return iVar1;
      }
      *(undefined4 *)(param_1 + 0x100) = 0;
      *(undefined4 *)(param_1 + 0xf8) = 0;
    }
    iStack_1c = *(int *)(param_1 + 0xc4);
    if (iStack_1c != 0) {
      iVar1 = FUN_0c10b970(3,&iStack_1c);
      if (iVar1 != 0) {
        return iVar1;
      }
      *(undefined4 *)(param_1 + 0xc4) = 0;
      *(undefined4 *)(param_1 + 200) = 0;
      return 0;
    }
  }
  return 1;
}


