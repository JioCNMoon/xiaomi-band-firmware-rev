// FUN_0c33014c @ 0xc33014c  (thumb)

undefined4 FUN_0c33014c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 != 0) {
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
  return 0;
}


