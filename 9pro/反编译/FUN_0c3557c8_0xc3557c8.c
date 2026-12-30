// FUN_0c3557c8 @ 0xc3557c8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3557c8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r9;
  
  while( true ) {
    FUN_0c355488();
    if (*(char *)(unaff_r4 + 0x18) != '\0') {
      return;
    }
    FUN_0c354820();
    if (*(char *)(unaff_r4 + 0x18) != '\0') {
      return;
    }
    iVar1 = FUN_0c35272c();
    if (iVar1 == 0) break;
    FUN_0c354820();
    if (*(char *)(unaff_r4 + 0x18) != '\0') {
      return;
    }
  }
  iVar1 = FUN_0c35272c();
  if (iVar1 == 0) {
    if (*(char *)(unaff_r4 + 0x18) == '\0') {
      iVar1 = *unaff_r5 - unaff_r5[1];
      uVar3 = 7;
      goto LAB_0c35568e;
    }
    uVar2 = 0x2b3;
  }
  else {
    iVar1 = FUN_0c3553a0();
    if (iVar1 != 0) {
      return;
    }
    if (*(char *)(unaff_r4 + 0x18) == '\0') {
      iVar1 = *unaff_r5 - unaff_r5[1];
      uVar3 = 0x10;
      goto LAB_0c35568e;
    }
    uVar2 = 0x2af;
  }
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
  iVar1 = *unaff_r5 - unaff_r5[1];
  uVar3 = 3;
LAB_0c35568e:
  *(undefined1 *)(unaff_r4 + 0x18) = uVar3;
  *(int *)(unaff_r4 + 0x1c) = iVar1;
  return;
}


