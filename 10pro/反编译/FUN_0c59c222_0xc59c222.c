// FUN_0c59c222 @ 0xc59c222  (thumb)

void FUN_0c59c222(int param_1)

{
  uint uVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  
  uVar1 = *(uint *)(param_1 + 0x1c);
  if (0xf < uVar1) {
    uVar1 = 0x10;
  }
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  func_0x0c4c8db0(&uStack_20,*(undefined4 *)(param_1 + 0x18),uVar1);
  if ((uStack_18 & 0xffff) == 0x1c2) {
    FUN_0c9d9860(0x320000);
  }
  return;
}


