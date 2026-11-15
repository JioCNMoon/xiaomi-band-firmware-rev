/* getComponentFromVM @ 0xc3eee20 */

/* WARNING: Instruction at (ram,0x0c3eee22) overlaps instruction at (ram,0x0c3eee20)
    */

uint getComponentFromVM(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  char in_ZR;
  
  while( true ) {
    if (in_ZR != '\0') {
      return (uint)*(byte *)(iRam0c3eee34 + unaff_r4 * 8);
    }
    unaff_r4 = unaff_r4 + 1;
    if (unaff_r4 == 0x37) break;
    iVar1 = func_0x0c4c956c(*(undefined4 *)(unaff_r5 + unaff_r4 * 8));
    in_ZR = iVar1 == 0;
  }
  return 0xffffffff;
}

