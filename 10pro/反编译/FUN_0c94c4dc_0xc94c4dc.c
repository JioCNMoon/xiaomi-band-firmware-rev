// FUN_0c94c4dc @ 0xc94c4dc  (thumb)

undefined4 FUN_0c94c4dc(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x264) + 0x10))();
  if (iVar1 != 0) {
    uVar2 = FUN_0c8c879c(param_1,param_2,param_3);
    return uVar2;
  }
  if ((param_2 == 0x113) && (*(int *)(param_1 + 0x25c) != 0)) {
    iVar1 = *(int *)(param_1 + 0x264);
    if ((int)((uint)*(byte *)(iVar1 + 0x30) << 0x1f) < 0) {
      iVar1 = *(int *)(iVar1 + 0x38);
    }
    else {
      iVar1 = iVar1 + 0x31;
    }
    func_0x0ca012a0(*(int *)(param_1 + 0x25c),iVar1);
    piVar3 = (int *)media_protocol_send_ui(param_1);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xdc))(piVar3,0x10);
    }
  }
  return 0;
}


