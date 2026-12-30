// FUN_0c54e8b8 @ 0xc54e8b8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c54e8b8(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbd25d4,_FUN_0c54e918,0x2cd35c60);
    return;
  }
  FUN_0c130d20(6,0x2cbd25e8,_FUN_0c54e918,0x2cd35c60);
  iVar1 = FUN_0c549554();
  if (iVar1 == 0) {
    iVar1 = FUN_0c54923c();
    if (iVar1 == 0) {
      FUN_0c54e778();
      if (iRam2011a340 != 0) {
        func_0x0c4c8c08();
        iRam2011a340 = 0;
      }
      return;
    }
    FUN_0c130d20(6,0x2cbd2608,_FUN_0c54e918,0x2cd35c60);
    return;
  }
  FUN_0c130d20(6,0x2cbd0d10,_FUN_0c54e918,0x2cd35c60);
  return;
}


