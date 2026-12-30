// FUN_0c633824 @ 0xc633824  (thumb)

undefined4 FUN_0c633824(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c2e8fd4(*param_3);
  if (iVar1 < 0) {
    uVar3 = 0xfffffffb;
  }
  else {
    uVar2 = FUN_0c12bcd8(param_3[1]);
    if (uVar2 < 2) {
      FUN_0c2ef83c();
      uVar3 = 0;
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}


