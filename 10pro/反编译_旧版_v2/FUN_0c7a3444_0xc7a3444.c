// FUN_0c7a3444 @ 0xc7a3444  (FUN_0c3a2658)

int FUN_0c7a3444(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  piVar3 = *(int **)(param_1 + 0x4c);
  do {
    while( true ) {
      if (piVar3 == (int *)(param_1 + 0x50)) {
        return 0;
      }
      iVar1 = func_0x0c4c9518(*(undefined4 *)(*(int *)(piVar3[5] + 4) + 8),param_2);
      if (iVar1 == 0) {
        return piVar3[4];
      }
      piVar2 = (int *)piVar3[1];
      if ((int *)piVar3[1] == (int *)0x0) break;
      do {
        piVar3 = piVar2;
        piVar2 = (int *)*piVar3;
      } while (piVar2 != (int *)0x0);
    }
    do {
      piVar2 = (int *)piVar3[2];
      bVar4 = piVar3 == (int *)*piVar2;
      piVar3 = piVar2;
      if (bVar4) break;
      piVar3 = (int *)piVar2[2];
    } while (piVar2 != (int *)*piVar3);
  } while( true );
}


