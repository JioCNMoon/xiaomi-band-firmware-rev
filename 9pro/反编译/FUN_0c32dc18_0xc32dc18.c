// FUN_0c32dc18 @ 0xc32dc18  (thumb)

void FUN_0c32dc18(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x18);
  while ((iVar3 != 0 && (iVar1 = FUN_0c06674e(iVar3,param_2,6), iVar1 != 0))) {
    iVar3 = *(int *)(iVar3 + -4);
  }
  if (*(char *)(param_2 + 8) < '\0') {
    if (iVar3 == 0) {
      uVar2 = FUN_0c30e954(0xc);
      FUN_0c30e976(param_1 + 0x18,uVar2);
      func_0x0c4349f0(uVar2,param_2,0xc);
    }
  }
  else if (iVar3 != 0) {
    FUN_0c30ea04(param_1 + 0x18,iVar3);
    FUN_0c070790(iVar3 + -4);
  }
  return;
}


