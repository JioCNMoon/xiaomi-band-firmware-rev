// FUN_0c939508 @ 0xc939508  (thumb)

void FUN_0c939508(void)

{
  int iVar1;
  int in_r3;
  int *unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  
  do {
    FUN_0c688864(*(undefined4 *)(in_r3 + 0x14),*(uint *)(in_r3 + 0xc) & 0xfffffffe);
    FUN_0c688864(unaff_r4,0x24);
    unaff_r4 = unaff_r5;
    while( true ) {
      if (unaff_r4 == (int *)0x0) {
        iVar1 = *(int *)(unaff_r7 + 4);
        *(undefined4 *)(unaff_r7 + 4) = 0;
        if (iVar1 != 0) {
          FUN_0c688864(iVar1,*(int *)(unaff_r7 + 8) << 2);
        }
        return;
      }
      in_r3 = (int)(unaff_r4 + 2);
      unaff_r5 = (int *)*unaff_r4;
      if ((int)((uint)*(byte *)(unaff_r4 + 5) << 0x1f) < 0) break;
      FUN_0c688864(unaff_r4,0x24);
      unaff_r4 = unaff_r5;
    }
  } while( true );
}


