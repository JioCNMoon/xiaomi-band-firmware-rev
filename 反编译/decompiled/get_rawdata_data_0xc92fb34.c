/* get_rawdata_data @ 0xc92fb34 */

undefined4 get_rawdata_data(undefined4 param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 8) = param_3;
  (*param_4)();
  return 0;
}

