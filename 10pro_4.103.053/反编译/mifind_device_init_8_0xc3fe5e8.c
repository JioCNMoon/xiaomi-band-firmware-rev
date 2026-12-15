// mifind_device_init_8 @ 0xc3fe5e8  (thumb)

undefined4 mifind_device_init_8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar1 = (**(code **)(**(int **)(iVar2 + 0xac) + 0x30))();
  *(undefined4 *)(iVar2 + 0xbc) = uVar1;
  return 0;
}


