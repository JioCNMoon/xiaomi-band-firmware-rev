// FUN_0c40ec2e @ 0xc40ec2e  (thumb)

undefined4 FUN_0c40ec2e(undefined4 param_1,undefined4 param_2)

{
  int unaff_r4;
  
  city_list_create(4,param_2,0x2c764446,0x45);
  if (*(char *)(unaff_r4 + 0x1a) != '\0') {
    (**(code **)(unaff_r4 + 0x24))(2);
    *(undefined1 *)(unaff_r4 + 0x1a) = 0;
  }
  city_list_create(4,0x2c7643b1,0x2c764462,0x45);
  *(undefined1 *)(unaff_r4 + 0x18) = 1;
  if (*(char *)(unaff_r4 + 0x14) == '\x01') {
    *(undefined1 *)(unaff_r4 + 0x14) = 0;
    FUN_0c4619f8();
  }
  return 4;
}


