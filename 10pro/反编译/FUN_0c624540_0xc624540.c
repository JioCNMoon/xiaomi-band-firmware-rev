// FUN_0c624540 @ 0xc624540  (thumb)

undefined4 FUN_0c624540(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  FUN_0c60c2a8(param_1,1);
  FUN_0c609f3c(param_1,1);
  FUN_0c609128(param_1,1);
  iVar1 = FUN_0c6090a4(param_1);
  uVar2 = FUN_0c60ac00(param_1,iVar1 + -2,0xffffffff,0,0,&UNK_0c6e4519);
  if (uVar2 < 2) {
    uVar3 = FUN_0c6090a4(param_1);
    return uVar3;
  }
  FUN_0c609f3c(param_1,0);
  FUN_0c609338(param_1,0xfffffffe);
  return 2;
}


