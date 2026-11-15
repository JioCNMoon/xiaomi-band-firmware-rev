// FUN_0c2617ec @ 0xc2617ec  (FUN_0c3a2658)

int FUN_0c2617ec(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x208);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    iVar1 = func_0x0c261220(*piVar2,param_2,param_3);
    if ((iVar1 != 0) && (*(byte *)(*piVar2 + param_3) - 0x3a < 2)) break;
    piVar2 = (int *)piVar2[1];
  }
  return *piVar2;
}


