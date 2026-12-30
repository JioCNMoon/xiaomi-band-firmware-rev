// pin_verify_failed_lock_device @ 0xc5a2350  (thumb)

void pin_verify_failed_lock_device(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c5a7370();
  if (iVar1 == 0) {
    if (iRam2011f8dc != 0) {
      func_0x0c4c8de8();
      iRam2011f8dc = iVar1;
      return;
    }
  }
  else {
    FUN_0c130d20(6,0x2cbe5b58,0x2cb8d474,0x2cd3dc88);
    if (*(int *)(iVar1 + 0x28) != 0) {
      func_0x0c4c8de8();
    }
    *(undefined4 *)(iVar1 + 0x28) = 0;
    iRam2011f8dc = 0;
    FUN_0c59f128();
    FUN_0c5a7350();
    uVar2 = (**(code **)(iRam200eb688 + 0xc))();
    func_0x0c4c8960(uVar2,0x10);
    widgets_check_storage();
  }
  return;
}


