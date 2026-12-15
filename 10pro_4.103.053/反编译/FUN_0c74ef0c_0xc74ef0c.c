// FUN_0c74ef0c @ 0xc74ef0c  (thumb)

void FUN_0c74ef0c(void)

{
  FUN_0ca4ef40(6,0,0x2cc46540,0x2cc87ddc,0x2cdda4b4);
  if (iRam2010d250 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda4b4,0x2cc87ac8,0x2cc52434);
  }
  else {
    (**(code **)(*(int *)(iRam2010d250 + 0x28) + 0x90))();
    (**(code **)(*(int *)(iRam2010d250 + 0x28) + 0x70))(*(int *)(iRam2010d250 + 0x28),0);
    (**(code **)(*(int *)(iRam2010d250 + 0x28) + 0x88))();
    FUN_0c737a0c(*(undefined4 *)(iRam2010d250 + 0x28));
    if (iRam2010d250 != 0) {
      func_0x0c596b38();
    }
    iRam2010d250 = 0;
  }
  return;
}


