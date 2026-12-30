// FUN_0c2e1568 @ 0xc2e1568  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2e1568(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_60 [68];
  
  uRam200d0b98 = param_2;
  uVar2 = FUN_0c1debbc(param_2);
  uVar3 = FUN_0c0645e0(0x2c6e633a);
  FUN_0c2de89c(uVar2,uVar3);
  uVar2 = FUN_0c0645e0(0x2c6e6352);
  uVar2 = FUN_0c2de80c(param_2,uVar2);
  FUN_0c1baf42(uVar2,0x10,100);
  iRam200d0d34 = FUN_0c2de80c(param_2,0x2c6ba5dc);
  watch_sport_swim_outdoor(iRam200d0d34,uVar2,0xd,0,4);
  uVar2 = FUN_0c0645e0(0x2c6e636e);
  uVar2 = FUN_0c2de80c(param_2,uVar2);
  FUN_0c1baf42(uVar2,0x10,0xd2);
  iVar4 = FUN_0c2de80c(param_2,0x2c6ba5dc);
  piVar1 = _FUN_0c2e16b4;
  *_FUN_0c2e16b4 = iVar4;
  watch_sport_swim_outdoor(iVar4,uVar2,0xd,0,4);
  get_connect_state(*piVar1,0);
  FUN_0c1b913a(*piVar1,0x130);
  uRam200d0e44 = 0;
  func_0x0c4349c0(auStack_60,0,0x40);
  FUN_0c0bc7c4(auStack_60);
  iVar4 = func_0x0c434888(auStack_60);
  if (iVar4 == 0) {
    FUN_0c06b0e8(3,0x2c6e6382,0x2c6e6851,0x2c6e8637);
  }
  else {
    FUN_0c06b0e8(6,0x2c6e639b,0x2c6e6851,0x2c6e8637,auStack_60);
  }
  if (iRam200d0d34 != 0) {
    vibrate_custom_timer_cb(iRam200d0d34,0x200ca6d0);
  }
  if (*piVar1 != 0) {
    check_support_language(*piVar1,0x2c64bb12,auStack_60);
  }
  FUN_0c06b0e8(6,0x2c6e63ac,0x2c6e6851,0x2c6e8637,0x200ca6d0,auStack_60);
  if (iRam200d0e40 != 0) {
    FUN_0c1d8698();
    iRam200d0e40 = 0;
  }
  iRam200d0e40 = FUN_0c1da288(&UNK_0c36266d,1000,0);
  (*(code *)*puRam200a1d40)(param_1,0);
  return;
}


