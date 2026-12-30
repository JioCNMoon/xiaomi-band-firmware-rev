// FUN_0c4695ac @ 0xc4695ac  (thumb)

void FUN_0c4695ac(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  do {
    iVar1 = *unaff_r6;
    *(undefined4 *)(unaff_r7 + 4) = param_1;
    FUN_0c4693c8(param_1,iVar1);
    *(undefined4 *)(*(int *)(unaff_r4 + 0x18) + unaff_r5 * 4) = *(undefined4 *)(unaff_r7 + 4);
    while( true ) {
      unaff_r5 = unaff_r5 + 1;
      if (unaff_r8 == unaff_r5) {
        *(int *)(unaff_r4 + 0xc) = unaff_r8;
        *(undefined1 *)(unaff_r4 + 4) = 7;
        return;
      }
      *(int *)(unaff_r7 + 4) = unaff_r5 * 4;
      unaff_r6 = unaff_r6 + 1;
      if ((*unaff_r6 != 0) && (*(int *)(*(int *)(*unaff_r6 + 0xc) + 0x10) != 0)) break;
      FUN_0c35e5e0(3);
    }
    param_1 = FUN_0c4916d8(0x20);
  } while( true );
}


