/* lv_indev @ 0xc8c8d08 */

int lv_indev(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r6;
  
  iVar1 = func_0x0ca0030c();
  if ((iVar1 != 0) && (iVar1 != *(int *)(unaff_r6 + 0x14))) {
    iVar2 = func_0x0ca008e4();
    iVar1 = func_0x0ca0030c(iVar1);
    if ((iVar1 != 0) && (iVar1 != *(int *)(unaff_r6 + 0x14))) {
      iVar3 = func_0x0ca008e4();
      iVar1 = func_0x0ca0030c(iVar1);
      if ((iVar1 != 0) && (iVar1 != *(int *)(unaff_r6 + 0x14))) {
        iVar1 = func_0x0c8c8cf8();
        iVar3 = iVar3 + iVar1;
      }
      iVar2 = iVar2 + iVar3;
    }
    param_1 = param_1 + iVar2;
  }
  return param_1;
}

