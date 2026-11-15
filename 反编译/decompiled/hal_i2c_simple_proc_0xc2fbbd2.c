/* hal_i2c_simple_proc @ 0xc2fbbd2 */

void hal_i2c_simple_proc(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  undefined1 uVar1;
  int unaff_r4;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r4 + 0x9c) = param_4;
  uVar1 = *(undefined1 *)(unaff_r7 + 0x104);
  *(undefined1 *)(unaff_r4 + 0xa0) = param_2;
  *(undefined4 *)(unaff_r4 + 0x8c) = param_3;
  *(undefined1 *)(unaff_r4 + 0xa1) = uVar1;
  return;
}

