// FUN_0c53984c @ 0xc53984c  (thumb)

void FUN_0c53984c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uStack_28;
  uint auStack_24 [2];
  
  if (iRam20119b4c == 0) {
    return;
  }
  if (iRam20119b48 == 0) {
    return;
  }
  if (((*(char *)(param_2 + 0x14) == '\0') ||
      (uStack_28 = *(uint *)(iRam20119b48 + 0xa4), (int)uStack_28 < 1)) ||
     (iVar1 = *(int *)(iRam20119b48 + 0xa8), iVar1 == 0)) {
    if (*(char *)(param_2 + 0xf) == '\0') {
      return;
    }
    if (*(int *)(iRam20119b48 + 0xac) < 1) {
      return;
    }
    if (*(int *)(iRam20119b48 + 0xb0) == 0) {
      return;
    }
    uStack_28 = 0;
    auStack_24[0] = 0;
    if (*(char *)(param_2 + 0x14) == '\0') {
      iVar1 = FUN_0c538e78(&uStack_28,auStack_24);
      uVar2 = FUN_0c5318dc(param_1);
      *(undefined4 *)(param_2 + 4) = uVar2;
      FUN_0c531bd0(uVar2,0);
      func_0x0c4c7c08(*(undefined4 *)(param_2 + 4),0,0);
      FUN_0c531a1c(*(undefined4 *)(param_2 + 4),iVar1,uStack_28);
      FUN_0c531a74(*(undefined4 *)(param_2 + 4),auStack_24[0]);
      if (iVar1 != 0) {
        aod_alarm_cb(iVar1);
      }
      iVar1 = *(int *)(param_2 + 4);
      goto joined_r0x0c5398ce;
    }
    uVar3 = (uint)*(byte *)(iRam20119b4c + 0x14);
    uStack_28 = *(uint *)(iRam20119b48 + 0xa4);
    iVar1 = *(int *)(iRam20119b48 + 0xa8);
    if (uVar3 != 0) {
      iVar4 = *(int *)(iRam20119b4c + 0x18);
      if (iVar1 == 0) {
        FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f754,0x2cbccc70);
      }
      else if (0 < (int)uStack_28) goto LAB_0c539990;
      goto LAB_0c5399be;
    }
  }
  else {
    uVar3 = (uint)*(byte *)(iRam20119b4c + 0x14);
    auStack_24[0] = 0;
    if (uVar3 != 0) {
      iVar4 = *(int *)(iRam20119b4c + 0x18);
LAB_0c539990:
      uVar3 = 0;
      piVar5 = (int *)(iVar1 + -4);
      do {
        piVar5 = piVar5 + 1;
        auStack_24[0] = uVar3;
        if (iVar4 == *piVar5) goto LAB_0c53993a;
        uVar3 = uVar3 + 1;
      } while (uVar3 != uStack_28);
LAB_0c5399be:
      uVar3 = 0xffffffff;
      auStack_24[0] = uVar3;
    }
  }
LAB_0c53993a:
  uVar2 = FUN_0c5318dc(param_1);
  *(undefined4 *)(param_2 + 4) = uVar2;
  FUN_0c531bd0(uVar2,1);
  func_0x0c4c7c08(*(undefined4 *)(param_2 + 4),0);
  FUN_0c531a1c(*(undefined4 *)(param_2 + 4),iVar1,uStack_28);
  FUN_0c531a74(*(undefined4 *)(param_2 + 4),uVar3);
  iVar1 = *(int *)(param_2 + 4);
joined_r0x0c5398ce:
  if (iVar1 != 0) {
    FUN_0c531a98(iVar1,0xf0);
    uVar3 = func_0x0c4c81d8(*(undefined4 *)(param_2 + 4));
    uVar2 = func_0x0c4c86e0(*(undefined4 *)(param_2 + 4),(uVar3 & 0xff) - 1);
    func_0x0c4c82e0(uVar2,0x277af7,0);
  }
  iVar1 = *(int *)(iRam20119b58 + 4);
  if ((*(char *)(iRam20119b58 + 0xc) == '\x06') || (*(char *)(iRam20119b58 + 0xc) == '\x01')) {
    if (iVar1 != 0) {
      func_0x0c4c91b0(iVar1,1);
    }
  }
  else if (iVar1 != 0) {
    func_0x0c4c8960(iVar1,1);
  }
  return;
}


