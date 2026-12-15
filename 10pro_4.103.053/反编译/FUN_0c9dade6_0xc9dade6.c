// FUN_0c9dade6 @ 0xc9dade6  (thumb)

uint FUN_0c9dade6(uint param_1)

{
  uint uVar1;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    func_0x0cbbadf0(0,0x2ce17cdb);
    FUN_0ca3dfe4(0x2ce24083,0x42d,0x2ce17cf0);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((int)(param_1 << 0x1c) < 0) {
    func_0x0cbbadf0(0,0x2ce17d08);
    FUN_0ca3dfe4(0x2ce24083,0x42e,0x2ce17d1f);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  uVar1 = 1 << (param_1 & 0xf) & *(uint *)(*(int *)((param_1 >> 4) * 4 + 0x2ce24174) + 0x1c) & 0xff;
  if (uVar1 != 0) {
    uVar1 = 1;
  }
  return uVar1;
}


