// FUN_0c37b358 @ 0xc37b358  (thumb)

void FUN_0c37b358(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FPToFixed(*(undefined4 *)(param_1 + 4),0x20,0x20,8,0,3);
  uVar1 = uVar1 & ~((int)uVar1 >> 0x1f);
  if (0x4ff < (int)uVar1) {
    uVar1 = 0x500;
  }
  uVar2 = FixedToFP(uVar1,0x20,0x20,8,0,0);
  *(undefined4 *)(param_1 + 4) = uVar2;
  return;
}


