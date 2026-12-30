// FUN_0c239ebc @ 0xc239ebc  (thumb)

void FUN_0c239ebc(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_2 + 0x13c);
  do {
    piVar2 = piVar2 + 1;
    for (piVar1 = (int *)*piVar2; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
      while (*(code **)(*piVar1 + 0x2c) == (code *)&UNK_0c2f9529) {
        piVar1 = (int *)piVar1[1];
        if (piVar1 == (int *)0x0) goto joined_r0x0c239f0c;
      }
      (**(code **)(*piVar1 + 0x2c))(piVar1,param_1,0x100,0,0);
    }
joined_r0x0c239f0c:
    if (piVar2 == (int *)(param_2 + 0x144)) {
      return;
    }
  } while( true );
}


