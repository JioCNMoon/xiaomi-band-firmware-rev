// nfc_1v8_enable @ 0xc8df888  (thumb)

undefined4 nfc_1v8_enable(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uVar1 = func_0x0c5974a8();
  FUN_0c19e294(param_1,uVar1);
  FUN_0c19e5e0(param_1,0xfff0b9d8);
  iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
  if (0 < iVar2) {
    return 1;
  }
  FUN_0c19d3c4(param_1,0xfffffffe);
  puVar3 = (undefined4 *)FUN_0c19f3ec(param_1,4,1);
  *puVar3 = uVar1;
  FUN_0c19e420(param_1,0xfff0b9d8,0x2ccceea4);
  FUN_0c19ed58(param_1,0xfffffffe);
  FUN_0c19e294(param_1,uVar1);
  FUN_0c19d650(param_1,0xfffffffe);
  FUN_0c19ec14(param_1,0xfff0b9d8);
  return 1;
}


