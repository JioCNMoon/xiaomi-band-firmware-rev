// FUN_0c19c5c4 @ 0xc19c5c4  (thumb)

int FUN_0c19c5c4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char acStack_419 [1029];
  
  if (param_2 == 0) {
    uVar3 = 0x2cbbc900;
  }
  else {
    uVar3 = 0x2cbbc8f8;
  }
  FUN_0c19e2d8(param_1,uVar3);
  iVar1 = FUN_0c19dd60(param_1,0xffffffff,0);
  if ((iVar1 == 0) && (iVar1 = 0x2cbbc90c, param_2 != 0)) {
    iVar1 = 0x2cbc54c8;
  }
  uVar3 = FUN_0ca47eb0(1);
  FUN_0ca47b3c(iVar1,uVar3);
  FUN_0ca47eb0(1);
  FUN_0ca47870();
  uVar3 = FUN_0ca47eb0(0);
  uVar2 = FUN_0ca47eb0(1);
  iVar1 = FUN_0c209fbc(acStack_419 + 1,0x400,uVar3,uVar2);
  if (iVar1 != 0) {
    FUN_0c19d3c4(param_1,0xfffffffe);
    iVar1 = func_0x0c5975d8(acStack_419 + 1);
    if ((iVar1 != 0) && (acStack_419[iVar1] == '\n')) {
      acStack_419[iVar1] = '\0';
      iVar1 = iVar1 + -1;
    }
    if ((param_2 == 0) || (acStack_419[1] != '=')) {
      FUN_0c19e110(param_1,acStack_419 + 1,iVar1);
    }
    else {
      FUN_0c19e1b0(param_1,0x2cbbc910,acStack_419 + 2);
    }
    iVar1 = 1;
  }
  return iVar1;
}


