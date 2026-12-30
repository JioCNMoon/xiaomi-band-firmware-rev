// FUN_0c07b808 @ 0xc07b808  (thumb)

void FUN_0c07b808(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0c079ba0();
  uStack_20 = 0;
  uStack_1c = 0;
  iVar1 = FUN_0c07c538(param_1);
  if (iVar1 != 0) {
    iVar3 = param_1;
    do {
      iVar2 = iVar1;
      FUN_0c07ae34(param_1 + 0x1c,iVar3,&uStack_20,param_2);
      iVar1 = FUN_0c07c538(iVar2);
      iVar3 = iVar2;
    } while (iVar1 != 0);
  }
  return;
}


