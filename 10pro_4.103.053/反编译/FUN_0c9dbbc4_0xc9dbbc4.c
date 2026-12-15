// FUN_0c9dbbc4 @ 0xc9dbbc4  (thumb)

uint FUN_0c9dbbc4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  if (0x54 < param_1) {
    func_0x0cbbadf0(0,0x2ce17fe5,param_1,0x55,param_4);
    FUN_0ca3dfe4(0x2ce242bb,0x15b,0x2ce18003);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (1 < param_1 - 0x50) {
    if (param_1 - 0x52 < 3) {
      uVar2 = func_0x0cbbb530();
    }
    else {
      iVar1 = FUN_0c9db8c8();
      uVar2 = FUN_0c9db944(param_1);
      uVar2 = (uint)((1 << (uVar2 & 0xff) & *(uint *)(*(int *)(iVar1 * 4 + 0x2ce24360) + 0x50)) != 0
                    );
    }
    return uVar2;
  }
  uVar2 = (*(code *)0x2a1967)();
  return uVar2;
}


