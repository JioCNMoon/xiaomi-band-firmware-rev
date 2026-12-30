// FUN_0c49a32c @ 0xc49a32c  (thumb)

undefined4 FUN_0c49a32c(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = (uint)*(ushort *)(*(int *)((uint)*(byte *)(param_1 + 0x200e324e) * 4 + 0x2c7a27a4) + 0xe);
  if (uVar1 <= param_2) {
    return 0xb;
  }
  if (uVar1 < param_3) {
    return 0xc;
  }
  if (uVar1 < param_3 + param_2) {
    uVar2 = 0xc;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


