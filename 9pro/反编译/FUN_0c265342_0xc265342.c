// FUN_0c265342 @ 0xc265342  (thumb)

void FUN_0c265342(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int unaff_r5;
  
  FUN_0c25f838();
  iVar1 = FUN_0c25f838();
  iVar2 = unaff_r5 + iVar1 * 0x12;
  *(undefined1 *)(unaff_r5 + iVar1 * 0x12) = 0x23;
  *(undefined1 *)(iVar2 + 1) = 0;
  *(undefined1 *)(iVar2 + 2) = 0;
  *(undefined1 *)(iVar2 + 3) = 0;
  uVar3 = iVar1 + 1U & 0xff;
  iVar1 = unaff_r5 + uVar3 * 0x12;
  *(undefined1 *)(unaff_r5 + uVar3 * 0x12) = 0x21;
  *(undefined1 *)(iVar1 + 1) = 0;
  *(undefined1 *)(iVar1 + 2) = 0;
  *(undefined1 *)(iVar1 + 3) = 0;
  return;
}


