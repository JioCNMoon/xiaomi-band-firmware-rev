// FUN_0c625bcc @ 0xc625bcc  (thumb)

void FUN_0c625bcc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (iRam20105d44 == 0) {
    uStack_1c = uRam2cdc7418;
    uStack_18 = uRam2cdc741c;
    uStack_14 = uRam2cdc7420;
    uStack_24 = param_1;
    uStack_20 = param_2;
    iVar1 = FUN_0c5f5674(&uStack_1c,&uStack_24);
    iRam20105d44 = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x1c) = 0xc625b39;
      *(undefined4 *)(iVar1 + 0x20) = 0xc625b29;
      *(undefined4 *)(iVar1 + 0x24) = 0xc625b19;
      *(undefined4 *)(iVar1 + 0x28) = 0xc625b09;
      *(undefined4 *)(iVar1 + 0x2c) = 0xc625af9;
      *(undefined4 *)(iVar1 + 0x30) = 0xc625add;
      *(undefined4 *)(iVar1 + 0x34) = 0xc625ac5;
      return;
    }
  }
  return;
}


