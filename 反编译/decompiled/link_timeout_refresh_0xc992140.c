/* link_timeout_refresh @ 0xc992140 */

void link_timeout_refresh
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               int param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 *unaff_r7;
  
  *unaff_r7 = param_3;
  unaff_r7[1] = param_4;
  uVar1 = unaff_r7[3];
  *(undefined4 *)(param_5 + 100) = unaff_r7[2];
  *(undefined4 *)(param_5 + 0x68) = uVar1;
  uVar1 = unaff_r7[1];
  *(undefined4 *)(param_5 + 0x6c) = *unaff_r7;
  *(undefined4 *)(param_5 + 0x70) = uVar1;
  func_0x0ca0038c(param_5,param_6,0);
  func_0x0ca010b4(param_5,param_7,0);
  func_0x0ca0107c(param_5);
  return;
}

