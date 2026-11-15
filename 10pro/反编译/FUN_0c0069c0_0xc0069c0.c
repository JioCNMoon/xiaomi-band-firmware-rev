// FUN_0c0069c0 @ 0xc0069c0  (FUN_0c3a2658)

undefined4 FUN_0c0069c0(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  ushort *puVar3;
  
  uVar2 = 0;
  puVar3 = (ushort *)(param_1 + 0x274);
  do {
    puVar3 = puVar3 + 1;
    if (uVar2 < *puVar3) {
      uVar2 = (uint)*puVar3;
    }
  } while (puVar3 != (ushort *)(param_1 + 0x288));
  if ((*(ushort *)(param_1 + 0x272) < 0x32) ||
     ((uint)*(ushort *)(param_1 + 0x288) < (uint)*(ushort *)(param_1 + 0x280))) {
    uVar1 = 0;
  }
  else if ((int)(uint)*(ushort *)(param_1 + 0x288) < (int)(uVar2 - 5)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


