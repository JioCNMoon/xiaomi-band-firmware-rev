/* peachpuff @ 0xc3f0484 */

void peachpuff(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = func_0x0c6896b8(param_3);
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(undefined1 *)(param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 8) = param_3;
  func_0x0c4c8e04(uVar1,param_2,param_3,1,param_4);
  return;
}

