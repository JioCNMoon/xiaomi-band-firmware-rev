// FUN_0c4a1c18 @ 0xc4a1c18  (thumb)

void FUN_0c4a1c18(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar3 = FUN_0c2e8f98(param_2);
  FUN_0c130d20(6,0x2cbac740,0x2cba5818,0x2cd2543c,uVar3,param_3,param_4,param_5);
  iVar2 = *(int *)(iRam200d33ac + 4);
  iVar4 = iRam200d33ac;
  while( true ) {
    iVar1 = iVar2;
    if (iVar4 == 0x200d33a8) {
      FUN_0c130d20(6,0x2cbac774,0x2cba5818,0x2cd2543c,uVar3,param_3,param_4,param_5);
      return;
    }
    iVar4 = FUN_0c130b48(iVar4 + 9,param_2,6);
    if (iVar4 == 0) break;
    iVar2 = *(int *)(iVar1 + 4);
    iVar4 = iVar1;
  }
  FUN_0c2f008c(uRam20112d60,param_2,1);
  return;
}


