// FUN_0c9d1900 @ 0xc9d1900  (thumb)

void FUN_0c9d1900(byte param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = iRam200ecbb8;
  if (0 < iRam200ecbb8) {
    func_0x0cbbadf0(0,0x2ce19ef5,0x2ce1dd08);
    FUN_0ca3dfe4(0x2ce1dcfb,0xb03,0x2ce16509);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  iVar2 = iRam200ecbb8 * 0x50;
  *(byte *)(iVar2 + 0x200ecbec) = param_1;
  *(char *)(iVar2 + 0x200ecbed) = (char)param_2;
  if (iVar3 != 5) {
    uVar4 = uRam40200194;
    if (iVar3 == 0) {
      uVar1 = (uint)*(byte *)(param_2 + 0x2ce2459c) << 0x10;
      uVar4 = uRam40200194 & 0xfffcffff | uVar1;
      if (*(byte *)(param_2 + 0x2ce2459c) == 2) {
        uVar4 = uRam40200194 & 0xfffc00ff | uVar1 | (uint)param_1 << 8;
      }
    }
    uRam40200194 = uVar4;
    return;
  }
  func_0x0cbbadf0(0,0x2ce18b32,0x2ce24542,param_4,param_4);
  FUN_0ca3dfe4(0x2ce2452c,0x456,0x2ce18b45);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


