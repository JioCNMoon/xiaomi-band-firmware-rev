// FUN_0c281a3c @ 0xc281a3c  (thumb)

int FUN_0c281a3c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puStack_114;
  undefined1 auStack_110 [256];
  
  if (param_1 == 0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = FUN_0c281c08(0,0x2cbe6034,auStack_110,0,0,0);
    if (0 < iVar1) {
      puStack_114 = auStack_110;
      iVar2 = FUN_0ca4ec34(&puStack_114,0x2cc36524);
      if (iVar2 != 0) {
        FUN_0ca46938(param_1,10,0x2cbe8de4,iVar2);
        iVar2 = FUN_0ca4ec34(&puStack_114,0x2cc36524);
        if (iVar2 != 0) {
          FUN_0ca46938(param_1 + 10,10,0x2cbe8de4,iVar2);
          return iVar1;
        }
      }
      iVar1 = -2;
    }
  }
  return iVar1;
}


