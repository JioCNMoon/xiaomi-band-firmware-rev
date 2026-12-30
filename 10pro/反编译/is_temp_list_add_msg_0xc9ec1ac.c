// is_temp_list_add_msg @ 0xc9ec1ac  (thumb)

int is_temp_list_add_msg(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0c609bd8();
  if ((piVar1 != (int *)0x0) && (iVar2 = FUN_0c60a410(param_1,param_2), iVar2 != 0)) {
    burial_point_page_view_event(param_1,0xffffffff,0x2ccb9828);
    FUN_0c609e20(param_1,0x2ccb9830);
    iVar2 = FUN_0c609678(param_1,0xffffffff,0xfffffffe);
    if (iVar2 == 0) {
      FUN_0c6090bc(param_1,0xfffffffc);
      FUN_0c60b8d8(param_1,param_2,0x2ccb983c);
      return 0;
    }
    FUN_0c6090bc(param_1,0xfffffffc);
    if (*piVar1 != 0) {
      return *piVar1;
    }
  }
  FUN_0c60b8d8(param_1,param_2,0x2ccb983c);
  return 0;
}


