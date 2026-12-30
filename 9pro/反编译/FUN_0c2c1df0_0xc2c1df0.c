// FUN_0c2c1df0 @ 0xc2c1df0  (thumb)

void FUN_0c2c1df0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(iRam200cf900 + 0x34);
  if (iVar4 != 0) {
    iVar1 = FUN_0c1c073c(iVar4,0,param_3,iRam200cf900,param_4);
    uVar2 = FUN_0c1c073c(iVar4,1);
    uVar3 = FUN_0c0645e0(0x2c6d8a6b);
    vibrate_custom_timer_cb(iVar1,uVar3);
    uVar3 = FUN_0c0645e0(0x2c6d8a76);
    vibrate_custom_timer_cb(uVar2,uVar3);
    FUN_0c1bc880(iVar1);
    if ((short)((*(short *)(iVar1 + 0x1a) + 1) - *(short *)(iVar1 + 0x16)) < 0x31) {
      FUN_0c1bafe2(*(undefined4 *)(iRam200cf900 + 0x34),2,0,0xe5);
      uVar3 = 0x59;
    }
    else {
      FUN_0c1bafe2(*(undefined4 *)(iRam200cf900 + 0x34),2,0,0xd4);
      uVar3 = 0x7d;
    }
    FUN_0c1b916c(*(undefined4 *)(iRam200cf900 + 0x34),uVar3);
    FUN_0c1bafe2(iVar1,2,0);
    FUN_0c2c1dc8(uVar2);
  }
  return;
}


