// FUN_0c4a1ca8 @ 0xc4a1ca8  (FUN_0c3a2658)

void FUN_0c4a1ca8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar3 = func_0x0c2e8f98(param_2);
  func_0x0c130d20(6,0x2cbac788,0x2cba5818,0x2cd25424,uVar3);
  iVar2 = *(int *)(iRam200d33ac + 4);
  iVar4 = iRam200d33ac;
  while( true ) {
    iVar1 = iVar2;
    if (iVar4 == 0x200d33a8) {
      func_0x0c130d20(6,0x2cbac774,0x2cba5818,0x2cd25424,uVar3);
      return;
    }
    iVar4 = func_0x0c130b48(iVar4 + 9,param_2,6);
    if (iVar4 == 0) break;
    iVar2 = *(int *)(iVar1 + 4);
    iVar4 = iVar1;
  }
  func_0x0c2f0050(uRam20112d60,param_2,1);
  return;
}


