/* hB @ 0xc0ed170 */

int hB(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  int iVar1;
  int unaff_r7;
  undefined4 in_pc;
  undefined4 in_cr3;
  undefined4 in_cr7;
  
  coprocessor_moveto(8,7,6,in_pc,in_cr3,in_cr7);
  iVar1 = unaff_r4 + param_1 + 0xe0;
  if (param_4 != 10) {
    (**(code **)(unaff_r7 + 0x88))(unaff_r7 + 0x80,10);
    iVar1 = iVar1 + 1;
  }
  func_0x0c12d934(unaff_r7 + 0x80);
  return iVar1;
}

