// FUN_0c9d1fc8 @ 0xc9d1fc8  (thumb)

undefined4 FUN_0c9d1fc8(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = param_4;
  if (((param_1 != 0) && (uVar2 = 0x200ecb38, param_1 == 0x200ecb38)) && (param_2 != (char *)0x0)) {
    cVar1 = *param_2;
    if ((cVar1 == '\0') && (cVar1 = param_2[10], cVar1 == '\0')) {
      uVar2 = 0xffffffda;
    }
    else {
      func_0x0cbbadf0(0xa90,0x2ce1643e,param_3,cVar1,param_4);
      uVar2 = 0xffffffea;
    }
    return uVar2;
  }
  func_0x0cbbadf0(0,0x2ce19ef5,0x2ce1dd7c,uVar2,param_4);
  FUN_0ca3dfe4(0x2ce1dd77,0x1127,0x2ce165c0);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}


