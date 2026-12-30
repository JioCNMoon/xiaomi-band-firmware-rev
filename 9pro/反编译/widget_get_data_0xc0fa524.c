// widget_get_data @ 0xc0fa524  (thumb)

void widget_get_data(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = wxpay_bind_token(param_2,param_3);
  if (*(char *)(iVar1 + 8) == ' ') {
    FUN_0c0fa26c(param_1,param_2,param_3);
  }
  return;
}


