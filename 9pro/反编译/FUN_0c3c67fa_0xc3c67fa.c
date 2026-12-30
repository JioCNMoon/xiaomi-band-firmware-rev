// FUN_0c3c67fa @ 0xc3c67fa  (thumb)

short * FUN_0c3c67fa(void)

{
  int iVar1;
  short *psVar2;
  
  iVar1 = FUN_0c3c67b4();
  if (iVar1 == 0) {
    psVar2 = (short *)0x0;
  }
  else {
    psVar2 = *(short **)(iVar1 + 8);
    if ((psVar2 != (short *)0x0) && (psVar2 = *(short **)(iVar1 + 0x2c), psVar2 != (short *)0x0)) {
      if (*psVar2 == 0) {
        psVar2 = (short *)0x0;
      }
      else {
        psVar2 = *(short **)(psVar2 + 4);
      }
    }
  }
  return psVar2;
}


