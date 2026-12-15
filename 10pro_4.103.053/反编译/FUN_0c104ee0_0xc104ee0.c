// FUN_0c104ee0 @ 0xc104ee0  (thumb)

int FUN_0c104ee0(int param_1)

{
  int iVar1;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 auStack_14 [2];
  
  if (param_1 != 0) {
    iVar1 = func_0x0c113b8c(uRam201226b0,param_1,0xb0);
    if (iVar1 == 0) {
      iVar1 = FUN_0c1046fc(0x20121f7c);
      if ((iVar1 == 0) && (iVar1 = FUN_0c1046bc(0x20121f7c), iVar1 != 0)) {
        return iVar1;
      }
      FUN_0c0c0dc0(uRam201226b0,0,0xb0);
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      uStack_18 = *(undefined4 *)(param_1 + 0x48);
      iVar1 = FUN_0c10b970(3,&uStack_18);
      if (iVar1 != 0) {
        return iVar1;
      }
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x40) = 0;
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      auStack_14[0] = *(undefined4 *)(param_1 + 0x4c);
      iVar1 = FUN_0c10b970(3,auStack_14);
      if (iVar1 != 0) {
        return iVar1;
      }
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    iStack_1c = *(int *)(param_1 + 0x10);
    if (iStack_1c != 0) {
      iVar1 = FUN_0c10b970(3,&iStack_1c);
      if (iVar1 != 0) {
        return iVar1;
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      return 0;
    }
  }
  return 1;
}


