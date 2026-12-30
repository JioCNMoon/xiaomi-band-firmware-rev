// FUN_0c00090c @ 0xc00090c  (thumb)

void FUN_0c00090c(void)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  puVar2 = (undefined4 *)0x20076400;
  do {
    if (iVar3 < 0x10) {
      puVar1 = *(undefined **)(&UNK_0c0c2340 + iVar3 * 4);
    }
    else {
      puVar1 = &UNK_0c0c0901;
    }
    iVar3 = iVar3 + 1;
    *puVar2 = puVar1;
    puVar2 = puVar2 + 1;
  } while (iVar3 != 0x5e);
  uRame000ed08 = 0x20076400;
  DataSynchronizationBarrier(0xf);
  return;
}


