/* AlgoAF @ 0xc323f04 */

void AlgoAF(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r7;
  
  HintPreloadData((int)unaff_r7 + 0x107);
  func_0x0c134ac4();
  uVar2 = uRam0c323f50;
  uVar1 = uRam0c323f34;
  *(undefined4 *)(param_3 * 0x10) = *unaff_r7;
  func_0x0c130d74(6,uVar2,uVar1);
  return;
}

