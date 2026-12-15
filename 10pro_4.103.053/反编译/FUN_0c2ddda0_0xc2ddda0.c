// FUN_0c2ddda0 @ 0xc2ddda0  (thumb)

uint FUN_0c2ddda0(int param_1)

{
  ushort uVar1;
  ushort *puVar2;
  
  puVar2 = *(ushort **)(param_1 + 0x20);
  if ((int)puVar2 + 1U < *(uint *)(param_1 + 0x24)) {
    uVar1 = *puVar2;
    *(ushort **)(param_1 + 0x20) = puVar2 + 1;
    return (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
  }
  *(ushort **)(param_1 + 0x20) = puVar2;
  return 0;
}


