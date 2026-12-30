// FUN_0c5290dc @ 0xc5290dc  (thumb)

void FUN_0c5290dc(int param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = *(int *)(param_1 + 0x18);
  iRam20119098 = *(int *)(iVar2 + 8);
  if (iRam20119098 == 1) {
    if (cRam20119095 == '\0') {
      iVar1 = *(int *)(iVar2 + 0x14);
    }
    else {
      cRam20119095 = '\0';
      FUN_0c9d9860(0x220008);
      iVar1 = *(int *)(iVar2 + 0x14);
      if (iRam20119098 != 1) goto LAB_0c5290f2;
    }
    FUN_0c130d20(6,0x2cbc8cd0,0x2cbae980,0x2cd2e348,iVar1);
    uVar3 = FUN_0c67ddd8(*(undefined4 *)(iVar2 + 0x14));
    uVar3 = _fusion_async_cb((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0xcccccccd,0x3ff0cccc);
    FUN_0c67db3c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x40380000);
    iVar1 = FUN_0c67e40c();
  }
  else {
    iVar1 = *(int *)(iVar2 + 0x14);
  }
LAB_0c5290f2:
  FUN_0c130d20(6,0x2cbc8cfc,0x2cbae980,0x2cd2e348,iVar1);
  uVar3 = FUN_0c67ddfc(uRam20118fd0);
  FUN_0c130d20(6,0x2cbc8d24,0x2cbae980,0x2cd2e348,uVar3);
  if (iVar1 - 0x244U < 0x78) {
    FUN_0c130d20(6,0x2cbc8d4c,0x2cbae980,0x2cd2e348,uVar3);
    if (cRam20119094 != '\0') {
      share_control_result_cb(0);
      return;
    }
    FUN_0c130d20(6,0x2cbc8d7c,0x2cbae980,0x2cd2e348,uVar3);
  }
  else {
    if (0x77 < iVar1 + 299U) {
      if (0x32 < iVar1) {
        return;
      }
      iVar2 = FUN_0c9ae6a8();
      if (0x13 < iVar2) {
        return;
      }
      if (iRam20119098 != 0) {
        return;
      }
      cRam20119095 = 1;
      FUN_0c130d20(6,0x2cbc8e34,0x2cbae980,0x2cd2e348,uVar3);
      share_control_result_cb(2);
      return;
    }
    FUN_0c130d20(6,0x2cbc8dc0,0x2cbae980,0x2cd2e348,uVar3);
    if (cRam20119094 != '\0') {
      share_control_result_cb(3);
      return;
    }
    FUN_0c130d20(6,0x2cbc8df0,0x2cbae980,0x2cd2e348,uVar3);
  }
  if (iRam20119090 == 0) {
    iRam20119090 = func_0x0c4c7ed0(&UNK_0c5e8fc9,1000);
  }
  return;
}


