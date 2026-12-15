// FUN_0c2bea40 @ 0xc2bea40  (thumb)

int FUN_0c2bea40(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x208);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    iVar1 = FUN_0c2be474(*piVar2,param_2,param_3);
    if ((iVar1 != 0) && (*(byte *)(*piVar2 + param_3) - 0x3a < 2)) break;
    piVar2 = (int *)piVar2[1];
  }
  return *piVar2;
}


