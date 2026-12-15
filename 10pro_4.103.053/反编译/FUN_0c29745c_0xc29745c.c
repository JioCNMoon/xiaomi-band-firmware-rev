// FUN_0c29745c @ 0xc29745c  (thumb)

void FUN_0c29745c(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0x18);
  piVar3 = (int *)(iVar1 + 0x13c);
  do {
    piVar3 = piVar3 + 1;
    for (piVar2 = (int *)*piVar3; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[1]) {
      while (*(code **)(*piVar2 + 0x2c) == (code *)0xc296b35) {
        piVar2 = (int *)piVar2[1];
        if (piVar2 == (int *)0x0) goto joined_r0x0c2974b4;
      }
      (**(code **)(*piVar2 + 0x2c))(piVar2,param_1,7,param_2,0);
    }
joined_r0x0c2974b4:
    if (piVar3 == (int *)(iVar1 + 0x144)) {
      return;
    }
  } while( true );
}


