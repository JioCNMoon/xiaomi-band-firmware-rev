// FUN_0c18c164 @ 0xc18c164  (thumb)

uint FUN_0c18c164(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x38);
  if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x1f) < 0) {
    uVar2 = *(uint *)(param_1 + 0x34) / *(uint *)(param_1 + 0x40);
    uVar1 = uVar1 - uVar2 * (uVar1 / uVar2);
  }
  return uVar1;
}


