// FUN_0c2d22a6 @ 0xc2d22a6  (thumb)

undefined4 FUN_0c2d22a6(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  iVar1 = *(int *)*puVar2;
  if ((iVar1 != 0) && (((int *)*puVar2)[6] != 0)) {
    (**(code **)(iVar1 + 0x10))();
    puVar2 = *(undefined4 **)(param_1 + 0x10);
  }
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  iVar1 = *(int *)*puVar2;
  if ((iVar1 != 0) && (((int *)*puVar2)[6] != 0)) {
    (**(code **)(iVar1 + 0x18))();
  }
  return 0;
}


