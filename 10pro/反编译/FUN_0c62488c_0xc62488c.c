// FUN_0c62488c @ 0xc62488c  (thumb)

void FUN_0c62488c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = FUN_0c609c64(param_1,0xfff0b9d7);
  uVar2 = FUN_0c6090a4(param_1);
  iVar3 = FUN_0c624728(param_1,uVar1,uVar2);
  if (-1 < iVar3) {
    return;
  }
  uVar4 = FUN_0c60ad74(uVar1);
  if (1 < uVar4) {
    FUN_0c61d0dc(uVar1);
  }
  iVar3 = FUN_0c6093a8(param_1,0xffffffff);
  if (iVar3 == 4) {
    FUN_0c60b818(param_1,1);
    FUN_0c609128(param_1,0xfffffffe,1);
    FUN_0c60afb8(param_1,2);
  }
  Other_Symbol(param_1);
  return;
}


