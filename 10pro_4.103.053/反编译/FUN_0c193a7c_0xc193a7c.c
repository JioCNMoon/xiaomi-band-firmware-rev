// FUN_0c193a7c @ 0xc193a7c  (thumb)

void FUN_0c193a7c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  
  uVar1 = FUN_0c143f18(param_2);
  uVar2 = FUN_0c13f4c8();
  uVar1 = FUN_0c13f4dc(uVar1);
  FUN_0c13efc0(param_2,uVar2,uVar1);
  FUN_0c16b40c(param_2,1);
  uVar1 = FUN_0c13d528(param_2);
  FUN_0c143e98(param_2);
  iVar3 = FUN_0c1447a0();
  FUN_0c13efc0(uVar1,0x20000064,iVar3 / 2);
  FUN_0c16b40c(uVar1,0);
  FUN_0c16b428(uVar1,0,2);
  uVar1 = FUN_0c13d528(param_2);
  FUN_0c16b45c(uVar1,1);
  iVar3 = func_0x0c195f4c(uVar1,1,&stack0xffffffec,0);
  if (iVar3 == 1) {
    if (unaff_r4 == 0x20000064) {
      return;
    }
  }
  else if (iVar3 != 0) {
    return;
  }
  func_0x0c195e14(uVar1,0x20000064,0);
  return;
}


