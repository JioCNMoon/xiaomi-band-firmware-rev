// FUN_0c1a0460 @ 0xc1a0460  (thumb)

undefined4 FUN_0c1a0460(int param_1)

{
  undefined4 uVar1;
  
  FUN_0c19f5ac();
  uVar1 = get_audbits_by_samplebits(0x2c673004);
  *(undefined4 *)(param_1 + 8) = uVar1;
  show_has_value_view(param_1,0x2c6724f5);
  hide_obj(param_1);
  show_no_value_measuring_view(param_1);
  return 0;
}


