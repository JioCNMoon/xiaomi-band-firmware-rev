/* FMi @ 0xc239748 */

void FMi(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int in_stack_000003b0;
  
  puVar1 = puRam0c23978c;
  param_2 = param_2 + in_stack_000003b0 * 4;
  piVar2 = *(int **)(param_2 + 0x140);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_2 + 0x140) = 0;
    do {
      piVar3 = (int *)piVar2[1];
      piVar2[1] = 0;
      (**(code **)(*piVar2 + 0xc))(piVar2,0xc);
      (*(code *)*puVar1)(piVar2);
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  return;
}

