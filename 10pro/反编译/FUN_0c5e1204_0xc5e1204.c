// FUN_0c5e1204 @ 0xc5e1204  (thumb)

void FUN_0c5e1204(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = (uint)bRam200ddd46;
  if (uVar1 != 10) {
    if (*(int *)(uVar1 * 0x10 + 0x2cd42c1c) != 0) {
      FUN_0c130d20(6,0x2cbf8374,0x2cbf71b0,0x2cd42b98,*(undefined4 *)(uVar1 * 0x10 + 0x2cd42c14));
      (**(code **)((uint)bRam200ddd46 * 0x10 + 0x2cd42c1c))(param_1,0);
      uVar1 = (uint)bRam200ddd46;
    }
    if (*(int *)(uVar1 * 0x10 + 0x2cd42c18) != 0) {
      func_0x0c4c8a30(param_1);
      FUN_0c130d20(6,0x2cbf842c,0x2cbf71b0,0x2cd42b98,
                   *(undefined4 *)((uint)bRam200ddd46 * 0x10 + 0x2cd42c14));
      (**(code **)((uint)bRam200ddd46 * 0x10 + 0x2cd42c18))(param_1,0);
    }
  }
  return;
}


