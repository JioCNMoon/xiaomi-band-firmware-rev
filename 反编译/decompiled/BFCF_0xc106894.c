/* BFCF @ 0xc106894 */

void BFCF(void)

{
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r8;
  undefined4 in_pc;
  undefined4 in_cr4;
  
  coprocessor_load(6,in_cr4,in_pc);
  (*(code *)*unaff_r5)();
  *(undefined1 *)(unaff_r6 + unaff_r8) = 0;
  return;
}

