// FUN_0c353590 @ 0xc353590  (thumb)

undefined8 FUN_0c353590(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  
  if (0 < in_stack_00000000) {
    if (in_stack_00000004[1] == -1) {
      iVar1 = FUN_0c15235c(param_1,1,*in_stack_00000004,0xffffffff,1);
      if ((iVar1 != 0) && (piVar2 = *(int **)(iVar1 + 0x9c), piVar2 != (int *)0x0)) {
        (**(code **)(*piVar2 + 0x60))(piVar2,iVar1);
      }
    }
  }
  return 0x300000000;
}


