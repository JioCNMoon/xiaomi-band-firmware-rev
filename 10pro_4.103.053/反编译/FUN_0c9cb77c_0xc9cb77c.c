// FUN_0c9cb77c @ 0xc9cb77c  (thumb)

undefined4 FUN_0c9cb77c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (3 < param_1) {
    func_0x0cbbadf0(0,0x2ce18c14,param_1,param_4,param_4);
    FUN_0ca3dfe4(0x2ce24776,0x337,0x2ce18c28);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  uVar1 = *(undefined4 *)(param_1 * 4 + 0x2012850c);
  *(undefined4 *)(param_1 * 4 + 0x2012850c) = param_2;
  return uVar1;
}


