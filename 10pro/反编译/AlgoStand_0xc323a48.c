// AlgoStand @ 0xc323a48  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int AlgoStand(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [32];
  
  func_0x0c4c8980(auStack_30,0,0x20);
  if (iRam20105654 != 0) {
    return iRam20105654;
  }
  FUN_0c31adb0(0x2cb6006c,auStack_30,0);
  FUN_0c130d20(6,0x2cb60084,0x2cb7af00,auStack_30);
  iVar1 = FUN_0c130c48(auStack_30,_FUN_0c323ad8,7);
  if (iVar1 == 0) {
    iRam20105654 = 0xcd;
    uVar2 = _FUN_0c323ad8;
  }
  else {
    iVar1 = FUN_0c130c48(auStack_30,0x2cb600a0,7);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cb600a8,0x2cb7af00,auStack_30);
      return iRam20105654;
    }
    iRam20105654 = 0xab;
    uVar2 = 0x2cb600a0;
  }
  FUN_0c130d20(6,0x2cb60084,0x2cb7af00,uVar2);
  return iRam20105654;
}


