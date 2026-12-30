// FUN_0c623cf0 @ 0xc623cf0  (thumb)

undefined4 FUN_0c623cf0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_0c6090a4();
  FUN_0c60c2cc(param_1,1,0);
  if (1 < iVar1) {
    iVar4 = 2;
    do {
      iVar3 = iVar4 + 1;
      FUN_0c60c2cc(param_1,iVar4,0);
      iVar4 = iVar3;
    } while (iVar3 <= iVar1);
    iVar4 = 1;
    do {
      uVar2 = FUN_0c609a48(param_1,iVar4,0);
      iVar4 = iVar4 + 1;
      FUN_0c60b0a4(param_1,uVar2,1);
    } while (iVar1 != iVar4);
  }
  uVar2 = FUN_0c609a48(param_1,iVar1,0);
  FUN_0c60b0a4(param_1,uVar2,0);
  return 0;
}


