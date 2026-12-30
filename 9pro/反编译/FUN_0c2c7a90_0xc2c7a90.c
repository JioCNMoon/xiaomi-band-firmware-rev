// FUN_0c2c7a90 @ 0xc2c7a90  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2c7a90(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == (int *)0x0) {
    uVar2 = 0x2c65c231;
  }
  else {
    if (cRam200d0004 == '\0') {
      FUN_0c06b0e8(6,0x2c6da8ee,0x2c6526b4,0x2c6dcff8);
      if (iRam200cff20 != 0) {
        FUN_0c070790();
      }
      iVar1 = iRam200cff14;
      iRam200cff20 = param_1[3];
      cRam200d0004 = '\x01';
      if (iRam200cff14 != 0) {
        uVar2 = FUN_0c0645e0(0x2c6da915);
        vibrate_custom_timer_cb(iVar1,uVar2);
        FUN_0c1c303a(iRam200cff14,0xff277af7,0);
      }
    }
    else {
      FUN_0c06b0e8(6,0x2c6da920,0x2c6526b4,0x2c6dcff8);
    }
    if (iRam200cff20 != 0) {
      if ((*param_1 != 0) && (iVar1 = FUN_0c1c073c(*(undefined4 *)(*param_1 + 4),2), iVar1 != 0)) {
        uVar2 = FUN_0c0645e0(0x2c6da915);
        vibrate_custom_timer_cb(iVar1,uVar2);
      }
      uVar2 = FUN_0c06756c(iRam200cff20);
      iVar1 = FUN_0c1da288(_FUN_0c2c7b74,200,uVar2);
      *(undefined4 *)(iVar1 + 0x10) = 1;
      return;
    }
    uVar2 = 0x2c6da94b;
  }
  FUN_0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6dcff8,uVar2);
  return;
}


