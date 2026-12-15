// FUN_0c7510d4 @ 0xc7510d4  (thumb)

void FUN_0c7510d4(void)

{
  FUN_0ca4ef40(6,0,0x2cc471c0,0x2cc87ddc,0x2cdda678);
  if (iRam2010d334 != 0) {
    FUN_0c72cf18(iRam2010d334 + 0x10);
    FUN_0c72cf18(iRam2010d334 + 0xc);
    (**(code **)(*(int *)(iRam2010d334 + 0x124) + 0xac))();
    (**(code **)(*(int *)(iRam2010d334 + 0x124) + 0xb4))();
    if (iRam2010d334 == 0) {
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda660,0x2cc87d98,0x2cc52434);
    }
    else {
      (**(code **)(*(int *)(iRam2010d334 + 0x124) + 0x60))(*(int *)(iRam2010d334 + 0x124),0);
    }
    FUN_0c737a0c(*(undefined4 *)(iRam2010d334 + 0x124));
    if (iRam2010d334 != 0) {
      func_0x0c596b38();
    }
    iRam2010d334 = 0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2cc87ddc,0x2cdda678);
  return;
}


