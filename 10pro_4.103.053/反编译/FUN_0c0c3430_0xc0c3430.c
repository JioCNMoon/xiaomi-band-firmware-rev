// FUN_0c0c3430 @ 0xc0c3430  (thumb)

undefined4
FUN_0c0c3430(uint param_1,undefined4 *param_2,int *param_3,int *param_4,undefined4 *param_5)

{
  int iVar1;
  
  if (1 < param_1) {
    FUN_0c0ee2b0(0,0x200a3f87,param_3,param_4,param_4);
    func_0x0c0eec3c(0x200a3828,0xe1,0x200a3f99);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (*(char *)(param_1 * 0x18 + 0x200b8798) != '\0') {
    if (param_1 == 0) {
      if ((uRam200b87a8 & 8) == 0) {
        iVar1 = 1;
      }
      else {
        iVar1 = 2;
      }
    }
    else {
      iVar1 = 1;
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(param_1 * 0x18 + 0x200b87a0);
    }
    if (param_3 != (int *)0x0) {
      *param_3 = iVar1 << 0xf;
    }
    if (param_4 != (int *)0x0) {
      *param_4 = iVar1 << 0xc;
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = *(undefined4 *)(param_1 * 0x18 + 0x200b87a4);
    }
    return 0;
  }
  FUN_0c0ee2b0(0,0x200a3faf,param_3,param_4,param_4);
  func_0x0c0eec3c(0x200a3828,0xe2,0x200a3fc3);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


