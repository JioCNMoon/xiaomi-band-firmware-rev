// FUN_0c566d6c @ 0xc566d6c  (thumb)

void FUN_0c566d6c(int param_1)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  
  piVar2 = *(int **)(param_1 + 0x10);
  do {
    while( true ) {
      if ((int *)(param_1 + 0x14) == piVar2) {
        return;
      }
      piVar1 = (int *)piVar2[4];
      if ((piVar1 != (int *)0x0) && ((char)piVar1[3] == '\0')) {
        *(int **)(param_1 + 0x70) = piVar1;
        if (*(code **)(*piVar1 + 8) != (code *)&UNK_0c54f409) {
          (**(code **)(*piVar1 + 8))();
        }
        *(undefined4 *)(param_1 + 0x70) = 0;
      }
      piVar1 = (int *)piVar2[1];
      if ((int *)piVar2[1] == (int *)0x0) break;
      do {
        piVar2 = piVar1;
        piVar1 = (int *)*piVar2;
      } while (piVar1 != (int *)0x0);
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


