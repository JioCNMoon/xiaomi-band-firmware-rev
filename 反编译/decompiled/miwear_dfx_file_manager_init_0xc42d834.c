/* miwear_dfx_file_manager_init @ 0xc42d834 */

undefined1 miwear_dfx_file_manager_init(uint param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 unaff_r4;
  undefined4 in_cr0;
  undefined4 in_cr12;
  
  *(undefined4 *)(param_3 + 0x6c) = unaff_r4;
  coprocessor_movefromRt(0,6,0,in_cr12,in_cr0);
  if (param_1 < 0x16f) {
    uVar1 = *(undefined1 *)(iRam0c42d85c + param_1);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

