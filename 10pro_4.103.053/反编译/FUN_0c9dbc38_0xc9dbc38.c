// FUN_0c9dbc38 @ 0xc9dbc38  (thumb)

uint FUN_0c9dbc38(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  if (0x54 < param_1) {
    func_0x0cbbadf0(0,0x2ce17fe5,param_1,0x55,param_4);
    FUN_0ca3dfe4(0x2ce242a2,0x17a,0x2ce18003);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (2 < param_1 - 0x52) {
    iVar1 = FUN_0c9db8c8();
    uVar2 = FUN_0c9db944(param_1);
    return (uint)((1 << (uVar2 & 0xff) & **(uint **)(iVar1 * 4 + 0x2ce24360)) != 0);
  }
  uVar2 = (*(code *)0x2a1a77)();
  return uVar2;
}


