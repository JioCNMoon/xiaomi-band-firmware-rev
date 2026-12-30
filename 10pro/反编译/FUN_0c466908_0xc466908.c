// FUN_0c466908 @ 0xc466908  (thumb)

void FUN_0c466908(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r8;
  char in_ZR;
  
  do {
    iVar1 = unaff_r4;
    if (in_ZR != '\0') {
      func_0x0c4c7aa8();
      FUN_0c9dacb8();
      iVar1 = FUN_0c9daefc();
joined_r0x0c4668f0:
      if (iVar1 == 0) {
        AidLocationError(1);
        return;
      }
      return;
    }
    while( true ) {
      unaff_r4 = iVar1 + 0x10;
      if (*(int *)(iVar1 + 0x18) != 0) {
        func_0x0c4c7aa8();
      }
      *(undefined4 *)(iVar1 + 0x18) = unaff_r6;
      if (*(int *)(iVar1 + 0x14) != 0) {
        func_0x0c4c7aa8();
      }
      *(undefined4 *)(iVar1 + 0x14) = unaff_r6;
      if (*(int *)(iVar1 + 0x1c) == 0) break;
      unaff_r5 = unaff_r5 + 1;
      func_0x0c4c7aa8();
      *(undefined4 *)(iVar1 + 0x1c) = unaff_r6;
      iVar1 = unaff_r4;
      if (unaff_r5 == unaff_r8) {
        func_0x0c4c7aa8();
        FUN_0c9dacb8();
        iVar1 = FUN_0c9daefc();
        goto joined_r0x0c4668f0;
      }
    }
    unaff_r5 = unaff_r5 + 1;
    in_ZR = unaff_r8 == unaff_r5;
  } while( true );
}


