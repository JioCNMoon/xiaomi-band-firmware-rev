// FUN_0c9d15b4 @ 0xc9d15b4  (thumb)

void FUN_0c9d15b4(int param_1)

{
  if ((param_1 == 0) || (param_1 != 0x200ecb38)) {
    func_0x0cbbadf0(0,0x2ce19ef5,0x2ce1dda2);
    FUN_0ca3dfe4(0x2ce1dd99,0xe99,0x2ce1636e);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((iRam200ecc84 != 0) && (*(code **)(iRam200ecc84 + 8) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c9d15fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam200ecc84 + 8))();
    return;
  }
  func_0x0cbbadf0(0,0x2ce19ef5,0x2ce1dda2);
  FUN_0ca3dfe4(0x2ce1dd99,0xe9a,0x2ce163c9);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


