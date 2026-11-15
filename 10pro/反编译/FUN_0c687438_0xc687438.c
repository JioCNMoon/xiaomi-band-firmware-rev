// FUN_0c687438 @ 0xc687438  (FUN_0c3a2658)

undefined8 FUN_0c687438(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  uVar3 = func_0x0c686ee8();
  iVar1 = func_0x0c67ff08();
  if ((iVar1 == 0) && (iVar1 = func_0x0c67ff08(param_1,param_2), iVar1 != 0)) {
    puVar2 = (undefined4 *)func_0x0c1245bc();
    *puVar2 = 0x22;
    iVar1 = func_0x0c67e3cc(param_1,param_2,0,0);
    if (iVar1 == 0) {
      uVar3 = 0xfff0000000000000;
    }
    else {
      uVar3 = 0x7ff0000000000000;
    }
  }
  return uVar3;
}


