// FUN_0c2150cc @ 0xc2150cc  (thumb)

void FUN_0c2150cc(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 uVar2;
  int unaff_r7;
  
  if (*(char *)(unaff_r4 + 0x10) == '\0') {
    *(undefined1 *)(unaff_r7 + 0x14) = 1;
    uVar2 = *(undefined4 *)(unaff_r4 + 0x20);
  }
  else {
    *(undefined1 *)(unaff_r7 + 0x14) = 0;
    uVar2 = *(undefined4 *)(unaff_r4 + 0x24);
  }
  iVar1 = FUN_0c2180f4();
  if (iVar1 != 0) {
    FUN_0c2131ac(uVar2);
  }
  return;
}


