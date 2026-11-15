/* algo_rhr @ 0xc323ae4 */

undefined4 algo_rhr(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  
  uVar3 = uRam0c323b30;
  uVar2 = uRam0c323b28;
  uVar1 = uRam0c323b24;
  if (param_1 == 0) {
    *unaff_r4 = 0xab;
    func_0x0c130d74(6,uVar2,uVar1,uVar3);
    return *unaff_r4;
  }
  func_0x0c130d74(3,uRam0c323b34,uRam0c323b24);
  return *unaff_r4;
}

