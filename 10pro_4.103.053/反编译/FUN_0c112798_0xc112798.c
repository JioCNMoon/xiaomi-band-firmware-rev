// FUN_0c112798 @ 0xc112798  (thumb)

void FUN_0c112798(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uRam200ccf40 = uRame000ed94;
  uRam200ccf44 = uRame000edc0;
  uRam200ccf48 = uRame000edc4;
  iVar1 = 0;
  puVar3 = (undefined4 *)0x200ccf48;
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


