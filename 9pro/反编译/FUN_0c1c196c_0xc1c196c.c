// FUN_0c1c196c @ 0xc1c196c  (thumb)

char FUN_0c1c196c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  
  cVar3 = '\0';
  piVar4 = (int *)0x200bf410;
  while( true ) {
    puVar2 = (undefined4 *)*piVar4;
    if (puVar2 == (undefined4 *)0x0) {
      return cVar3 + '\x01';
    }
    iVar1 = (*(code *)*puVar2)(param_1,param_2,param_3,param_4,puVar2);
    if (iVar1 == 0) break;
    if (iVar1 == 2) {
      cVar3 = '\x01';
    }
    piVar4 = piVar4 + 2;
  }
  return '\0';
}


