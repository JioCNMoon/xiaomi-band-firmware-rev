// FUN_0c00d3e8 @ 0xc00d3e8  (thumb)

void FUN_0c00d3e8(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uRam20085be4 = uRame000ed94;
  uRam20085be8 = uRame000edc0;
  uRam20085bec = uRame000edc4;
  iVar1 = 0;
  puVar3 = (undefined4 *)0x20085bec;
  do {
    iVar2 = iVar1 + 1;
    iRame000ed98 = iVar1;
    puVar3[1] = uRame000ed9c;
    puVar3[9] = uRame000eda0;
    iVar1 = iVar2;
    puVar3 = puVar3 + 1;
  } while (iVar2 != 8);
  return;
}


