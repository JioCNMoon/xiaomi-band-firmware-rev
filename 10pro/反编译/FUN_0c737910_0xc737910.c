// FUN_0c737910 @ 0xc737910  (thumb)

void FUN_0c737910(void)

{
  int iVar1;
  
  iVar1 = *(int *)(*piRam2013bdb4 + 0x14);
  if (iVar1 == 0) {
    return;
  }
  do {
    if ((int)((uint)*(ushort *)(*(int *)(iVar1 + 4) + 0x50) << 0x17) < 0) {
      EndKernData();
      return;
    }
    iVar1 = *(int *)(iVar1 + -4);
  } while (iVar1 != 0);
  return;
}


