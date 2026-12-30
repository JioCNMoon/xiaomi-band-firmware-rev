// FUN_0c5162b6 @ 0xc5162b6  (thumb)

undefined4 FUN_0c5162b6(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint unaff_r4;
  uint unaff_r6;
  
  uVar1 = param_1 >> (unaff_r6 & 0x1f) | param_1 << 0x20 - (unaff_r6 & 0x1f);
  iVar2 = **(int **)((uVar1 >> (unaff_r4 & 0x1f) | uVar1 << 0x20 - (unaff_r4 & 0x1f)) + 0xc);
  if ((iVar2 != 0x2000003) && (iVar2 != 0x1000003)) {
    return 0;
  }
  FUN_0c2239dc(0x20117e48);
  uRam20118094 = 0;
  uRam20117a90 = 0;
  FUN_0c9b6df8();
  return 1;
}


