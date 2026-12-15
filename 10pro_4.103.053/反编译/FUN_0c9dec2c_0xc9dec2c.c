// FUN_0c9dec2c @ 0xc9dec2c  (thumb)

void FUN_0c9dec2c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  if (bRam20128468 != param_1) {
    func_0x0cbbadf0(0,0x2ce18bc7,0x2ce246d0,param_1,(uint)bRam20128468,param_2,param_3);
    FUN_0ca3dfe4(0x2ce246bc,0x1f8,0x2ce18bea);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (pcRam20128464 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c9dec5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam20128464)();
    return;
  }
  return;
}


