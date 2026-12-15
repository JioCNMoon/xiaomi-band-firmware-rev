// FUN_0c96b550 @ 0xc96b550  (thumb)

uint FUN_0c96b550(uint param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  bVar1 = *(byte *)(**(int **)(iRam2011b7a0 + 0x70) + 9);
  uVar4 = (uint)bVar1;
  if (uVar4 != 0) {
    uVar2 = *(uint *)(iRam2011b7a0 + 0x60);
    uVar3 = (short)(ushort)bVar1 * 0xe0 + uVar2;
    do {
      if ((**(uint **)(uVar2 + 0x28) & param_1) != 0) {
        return uVar2;
      }
      uVar2 = uVar2 + 0xe0;
      uVar4 = 0;
    } while (uVar2 != uVar3);
  }
  return uVar4;
}


