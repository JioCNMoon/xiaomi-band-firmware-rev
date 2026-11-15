/* lyra_ft_get_buff @ 0xc3a39ec */

void lyra_ft_get_buff(int param_1)

{
  int iVar1;
  int unaff_r6;
  undefined4 in_cr1;
  undefined4 in_cr8;
  
  coprocessor_movefromRt(8,6,6,in_cr1,in_cr8);
  if (param_1 != 0) {
    func_0x0c3a3790();
  }
  func_0x0c6888b8();
  func_0x0c6888b8();
  func_0x0c6888b8(param_1,0x18);
  iVar1 = *(int *)(unaff_r6 + 0x50);
  if (iVar1 != 0) {
    *(int *)(unaff_r6 + 0x54) = iVar1;
    func_0x0c6888b8(iVar1,*(int *)(unaff_r6 + 0x58) - iVar1);
  }
  return;
}

