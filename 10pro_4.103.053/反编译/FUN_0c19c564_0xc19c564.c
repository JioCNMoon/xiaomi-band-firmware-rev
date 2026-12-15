// FUN_0c19c564 @ 0xc19c564  (thumb)

undefined4 FUN_0c19c564(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c19dd60(param_1,1,0,param_4,param_4);
  if (iVar1 == 0) {
    iVar1 = FUN_0c1a0be4(param_1,1,0x2cbbc8cc);
    if ((iVar1 != 0) && (iVar1 = FUN_0c19d6c0(param_1,0xffffffff), iVar1 == 4)) {
      return 1;
    }
    uVar2 = FUN_0c19d6c0(param_1,1);
    uVar2 = FUN_0c19d740(param_1,uVar2);
    iVar1 = FUN_0c19e1b0(param_1,0x2cbbc8d8,uVar2);
  }
  FUN_0c1a058c(param_1,param_1,iVar1,1);
  return 1;
}


