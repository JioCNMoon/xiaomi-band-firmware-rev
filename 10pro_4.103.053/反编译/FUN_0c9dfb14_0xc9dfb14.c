// FUN_0c9dfb14 @ 0xc9dfb14  (thumb)

uint FUN_0c9dfb14(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  
  if (3 < param_1) {
    func_0x0cbbadf0(0,0x2ce18c14,param_1,param_4,param_4);
    FUN_0ca3dfe4(0x2ce247d9,0x2b5,0x2ce18c28);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  puVar1 = *(uint **)(param_1 * 0xc + 0x2ce24860);
  if ((int)(puVar1[0x12] << 0x1f) < 0) {
    func_0x0cbbadf0(0,0x2ce18d83,param_1,puVar1,param_4);
    FUN_0ca3dfe4(0x2ce247d9,0x2b6,0x2ce18da0);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  return *puVar1 & 0xff;
}


