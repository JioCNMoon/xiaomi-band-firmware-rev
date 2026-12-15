// FUN_0c0fd178 @ 0xc0fd178  (thumb)

ulonglong FUN_0c0fd178(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int unaff_r5;
  undefined4 *unaff_r6;
  
  software_bkpt(0x36);
  *unaff_r6 = param_1;
  unaff_r6[1] = param_2;
  unaff_r6[2] = param_3;
  unaff_r6[3] = unaff_r6;
  *param_4 = param_2;
  param_4[1] = param_3;
  param_4[2] = param_4;
  param_4[3] = unaff_r5 + -0xb9;
  param_4[4] = unaff_r6;
  return (ulonglong)CONCAT24(uRam000000a4,param_1);
}


