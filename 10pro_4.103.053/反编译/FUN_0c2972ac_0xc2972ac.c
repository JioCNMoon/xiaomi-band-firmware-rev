// FUN_0c2972ac @ 0xc2972ac  (thumb)

void FUN_0c2972ac(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 0x13c);
  do {
    piVar2 = piVar2 + 1;
    for (piVar1 = (int *)*piVar2; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
      while (*(code **)(*piVar1 + 0x2c) == (code *)0xc296b35) {
        piVar1 = (int *)piVar1[1];
        if (piVar1 == (int *)0x0) goto joined_r0x0c2972fa;
      }
      (**(code **)(*piVar1 + 0x2c))(piVar1,param_2,1,0,0);
    }
joined_r0x0c2972fa:
    if (piVar2 == (int *)(param_1 + 0x144)) {
      return;
    }
  } while( true );
}


