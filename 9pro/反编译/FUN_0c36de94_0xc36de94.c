// FUN_0c36de94 @ 0xc36de94  (thumb)

int FUN_0c36de94(int param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  
  do {
    if (param_1 == 0) {
      return unaff_r4;
    }
    do {
      unaff_r8 = unaff_r8 + 1;
      if (unaff_r8 == unaff_r9) {
        return 0;
      }
      unaff_r4 = *(int *)(*(int *)(unaff_r5 + 0x18) + unaff_r8 * 4);
      iVar1 = *(int *)(unaff_r4 + 0x10);
    } while (iVar1 == 0);
    *(int *)(unaff_r7 + 4) = iVar1;
    func_0x0c434888(iVar1);
    param_1 = FUN_0c4593c0();
  } while( true );
}


