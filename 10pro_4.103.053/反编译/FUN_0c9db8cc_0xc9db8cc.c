// FUN_0c9db8cc @ 0xc9db8cc  (thumb)

int FUN_0c9db8cc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    iVar1 = 0;
  }
  else if (param_1 - 0x20U < 0x20) {
    iVar1 = 1;
  }
  else {
    if (0x1f < param_1 - 0x40U) {
      func_0x0cbbadf0(0,0x2ce17f5f,0x2ce24346,param_4,param_1,param_2,param_3);
      FUN_0ca3dfe4(0x2ce24331,0x8c,0x2ce146ec);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    iVar1 = 2;
  }
  if (*(int *)(iVar1 * 4 + 0x2ce24360) == 0) {
    func_0x0cbbadf0(0,0x2ce17f74,0x2ce24346,iVar1,param_4,param_2,param_3);
    FUN_0ca3dfe4(0x2ce24331,0x87,0x2ce17f95);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  return iVar1;
}


