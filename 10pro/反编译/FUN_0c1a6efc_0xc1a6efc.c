// FUN_0c1a6efc @ 0xc1a6efc  (thumb)

undefined4 FUN_0c1a6efc(int *param_1)

{
  short sVar1;
  short *psVar2;
  
  if ((sRam2cce015c != 0) &&
     (((param_1[0x10] != 0 && (psVar2 = *(short **)(param_1[0x10] + 0x48), psVar2 != (short *)0x0))
      || (psVar2 = *(short **)(*param_1 + 0x84), psVar2 != (short *)0x0)))) {
    sVar1 = *psVar2;
    while (sVar1 != 0) {
      if (sRam2cce015c == sVar1) {
        return 0;
      }
      psVar2 = psVar2 + 1;
      sVar1 = *psVar2;
    }
  }
  return 0xffffffff;
}


