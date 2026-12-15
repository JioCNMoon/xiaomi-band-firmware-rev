// FUN_0c9cba72 @ 0xc9cba72  (thumb)

void FUN_0c9cba72(void)

{
  uint uVar1;
  int iVar2;
  undefined4 in_r3;
  
  uVar1 = FUN_0c9e4cc0();
  if (0x54 < uVar1) {
    func_0x0cbbadf0(0,0x2ce17fe5,uVar1,0x55,in_r3);
    FUN_0ca3dfe4(0x2ce242d0,0x13c,0x2ce18003);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (uVar1 - 0x50 < 2) {
    (*(code *)0x2a18f7)(uVar1,0);
    return;
  }
  if (uVar1 - 0x52 < 3) {
    (*(code *)0x2a1a75)();
    return;
  }
  iVar2 = FUN_0c9db8c8();
  uVar1 = FUN_0c9db944(uVar1);
  *(int *)(*(int *)(iVar2 * 4 + 0x2ce24360) + 0xc) = 1 << (uVar1 & 0xff);
  return;
}


