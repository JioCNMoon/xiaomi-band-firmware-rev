// FUN_0c566ce0 @ 0xc566ce0  (thumb)

void FUN_0c566ce0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  piVar3 = *(int **)(param_1 + 0x10);
  do {
    while( true ) {
      if ((int *)(param_1 + 0x14) == piVar3) {
        return;
      }
      piVar2 = (int *)piVar3[4];
      if (((piVar2 != (int *)0x0) && (*(code **)(*piVar2 + 0x2c) != (code *)0xc566b01)) &&
         (iVar1 = (**(code **)(*piVar2 + 0x2c))(piVar2,param_2), iVar1 != 0)) {
        *(int **)(param_1 + 0x70) = piVar2;
        if (*(code **)(*piVar2 + 0x28) != (code *)0xc566af5) {
          (**(code **)(*piVar2 + 0x28))(piVar2,param_2);
        }
        *(undefined4 *)(param_1 + 0x70) = 0;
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


