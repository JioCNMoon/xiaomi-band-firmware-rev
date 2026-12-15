// FUN_0c2974bc @ 0xc2974bc  (thumb)

int FUN_0c2974bc(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  iVar2 = *(int *)(param_1 + 0x18);
  piVar4 = (int *)(iVar2 + 0x13c);
  do {
    piVar4 = piVar4 + 1;
    for (piVar3 = (int *)*piVar4; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[1]) {
      if ((*(code **)(*piVar3 + 0x2c) != (code *)0xc296b35) &&
         (iVar1 = (**(code **)(*piVar3 + 0x2c))(piVar3,param_1,6,param_2,0), iVar1 != 0)) {
        return iVar1;
      }
    }
    if ((int *)(iVar2 + 0x144) == piVar4) {
      return 0;
    }
  } while( true );
}


