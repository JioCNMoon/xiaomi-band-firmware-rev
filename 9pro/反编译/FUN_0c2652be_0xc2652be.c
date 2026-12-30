// FUN_0c2652be @ 0xc2652be  (thumb)

void FUN_0c2652be(void)

{
  int iVar1;
  undefined4 in_r3;
  int iVar2;
  uint uVar3;
  int unaff_r5;
  undefined4 uStack00000000;
  
  uStack00000000 = in_r3;
  FUN_0c25f838();
  uStack00000000 = 0x1a;
  FUN_0c25f838();
  uStack00000000 = 10;
  FUN_0c25f838();
  uStack00000000 = 0x11;
  iVar1 = FUN_0c25f838();
  iVar2 = unaff_r5 + iVar1 * 0x12;
  *(undefined1 *)(unaff_r5 + iVar1 * 0x12) = 0x12;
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


