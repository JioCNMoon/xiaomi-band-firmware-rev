// pillar_img_go @ 0xc18e0e0  (thumb)

void pillar_img_go(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = get_audbits_by_samplebits(0x2c673004);
  *(undefined4 *)(param_1 + 0x11c) = uVar1;
  FUN_0c18795c(param_1,0x2c673034,0,0,0);
  FUN_0c18795c(param_1,0x2c67303c,0,0,0);
  FUN_0c18795c(param_1,0x2c67302c,0,0,0);
  FUN_0c18795c(param_1,0x2c63c578,0,0,0);
  FUN_0c18795c(param_1,0x2c673024,0,0,0);
  FUN_0c18795c(param_1,0x2c673054,0,0,0);
  FUN_0c18795c(param_1,0x2c67305c,0,0,0);
  FUN_0c18795c(param_1,0x2c673064,0,0,0);
  FUN_0c18795c(param_1,0x2c67304c,0,0,0);
  FUN_0c18795c(param_1,0x2c673044,0,0,0);
  uVar1 = FUN_0c187bc0();
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  add_section(param_1,0x117);
  add_section(param_1,0x1317);
  add_section(param_1,0x1617);
  add_section(param_1,0x2d08);
  add_section(param_1,0x2e08);
  return;
}


