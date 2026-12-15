// FUN_0c930580 @ 0xc930580  (thumb)

void FUN_0c930580(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_19 [5];
  
  uVar2 = (uint)bRam2011afa4;
  if (uVar2 != 0) {
    bRam2011afa4 = 0;
    FUN_0ca6c144(1,param_1 + 0x78,0xc930581,param_1,30000);
    return;
  }
  if (0 < (int)uRam2011ae9c) {
    FUN_0ca4ef40(3,0,0x2cce09a8);
    FUN_0c9304c8();
    uRam2011ae9c = uVar2;
    if (iRam2011afa0 != 0) {
      *(undefined1 *)(iRam2011afa0 + 0x11) = 1;
    }
    return;
  }
  uRam2011ae9c = uRam2011ae9c + 1;
  auStack_19[0] = 0x61;
  FUN_0ca4ef40(3,0,0x2cce0900);
  FUN_0c92fa40();
  iVar1 = FUN_0c92f86c(auStack_19,1);
  if (iVar1 < 0) {
    FUN_0ca4ef40(3,0,0x2cce093c);
    FUN_0ca4ef40(3,0,0x2cce0960,0xffffffff);
    FUN_0ca4ef40(3,0,0x2cce0980);
    FUN_0c9304c8();
    uRam2011ae9c = 0;
  }
  else {
    FUN_0ca6c144(1,param_1 + 0x78,0xc930581,param_1,30000);
  }
  FUN_0c92d6d8(iRam2011afa0,2);
  return;
}


