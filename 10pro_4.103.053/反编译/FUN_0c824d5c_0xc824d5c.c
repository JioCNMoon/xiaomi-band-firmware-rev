// FUN_0c824d5c @ 0xc824d5c  (thumb)

undefined4 FUN_0c824d5c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iStack_14;
  
  iStack_14 = func_0x0c597140(param_1,0x2ccb16c0);
  if (iStack_14 == 0) {
    iVar2 = FUN_0c1ff808(param_2,0x2cc6836c);
    iVar3 = FUN_0c2002b4();
    if ((iVar3 != 0) && (*(int *)(iVar2 + 0x10) != 0)) {
      iVar2 = FUN_0ca46c20(*(int *)(iVar2 + 0x10),0x2cc4c484,&iStack_14);
      if ((iVar2 == 1) && (iStack_14 != 0)) {
        FUN_0c81eb1c();
      }
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


