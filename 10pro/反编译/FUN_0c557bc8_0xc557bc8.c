// FUN_0c557bc8 @ 0xc557bc8  (thumb)

void FUN_0c557bc8(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 unaff_r4;
  undefined1 unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  
  *(undefined4 *)(unaff_r7 + 0x28) = param_1;
  func_0x0c4c9520();
  FUN_0c130ab8(*(undefined4 *)(unaff_r7 + 0x28),*unaff_r6 + *unaff_r8 * 0xa0 + -0x9c,0x40);
  iVar2 = *unaff_r6;
  iVar3 = *unaff_r8 * 0xa0 + -0xa0;
  *(undefined1 *)(unaff_r7 + 0x2c) = unaff_r4;
  *(undefined1 *)(unaff_r7 + 0x30) = 5;
  uVar1 = *(uint *)(iVar2 + iVar3);
  iVar3 = iVar3 + iVar2;
  uVar4 = *(undefined4 *)(iVar3 + 0x84);
  *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(iVar3 + 0x90);
  *(ulonglong *)(unaff_r7 + 0x38) = (ulonglong)uVar1 * 1000;
  *(undefined1 *)(unaff_r7 + 0x40) = unaff_r5;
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


