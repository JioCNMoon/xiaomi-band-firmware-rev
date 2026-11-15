/* NEW_IMAGE_INDEX @ 0xc312d1c */

undefined4 NEW_IMAGE_INDEX(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r8;
  
  do {
    *(undefined4 *)(unaff_r8 + 4) = *unaff_r4;
    func_0x0c312c68(unaff_r4);
    unaff_r4 = unaff_r5;
    if (unaff_r6 != 0) {
      return 0;
    }
    while( true ) {
      if (unaff_r4 == (undefined4 *)0x0) {
        return 0;
      }
      unaff_r5 = (undefined4 *)*unaff_r4;
      func_0x0c130d74(6);
      puVar2 = *(undefined4 **)(unaff_r8 + 4);
      if (*(undefined4 **)(unaff_r8 + 4) == unaff_r4) break;
      do {
        puVar1 = puVar2;
        puVar2 = (undefined4 *)*puVar1;
      } while (puVar2 != unaff_r4);
      *puVar1 = *unaff_r4;
      func_0x0c312c68(unaff_r4);
      unaff_r4 = unaff_r5;
    }
  } while( true );
}

