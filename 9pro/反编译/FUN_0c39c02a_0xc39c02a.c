//  @ 0xc39c02a  (thumb)

void FUN_0c39c02a(void)

{
  int iVar1;
  int unaff_r4;
  
  iVar1 = func_0x0c3a07b2(*(undefined4 *)(unaff_r4 + 0x264));
  FUN_0c3990b4();
  if (iVar1 == 0) {
    iVar1 = FUN_0c3972a8();
    if (iVar1 == 0) {
      FUN_0c3973da();
      iVar1 = *(int *)(*(int *)(unaff_r4 + 0x264) + 0x1c);
      if (iVar1 == 0) {
        return;
      }
      func_0x0c1d8710(iVar1,&UNK_0c416917);
      func_0x0c1dee00(iVar1,0);
      return;
    }
  }
  else {
    FUN_0c3972a8();
  }
  FUN_0c39bc68();
  FUN_0c39bc68();
  app_widget_manager_view_is_bound();
  return;
}


