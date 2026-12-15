// FUN_0c8a38c0 @ 0xc8a38c0  (thumb)

int FUN_0c8a38c0(uint param_1,uint param_2)

{
  ushort *puVar1;
  int iVar2;
  ushort *puVar3;
  
  iVar2 = *(int *)(iRam200eb200 + 4);
  while( true ) {
    if (iRam200eb200 == iVar2) {
      return 0;
    }
    if (*(ushort *)(iVar2 + 0x14) == param_1) break;
    iVar2 = *(int *)(iVar2 + 4);
  }
  if (*(int *)(iVar2 + 0xc) == 0) {
    return 0;
  }
  puVar1 = *(ushort **)(iVar2 + 0x3c);
  if (puVar1 == (ushort *)0x0) {
    return 0;
  }
  if (*puVar1 == 0) {
    return 0;
  }
  puVar3 = puVar1 + 2;
  puVar1 = puVar3 + (uint)*puVar1 * 2;
  do {
    puVar3 = puVar3 + 2;
    if (*(ushort *)(*(int *)puVar3 + 0x14) == param_2) {
      return *(int *)puVar3;
    }
  } while (puVar3 != puVar1);
  return 0;
}


