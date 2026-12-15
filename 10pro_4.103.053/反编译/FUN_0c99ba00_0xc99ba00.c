// FUN_0c99ba00 @ 0xc99ba00  (thumb)

int FUN_0c99ba00(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c99a5f8();
  if (iVar1 == 0) {
    FUN_0c99d6c4();
    iRam2011e520 = FUN_0c99d8f8();
    uRam2011e52c = uRam2011db0c;
    uRam2011e528 = uRam2011db08;
    iVar1 = (**(code **)(iRam2011e520 + 0x34))();
    if (iVar1 == 1) {
      uRam2011e524 = 1;
    }
    iVar1 = FUN_0c99d93c();
    iVar2 = (**(code **)(iRam2011e520 + 0x34))();
    if (iVar2 == 1) {
      uRam2011e524 = 0;
    }
    uRam2011e52c = 0;
    uRam2011e528 = 0;
    FUN_0c99d6a4();
    FUN_0c99d844();
    return iVar1;
  }
  return iVar1;
}


