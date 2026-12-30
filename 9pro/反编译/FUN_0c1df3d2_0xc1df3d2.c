// FUN_0c1df3d2 @ 0xc1df3d2  (thumb)

void FUN_0c1df3d2(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x24);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x30) == 0) {
      FUN_0c1e8af4();
    }
    else {
      interconnect_devices_list_release(param_1,iVar1);
    }
    if (*(int *)(iVar1 + 0x30) != 0) {
      FUN_0c1e8abc();
    }
    FUN_0c1d8498(*(undefined4 *)(param_2 + 0x24));
    *(undefined4 *)(param_2 + 0x24) = 0;
  }
  if (*(int *)(param_2 + 0x18) != 0) {
    *(undefined4 *)(param_2 + 0x18) = 0;
  }
  return;
}


