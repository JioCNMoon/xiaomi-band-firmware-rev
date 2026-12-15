// FUN_0c9dbb32 @ 0xc9dbb32  (thumb)

void FUN_0c9dbb32(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    func_0x0cbbadf0(0,0x2ce17fe5,param_1,0x55);
    FUN_0ca3dfe4(0x2ce242d0,0x13c,0x2ce18003);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (param_1 - 0x50U < 2) {
    (*(code *)0x2a18f7)(param_1,0,param_3,param_4);
    return;
  }
  if (param_1 - 0x52U < 3) {
    (*(code *)0x2a1a75)();
    return;
  }
  iVar1 = FUN_0c9db8c8();
  uVar2 = FUN_0c9db944(param_1);
  *(int *)(*(int *)(iVar1 * 4 + 0x2ce24360) + 0xc) = 1 << (uVar2 & 0xff);
  return;
}


