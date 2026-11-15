/* rest_total_time_label @ 0xc2d4f34 */

undefined4
rest_total_time_label(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int unaff_r6;
  
  *(undefined4 *)(param_4 + 0x1c) = param_1;
  *(undefined4 *)(unaff_r6 + 0x60) = param_1;
  uVar1 = *(int *)(unaff_r6 + 0x50) + 1;
  *(uint *)(unaff_r6 + 0x50) = uVar1;
  if ((*(uint *)(unaff_r6 + 0x54) <= uVar1 * 4) && (uVar1 <= uRam0c2d4f7c)) {
    func_0x0c2d42f8();
  }
  return 0;
}

