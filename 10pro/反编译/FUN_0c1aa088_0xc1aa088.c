// FUN_0c1aa088 @ 0xc1aa088  (thumb)

void FUN_0c1aa088(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int iStack00000000;
  int iStack00000004;
  
  iStack00000004 = (in_r3 + 0x7b) - unaff_r5;
  iStack00000000 = unaff_r5 + 2 + *(int *)(unaff_r4 + 0xd8);
  iVar1 = FUN_0c197344();
  if (iVar1 == 0) {
    iVar1 = *(int *)(unaff_r7 + 0x28);
    if (iVar1 != 0) {
      iVar3 = *(int *)(unaff_r4 + 0xe0);
      *(int *)(unaff_r4 + 0xe0) = iVar3 + 1;
      *(char *)(*(int *)(unaff_r4 + 0xd8) + iVar3) = (char)((uint)iVar1 >> 8);
      iVar1 = *(int *)(unaff_r4 + 0xe0);
      uVar2 = *(undefined4 *)(unaff_r7 + 0x28);
      *(int *)(unaff_r4 + 0xe0) = iVar1 + 1;
      *(char *)(*(int *)(unaff_r4 + 0xd8) + iVar1) = (char)uVar2;
      *(int *)(unaff_r4 + 0xe0) = *(int *)(unaff_r4 + 0xe0) + *(int *)(unaff_r7 + 0x28);
    }
    *(undefined4 *)(unaff_r4 + 0xdc) = 0x16;
    **(undefined1 **)(unaff_r4 + 0xd8) = 0xc;
    *(int *)(unaff_r4 + 4) = *(int *)(unaff_r4 + 4) + 1;
    FUN_0c1a32f8();
  }
  else if (iVar1 != -0x6500) {
    *(undefined4 *)(unaff_r4 + 0xe0) = 0;
  }
  return;
}


