// FUN_0c749e7e @ 0xc749e7e  (thumb)

undefined4 FUN_0c749e7e(void)

{
  int iVar1;
  
  if (iRam2010d198 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9e48,0x2cc87788,0x2cc52434);
  }
  else {
    iVar1 = *(int *)(iRam2010d198 + 0xe0);
    if (iVar1 != 0) {
      if (*(byte *)(iRam2010d198 + 0x28) < 2) {
        (**(code **)(iVar1 + 0x9c))();
        return 0;
      }
      if (*(byte *)(iRam2010d198 + 0x28) - 2 < 2) {
        (**(code **)(iVar1 + 0xa0))();
      }
    }
  }
  return 0;
}


