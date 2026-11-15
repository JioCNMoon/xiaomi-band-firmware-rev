/* Threshold @ 0xc402818 */

void Threshold(void)

{
  code *in_r3;
  int unaff_r4;
  int iVar1;
  
  if (in_r3 != (code *)0x0) {
    (*in_r3)();
  }
  iVar1 = *(int *)(unaff_r4 + 0x1c);
  if (iVar1 != 0) {
    func_0x0c4c89b4(iVar1,1);
    func_0x0c4c8b14(iVar1);
  }
  func_0x0c4c7afc();
  return;
}

