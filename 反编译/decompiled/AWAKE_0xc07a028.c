/* AWAKE @ 0xc07a028 */

void AWAKE(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  
  *(int *)(unaff_r6 + 0x20) = *(int *)(unaff_r6 + 0x20) + unaff_r4;
  func_0x0c077eb4();
  iVar1 = func_0x0c0c7e24();
  if (iVar1 == 1) {
    func_0x0c078798();
    return;
  }
  return;
}

