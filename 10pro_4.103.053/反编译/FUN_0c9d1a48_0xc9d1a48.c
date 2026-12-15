// FUN_0c9d1a48 @ 0xc9d1a48  (thumb)

void FUN_0c9d1a48(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  
  if (0 < iRam200ecbb8) {
    func_0x0cbbadf0(0,0x2ce19ef5,0x2ce1dd48,0x200ecb38,param_4);
    FUN_0ca3dfe4(0x2ce1dd3b,0xaf4,0x2ce16509);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  puVar1 = *(uint **)(iRam200ecbb8 * 4 + 0x2ce24654);
  param_1 = param_1 | *puVar1 & 0xfffffffe;
  if (iRam200ecbb8 == 3) {
    param_1 = param_1 & 0xffffefff;
  }
  *puVar1 = param_1;
  return;
}


