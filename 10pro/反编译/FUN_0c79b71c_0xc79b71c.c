// FUN_0c79b71c @ 0xc79b71c  (thumb)

void FUN_0c79b71c(int param_1)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  
  piVar2 = *(int **)(param_1 + 0x38);
  do {
    while( true ) {
      if (piVar2 == (int *)(param_1 + 0x3c)) {
        return;
      }
      (**(code **)(*(int *)piVar2[5] + 0x3c))();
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


