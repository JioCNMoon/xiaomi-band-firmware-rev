// FUN_0c75edd4 @ 0xc75edd4  (thumb)

short * FUN_0c75edd4(undefined4 param_1,uint param_2)

{
  int iVar1;
  short *psVar2;
  
  psVar2 = *(short **)(*piRam2013c3bc + 8);
  do {
    if (psVar2 == (short *)0x0) {
      return (short *)0x0;
    }
    if (*(byte *)(psVar2 + 5) == param_2) {
      for (iVar1 = *(int *)*piRam2013c3bc; (iVar1 != 0 && (*(short *)(iVar1 + 0x28) != *psVar2));
          iVar1 = *(int *)(iVar1 + -4)) {
      }
      iVar1 = FUN_0c73f378(iVar1 + 0x20,param_1);
      if ((iVar1 != 0) && ((param_2 == 1 || (psVar2[6] == 0)))) {
        return psVar2;
      }
    }
    psVar2 = *(short **)(psVar2 + -2);
  } while( true );
}


