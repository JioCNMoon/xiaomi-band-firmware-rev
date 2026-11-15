/* alarm_list_data_init @ 0xc6ca370 */

undefined4 alarm_list_data_init(float param_1)

{
  int unaff_r4;
  int unaff_r7;
  undefined4 in_cr15;
  float in_s15;
  
  coprocessor_storelong(7,in_cr15,unaff_r7 + 0x2d0);
  *(float *)(unaff_r4 + 0x18) = *(float *)(unaff_r4 + 0x18) + param_1 / in_s15;
  return 0;
}

