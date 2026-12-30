// FUN_0c1c2cf2 @ 0xc1c2cf2  (thumb)

void FUN_0c1c2cf2(int param_1)

{
  int iVar1;
  
  FUN_0c1bb38a();
  while (iVar1 = FUN_0c1c073c(param_1,0), iVar1 != 0) {
    render_devices_info_view(iVar1);
  }
  FUN_0c1c2cd0(param_1,0,0,0);
  if (*(int *)(param_1 + 8) != 0) {
    *(undefined2 *)(*(int *)(param_1 + 8) + 0x10) = 0;
    *(undefined2 *)(*(int *)(param_1 + 8) + 0x12) = 0;
  }
  return;
}


