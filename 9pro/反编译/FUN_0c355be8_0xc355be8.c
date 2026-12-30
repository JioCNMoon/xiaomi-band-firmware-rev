// FUN_0c355be8 @ 0xc355be8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c355be8(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int in_r3;
  int unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r7;
  int unaff_r9;
  
  if (in_r3 == 0) {
    *(undefined1 *)(unaff_r4 + 0x18) = 0xd;
    *(undefined4 *)(unaff_r4 + 0x1c) = *unaff_r7;
    FUN_0c469c3a(unaff_r7 + 7);
  }
  else {
    uVar2 = 0x526;
    while( true ) {
      FUN_0c064b8a(_FUN_0c3557c8,uVar2,0);
      iVar1 = FUN_0c35272c();
      if ((iVar1 != 0) && (iVar1 = FUN_0c35272c(), iVar1 != 0)) {
        iVar1 = FUN_0c426226(unaff_r9 + 0x18);
        if (iVar1 == 0) {
          return;
        }
        func_0x0c4349c0(iVar1,0,0x10);
        return;
      }
      if (*(char *)(unaff_r4 + 0x18) == '\0') break;
      uVar2 = 0x2ca;
    }
    iVar3 = *unaff_r5;
    iVar1 = unaff_r5[1];
    *(undefined1 *)(unaff_r4 + 0x18) = 3;
    *(int *)(unaff_r4 + 0x1c) = iVar3 - iVar1;
  }
  return;
}


