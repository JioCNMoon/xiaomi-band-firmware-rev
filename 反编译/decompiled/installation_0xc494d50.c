/* installation @ 0xc494d50 */

void installation(void)

{
  undefined4 *unaff_r4;
  int unaff_r7;
  int in_pc;
  undefined4 in_cr2;
  undefined4 uStack00000000;
  int iStack00000004;
  
  coprocessor_loadlong(6,in_cr2,in_pc + 8);
  iStack00000004 = unaff_r7 + 4;
  uStack00000000 = 0;
  func_0x0c40a184(*unaff_r4,5,0,unaff_r7 + 0x2c);
  return;
}

