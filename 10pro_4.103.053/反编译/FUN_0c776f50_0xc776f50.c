// FUN_0c776f50 @ 0xc776f50  (thumb)

undefined4 FUN_0c776f50(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 auStack_110 [256];
  
  func_0x0c596e18(auStack_110,0,0x100);
  FUN_0ca46938(auStack_110,0x100,0x2cbf3b7c,0x2cc8ea2c,param_1);
  iVar1 = FUN_0ca284b8(auStack_110,0x401);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(4,0,0x2cc8ea54,0x2cca1904,0x2cddcfac,auStack_110,*puVar3);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_0ca27eb8(iVar1,2,0,0,2);
    FUN_0ca2661c(iVar1);
  }
  return uVar2;
}


