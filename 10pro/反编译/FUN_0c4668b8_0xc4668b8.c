// FUN_0c4668b8 @ 0xc4668b8  (thumb)

void FUN_0c4668b8(void)

{
  int unaff_r4;
  int unaff_r5;
  int iVar1;
  int unaff_r8;
  
  iVar1 = unaff_r5;
  do {
    while( true ) {
      if (*(int *)(unaff_r4 + 8) != 0) {
        func_0x0c4c7aa8();
      }
      *(int *)(unaff_r4 + 8) = unaff_r5;
      if (*(int *)(unaff_r4 + 4) != 0) {
        func_0x0c4c7aa8();
      }
      *(int *)(unaff_r4 + 4) = unaff_r5;
      if (*(int *)(unaff_r4 + 0xc) == 0) break;
      iVar1 = iVar1 + 1;
      func_0x0c4c7aa8();
      *(int *)(unaff_r4 + 0xc) = unaff_r5;
      unaff_r4 = unaff_r4 + 0x10;
      if (iVar1 == unaff_r8) {
        func_0x0c4c7aa8();
        FUN_0c9dacb8();
        iVar1 = FUN_0c9daefc();
joined_r0x0c46691e:
        if (iVar1 == 0) {
          AidLocationError(1);
          return;
        }
        return;
      }
    }
    iVar1 = iVar1 + 1;
    unaff_r4 = unaff_r4 + 0x10;
  } while (unaff_r8 != iVar1);
  func_0x0c4c7aa8();
  FUN_0c9dacb8();
  iVar1 = FUN_0c9daefc();
  goto joined_r0x0c46691e;
}


