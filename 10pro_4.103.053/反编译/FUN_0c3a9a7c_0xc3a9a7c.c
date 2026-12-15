// FUN_0c3a9a7c @ 0xc3a9a7c  (thumb)

int FUN_0c3a9a7c(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  
  piVar3 = *(int **)(param_1 + 0x5c);
  do {
    while( true ) {
      if (piVar3 == (int *)(param_1 + 0x60)) {
        return 0;
      }
      iVar4 = piVar3[4];
      iVar1 = func_0x0c597140(*(undefined4 *)(*(int *)(piVar3[5] + 4) + 8),param_2);
      if (iVar1 == 0) {
        return iVar4;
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
      bVar5 = piVar3 == (int *)*piVar2;
      piVar3 = piVar2;
      if (bVar5) break;
      piVar3 = (int *)piVar2[2];
    } while (piVar2 != (int *)*piVar3);
  } while( true );
}


