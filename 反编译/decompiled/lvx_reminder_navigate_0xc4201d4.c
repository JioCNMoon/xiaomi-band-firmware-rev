/* lvx_reminder_navigate @ 0xc4201d4 */

void lvx_reminder_navigate
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *unaff_r6;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr13;
  
  if (unaff_r6 < (undefined4 *)0xb9) {
    coprocessor_function(0xc,8,2,in_cr0,in_cr1,in_cr13);
  }
  else {
    *unaff_r6 = 0xffffffff;
    param_1 = func_0x0c9a0d7c(*unaff_r6);
    param_4 = 0xfffffffb;
    param_3 = 0;
    param_2 = 5;
  }
  func_0x0c4c91dc(param_1,param_2,param_3,param_4);
  func_0x0c99859c(param_1,0xe);
  func_0x0c9987bc(param_1,0);
  func_0x0c4c8444(*unaff_r6,uRam0c420224,0xb);
  return;
}

