/* abs @ 0xc404bd8 */

void abs(undefined4 param_1)

{
  int unaff_r7;
  int in_pc;
  undefined4 in_cr4;
  int iStack00000004;
  undefined4 uStack00000008;
  
  coprocessor_storelong(6,in_cr4,in_pc + -0x2c);
  iStack00000004 = unaff_r7 + 0x10;
  uStack00000008 = 6;
  func_0x0c9e452c(0x18,6,param_1);
  func_0x0c130d74(3,uRam0c404c18,uRam0c404c14,uRam0c404c10);
  return;
}

