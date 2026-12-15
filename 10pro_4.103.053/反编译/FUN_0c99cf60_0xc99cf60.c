// FUN_0c99cf60 @ 0xc99cf60  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c991a32) */

undefined4 FUN_0c99cf60(void)

{
  short sVar1;
  int iVar2;
  
  func_0x0cbbb510(0x2011e540,0,0xa0);
  FUN_0c99c764();
  FUN_0c99d328();
  FUN_0c991b08(0x2011e554);
  iVar2 = FUN_0ca57fd4(0x10);
  if (iVar2 == 0) {
    return 0xf0;
  }
  sVar1 = FUN_0ca461b4(iVar2,0,1);
  if (sVar1 != 0) {
    FUN_0ca57f88(iVar2);
    return 0xf4;
  }
  iRam2011e540 = iVar2;
  return 0;
}


