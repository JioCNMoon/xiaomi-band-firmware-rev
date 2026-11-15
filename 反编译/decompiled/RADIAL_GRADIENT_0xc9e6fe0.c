/* RADIAL_GRADIENT @ 0xc9e6fe0 */

/* WARNING: Instruction at (ram,0x0c9e6fe2) overlaps instruction at (ram,0x0c9e6fe0)
    */

void RADIAL_GRADIENT(int param_1,undefined4 param_2,undefined4 param_3)

{
  short unaff_r5;
  short unaff_00000036;
  int unaff_r7;
  undefined4 in_pc;
  
  *(char *)(param_1 + 8) = (char)param_1;
  while( true ) {
    func_0x0ca00194(CONCAT22(unaff_00000036 + (short)((uint)in_pc >> 0x10),unaff_r5 + (short)in_pc),
                    param_1,param_3,unaff_r7 + 4);
    *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 4);
    if (*(int *)(unaff_r7 + 4) != 0x200) break;
    param_1 = func_0x0c60c50c(unaff_r7 + 8,0x200);
    param_3 = 0x200;
  }
  func_0x0c60c5a4(unaff_r7 + 8);
  return;
}

