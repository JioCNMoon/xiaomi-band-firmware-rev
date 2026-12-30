// FUN_0c239cac @ 0xc239cac  (thumb)

void FUN_0c239cac(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 0x13c);
  do {
    piVar2 = piVar2 + 1;
    for (piVar1 = (int *)*piVar2; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
      while (*(code **)(*piVar1 + 0x2c) == (code *)&UNK_0c2f9529) {
        piVar1 = (int *)piVar1[1];
        if (piVar1 == (int *)0x0) goto joined_r0x0c239cfa;
      }
      (**(code **)(*piVar1 + 0x2c))(piVar1,param_2,2,0,0);
    }
joined_r0x0c239cfa:
    if (piVar2 == (int *)(param_1 + 0x144)) {
      return;
    }
  } while( true );
}


