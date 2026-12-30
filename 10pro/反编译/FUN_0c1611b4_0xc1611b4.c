// FUN_0c1611b4 @ 0xc1611b4  (thumb)

undefined4 FUN_0c1611b4(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = (uint)*(ushort *)(*(int *)((uint)*(byte *)(param_1 + 0x200f76c2) * 4 + 0x2ccd4134) + 0xe);
  if (uVar1 <= param_2) {
    return 0xb;
  }
  if (uVar1 < param_3) {
    return 0xc;
  }
  if (uVar1 < param_2 + param_3) {
    uVar2 = 0xc;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


