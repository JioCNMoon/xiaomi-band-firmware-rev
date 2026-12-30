// FUN_0c4f71bc @ 0xc4f71bc  (thumb)

void FUN_0c4f71bc(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int unaff_r5;
  
  iVar1 = unaff_r5 + param_1 * 2;
  *(undefined1 *)(unaff_r5 + param_1 * 2) = 0xc;
  *(undefined1 *)(iVar1 + 1) = 0;
  *(undefined1 *)(iVar1 + 2) = 0;
  *(undefined1 *)(iVar1 + 3) = 0;
  FUN_0c4f5b6c();
  iVar1 = FUN_0c4f5b6c();
  iVar2 = unaff_r5 + iVar1 * 0x12;
  *(undefined1 *)(unaff_r5 + iVar1 * 0x12) = 0x18;
  *(undefined1 *)(iVar2 + 1) = 0;
  *(undefined1 *)(iVar2 + 2) = 0;
  *(undefined1 *)(iVar2 + 3) = 0;
  iVar1 = FUN_0c4f5b90();
  iVar2 = unaff_r5 + iVar1 * 0x12;
  *(undefined1 *)(unaff_r5 + iVar1 * 0x12) = 0x22;
  *(undefined1 *)(iVar2 + 1) = 0;
  *(undefined1 *)(iVar2 + 2) = 0;
  *(undefined1 *)(iVar2 + 3) = 0;
  uVar3 = iVar1 + 1U & 0xff;
  iVar1 = unaff_r5 + uVar3 * 0x12;
  *(undefined1 *)(unaff_r5 + uVar3 * 0x12) = 0x35;
  *(undefined1 *)(iVar1 + 1) = 0;
  *(undefined1 *)(iVar1 + 2) = 0;
  *(undefined1 *)(iVar1 + 3) = 0;
  return;
}


