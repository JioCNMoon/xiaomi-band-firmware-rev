// FUN_0c933210 @ 0xc933210  (thumb)

int FUN_0c933210(int param_1)

{
  int iVar1;
  undefined1 auStack_90 [132];
  
  if (param_1 == 0x201000) {
    FUN_0c930a6c(5,auStack_90);
  }
  else if (param_1 == 0x30000) {
    FUN_0c930a6c(9,auStack_90);
  }
  else if (param_1 == 0x33000) {
    FUN_0c930a6c(7,auStack_90);
  }
  else if (param_1 == 0x43000) {
    FUN_0c930a6c(8,auStack_90);
  }
  else {
    if (param_1 != 0x200000) {
      FUN_0ca4ef40(3,0,0x2cce1588);
      return 0;
    }
    FUN_0c930a6c(6,auStack_90);
  }
  FUN_0ca4ef40(3,0,0x2cce1598,auStack_90);
  iRam2011b054 = FUN_0c930ae8(auStack_90,1);
  iVar1 = iRam2011b054;
  if (iRam2011b054 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


