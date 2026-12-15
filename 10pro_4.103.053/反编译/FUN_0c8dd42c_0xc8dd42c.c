// FUN_0c8dd42c @ 0xc8dd42c  (thumb)

undefined4 FUN_0c8dd42c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c19d8b0(param_1,1);
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = FUN_0c19dd60(param_1,1,0);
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
  FUN_0ca4ef40(3,0,0x2cccde14,0x2cbbcc08,0x2ce00b00,iVar1);
  return 1;
}


