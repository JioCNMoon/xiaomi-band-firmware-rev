/* hy @ 0xc0b8b00 */

void hy(undefined4 param_1,int param_2)

{
  int unaff_r4;
  
  *(int *)(unaff_r4 + 0x34) = param_2;
  if (param_2 != 0) {
    func_0x0c0acd98();
    *(byte *)(unaff_r4 + 0x38) = *(byte *)(unaff_r4 + 0x38) & 0xfe;
    func_0x0c077e4c();
    func_0x0c078798();
  }
  return;
}

