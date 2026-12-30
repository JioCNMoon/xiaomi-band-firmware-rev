// FUN_0c68e2d4 @ 0xc68e2d4  (thumb)

void FUN_0c68e2d4(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  
  *(char *)(unaff_r4 + 0xff) = (char)unaff_r6;
  (**(code **)(unaff_r4 + 0x108))();
  *(int *)(unaff_r4 + 0x128) = *(int *)(unaff_r4 + 0x128) + 1;
  *(undefined4 *)(unaff_r4 + 0x100) = 1;
  *(undefined1 *)(unaff_r4 + unaff_r6) = 0x3c;
  *(undefined1 *)(unaff_r4 + 0x104) = 0x3c;
  FUN_0c68e89c();
  if (*(char *)(unaff_r4 + 0x104) == '>') {
    FUN_0c689e18();
  }
  iVar1 = *(int *)(unaff_r4 + 0x100);
  if (iVar1 == 0xff) {
    iVar1 = 0;
    *(undefined1 *)(unaff_r4 + 0xff) = 0;
    (**(code **)(unaff_r4 + 0x108))();
    *(int *)(unaff_r4 + 0x128) = *(int *)(unaff_r4 + 0x128) + 1;
    iVar2 = 1;
  }
  else {
    iVar2 = iVar1 + 1;
  }
  *(int *)(unaff_r4 + 0x100) = iVar2;
  *(undefined1 *)(unaff_r4 + iVar1) = 0x3e;
  *(undefined1 *)(unaff_r4 + 0x104) = 0x3e;
  *(undefined4 *)(unaff_r4 + 0x114) = unaff_r8;
  *(undefined4 *)(unaff_r4 + 0x148) = unaff_r7;
  return;
}


