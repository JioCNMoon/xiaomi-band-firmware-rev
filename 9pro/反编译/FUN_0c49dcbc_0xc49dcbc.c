// FUN_0c49dcbc @ 0xc49dcbc  (thumb)

void FUN_0c49dcbc(void)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  puVar2 = (undefined4 *)0x200e4a00;
  do {
    if (iVar3 < 0x10) {
      puVar1 = *(undefined **)(iVar3 * 4 + 0x2c7a3bb8);
    }
    else {
      puVar1 = &UNK_0c51dcb1;
    }
    iVar3 = iVar3 + 1;
    *puVar2 = puVar1;
    puVar2 = puVar2 + 1;
  } while (iVar3 != 0x5e);
  uRame000ed08 = 0x200e4a00;
  return;
}


