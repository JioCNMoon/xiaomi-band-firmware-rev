// FUN_0c0afffe @ 0xc0afffe  (thumb)

undefined4 FUN_0c0afffe(void)

{
  ushort *in_r3;
  ushort *puVar1;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  
  do {
    puVar1 = in_r3 + 1;
    *in_r3 = (ushort)((unaff_r5 - 2U & 0xff) << 8) | 1;
    do {
      unaff_r6 = unaff_r6 + 1;
      unaff_r5 = *unaff_r6;
      if (unaff_r5 == 0) {
        *puVar1 = 0;
        *(undefined1 *)(*(int *)(unaff_r4 + 0x40) + 0xb) = 1;
        return 0;
      }
      in_r3 = puVar1;
    } while (5 < unaff_r5 - 3U);
  } while( true );
}


