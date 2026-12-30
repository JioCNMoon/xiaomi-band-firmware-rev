// FUN_0c17fede @ 0xc17fede  (thumb)

int FUN_0c17fede(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  
  piVar3 = (int *)*param_1;
  while( true ) {
    if (param_1 + 1 == piVar3) {
      return 0;
    }
    iVar2 = piVar3[4];
    if ((*param_2 == *(int *)(iVar2 + 4)) && (param_2[1] == *(int *)(iVar2 + 8))) break;
    piVar1 = (int *)piVar3[1];
    piVar4 = piVar3;
    if ((int *)piVar3[1] == (int *)0x0) {
      do {
        piVar3 = (int *)piVar4[2];
        bVar5 = piVar4 != (int *)*piVar3;
        piVar4 = piVar3;
      } while (bVar5);
    }
    else {
      do {
        piVar3 = piVar1;
        piVar1 = (int *)*piVar3;
      } while ((int *)*piVar3 != (int *)0x0);
    }
  }
  return iVar2;
}


