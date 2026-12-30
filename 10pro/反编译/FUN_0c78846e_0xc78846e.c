// FUN_0c78846e @ 0xc78846e  (thumb)

undefined4 FUN_0c78846e(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    return 0x36b2;
  }
  iVar1 = FUN_0c789464();
  if (iVar1 != 0) {
    iVar1 = iVar1 + 0x1810;
    FUN_0c21ce44(iVar1);
    iVar2 = FUN_0c788c58(param_1,param_2);
    if (iVar2 != 0) {
      font_manager_check_font_file(iVar1);
      FUN_0c130d20(6,0x2cc861fc,0x2cda1590,0x12d,param_1);
      return 0;
    }
    font_manager_check_font_file(iVar1);
  }
  return 0x36b3;
}


