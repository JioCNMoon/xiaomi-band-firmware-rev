// FUN_0c8ea478 @ 0xc8ea478  (thumb)

undefined4 FUN_0c8ea478(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c8e3f90(param_1,1);
  iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar2 != 5) {
    FUN_0c19fbac(param_1,0x2cccf3a4);
    return 0;
  }
  FUN_0c19e420(param_1,0xffffffff,0x2ccd0384);
  iVar2 = FUN_0c8e5f50(param_1,0xffffffff);
  if (iVar2 != 0) {
    func_0x0c5963e8(uVar1,iVar2);
  }
  FUN_0c19d3c4(param_1,0xfffffffe);
  FUN_0c8e5f8c(param_1,0xffffffff,&UNK_0c8ea4e9,uVar1);
  return 0;
}


