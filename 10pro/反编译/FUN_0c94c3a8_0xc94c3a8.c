// FUN_0c94c3a8 @ 0xc94c3a8  (thumb)

undefined4 FUN_0c94c3a8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x264) + 8))();
  if (iVar1 == 0) {
    if ((*(int *)(param_1 + 0x25c) != 0) &&
       (piVar2 = (int *)media_protocol_send_ui(param_1), piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0xdc))(piVar2,0x10);
    }
    return 0;
  }
  uVar3 = FUN_0c8c86e8(param_1,param_2,param_3);
  return uVar3;
}


