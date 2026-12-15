// FUN_0c9dfb78 @ 0xc9dfb78  (thumb)

void FUN_0c9dfb78(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    func_0x0cbbadf0(0,0x2ce18c14,param_3,param_4,param_4);
    FUN_0ca3dfe4(0x2ce247cb,0x2bd,0x2ce18c28);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  puVar1 = *(undefined4 **)(param_1 * 0xc + 0x2ce24860);
  if ((puVar1[0x12] & 2) != 0) {
    func_0x0cbbadf0(0,0x2ce18dd3,param_3,puVar1,param_4);
    FUN_0ca3dfe4(0x2ce247cb,0x2be,0x2ce18df0);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  *puVar1 = param_2;
  return;
}


