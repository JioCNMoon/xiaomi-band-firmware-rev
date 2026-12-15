// FUN_0c776da4 @ 0xc776da4  (thumb)

undefined4 FUN_0c776da4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 auStack_118 [260];
  
  FUN_0c9136f0(0x2cc8ea2c);
  func_0x0c596e18(auStack_118,0,0x100);
  FUN_0ca46938(auStack_118,0x100,0x2cbf3b7c,0x2cc8ea2c,0x2cc8ea40);
  iVar1 = FUN_0ca284b8(auStack_118,0x407,0x1b6);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc8ea54,0x2cca1904,0x2cddcfec,auStack_118,*puVar3);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_0ca2a76c(iVar1,param_1,param_2);
    FUN_0ca2661c(iVar1);
  }
  return uVar2;
}


