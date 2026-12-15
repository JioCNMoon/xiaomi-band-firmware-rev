// FUN_0c0c36f6 @ 0xc0c36f6  (thumb)

int FUN_0c0c36f6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    FUN_0c0ee2b0(0,0x200a3f87,param_3,param_4,param_1,param_2);
    func_0x0c0eec3c(0x200a379b,0x761,0x200a3f99);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (*(char *)(param_1 * 0x18 + 0x200b8798) == '\0') {
    FUN_0c0ee2b0(0,0x200a3faf,0x200b8798,0,param_1,param_2);
    func_0x0c0eec3c(0x200a379b,0x762,0x200a3fc3);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  iVar1 = FUN_0c0c4378();
  if ((iVar1 << 7 < 0) && (*(char *)(param_1 + 0x200b8794) == '\x04')) {
    iVar1 = FUN_0c0c5034(param_1,param_2);
    if (iVar1 != 1) {
      iVar1 = *(int *)(param_1 * 4 + 0x200b877c);
      if (iVar1 == 0) {
        *(undefined1 *)(param_1 + 0x200b8794) = 0;
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_0c0c3028(param_1,*(undefined4 *)(param_1 * 4 + 0x200b878c),
                             *(undefined4 *)(param_1 * 4 + 0x200b8784),iVar1,param_2);
      }
    }
  }
  else {
    iVar1 = 10;
  }
  return iVar1;
}


