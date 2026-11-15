/* state_off @ 0xc361064 */

void state_off(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r7;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000000 = param_3;
  uStack00000004 = param_4;
  func_0x0c223bd8(param_1 + 6,uRam0c361074,*param_1,param_1[1]);
  uVar1 = *(undefined4 *)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r4 + 0xa4) = *(undefined4 *)(unaff_r7 + 0x28);
  *(undefined4 *)(unaff_r4 + 0xa8) = uVar1;
  return;
}

