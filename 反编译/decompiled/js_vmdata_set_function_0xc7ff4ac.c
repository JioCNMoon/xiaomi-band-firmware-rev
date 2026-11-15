/* js_vmdata_set_function @ 0xc7ff4ac */

undefined4 *
js_vmdata_set_function(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 unaff_r4;
  
  *(undefined1 *)(param_2 + 0x1c) = unaff_r4;
  *param_1 = uRam0c7ff4d4;
  if ((uint)param_1[5] < 0xfffffff5) {
    return param_1;
  }
  func_0x0c7d644c(param_1[6],param_2,param_1[4],param_1[5],param_4);
  return param_1;
}

