// FUN_0c9d1550 @ 0xc9d1550  (thumb)

void FUN_0c9d1550(int param_1)

{
  if ((param_1 == 0) || (param_1 != 0x200ecb38)) {
    func_0x0cbbadf0(0,0x2ce19ef5,0x2ce1ddb4);
    FUN_0ca3dfe4(0x2ce1ddab,0xe88,0x2ce1636e);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((iRam200ecc84 != 0) && (*(code **)(iRam200ecc84 + 0xc) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c9d1598. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam200ecc84 + 0xc))();
    return;
  }
  func_0x0cbbadf0(0,0x2ce19ef5,0x2ce1ddb4);
  FUN_0ca3dfe4(0x2ce1ddab,0xe89,0x2ce16392);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


