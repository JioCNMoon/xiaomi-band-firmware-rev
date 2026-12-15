// FUN_0c86009c @ 0xc86009c  (thumb)

undefined4 FUN_0c86009c(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined1 auStack_58 [68];
  
  FUN_0ca46938(auStack_58,0x40,0x2ccbf614,0x2ccbf5ac,param_1);
  piVar3 = piRam200ead88;
  while( true ) {
    if (piVar3 == (int *)0x200ead88) {
      return 0;
    }
    iVar1 = func_0x0c597140(piVar3 + 2,auStack_58);
    if (iVar1 == 0) break;
    piVar3 = (int *)*piVar3;
  }
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  piVar2 = (int *)piVar3[1];
  *(int **)(*piVar3 + 4) = piVar2;
  *piVar2 = *piVar3;
  *piVar3 = 0;
  piVar3[1] = 0;
  iVar1 = FUN_0ca46c70(piVar3 + 2);
  if (iVar1 != 0) {
    FUN_0ca4ef40(3,0,0x2ccbf620,0x2cc56d34,0x2cdf8a6c,iVar1);
  }
  FUN_0ca57f88(piVar3);
  return 0;
}


