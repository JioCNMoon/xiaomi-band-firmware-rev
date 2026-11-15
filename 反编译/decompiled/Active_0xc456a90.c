/* Active @ 0xc456a90 */

void Active(void)

{
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
  *(int *)(in_r3 + unaff_r10 * 4) = unaff_r4;
  *(int *)(unaff_r4 + 4) = unaff_r6;
  *(int *)(**(int **)(unaff_r8 + 8) + unaff_r9 * 4) = unaff_r5;
  *(int *)(unaff_r5 + 4) = unaff_r8;
  func_0x0c4c88c4();
  func_0x0c4c88c4();
  func_0x0c4c88c4();
  func_0x0c4c88c4();
  func_0x0c4c7b0c();
  if (unaff_r6 != unaff_r8) {
    func_0x0c4c7b0c();
  }
  func_0x0c4c7e9c();
  return;
}

