// view_chart_best_value @ 0xc1702e4  (thumb)

void view_chart_best_value(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r8;
  int iVar4;
  
  iVar1 = func_0x0c434888();
  iVar3 = 199;
  iVar4 = *(int *)(*(int *)(unaff_r8 + 0x18) + 0x38);
  while ((iVar2 = *(int *)(iVar4 + iVar3 * 4), iVar1 - 1U != (*(uint *)(iVar2 + 4) & 0x7fffffff) ||
         (iVar2 = func_0x0c06674e(iVar2 + 0x10), iVar2 != 0))) {
    iVar3 = iVar3 + 1;
    if (iVar3 == 0xd4) {
      func_0x0c064b80();
      FUN_0c14ea5a();
      return;
    }
  }
  FUN_0c14ae6c();
  return;
}


