//  @ 0xc41eb14  (thumb)

void FUN_0c41eb14(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r7;
  
  do {
    iVar1 = func_0x0c434c78(unaff_r4);
    if (iVar1 != 0) {
      func_0x0c068350(unaff_r7 + 0x68,0x100);
      FUN_0c41ea74(unaff_r7 + 0x68);
    }
    do {
      iVar1 = func_0x0c064198();
      if (iVar1 == 0) {
        func_0x0c064170();
        return;
      }
      unaff_r4 = iVar1 + 1;
      iVar1 = func_0x0c434c78(unaff_r4);
    } while (iVar1 == 0);
  } while( true );
}


