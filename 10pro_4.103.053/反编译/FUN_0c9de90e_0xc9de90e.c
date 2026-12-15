// FUN_0c9de90e @ 0xc9de90e  (thumb)

void FUN_0c9de90e(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  char in_ZR;
  
  if (in_ZR == '\0') {
    uVar2 = uRam40200194;
    if (param_1 == 0) {
      uVar1 = (uint)*(byte *)(param_2 + 0x2ce2459c) << 0x10;
      uVar2 = uRam40200194 & 0xfffcffff | uVar1;
      if (*(byte *)(param_2 + 0x2ce2459c) == 2) {
        uVar2 = uRam40200194 & 0xfffc00ff | uVar1 | (param_3 & 0xff) << 8;
      }
    }
    uRam40200194 = uVar2;
    return;
  }
  func_0x0cbbadf0(0,0x2ce18b32,0x2ce24542,param_4,param_4);
  FUN_0ca3dfe4(0x2ce2452c,0x456,0x2ce18b45);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


