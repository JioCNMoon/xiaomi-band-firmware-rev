// FUN_0c239e64 @ 0xc239e64  (thumb)

int FUN_0c239e64(int param_1,undefined4 param_2)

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
      if ((*(code **)(*piVar3 + 0x2c) != (code *)&UNK_0c2f9529) &&
         (iVar1 = (**(code **)(*piVar3 + 0x2c))(piVar3,param_1,6,param_2,0), iVar1 != 0)) {
        return iVar1;
      }
    }
    if ((int *)(iVar2 + 0x144) == piVar4) {
      return 0;
    }
  } while( true );
}


