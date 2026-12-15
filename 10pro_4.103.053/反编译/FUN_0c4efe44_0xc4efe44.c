// FUN_0c4efe44 @ 0xc4efe44  (thumb)

undefined8 FUN_0c4efe44(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  
  iVar1 = FUN_0c4c0eac();
  if (((iVar1 != 0) && (piVar2 = *(int **)(iVar1 + 0x8c), piVar2 != (int *)0x0)) &&
     (*(code **)(*piVar2 + 0xc) != (code *)0xc4efc55)) {
    (**(code **)(*piVar2 + 0xc))(piVar2,param_1,in_stack_00000000,in_stack_00000004);
    return 0x300000000;
  }
  return 0x300000000;
}


