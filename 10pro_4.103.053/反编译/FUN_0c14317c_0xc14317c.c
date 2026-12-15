// FUN_0c14317c @ 0xc14317c  (thumb)

void FUN_0c14317c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0c141060();
  uStack_20 = 0;
  uStack_1c = 0;
  iVar1 = FUN_0c143f18(param_1);
  if (iVar1 != 0) {
    iVar3 = param_1;
    do {
      iVar2 = iVar1;
      FUN_0c14241c(param_1 + 0x1c,iVar3,&uStack_20,param_2);
      iVar1 = FUN_0c143f18(iVar2);
      iVar3 = iVar2;
    } while (iVar1 != 0);
  }
  return;
}


