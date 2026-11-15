/* color_group_count @ 0xc41ec28 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void color_group_count(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 in_r12;
  
  *(undefined4 *)(param_1 + -0x2e0) = param_3;
  *(undefined4 *)(param_1 + -0x2dc) = in_r12;
  if (*_DAT_0c41ec00 != 0) {
    func_0x0c9b2bc0(*_DAT_0c41ec00,0);
  }
  return;
}

