// FUN_0c9dbbc6 @ 0xc9dbbc6  (thumb)

uint FUN_0c9dbbc6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    func_0x0cbbadf0(0,0x2ce17fe5,param_1,0x55,param_4);
    FUN_0ca3dfe4(0x2ce242bb,0x15b,0x2ce18003);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (1 < param_1 - 0x50U) {
    if (param_1 - 0x52U < 3) {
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


