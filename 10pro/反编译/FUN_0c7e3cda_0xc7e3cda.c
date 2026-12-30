// FUN_0c7e3cda @ 0xc7e3cda  (thumb)

undefined4 * FUN_0c7e3cda(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  
  *param_1 = param_4;
  param_1[1] = param_4;
  param_1[2] = param_4;
  piVar2 = *(int **)(param_2 + 0x14c);
  do {
    while( true ) {
      if ((int *)(param_2 + 0x150) == piVar2) {
        return param_1;
      }
      if (piVar2[7] == param_3) {
        FUN_0c15daf8(param_1,piVar2 + 4);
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


