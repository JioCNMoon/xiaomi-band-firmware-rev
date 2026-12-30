// FUN_0c2ff00a @ 0xc2ff00a  (thumb)

int * FUN_0c2ff00a(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 8);
  if (0 < *(int *)(iVar1 + 0xdb8)) {
    iVar3 = 0;
    piVar2 = *(int **)(iVar1 + 0xdb4);
    do {
      if ((*piVar2 == param_1) && (piVar2[1] == param_2)) {
        *(int *)(iVar1 + 0xe90) = *(int *)(iVar1 + 0xe90) + 1;
        return piVar2;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 7;
    } while (*(int *)(iVar1 + 0xdb8) != iVar3);
  }
  return (int *)0x0;
}


