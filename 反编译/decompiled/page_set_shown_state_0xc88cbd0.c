/* page_set_shown_state @ 0xc88cbd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
page_set_shown_state(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = _DAT_0c88cbf8;
  *param_1 = _DAT_0c88cbf8;
  if (-1 < (int)((uint)*(byte *)(param_1 + 3) << 0x1f)) {
    return param_1;
  }
  func_0x0c6888b8(param_1[5],param_1[3] & 0xfffffffe,uVar1,(uint)*(byte *)(param_1 + 3) << 0x1f,
                  param_4,param_2 + -7);
  return param_1;
}

