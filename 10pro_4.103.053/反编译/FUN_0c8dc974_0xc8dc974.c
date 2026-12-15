// FUN_0c8dc974 @ 0xc8dc974  (thumb)

undefined4 FUN_0c8dc974(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_0c19e294(param_1,0x2cccdc28);
  FUN_0c19e5e0(param_1,0xfff0b9d8);
  iVar1 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar1 == 0) {
    FUN_0c8dc5c4(param_1);
  }
  else {
    FUN_0c19df0c(param_1,0xffffffff);
    FUN_0c19d3c4(param_1,0xfffffffe);
  }
  FUN_0c19e294(param_1,0x2cccdc28);
  FUN_0c19e5e0(param_1,0xfff0b9d8);
  iVar1 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_0c8dc5c4(param_1);
  }
  else {
    puVar2 = (undefined4 *)FUN_0c19df0c(param_1,0xffffffff);
    FUN_0c19d3c4(param_1,0xfffffffe);
  }
  FUN_0c8dd1e4(*puVar2);
  FUN_0c19e294(param_1,0x2cccdc28);
  FUN_0c19e5e0(param_1,0xfff0b9d8);
  iVar1 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_0c8dc5c4(param_1);
    FUN_0c37b300(*puVar2);
    return 0;
  }
  puVar2 = (undefined4 *)FUN_0c19df0c(param_1,0xffffffff);
  FUN_0c19d3c4(param_1,0xfffffffe);
  FUN_0c37b300(*puVar2);
  return 0;
}


