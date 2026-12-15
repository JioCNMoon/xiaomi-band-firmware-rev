// FUN_0c8a3880 @ 0xc8a3880  (thumb)

short * FUN_0c8a3880(uint param_1)

{
  short *psVar1;
  int iVar2;
  
  iVar2 = *(int *)(iRam200eb200 + 4);
  while( true ) {
    if (iRam200eb200 == iVar2) {
      return (short *)0x0;
    }
    if (*(ushort *)(iVar2 + 0x14) == param_1) break;
    iVar2 = *(int *)(iVar2 + 4);
  }
  psVar1 = *(short **)(iVar2 + 0xc);
  if ((psVar1 != (short *)0x0) && (psVar1 = *(short **)(iVar2 + 0x3c), psVar1 != (short *)0x0)) {
    if (*psVar1 == 0) {
      return (short *)0x0;
    }
    psVar1 = *(short **)(psVar1 + 4);
  }
  return psVar1;
}


