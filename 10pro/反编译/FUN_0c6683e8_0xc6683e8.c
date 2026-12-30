// FUN_0c6683e8 @ 0xc6683e8  (thumb)

void FUN_0c6683e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  func_0x0c4c8980(0x20127fe8,0,0x46c,param_4,param_4);
  uRam20127fe8 = 1;
  uRam20127fea = 3;
  uRam2012844c = param_1;
  uRam20128450 = param_2;
  iVar1 = FUN_0c65a9ac(0x3b,0x201282fc,4);
  if (iVar1 == 0) {
    uRam201282fc = 10;
  }
  iVar1 = FUN_0c65a9ac(0x3c,0x20128300,4);
  if (iVar1 == 0) {
    iRam20128300 = 2000;
  }
  else {
    iRam20128300 = iRam20128300 * 1000;
  }
  FUN_0c66b4c8(5,0x2cd501b4);
  return;
}


