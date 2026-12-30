// FUN_0c4668c8 @ 0xc4668c8  (thumb)

void FUN_0c4668c8(void)

{
  int *piVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r8;
  
  do {
    func_0x0c4c7aa8();
    iVar2 = unaff_r4;
    do {
      *(undefined4 *)(iVar2 + 4) = unaff_r6;
      if (*(int *)(iVar2 + 0xc) == 0) {
        if (unaff_r8 == unaff_r5 + 1) {
          func_0x0c4c7aa8();
          FUN_0c9dacb8();
          iVar2 = FUN_0c9daefc();
          goto joined_r0x0c46691e;
        }
      }
      else {
        func_0x0c4c7aa8();
        *(undefined4 *)(iVar2 + 0xc) = unaff_r6;
        if (unaff_r5 + 1 == unaff_r8) {
          func_0x0c4c7aa8();
          FUN_0c9dacb8();
          iVar2 = FUN_0c9daefc();
joined_r0x0c46691e:
          if (iVar2 != 0) {
            return;
          }
          AidLocationError(1);
          return;
        }
      }
      unaff_r5 = unaff_r5 + 1;
      unaff_r4 = iVar2 + 0x10;
      if (*(int *)(iVar2 + 0x18) != 0) {
        func_0x0c4c7aa8();
      }
      piVar1 = (int *)(iVar2 + 0x14);
      *(undefined4 *)(iVar2 + 0x18) = unaff_r6;
      iVar2 = unaff_r4;
    } while (*piVar1 == 0);
  } while( true );
}


