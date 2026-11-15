/* link_update_timeout @ 0xc78c01c */

void link_update_timeout(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char in_NG;
  char in_OV;
  undefined4 uVar1;
  
  if (in_NG == in_OV) {
    param_4 = 0x100;
  }
  uVar1 = FixedToFP(param_4,0x20,0x20,8,0,0);
  *(undefined4 *)(*(byte *)(param_1 + 0x1e) + 4) = uVar1;
  return;
}

