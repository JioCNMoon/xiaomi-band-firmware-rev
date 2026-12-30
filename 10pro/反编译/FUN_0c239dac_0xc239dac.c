// FUN_0c239dac @ 0xc239dac  (thumb)

void FUN_0c239dac(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0x18);
  piVar3 = (int *)(iVar1 + 0x13c);
  do {
    piVar3 = piVar3 + 1;
    for (piVar2 = (int *)*piVar3; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[1]) {
      while (*(code **)(*piVar2 + 0x2c) == (code *)&UNK_0c2f9529) {
        piVar2 = (int *)piVar2[1];
        if (piVar2 == (int *)0x0) goto joined_r0x0c239dfc;
      }
      (**(code **)(*piVar2 + 0x2c))(piVar2,param_1,8,0,0);
    }
joined_r0x0c239dfc:
    if (piVar3 == (int *)(iVar1 + 0x144)) {
      return;
    }
  } while( true );
}


