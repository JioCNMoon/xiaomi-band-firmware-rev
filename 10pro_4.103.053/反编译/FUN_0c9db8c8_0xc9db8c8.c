// FUN_0c9db8c8 @ 0xc9db8c8  (thumb)

int FUN_0c9db8c8(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_1 < 0x20) {
    iVar1 = 0;
  }
  else if (param_1 - 0x20 < 0x20) {
    iVar1 = 1;
  }
  else {
    if (0x1f < param_1 - 0x40) {
      func_0x0cbbadf0(0,0x2ce17f5f,0x2ce24346,param_1,param_1,param_2,param_3);
      FUN_0ca3dfe4(0x2ce24331,0x8c,0x2ce146ec);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    iVar1 = 2;
  }
  if (*(int *)(iVar1 * 4 + 0x2ce24360) == 0) {
    func_0x0cbbadf0(0,0x2ce17f74,0x2ce24346,iVar1,param_1,param_2,param_3);
    FUN_0ca3dfe4(0x2ce24331,0x87,0x2ce17f95);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  return iVar1;
}


