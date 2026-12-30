// FUN_0c2a3334 @ 0xc2a3334  (thumb)

void FUN_0c2a3334(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x10);
  if (iVar4 == 0) {
    return;
  }
  if (*(int *)(iVar4 + 8) != 6) {
    return;
  }
  if (*(int *)(iVar4 + 0x34) != 0x60000) {
    return;
  }
  uVar2 = *(uint *)(iVar4 + 0x38);
  if ((uVar2 != 2) && (uVar2 != 4)) {
    if (1 < uVar2) {
      return;
    }
    if (*(int *)(iVar4 + 0x14) == 0) {
      return;
    }
    *(undefined1 *)(*(int *)(iVar4 + 0x14) + 0x24) = 0xff;
    iVar4 = *(int *)(iVar4 + 0x14);
    goto LAB_0c2a336c;
  }
  if (*(int *)(iVar4 + 0x40) == 0) {
LAB_0c2a3372:
    iVar3 = 0;
    uVar1 = 0x2c6cfc6c;
LAB_0c2a3376:
    FUN_0c068350(*(undefined4 *)(iVar4 + 0x2c),0x10,uVar1,iVar3,param_4);
  }
  else {
    iVar3 = *(int *)(iVar4 + 0x40) + 1;
    *(int *)(iVar4 + 0x40) = iVar3;
    if (iVar3 == 0x18) {
LAB_0c2a3380:
      uVar1 = 0x2c6c7b4a;
      goto LAB_0c2a3376;
    }
    if (iVar3 < 0x19) {
      if (iVar3 == 0) goto LAB_0c2a3372;
      if (iVar3 == 0xc) goto LAB_0c2a3380;
    }
  }
  iVar4 = *(int *)(iVar4 + 0x14);
  if (iVar4 == 0) {
    return;
  }
LAB_0c2a336c:
  *(undefined2 *)(iVar4 + 0x20) = 2;
  return;
}


