// FUN_0c73c0e4 @ 0xc73c0e4  (thumb)

void FUN_0c73c0e4(void)

{
  int iVar1;
  
  iVar1 = iRam2010cba0;
  if (iRam2010cba0 != 0) {
    *(undefined1 *)(iRam2010cba0 + 0x2d) = 0;
    func_0x0c596e18(iVar1 + 4,0,0x24);
    (**(code **)(*(int *)(iVar1 + 0x28) + 0x34))
              (*(int *)(iVar1 + 0x28),*(undefined1 *)(iVar1 + 0x2c));
    FUN_0c734824(*(undefined4 *)(iRam2010cba0 + 0x28));
    if (iRam2010cba0 != 0) {
      func_0x0c596b38();
    }
    iRam2010cba0 = 0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2cc87ddc,0x2cdd9090);
  return;
}


