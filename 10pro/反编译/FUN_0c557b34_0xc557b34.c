// FUN_0c557b34 @ 0xc557b34  (thumb)

void FUN_0c557b34(void)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 unaff_r4;
  undefined1 unaff_r5;
  int unaff_r7;
  
  puVar1 = (uint *)FUN_0c555334();
  *(char *)(unaff_r7 + 0x48) = (char)unaff_r4;
  iVar2 = FUN_0c55b01c();
  *(int *)(unaff_r7 + 0x10) = iRam2011cb88 + iVar2;
  iVar2 = FUN_0c556868();
  iVar3 = FUN_0c55b01c();
  *(undefined1 *)(unaff_r7 + 0x24) = unaff_r5;
  *(int *)(unaff_r7 + 0x14) = iVar2 + iVar3;
  uVar4 = func_0x0c4c7a40(0x40);
  *(undefined4 *)(unaff_r7 + 0x28) = uVar4;
  func_0x0c4c9520();
  FUN_0c130ab8(*(undefined4 *)(unaff_r7 + 0x28),puVar1 + 1,0x40);
  *(char *)(unaff_r7 + 0x2c) = (char)unaff_r4;
  *(undefined1 *)(unaff_r7 + 0x30) = 5;
  uVar5 = *puVar1;
  *(undefined4 *)(unaff_r7 + 0x34) = unaff_r4;
  *(undefined1 *)(unaff_r7 + 0x40) = unaff_r5;
  *(ulonglong *)(unaff_r7 + 0x38) = (ulonglong)uVar5 * 1000;
  uVar4 = FUN_0c55b01c();
  *(undefined4 *)(unaff_r7 + 0x44) = uVar4;
  iVar2 = FUN_0c9e5204();
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cbd53ac,0x2cbd4ddc,0x2cd36974);
  }
  if (*(int *)(unaff_r7 + 0x28) != 0) {
    func_0x0c4c7aa8();
  }
  return;
}


