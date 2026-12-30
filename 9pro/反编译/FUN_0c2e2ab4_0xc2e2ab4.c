// FUN_0c2e2ab4 @ 0xc2e2ab4  (thumb)

void FUN_0c2e2ab4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  byte bVar5;
  undefined4 in_r3;
  
  iVar1 = iRam200d07e8;
  uRam200d07ec = uRam200d07ec + 1;
  if (cRam200bd30c == '\0') {
    if (cRam200d07ef != '\0') goto LAB_0c2e2ad0;
    if (uRam200d07ec < 300) {
      return;
    }
    bVar5 = *(byte *)(iRam200d07e8 + 0x14) | 1;
    *(byte *)(iRam200d07e8 + 0x14) = bVar5;
    uVar4 = 0;
  }
  else {
    cRam200d07ef = '\x01';
LAB_0c2e2ad0:
    if (cRam200d07ee == '\0') goto LAB_0c2e2ad6;
    uVar4 = 1;
    bVar5 = *(byte *)(iRam200d07e8 + 0x14) | 1;
    *(byte *)(iRam200d07e8 + 0x14) = bVar5;
  }
  FUN_0c2dd6f0(0xe,uVar4,iVar1,bVar5,in_r3);
  FUN_0c2dd6ca(0xd);
  FUN_0c06b0e8(6,0x2c6e6a3f,0x2c6e6851,0x2c6e824a);
  if (cRam200d07ef == '\0') {
    return;
  }
LAB_0c2e2ad6:
  uVar2 = uRam200d0afc;
  uVar3 = FUN_0c0645e0(0x2c6e6a5d);
  vibrate_custom_timer_cb(uVar2,uVar3);
  ingore_call_or_msg(uRam200d07e4,0x2c6e6a73);
  cRam200d07ee = 1;
  return;
}


