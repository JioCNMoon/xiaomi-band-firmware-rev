// FUN_0c333636 @ 0xc333636  (thumb)

undefined4 FUN_0c333636(void)

{
  undefined2 uVar1;
  uint uVar2;
  int unaff_r4;
  undefined2 *unaff_r6;
  
  FUN_0c130d20(6,0x2cb62ddc);
  (**(code **)(unaff_r4 + 0x28))();
  (**(code **)(unaff_r4 + 0x24))();
  FUN_0c130d20(6,0x2cb62dfc,0x2cb62860);
  FUN_0c130d20(6,0x2cb62ddc,0x2cb62860,1);
  (**(code **)(unaff_r4 + 0x28))(1);
  (**(code **)(unaff_r4 + 0x24))();
  FUN_0c130d20(6,0x2cb62dfc,0x2cb62860,1);
  uVar2 = (**(code **)(unaff_r4 + 0x1c))();
  if (uVar2 < 0x1000) {
    FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb62e28);
    uVar1 = (**(code **)(unaff_r4 + 0x1c))();
    *unaff_r6 = uVar1;
    uVar2 = (**(code **)(unaff_r4 + 0x1c))();
    if (uVar2 < 0x1000) {
      FUN_0c130d20(1,0x2cb62940,0x2cb62860,0x2cb62e28);
      return 1;
    }
  }
  FUN_0c130d20(1,0x2cb62930,0x2cb62860,0x2cb62e28);
  return 0;
}


