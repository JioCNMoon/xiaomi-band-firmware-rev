// chronograph_tag_data_reset @ 0xc108664  (thumb)

undefined4 chronograph_tag_data_reset(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c0ffea4(param_1,1);
  if (iVar1 == -1) {
    FUN_0c105334(param_1,1,0x2c64b6c4);
  }
  update_bar_color(param_1,*(undefined4 *)((iVar1 + 1) * 4 + 0x2c64b968));
  return 1;
}


