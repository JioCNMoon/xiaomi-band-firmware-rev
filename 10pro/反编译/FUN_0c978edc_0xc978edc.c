// FUN_0c978edc @ 0xc978edc  (thumb)

undefined4 FUN_0c978edc(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  
  piVar2 = *(int **)(param_1 + 4);
  do {
    while( true ) {
      if (piVar2 == (int *)(param_1 + 8)) {
        return 0;
      }
      if (piVar2[7] == param_2) {
        return 1;
      }
      piVar1 = (int *)piVar2[1];
      if ((int *)piVar2[1] == (int *)0x0) break;
      do {
        piVar2 = piVar1;
        piVar1 = (int *)*piVar2;
      } while ((int *)*piVar2 != (int *)0x0);
    }
    do {
      piVar1 = (int *)piVar2[2];
      bVar3 = piVar2 == (int *)*piVar1;
      piVar2 = piVar1;
      if (bVar3) break;
      piVar2 = (int *)piVar1[2];
    } while (piVar1 != (int *)*piVar2);
  } while( true );
}


