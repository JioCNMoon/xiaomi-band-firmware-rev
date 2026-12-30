// FUN_0c25ab50 @ 0xc25ab50  (thumb)

void FUN_0c25ab50(uint param_1)

{
  ushort *puVar1;
  int iVar2;
  
  iVar2 = 0;
  puVar1 = (ushort *)0x200a28c4;
  do {
    if ((*(int *)(puVar1 + 2) != 0) && ((*puVar1 == param_1 || (param_1 == 0x66)))) {
      FUN_0c25ab04();
    }
    iVar2 = iVar2 + 6;
    puVar1 = puVar1 + 6;
  } while (iVar2 != 0x24);
  return;
}


