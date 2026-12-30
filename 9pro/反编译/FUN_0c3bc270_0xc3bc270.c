// FUN_0c3bc270 @ 0xc3bc270  (thumb)

void FUN_0c3bc270(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  
  do {
    uVar1 = 0x7f;
    while( true ) {
      FUN_0c1c304a(unaff_r5,uVar1,0);
      do {
        unaff_r6 = *(int **)((int)unaff_r6 + *(int *)(unaff_r4 + 0x38) + 4);
        if (unaff_r6 == (int *)0x0) {
          return;
        }
        unaff_r5 = *unaff_r6;
      } while (unaff_r5 == 0);
      if ((unaff_r5 != *(int *)(unaff_r4 + 0x28)) && (unaff_r5 != *(int *)(unaff_r4 + 0x24))) break;
      uVar1 = FUN_0c3bc1e6();
    }
  } while( true );
}


