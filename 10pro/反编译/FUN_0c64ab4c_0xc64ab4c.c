// FUN_0c64ab4c @ 0xc64ab4c  (thumb)

undefined1 FUN_0c64ab4c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  do {
    if (param_3 == *(byte *)(unaff_r7 + 6)) {
      unaff_r6 = unaff_r4;
    }
    do {
      unaff_r4 = *(int *)(unaff_r4 + 4);
      if (unaff_r4 == unaff_r5) {
        if (unaff_r6 != 0) {
          return *(undefined1 *)(unaff_r6 + 0x5a);
        }
        return 0;
      }
      iVar1 = FUN_0c2e8f5c(unaff_r4 + 8);
    } while (iVar1 != 0);
    param_3 = (uint)*(byte *)(unaff_r4 + 0x5a);
  } while( true );
}


