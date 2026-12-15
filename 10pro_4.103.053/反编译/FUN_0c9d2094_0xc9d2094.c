// FUN_0c9d2094 @ 0xc9d2094  (thumb)

undefined4 FUN_0c9d2094(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = param_4;
  if (((param_1 != 0) && (uVar1 = 0x200ecb38, param_1 == 0x200ecb38)) && (param_2 != 0)) {
    if (*(char *)(param_2 + 10) == '\0') {
      uVar1 = 0xffffffda;
    }
    else {
      func_0x0cbbadf0(0xa90,0x2ce1643e,param_3,*(char *)(param_2 + 10),param_4);
      uVar1 = 0xffffffea;
    }
    return uVar1;
  }
  func_0x0cbbadf0(0,0x2ce19ef5,0x2ce1dd6f,uVar1,param_4);
  FUN_0ca3dfe4(0x2ce1dd67,0x10ff,0x2ce165fd);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


