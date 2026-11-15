// update_permission_view @ 0xc94c3f4  (FUN_0c3a2658)

undefined4
update_permission_view(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x264) + 0x18))();
  if (iVar1 == 0) {
    if ((*(int *)(param_1 + 0x25c) != 0) &&
       (piVar2 = (int *)media_protocol_send_ui(param_1), piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0xdc))(piVar2,0x10,param_3,*(code **)(*piVar2 + 0xdc),param_4);
    }
    return 0;
  }
  uVar3 = func_0x0c8c7a9c(param_1,param_2);
  return uVar3;
}


