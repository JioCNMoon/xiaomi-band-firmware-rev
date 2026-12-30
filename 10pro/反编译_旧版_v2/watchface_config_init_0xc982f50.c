// watchface_config_init @ 0xc982f50  (FUN_0c3a2658)

void watchface_config_init(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (cRam2013df44 == '\0') {
    cRam2013df44 = '\x01';
    uRam2013df48 = 0x2013df48;
    piRam2013df4c = (int *)0x2013df48;
  }
  else {
    piVar1 = (int *)piRam2013df4c[1];
    piVar4 = piRam2013df4c;
    if (piRam2013df4c != (int *)0x2013df48) {
      do {
        piVar3 = piVar1;
        if (piVar4[2] == param_1) {
          iVar2 = *piVar4;
          *piVar3 = iVar2;
          *(int *)(iVar2 + 4) = piVar4[1];
          func_0x0c138ff8(piVar4);
          return;
        }
        piVar1 = (int *)piVar3[1];
        piVar4 = piVar3;
      } while (piVar3 != (int *)0x2013df48);
    }
  }
  return;
}


