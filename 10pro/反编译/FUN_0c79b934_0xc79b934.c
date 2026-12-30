// FUN_0c79b934 @ 0xc79b934  (thumb)

undefined4 FUN_0c79b934(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  
  if (param_2 == 0) {
    return 4;
  }
  piVar4 = *(int **)(param_1 + 0x38);
  do {
    while( true ) {
      if (piVar4 == (int *)(param_1 + 0x3c)) {
        return 1;
      }
      uVar1 = (**(code **)(*(int *)piVar4[5] + 0x34))();
      iVar2 = func_0x0c4c9518(uVar1,param_2);
      if (iVar2 == 0) {
        (**(code **)(*(int *)piVar4[5] + 0x60))((int *)piVar4[5],5);
        return 0;
      }
      piVar3 = (int *)piVar4[1];
      if ((int *)piVar4[1] == (int *)0x0) break;
      do {
        piVar4 = piVar3;
        piVar3 = (int *)*piVar4;
      } while ((int *)*piVar4 != (int *)0x0);
    }
    do {
      piVar3 = (int *)piVar4[2];
      bVar5 = piVar4 == (int *)*piVar3;
      piVar4 = piVar3;
      if (bVar5) break;
      piVar4 = (int *)piVar3[2];
    } while (piVar3 != (int *)*piVar4);
  } while( true );
}


