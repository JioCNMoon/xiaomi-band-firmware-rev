/* apply_dimmer_timeout_settings @ 0xc13b924 */

undefined4
apply_dimmer_timeout_settings(int param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  uint uVar1;
  int unaff_r4;
  
  if (*(int *)(unaff_r4 + 0xe4) == 0) {
    uVar1 = 0x400;
  }
  else {
    uVar1 = (uint)*(ushort *)(*(int *)(unaff_r4 + 0xe4) + 0xe0);
  }
  if (*(char *)(param_1 + 1) == '\x02') {
    uVar1 = uVar1 - 0x70;
  }
  *param_4 = uVar1;
  return 0;
}

