// FUN_0c62b52c @ 0xc62b52c  (thumb)

int FUN_0c62b52c(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  
  if (param_2 == 0) {
    return param_1;
  }
  if (param_1 != 0xd) {
    if (param_1 != 0xe) {
      return param_1;
    }
    if (*(int *)(param_2 + 0x118) == 2) {
      if (*(char *)(param_2 + 0x105) == '\0') {
        return 0xe;
      }
      if (*(int *)(param_2 + 0x120) == -1) {
        return 0xe;
      }
      if (*(int *)(param_2 + 0x114) == -1) {
        return 0xe;
      }
      if (*(int *)(param_2 + 0x110) == -1) {
        return 0xe;
      }
      uVar2 = *(uint *)(param_2 + 0x108);
      if (uVar2 != 1) goto LAB_0c62b57c;
    }
    else {
      if (*(int *)(param_2 + 0x118) != 0) {
        return 0xe;
      }
      iVar1 = FUN_0c8f3220();
      if (iVar1 == 0) {
        return 0;
      }
      uVar2 = 0;
    }
    if (bRam201188d0 != uVar2) {
      uStack_1c = 0x2ccd3194;
      uStack_20 = 0x2ce03904;
      uStack_18 = uVar2;
      FUN_0ca4ef40(6,0,0x2ccd31a0,0x2ccd3170);
      bRam201188d0 = (byte)uVar2;
      FUN_0c8f7090(uVar2);
      FUN_0c8f7474(6,bRam201188d0,0);
    }
    return 0;
  }
  if (*(char *)(param_2 + 0x105) == '\0') {
    return 0xd;
  }
  if (*(int *)(param_2 + 0x120) == -1) {
    return 0xd;
  }
  if (*(int *)(param_2 + 0x114) == -1) {
    return 0xd;
  }
  if (*(int *)(param_2 + 0x110) == -1) {
    return 0xd;
  }
LAB_0c62b57c:
  func_0x0c596e18(auStack_3c,0,0x2c);
  uStack_36 = 0x53;
  uStack_30 = 0x55;
  uStack_28 = 0xc871e21;
  uStack_1c = 0xc871e51;
  iVar1 = (*pcRam200eae98)(auStack_3c);
  return iVar1;
}


