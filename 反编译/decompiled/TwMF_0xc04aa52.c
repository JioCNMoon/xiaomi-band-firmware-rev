/* TwMF @ 0xc04aa52 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TwMF(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar1 = _DAT_0c04aa98;
  iVar4 = 0;
  puVar3 = _DAT_0c04aa94;
  do {
    *(int *)(iVar1 + 0x98) = iVar4;
    iVar4 = iVar4 + 1;
    *(undefined4 *)(iVar1 + 0x9c) = puVar3[1];
    *(undefined4 *)(iVar1 + 0xa0) = puVar3[9];
    puVar2 = puRam0c04aa9c;
    puVar3 = puVar3 + 1;
  } while (iVar4 != 8);
  *(undefined4 *)(iVar1 + 0xc0) = puRam0c04aa9c[1];
  *(undefined4 *)(iVar1 + 0xc4) = puVar2[2];
  *(undefined4 *)(iVar1 + 0x94) = *puVar2;
  DataSynchronizationBarrier(0xf);
  InstructionSynchronizationBarrier(0xf);
  return;
}

