// FUN_0c4a1c24 @ 0xc4a1c24  (thumb)

void FUN_0c4a1c24(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_0c2e8f98();
  FUN_0c130d20(6,0x2cbac740,0x2cba5818,0x2cd2543c);
  iVar2 = *(int *)(iRam200d33ac + 4);
  iVar3 = iRam200d33ac;
  while( true ) {
    iVar1 = iVar2;
    if (iVar3 == 0x200d33a8) {
      FUN_0c130d20(6,0x2cbac774,0x2cba5818,0x2cd2543c);
      return;
    }
    iVar3 = FUN_0c130b48(iVar3 + 9,param_2,6);
    if (iVar3 == 0) break;
    iVar2 = *(int *)(iVar1 + 4);
    iVar3 = iVar1;
  }
  FUN_0c2f008c(uRam20112d60,param_2,1);
  return;
}


