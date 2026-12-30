// FUN_0c33c3fc @ 0xc33c3fc  (thumb)

undefined4 FUN_0c33c3fc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0c338dc8();
  if (iVar1 != 0) {
    uVar2 = FUN_0c071170(6);
    func_0x0c4349f0(uVar2,param_3,6);
    iVar1 = FUN_0c323e48(param_2,&UNK_0c3a8865,uVar2);
    if (iVar1 == 0) {
      return 0;
    }
    iVar3 = FUN_0c3413d0(3);
    if (iVar3 != 0) {
      FUN_0c06b0e8(3,0x2c6f9786,0x2c6fd465,iVar1);
    }
  }
  return 0xffffffff;
}


