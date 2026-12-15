// FUN_0c32eb1c @ 0xc32eb1c  (thumb)

undefined4 FUN_0c32eb1c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_1 != 0) {
    puVar2 = *(undefined4 **)(param_1 + 0x10);
    iVar1 = *(int *)*puVar2;
    if ((iVar1 != 0) && (((int *)*puVar2)[6] != 0)) {
      (**(code **)(iVar1 + 0x10))();
      puVar2 = *(undefined4 **)(param_1 + 0x10);
    }
    iVar3 = *(int *)(param_1 + 0x18) + -1;
    *(int *)(param_1 + 0x18) = iVar3;
    iVar1 = *(int *)*puVar2;
    if ((iVar1 != 0) && (((int *)*puVar2)[6] != 0)) {
      (**(code **)(iVar1 + 0x18))();
    }
    if ((iVar3 == 0) && (iVar1 = *(int *)(param_1 + 0x10), (*(uint *)(param_1 + 0x14) & 0x242) == 2)
       ) {
      if ((*(int *)(iVar1 + 0x204) == 0) ||
         ((**(code **)(*(int *)(iVar1 + 0x200) + 0x10))(), (*(uint *)(param_1 + 0x14) & 0x242) == 2)
         ) {
        *(undefined4 *)(param_1 + 0x38) = 0;
        if (*(int *)(iVar1 + 0x1d8) == 0) {
          *(int *)(iVar1 + 0x1d4) = param_1;
          *(int *)(iVar1 + 0x1d8) = param_1;
        }
        else {
          iVar3 = *(int *)(iVar1 + 0x1d4);
          *(int *)(param_1 + 0x34) = iVar3;
          if (iVar3 != 0) {
            *(int *)(iVar3 + 0x38) = param_1;
          }
          *(int *)(iVar1 + 0x1d4) = param_1;
        }
        *(int *)(iVar1 + 0x1dc) = *(int *)(iVar1 + 0x1dc) + 1;
        *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x40;
      }
      if (*(int *)(iVar1 + 0x204) != 0) {
        (**(code **)(*(int *)(iVar1 + 0x200) + 0x18))();
      }
    }
    return 0;
  }
  return 0;
}


