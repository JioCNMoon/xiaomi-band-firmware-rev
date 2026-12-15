// FUN_0c98d1f0 @ 0xc98d1f0  (thumb)

void FUN_0c98d1f0(int param_1)

{
  undefined4 uVar1;
  ushort auStack_12 [3];
  
  FUN_0c98d07c(1);
  auStack_12[0] = 0x40;
  FUN_0c99b3b0(param_1 + 8,auStack_12);
  uVar1 = FUN_0c98b900();
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_0c98d07c(0);
  *(uint *)(param_1 + 0x48) = (uint)auStack_12[0];
  return;
}


