// mifind_device_init_7 @ 0xc3fe578  (thumb)

undefined4 mifind_device_init_7(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar1 = (**(code **)(**(int **)(iVar2 + 0xac) + 0x34))();
  *(undefined4 *)(iVar2 + 0xbc) = uVar1;
  return 0;
}


