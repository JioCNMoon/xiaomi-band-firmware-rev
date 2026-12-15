// FUN_0c776fdc @ 0xc776fdc  (thumb)

uint FUN_0c776fdc(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_118 [256];
  
  uVar1 = FUN_0c776f50(0x2cc8ea40);
  if (param_2 < uVar1) {
    FUN_0ca4ef40(3,0,0x2cc8eaf4,0x2cca1904,0x2cddd004,uVar1,param_2);
    return 0;
  }
  uVar1 = FUN_0c776f50(0x2cc8ea40);
  if ((-1 < (int)uVar1) && (uVar1 <= param_2)) {
    func_0x0c596e18(auStack_118,0,0x100);
    FUN_0ca46938(auStack_118,0x100,0x2cbf3b7c,0x2cc8ea2c,0x2cc8ea40);
    iVar2 = FUN_0ca284b8(auStack_118,0x401);
    if (iVar2 < 0) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc8ea54,0x2cca1904,0x2cddcfc8,auStack_118,*puVar3);
    }
    else {
      uVar1 = FUN_0ca28e80(iVar2,param_1,param_2);
      FUN_0ca2661c(iVar2);
      if (uVar1 == param_2) {
        return uVar1;
      }
      FUN_0ca4ef40(3,0,0x2cc8eacc,0x2cca1904,0x2cddcfc8,uVar1);
    }
  }
  return 0;
}


