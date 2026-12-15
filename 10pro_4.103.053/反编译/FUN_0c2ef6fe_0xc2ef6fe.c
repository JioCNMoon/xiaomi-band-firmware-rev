// FUN_0c2ef6fe @ 0xc2ef6fe  (thumb)

undefined4 FUN_0c2ef6fe(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int unaff_r4;
  
  uVar1 = (uint)*(byte *)(param_3 + 1);
  if (uVar1 <= *(uint *)(param_4 + 0x18)) {
    uVar2 = *(uint *)(param_3 + 2);
    uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
            uVar2 >> 0x18;
    if (uVar1 + uVar2 <= *(uint *)(param_4 + 0x18)) {
      *(uint *)(unaff_r4 + 4) = uVar1;
      *(undefined4 *)(unaff_r4 + 8) = 0;
      *(uint *)(unaff_r4 + 0xc) = *(int *)(param_4 + 0x1c) + (uVar2 + 1) * 4;
      return 1;
    }
  }
  return 0;
}


