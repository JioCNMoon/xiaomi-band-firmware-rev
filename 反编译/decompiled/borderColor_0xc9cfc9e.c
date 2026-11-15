/* borderColor @ 0xc9cfc9e */

void borderColor(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *unaff_r5;
  int iVar3;
  
  iVar1 = *param_1;
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      while (iVar3 = iVar2 * 8, *(int *)(param_4 + iVar2 * 8 + 4) == 0) {
        iVar2 = iVar2 + 1;
        if (iVar1 <= iVar2) goto joined_r0x0c9cfcdc;
      }
      func_0x0c13904c();
      iVar2 = iVar2 + 1;
      *(undefined4 *)(unaff_r5[1] + iVar3 + 4) = 0;
      iVar1 = *unaff_r5;
      param_4 = unaff_r5[1];
    } while (iVar2 < iVar1);
joined_r0x0c9cfcdc:
    if (param_4 == 0) {
      func_0x0c13904c();
      return;
    }
  }
  func_0x0c13904c(param_4);
  func_0x0c13904c();
  return;
}

