// FUN_0c9d74d0 @ 0xc9d74d0  (thumb)

void FUN_0c9d74d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = param_1;
  uVar2 = func_0x0cbbb2c8();
  bVar1 = bRam20127324;
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  bRam20127324 = bRam20127324 | (byte)param_1;
  if (bVar1 != 0) {
    if (bRam20127325 != uVar2) {
      func_0x0cbbadf0(0,0x2ce17406,0x2ce23a81,uVar2,param_1,bVar1,param_3);
      FUN_0ca3dfe4(0x2ce23a73,0x194,0x2ce1743c);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    return;
  }
  bRam20127325 = (byte)uVar2;
  func_0x0cbbadf0(0x41,0x2ce19ef5,0x2ce23a81,uVar2,uVar3,param_2,param_3);
  FUN_0c9d90b4(0);
  return;
}


