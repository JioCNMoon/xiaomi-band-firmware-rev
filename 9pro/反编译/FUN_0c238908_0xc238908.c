// FUN_0c238908 @ 0xc238908  (thumb)

void FUN_0c238908(void)

{
  int iVar1;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined4 uStack00000000;
  
  do {
    uStack00000000 = *(undefined4 *)(in_r3 + unaff_r4 * 4);
    FUN_0c06b0e8(6);
    *(undefined1 *)(unaff_r7 + 8) = 0xff;
    do {
      unaff_r4 = unaff_r4 + 1;
      if ((int)(uint)*(ushort *)(unaff_r5 + 0x10) <= unaff_r4) {
        FUN_0c44f53e();
        return;
      }
      iVar1 = FUN_0c238854(*(undefined4 *)(*(int *)(unaff_r5 + 0x14) + unaff_r4 * 4));
    } while (-1 < iVar1);
    in_r3 = *(int *)(unaff_r5 + 0x14);
  } while( true );
}


