// FUN_0c354034 @ 0xc354034  (thumb)

undefined8 FUN_0c354034(undefined4 param_1)

{
  int *piVar1;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  
  if (0 < in_stack_00000000) {
    if (in_stack_00000004[1] == -1) {
      piVar1 = (int *)FUN_0c15235c(param_1,1,*in_stack_00000004,0xffffffff,1);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x14))(piVar1,0);
        piVar1[0xc] = 0;
        FUN_0c36e0ac(piVar1,0x2c709de4);
      }
    }
  }
  return 0x300000000;
}


