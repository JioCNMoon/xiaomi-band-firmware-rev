// FUN_0c668f0c @ 0xc668f0c  (thumb)

void FUN_0c668f0c(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (param_1 != 0) {
    if (piRam2010701c != (int *)0x0) {
      piVar2 = piRam2010701c;
      if (piRam2010701c[5] != 0) {
        func_0x0c597748();
        piVar2 = piRam2010701c;
        piVar1 = piRam2010701c + 2;
        piRam2010701c[5] = 0;
        if (*piVar1 != 0) {
          func_0x0c596cf0(*piVar1,0x10);
          piVar2 = piRam2010701c;
        }
      }
      if (*piVar2 != 0) {
        func_0x0c596b38();
        piVar2 = piRam2010701c;
      }
      *piVar2 = 0;
      func_0x0c596b38(piVar2);
      piRam2010701c = (int *)0x0;
    }
    return;
  }
  return;
}


