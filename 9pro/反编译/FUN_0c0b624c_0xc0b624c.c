// FUN_0c0b624c @ 0xc0b624c  (thumb)

uint FUN_0c0b624c(int param_1)

{
  uint uVar1;
  ushort *puVar2;
  
  puVar2 = *(ushort **)(param_1 + 0x20);
  if ((int)puVar2 + 1U < *(uint *)(param_1 + 0x24)) {
    uVar1 = (*puVar2 & 0xff) << 8 | (uint)(*puVar2 >> 8);
    puVar2 = puVar2 + 1;
  }
  else {
    uVar1 = 0;
  }
  *(ushort **)(param_1 + 0x20) = puVar2;
  return uVar1;
}


