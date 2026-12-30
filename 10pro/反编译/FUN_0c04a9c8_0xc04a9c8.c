// FUN_0c04a9c8 @ 0xc04a9c8  (thumb)

void FUN_0c04a9c8(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uRam200c682c = uRame000ed94;
  uRam200c6830 = uRame000edc0;
  uRam200c6834 = uRame000edc4;
  iVar1 = 0;
  puVar3 = (undefined4 *)0x200c6834;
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


