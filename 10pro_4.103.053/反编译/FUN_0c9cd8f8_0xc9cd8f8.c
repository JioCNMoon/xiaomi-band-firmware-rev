// FUN_0c9cd8f8 @ 0xc9cd8f8  (thumb)

uint FUN_0c9cd8f8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  if (*(char *)(param_1 * 0x18 + 0x20120600) == '\0') {
    func_0x0cbbadf0(0,0x2ce1470e,0x20120600,0,param_4);
    FUN_0ca3dfe4(0x2ce1d794,0x5c7,0x2ce14723);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  FUN_0c9cd89c();
  uVar1 = FUN_0c9cce9c(param_1,param_2);
  if (uVar1 == 0) {
    FUN_0c9cd34c();
    func_0x0cbbb1d0(param_1,6,0);
    func_0x0cbbb1d0(param_1,0xd8,param_2 << 6);
    func_0x0cbbb368(param_1);
    FUN_0c9cd1d4(param_1);
    uVar1 = FUN_0c9cd1b0(param_1);
    func_0x0cbbb428(param_1);
    uVar1 = uVar1 & 4;
    if (uVar1 != 0) {
      uVar1 = 0x13;
    }
    return uVar1;
  }
  return uVar1;
}


