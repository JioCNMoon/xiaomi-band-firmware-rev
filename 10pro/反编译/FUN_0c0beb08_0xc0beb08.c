// FUN_0c0beb08 @ 0xc0beb08  (thumb)

void FUN_0c0beb08(void)

{
  undefined4 uVar1;
  int iVar2;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined1 unaff_r11;
  
  while( true ) {
    unaff_r4 = unaff_r4 + 1;
    unaff_r5 = unaff_r5 + unaff_r10;
    if (*(uint *)(unaff_r9 + 0x40) <= unaff_r4) break;
    FUN_0c0ada60(unaff_r5);
    *(undefined1 *)(unaff_r5 + unaff_r8) = unaff_r11;
  }
  iVar2 = *(int *)(unaff_r7 + 4);
  *(undefined1 *)(*(int *)(unaff_r7 + 8) + iVar2 + -1) = 0;
  *(int *)(unaff_r7 + 8) = iVar2;
  FUN_0c0bc478(*(undefined4 *)(unaff_r7 + 0xc));
  FUN_0c0adae4(*(undefined4 *)(unaff_r7 + 8));
  iVar2 = *(int *)(unaff_r9 + 0x34) * (*(uint *)(unaff_r9 + 0x40) >> 1);
  *(uint *)(unaff_r9 + 0x34) = *(int *)(unaff_r9 + 0x34) * *(uint *)(unaff_r9 + 0x40);
  *(int *)(unaff_r9 + 0x38) = iVar2;
  if ((int)((uint)*(byte *)(unaff_r9 + 0x44) << 0x1f) < 0) {
    FUN_0c0be000();
    iVar2 = *(int *)(unaff_r9 + 0x38);
  }
  uVar1 = *(undefined4 *)(unaff_r7 + 0xc);
  *(int *)(unaff_r9 + 0x3c) = iVar2;
  FUN_0c0772fc(uVar1);
  return;
}


