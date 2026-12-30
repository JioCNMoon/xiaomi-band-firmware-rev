// FUN_0c3336fe @ 0xc3336fe  (thumb)

undefined4 FUN_0c3336fe(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int unaff_r4;
  
  FUN_0c130d20(6,0x2cb62d94,param_3,0xd2);
  (**(code **)(unaff_r4 + 0x10))(0xd2);
  (**(code **)(unaff_r4 + 4))();
  FUN_0c130d20(6,0x2cb62db4,0x2cb62860,0xd2);
  FUN_0c130d20(6,0x2cb62ddc,0x2cb62860);
  (**(code **)(unaff_r4 + 0x28))();
  (**(code **)(unaff_r4 + 0x24))();
  FUN_0c130d20(6,0x2cb62dfc,0x2cb62860);
  FUN_0c130d20(6,0x2cb62ddc,0x2cb62860,1);
  (**(code **)(unaff_r4 + 0x28))(1);
  (**(code **)(unaff_r4 + 0x24))();
  FUN_0c130d20(6,0x2cb62dfc,0x2cb62860,1);
  uVar1 = (**(code **)(unaff_r4 + 0x1c))();
  if (uVar1 < 0x1000) {
    FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb62e38);
    FUN_0c130d20(6,0x2cb62e4c,0x2cb62860,param_2);
    (**(code **)(unaff_r4 + 0x20))(param_2);
    (**(code **)(unaff_r4 + 0x1c))();
    FUN_0c130d20(6,0x2cb62e6c,0x2cb62860,param_2);
    uVar1 = (**(code **)(unaff_r4 + 0x1c))();
    if (uVar1 < 0x1000) {
      FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb62e38);
      return 1;
    }
  }
  FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb62e38);
  return 0;
}


