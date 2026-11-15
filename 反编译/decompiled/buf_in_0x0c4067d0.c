/* substring @ 0xc4067d0 */

void substring(int *param_1)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 4) != 0) {
        func_0x0c13904c();
      }
      func_0x0c13904c(iVar1);
      *param_1 = 0;
    }
    return;
  }
  return;
}

