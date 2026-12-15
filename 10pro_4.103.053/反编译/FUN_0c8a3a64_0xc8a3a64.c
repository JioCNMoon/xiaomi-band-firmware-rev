// FUN_0c8a3a64 @ 0xc8a3a64  (thumb)

ushort * FUN_0c8a3a64(uint param_1)

{
  ushort *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(iRam200eb204 + 4);
  while( true ) {
    if (iRam200eb204 == iVar2) {
      return (ushort *)0x0;
    }
    if (*(ushort *)(iVar2 + 0x14) == param_1) break;
    iVar2 = *(int *)(iVar2 + 4);
  }
  puVar1 = *(ushort **)(iVar2 + 0xc);
  if ((puVar1 != (ushort *)0x0) && (puVar1 = *(ushort **)(iVar2 + 0x40), puVar1 != (ushort *)0x0)) {
    puVar1 = (ushort *)(uint)*puVar1;
  }
  return puVar1;
}


