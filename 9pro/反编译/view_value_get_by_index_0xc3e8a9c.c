// view_value_get_by_index @ 0xc3e8a9c  (thumb)

void view_value_get_by_index(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c0ffbb0();
  if ((*(char *)(iVar1 + 8) == 'G') || (*(char *)(iVar1 + 8) == '\x02')) {
    func_0x0c106e58(param_1,param_2);
  }
  else {
    iVar1 = func_0x0c0fff02();
    if (iVar1 != 0) {
      func_0x0c0fff38(param_1,param_2,0);
    }
  }
  return;
}


