// FUN_0c1a0be4 @ 0xc1a0be4  (thumb)

undefined4 FUN_0c1a0be4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c19d380();
  iVar2 = FUN_0c19e74c(param_1,uVar1);
  if (iVar2 != 0) {
    FUN_0c19e154(param_1,param_3);
    iVar2 = FUN_0c19e5e0(param_1,0xfffffffe);
    if (iVar2 != 0) {
      FUN_0c19d430(param_1,0xfffffffe,0xffffffff);
      FUN_0c19d3c4(param_1,0xfffffffe);
      FUN_0c19d650(param_1,uVar1);
      FUN_0c19eef0(param_1,1,1,0,0);
      return 1;
    }
    FUN_0c19d3c4(param_1,0xfffffffd);
  }
  return 0;
}


