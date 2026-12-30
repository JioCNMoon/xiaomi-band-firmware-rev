// FUN_0c2ff5e8 @ 0xc2ff5e8  (thumb)

int FUN_0c2ff5e8(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  code *unaff_r5;
  
  FUN_0c129b1c();
  if (*(char *)(unaff_r4 + -4) != '\0') {
    FUN_0c144f08();
    (*unaff_r5)(10,1);
    return 0;
  }
  iVar1 = Failed(&UNK_0c3bfb49);
  *(int *)(unaff_r4 + 0x1c) = iVar1;
  if (iVar1 == 0) {
    iVar1 = 3;
    uVar2 = 0;
  }
  else {
    iVar1 = Failed(&UNK_0c3bf5d1);
    *(int *)(unaff_r4 + 0x20) = iVar1;
    if (iVar1 == 0) {
      iVar1 = 3;
      uVar2 = *(undefined4 *)(unaff_r4 + 0x1c);
    }
    else {
      iVar1 = create_measure();
      if (iVar1 == 0) {
        *(undefined1 *)(unaff_r4 + -4) = 1;
        FUN_0c144f08();
        (*unaff_r5)(10,1);
        return 0;
      }
      uVar2 = *(undefined4 *)(unaff_r4 + 0x1c);
    }
  }
  FUN_0c2e9120(uVar2);
  *(undefined4 *)(unaff_r4 + 0x1c) = 0;
  FUN_0c2e9120(*(undefined4 *)(unaff_r4 + 0x20));
  *(undefined4 *)(unaff_r4 + 0x20) = 0;
  FUN_0c144f08(0x20104708);
  (*unaff_r5)(10,0);
  return iVar1;
}


