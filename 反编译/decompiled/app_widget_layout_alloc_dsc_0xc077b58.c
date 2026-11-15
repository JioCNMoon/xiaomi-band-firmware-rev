/* app_widget_layout_alloc_dsc @ 0xc077b58 */

int app_widget_layout_alloc_dsc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  iVar1 = func_0x0c07a190();
  iVar2 = func_0x0c0c7f6c();
  *(int *)(unaff_r7 + 4) = iVar2;
  iVar3 = func_0x0c0c7f6c();
  *(int *)(unaff_r7 + 4) = iVar3;
  iVar4 = func_0x0c0c7f6c();
  if (iVar4 << 0x1e < 0) {
    iVar2 = iVar2 + iVar3;
  }
  return ((unaff_r6 + iVar1) - iVar2) + (*(int *)(unaff_r5 + 0x28) - *(int *)(unaff_r5 + 0x20)) + 1;
}

