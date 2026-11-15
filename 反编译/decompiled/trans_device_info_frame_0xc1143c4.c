/* trans_device_info_frame @ 0xc1143c4 */

undefined4 trans_device_info_frame(undefined4 param_1,int param_2)

{
  undefined1 *unaff_r4;
  
  *unaff_r4 = *(undefined1 *)(param_2 + 0x12);
  func_0x0c130b0c(unaff_r4 + 1,param_2 + 0x13,0x61);
  return 0;
}

