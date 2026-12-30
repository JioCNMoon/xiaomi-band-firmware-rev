// FUN_0c459782 @ 0xc459782  (thumb)

undefined4 FUN_0c459782(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  while( true ) {
    if (((uint)*(ushort *)(param_1 + 0x22) << 0x17) >> 0x1a <= uVar3) {
      return 0;
    }
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0xc) + uVar3 * 8);
    if (((int)((uint)*(byte *)((int)puVar2 + 7) << 0x1f) < 0) && ((puVar2[1] & 0xffffff) == 0))
    break;
    uVar3 = uVar3 + 1;
  }
  uVar1 = FUN_0c1ba59e(*puVar2);
  return uVar1;
}


