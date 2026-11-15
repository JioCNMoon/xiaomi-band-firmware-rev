// switch_theme_font_slot_info @ 0xc181ba4  (thumb)

int switch_theme_font_slot_info(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  iVar1 = FUN_0c17fede(param_1 + 0x1c,param_3);
  if (iVar1 == 0) {
LAB_0c181bb8:
    iVar1 = 0;
  }
  else {
    if (param_4 == 0) {
      piVar2 = (int *)set_scroll_bar(iVar1 + 0xc,&uStack_14);
      iVar3 = *piVar2;
      *piVar2 = iVar3 + -1;
      if (0 < iVar3 + -1) goto LAB_0c181bb8;
    }
    iVar1 = func_0x0c187854(iVar1 + 0xc,&uStack_14);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
  }
  return iVar1;
}


