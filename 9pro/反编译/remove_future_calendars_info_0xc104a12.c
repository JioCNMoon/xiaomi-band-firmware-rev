// remove_future_calendars_info @ 0xc104a12  (thumb)

int remove_future_calendars_info(undefined4 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_0c0ff86c();
  if (*param_2 == '\b') {
    iVar2 = *(int *)(param_2 + 8);
    if (*(int *)(param_2 + 0x10) == *(int *)(param_2 + 0x14)) {
      return iVar2;
    }
    iVar1 = func_0x0c0f81c6(param_1);
    if (iVar1 <= iVar2) {
      detail_refresh(param_1,param_2,iVar2);
      goto LAB_0c104a42;
    }
  }
  FUN_0c1049e6(param_1,param_2);
LAB_0c104a42:
  return *(int *)(param_2 + 8);
}


