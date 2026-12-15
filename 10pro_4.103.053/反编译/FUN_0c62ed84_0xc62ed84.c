// FUN_0c62ed84 @ 0xc62ed84  (thumb)

undefined4 FUN_0c62ed84(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c633804();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4f010,0x2cc4e0d8,0x2cdc7cb8);
  }
  else {
    puVar2 = (undefined4 *)(**(code **)(iVar1 + 0x78))(iVar1,0,0);
    if (puVar2 != (undefined4 *)0x0) {
      uVar3 = func_0x0c595db0(*puVar2);
      func_0x0c596d30(puVar2);
      return uVar3;
    }
    FUN_0ca4ef40(3,0,0x2cc4f028,0x2cc4e0d8,0x2cdc7cb8);
  }
  return 0;
}


