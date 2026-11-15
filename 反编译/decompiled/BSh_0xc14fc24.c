/* BSh @ 0xc14fc24 */

void BSh(int param_1)

{
  int unaff_r4;
  
  *(int *)(param_1 + 0x50) = param_1;
  *(int *)(unaff_r4 + 8) = param_1;
  func_0x0c4c7dd4();
  return;
}

