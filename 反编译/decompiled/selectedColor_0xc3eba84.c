/* selectedColor @ 0xc3eba84 */

int selectedColor(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0x86c);
  piVar2 = (int *)piVar1[1];
  iVar3 = piVar1[2];
  *(int **)(*piVar1 + 4) = piVar2;
  *piVar2 = *piVar1;
  *(int *)(param_4 + 0x870) = *(int *)(param_4 + 0x870) + -1;
  func_0x0c6888b8(piVar1,0xc);
  return iVar3;
}

