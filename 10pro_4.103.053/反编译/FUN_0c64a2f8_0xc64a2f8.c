// FUN_0c64a2f8 @ 0xc64a2f8  (thumb)

void FUN_0c64a2f8(int param_1)

{
  uint uVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  
  if (*(int *)(param_1 + 4) != 0x2ce0a808) {
    return;
  }
  uVar1 = *(uint *)(param_1 + 0x118);
  if (0xf < uVar1) {
    uVar1 = 0x10;
  }
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  func_0x0c595e30(&uStack_20,*(undefined4 *)(param_1 + 0x114),uVar1);
  if ((uStack_18 & 0xffff) == 0x1c2) {
    FUN_0c8a991c(0x320000);
  }
  return;
}


