// FUN_0c8176f8 @ 0xc8176f8  (thumb)

undefined4 FUN_0c8176f8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c597140(param_1,0x2ccae624);
  if (iVar1 == 0) {
    uVar3 = FUN_0c20010c();
    uVar2 = FUN_0c81e0c8();
    FUN_0c1ffa50(uVar3,0x2cbeab10,uVar2);
    return uVar3;
  }
  iVar1 = func_0x0c597140(param_1,0x2ccae630);
  if (iVar1 != 0) {
    return 0;
  }
  uVar2 = FUN_0c20010c();
  iVar1 = FUN_0c817660();
  uVar3 = 0;
  if (iVar1 != 0) {
    uVar3 = (**(code **)(iVar1 + 0x34))();
  }
  FUN_0c1ffa50(uVar2,0x2cbeab10,uVar3);
  return uVar2;
}


