// FUN_0c9de838 @ 0xc9de838  (thumb)

void FUN_0c9de838(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  char in_ZR;
  
  if (in_ZR != '\0') {
    func_0x0cbbadf0(0,0x2ce18b32,0x2ce2456a);
    FUN_0ca3dfe4(0x2ce24558,0x3fb,0x2ce18b45);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (param_1 != 3) {
    puVar2 = *(uint **)(param_1 * 4 + 0x2ce24654);
    uVar1 = *puVar2;
    if (param_1 == 4) {
      if (*(byte *)(param_4 + 0x2ce2459e) == 0xff) {
        func_0x0cbbadf0(0,0x2ce18b76,0x2ce2456a);
        FUN_0ca3dfe4(0x2ce24558,0x400,0x2ce18b8e);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      uVar1 = uVar1 & 0xffffffcf | (*(byte *)(param_4 + 0x2ce2459e) & 0xf) << 4;
    }
    else {
      if (*(byte *)(param_4 + 0x2ce245e1) == 0xff) {
        func_0x0cbbadf0(0,0x2ce18b76,0x2ce2456a);
        FUN_0ca3dfe4(0x2ce24558,0x405,0x2ce18baa);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      uVar1 = uVar1 & 0xfffff0ff | (*(byte *)(param_4 + 0x2ce245e1) & 0xf) << 8;
    }
    if (*(char *)(param_4 + 0x2ce245e1) == '\x05') {
      uVar1 = uVar1 | 2;
    }
    else {
      uVar1 = uVar1 & 0xfffffffd;
    }
    *puVar2 = uVar1;
    return;
  }
  func_0x0cbbadf0(0,0x2ce18b32,0x2ce2456a);
  FUN_0ca3dfe4(0x2ce24558,0x3fc,0x2ce18b5d);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


