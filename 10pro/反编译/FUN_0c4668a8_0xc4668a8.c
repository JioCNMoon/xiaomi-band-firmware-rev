// FUN_0c4668a8 @ 0xc4668a8  (thumb)

void FUN_0c4668a8(void)

{
  int iVar1;
  int unaff_r8;
  int unaff_r9;
  
  FUN_0c465190();
  if (unaff_r8 < 1) {
LAB_0c4668e2:
    func_0x0c4c7aa8();
    FUN_0c9dacb8();
    iVar1 = FUN_0c9daefc();
  }
  else {
    iVar1 = 0;
    do {
      while( true ) {
        if (*(int *)(unaff_r9 + 8) != 0) {
          func_0x0c4c7aa8();
        }
        *(undefined4 *)(unaff_r9 + 8) = 0;
        if (*(int *)(unaff_r9 + 4) != 0) {
          func_0x0c4c7aa8();
        }
        *(undefined4 *)(unaff_r9 + 4) = 0;
        if (*(int *)(unaff_r9 + 0xc) == 0) break;
        iVar1 = iVar1 + 1;
        func_0x0c4c7aa8();
        *(undefined4 *)(unaff_r9 + 0xc) = 0;
        unaff_r9 = unaff_r9 + 0x10;
        if (iVar1 == unaff_r8) goto LAB_0c4668e2;
      }
      iVar1 = iVar1 + 1;
      unaff_r9 = unaff_r9 + 0x10;
    } while (unaff_r8 != iVar1);
    func_0x0c4c7aa8();
    FUN_0c9dacb8();
    iVar1 = FUN_0c9daefc();
  }
  if (iVar1 != 0) {
    return;
  }
  AidLocationError(1);
  return;
}


