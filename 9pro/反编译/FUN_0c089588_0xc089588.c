// FUN_0c089588 @ 0xc089588  (thumb)

int * FUN_0c089588(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 5;
  do {
    piVar1 = (int *)(*(code *)**(undefined4 **)(param_1 + 4))(param_2 + 8);
    if (piVar1 != (int *)0x0) {
      *piVar1 = 0;
      piVar1[1] = 0;
      iVar3 = *(int *)(param_1 + 8);
      if (iVar3 != 0) {
        *piVar1 = iVar3;
        *(int **)(iVar3 + 4) = piVar1;
      }
      *(int **)(param_1 + 8) = piVar1;
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
      return piVar1 + 2;
    }
    if (*(code **)(param_1 + 0x10) == (code *)0x0) {
      return (int *)0x0;
    }
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return (int *)0x0;
    }
    iVar2 = (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x14));
  } while (iVar2 == -0x21);
  return (int *)0x0;
}


