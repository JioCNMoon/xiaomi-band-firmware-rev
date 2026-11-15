/* UnderlineThickness @ 0xc745a48 */

void UnderlineThickness(uint param_1,int param_2)

{
  uint uVar1;
  int *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int in_r12;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  
  while (((bool)in_ZR || in_NG != in_OV && (param_2 = *(int *)(param_2 + -8), param_2 != 0))) {
    uVar1 = (*(ushort *)(param_2 + 10) + unaff_r5 + 1) - in_r12 & unaff_r5;
    in_OV = SBORROW4(uVar1,param_1);
    in_NG = (int)(uVar1 - param_1) < 0;
    in_ZR = uVar1 == param_1;
  }
  func_0x0c72ace4(unaff_r6 + 0x2c);
  *(ushort *)(unaff_r6 + 0x4e) = *(short *)(unaff_r6 + 0x4e) + 1U & *(ushort *)(unaff_r6 + 0x5a);
  if (*unaff_r4 != 0) {
    func_0x0c780cb4();
  }
  func_0x0c780cb4();
  return;
}

