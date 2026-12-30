// FUN_0c0ef65e @ 0xc0ef65e  (thumb)

void FUN_0c0ef65e(void)

{
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  code *unaff_r8;
  uint uStack00000000;
  
  do {
    uStack00000000 = (uint)*(ushort *)(unaff_r4 + 4);
    (*unaff_r8)(*unaff_r4);
    do {
      unaff_r5 = *(int *)(unaff_r5 + 4);
      if (unaff_r5 == unaff_r6) {
        return;
      }
    } while ((*(int *)(unaff_r5 + 8) == 0) ||
            (unaff_r8 = *(code **)(*(int *)(unaff_r5 + 8) + 0x6c), unaff_r8 == (code *)0x0));
  } while( true );
}


