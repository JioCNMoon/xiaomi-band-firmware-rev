/* papayawhip @ 0xc3f0454 */

int papayawhip(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = -(uint)(*(int *)(param_1 + 4) == 0);
  }
  return iVar1;
}

