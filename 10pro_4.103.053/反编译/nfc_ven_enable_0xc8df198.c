// nfc_ven_enable @ 0xc8df198  (thumb)

undefined4 nfc_ven_enable(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  iVar1 = FUN_0c19d6c0(param_1,1);
  if (iVar1 < 1) {
    iVar1 = func_0x0c596d88(0);
  }
  else {
    puVar3 = (undefined4 *)FUN_0c1a00b4(param_1,1,0x2ccceea4);
    iVar1 = func_0x0c596d88(*puVar3);
  }
  if (iVar1 != 0) {
    FUN_0c19e294(param_1,iVar1);
    FUN_0c19e5e0(param_1,0xfff0b9d8);
    iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
    if (iVar2 < 1) {
      FUN_0c19d3c4(param_1,0xfffffffe);
      piVar4 = (int *)FUN_0c19f3ec(param_1,4,1);
      *piVar4 = iVar1;
      FUN_0c19e420(param_1,0xfff0b9d8,0x2ccceea4);
      FUN_0c19ed58(param_1,0xfffffffe);
      FUN_0c19e294(param_1,iVar1);
      FUN_0c19d650(param_1,0xfffffffe);
      FUN_0c19ec14(param_1,0xfff0b9d8);
      return 1;
    }
    return 1;
  }
  FUN_0c19e0bc(param_1);
  return 1;
}


