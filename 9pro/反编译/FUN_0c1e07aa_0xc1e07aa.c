// FUN_0c1e07aa @ 0xc1e07aa  (thumb)

uint FUN_0c1e07aa(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)*(ushort *)(param_1 + 0x26);
  if ((int)((uint)*(byte *)(param_1 + 0x2a) << 0x1f) < 0) {
    uVar1 = *(ushort *)(param_1 + 0x24) / 7;
    uVar2 = uVar2 - uVar1 * (uVar2 / uVar1) & 0xffff;
  }
  return uVar2;
}


