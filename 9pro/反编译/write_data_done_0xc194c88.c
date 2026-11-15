// write_data_done @ 0xc194c88  (thumb)

void write_data_done(undefined4 *param_1)

{
  undefined4 *puVar1;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0xc) = *param_1;
  puVar1 = (undefined4 *)func_0x0c064120();
  func_0x0c068494(*puVar1);
  func_0x0c06b0e8(3,0x2c6737f4,0x2c670e35,*(undefined4 *)(unaff_r7 + 0xc));
  func_0x0c2fdba4();
  return;
}


