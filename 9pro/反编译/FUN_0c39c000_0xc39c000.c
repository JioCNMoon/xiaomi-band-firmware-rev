//  @ 0xc39c000  (thumb)

void FUN_0c39c000(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  
  FUN_0c3972a8();
  FUN_0c3990b4();
  if (unaff_r5 == 0) {
    FUN_0c3973da();
    iVar1 = *(int *)(*(int *)(unaff_r4 + 0x264) + 0x1c);
    if (iVar1 != 0) {
      func_0x0c1d8710(iVar1,&UNK_0c416917);
      func_0x0c1dee00(iVar1,0);
    }
  }
  else {
    FUN_0c39bc68();
    FUN_0c39bc68();
    app_widget_manager_view_is_bound();
  }
  return;
}


