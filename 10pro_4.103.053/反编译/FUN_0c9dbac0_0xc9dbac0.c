// FUN_0c9dbac0 @ 0xc9dbac0  (thumb)

void FUN_0c9dbac0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  if (0x54 < param_1) {
    func_0x0cbbadf0(0,0x2ce17fe5,param_1,0x55);
    FUN_0ca3dfe4(0x2ce242e1,0x117,0x2ce18003);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (param_1 - 0x50 < 2) {
    (*(code *)0x2a18f7)(param_1,1,param_3,param_4);
    return;
  }
  if (param_1 - 0x52 < 3) {
    (*(code *)0x2a1a73)();
    return;
  }
  iVar1 = FUN_0c9db8c8();
  uVar2 = FUN_0c9db944(param_1);
  **(int **)(iVar1 * 4 + 0x2ce24360) = 1 << (uVar2 & 0xff);
  return;
}


