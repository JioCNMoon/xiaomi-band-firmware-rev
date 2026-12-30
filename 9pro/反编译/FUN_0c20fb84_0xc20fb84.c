// FUN_0c20fb84 @ 0xc20fb84  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c20fb84(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *unaff_r7;
  int iVar4;
  int iVar5;
  
  uVar1 = FUN_0c1c073c();
  uVar2 = FUN_0c1c073c();
  FUN_0c0645e0(0x2c6976b0);
  vibrate_custom_timer_cb();
  iVar5 = iRam200cac04;
  if (cRam200cac14 == '\0') {
    FUN_0c45fe04(0x200cac88);
    if (iRam200cac88 == 0 && iRam200cac8c == 0) {
      iRam200cac88 = 300;
      iRam200cac8c = 0;
    }
    iVar5 = iRam200cac8c;
    iVar4 = 2;
    *unaff_r7 = iRam200cac88;
    unaff_r7[1] = iVar5;
    do {
      uVar3 = FUN_0c1c073c();
      iVar4 = iVar4 + 1;
      FUN_0c1bbaba(uVar3,1);
    } while (iVar4 != 6);
    FUN_0c1bba44(param_1,1);
    FUN_0c1bba44(uVar2,1);
    FUN_0c1bba44(uVar1,1);
  }
  else {
    *unaff_r7 = iRam200cac00;
    unaff_r7[1] = iVar5;
  }
  if (cRam200cac14 == '\x01') {
    FUN_0c3bda96(uVar1,0x2c697a77);
    iVar5 = 2;
    do {
      uVar3 = FUN_0c1c073c();
      iVar5 = iVar5 + 1;
      FUN_0c1bba44(uVar3,1);
    } while (iVar5 != 6);
    FUN_0c1bbaba(param_1,1);
    FUN_0c1bbaba(uVar2,1);
    FUN_0c1bbaba(uVar1,1);
  }
  else {
    FUN_0c3bda96(uVar1,_FUN_0c20fd88);
  }
  iVar5 = FUN_0c06e718();
  check_support_language(param_1,0x2c657cad,*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 4));
  FUN_0c1f0008();
  return;
}


