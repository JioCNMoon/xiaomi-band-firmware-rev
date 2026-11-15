/* lr @ 0xc083950 */

void lr(void)

{
  int iVar1;
  code *in_r3;
  int unaff_r4;
  
  (*in_r3)();
  iVar1 = func_0x0c0a6bb8();
  if (((iVar1 != 0) && (*(int *)(unaff_r4 + 0x40) != 0)) && (*(int *)(unaff_r4 + 0x44) != 0)) {
    func_0x0c0a6740(*(int *)(unaff_r4 + 0x40),*(int *)(unaff_r4 + 0x44),0);
  }
  return;
}

