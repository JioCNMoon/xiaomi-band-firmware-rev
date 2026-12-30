// FUN_0c2b5aa8 @ 0xc2b5aa8  (thumb)

void FUN_0c2b5aa8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 == 0x12) {
    if (iRam200cf69c == 0) {
      FUN_0c06b0e8(3,0x2c6d3b5e,0x2c6d9425,0x2c6d6fd1);
    }
    else {
      FUN_0c06b0e8(6,0x2c6d3b93,0x2c6d9425,0x2c6d6fd1);
      iVar3 = *(int *)(iRam200cf69c + 8);
      if (iVar3 != 0) {
        uVar1 = FUN_0c0645e0(0x2c6d29f8);
        vibrate_custom_timer_cb(iVar3,uVar1);
      }
      iVar3 = *(int *)(iRam200cf69c + 0x18);
      if (iVar3 != 0) {
        uVar1 = FUN_0c0645e0(0x2c6d5860);
        vibrate_custom_timer_cb(iVar3,uVar1);
      }
      if (*(int *)(iRam200cf69c + 0x14) != 0) {
        FUN_0c46efdc(uRam200cf6b9);
      }
      iVar3 = *(int *)(iRam200cf69c + 0x34);
      if (iVar3 != 0) {
        uVar1 = FUN_0c0645e0(0x2c6d5871);
        FUN_0c3bdb78(iVar3,0x2c64bb12,uVar1);
        uVar1 = FUN_0c1c073c(uRam200cf6dc,0);
        uVar2 = FUN_0c0645e0(0x2c6d587b);
        FUN_0c1f01be(uVar1,uVar2);
      }
      if (*(int *)(iRam200cf69c + 0x3c) != 0) {
        iVar3 = *(int *)(*(int *)(iRam200cf69c + 0x3c) + 0x44);
        vibrate_custom_timer_cb(iVar3,*(undefined4 *)(iVar3 + 0x24));
      }
    }
  }
  return;
}


