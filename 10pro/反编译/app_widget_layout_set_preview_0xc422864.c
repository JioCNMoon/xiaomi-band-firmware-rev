// app_widget_layout_set_preview @ 0xc422864  (FUN_0c3a2658)

undefined4
app_widget_layout_set_preview(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = func_0x0c9fe6fc(0x2cb92ae4,param_1,param_3,param_4,param_4);
  if ((iVar1 != 0) && (iVar1 = func_0x0c9fe910(0x2cb92ae4,param_1,param_2,iVar1), iVar1 != 0)) {
    *param_3 = iVar1;
    return 0;
  }
  return 0xff;
}


