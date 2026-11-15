/* deal_json_read_watchface_list @ 0xc41ebb0 */

undefined4
deal_json_read_watchface_list(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x24) = param_3;
  (**(code **)(param_4 + 8))(unaff_r7 + 4);
  return 1;
}

