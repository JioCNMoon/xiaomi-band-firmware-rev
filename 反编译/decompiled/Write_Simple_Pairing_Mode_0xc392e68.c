/* Write_Simple_Pairing_Mode @ 0xc392e68 */

void Write_Simple_Pairing_Mode(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int unaff_r4;
  char in_ZR;
  
  if ((in_ZR == '\0') && (param_3 == 0)) {
    func_0x0c390e80();
    return;
  }
  func_0x0c38efe8(param_1 + *(int *)(*(int *)(param_4 + unaff_r4) + -0xc));
  return;
}

