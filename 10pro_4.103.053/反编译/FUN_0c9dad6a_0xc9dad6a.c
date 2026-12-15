// FUN_0c9dad6a @ 0xc9dad6a  (thumb)

undefined4 FUN_0c9dad6a(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  bool in_ZR;
  bool in_CY;
  
  uVar1 = param_1 >> 4;
  if (in_CY && !in_ZR) {
    func_0x0cbbadf0(0,0x2ce17cdb,uVar1,param_4,param_4);
    FUN_0ca3dfe4(0x2ce240b9,0x3e0,0x2ce17cf0);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((int)(param_1 << 0x1c) < 0) {
    func_0x0cbbadf0(0,0x2ce17d08,uVar1,param_1 & 0xf,param_4);
    FUN_0ca3dfe4(0x2ce240b9,0x3e1,0x2ce17d1f);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  return *(undefined4 *)(*(int *)(uVar1 * 4 + 0x2ce24174) + ((param_1 & 0xf) + 8) * 0x20 + 4);
}


