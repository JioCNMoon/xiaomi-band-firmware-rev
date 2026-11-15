/* ChZj @ 0xc290728 */

undefined4 ChZj(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  
  *(int *)(param_4 + 0x10) = param_2;
  uVar1 = *(uint *)(param_2 + 6);
  *(undefined4 *)(param_4 + 0x1c) = param_3;
  *(uint *)(param_4 + 0x18) =
       uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18;
  *(undefined4 *)(param_4 + 0x20) = param_3;
  return param_3;
}

