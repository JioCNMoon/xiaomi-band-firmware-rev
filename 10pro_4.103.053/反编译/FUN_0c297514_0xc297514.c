// FUN_0c297514 @ 0xc297514  (thumb)

void FUN_0c297514(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_2 + 0x13c);
  do {
    piVar2 = piVar2 + 1;
    for (piVar1 = (int *)*piVar2; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
      while (*(code **)(*piVar1 + 0x2c) == (code *)0xc296b35) {
        piVar1 = (int *)piVar1[1];
        if (piVar1 == (int *)0x0) goto joined_r0x0c297564;
      }
      (**(code **)(*piVar1 + 0x2c))(piVar1,param_1,0x100,0,0);
    }
joined_r0x0c297564:
    if (piVar2 == (int *)(param_2 + 0x144)) {
      return;
    }
  } while( true );
}


