// FUN_0c982f98 @ 0xc982f98  (thumb)

void FUN_0c982f98(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  if (cRam2013df44 == '\0') {
    cRam2013df44 = '\x01';
    uRam2013df48 = 0x2013df48;
    iRam2013df4c = 0x2013df48;
  }
  else {
    iVar2 = iRam2013df4c;
    if (iRam2013df4c != 0x2013df48) {
      do {
        FUN_0c9e4b10(0x2cca9f88,*(undefined4 *)(iVar2 + 8));
        (**(code **)(iVar2 + 8))(param_1,param_2);
        FUN_0c9e4b1c(0x2cca9f88,*(undefined4 *)(iVar2 + 8));
        piVar1 = (int *)(iVar2 + 4);
        iVar2 = *piVar1;
      } while (*piVar1 != 0x2013df48);
      return;
    }
  }
  return;
}


