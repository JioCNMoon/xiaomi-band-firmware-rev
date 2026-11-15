// is_temp_list_add_msg @ 0xc9ec1ac  (FUN_0c3a2658)

int is_temp_list_add_msg(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)func_0x0c609bd8();
  if ((piVar1 != (int *)0x0) && (iVar2 = func_0x0c60a410(param_1,param_2), iVar2 != 0)) {
    func_0x0c60a0e8(param_1,0xffffffff,0x2ccb9828);
    func_0x0c609e20(param_1,0x2ccb9830);
    iVar2 = func_0x0c609678(param_1,0xffffffff,0xfffffffe);
    if (iVar2 == 0) {
      func_0x0c6090bc(param_1,0xfffffffc);
      func_0x0c60b8d8(param_1,param_2,0x2ccb983c);
      return 0;
    }
    func_0x0c6090bc(param_1,0xfffffffc);
    if (*piVar1 != 0) {
      return *piVar1;
    }
  }
  func_0x0c60b8d8(param_1,param_2,0x2ccb983c);
  return 0;
}


