// FUN_0c442e08 @ 0xc442e08  (thumb)

int * FUN_0c442e08(int param_1)

{
  int *piVar1;
  
  piVar1 = piRam2010fe10;
  if ((piRam2010fe10 != (int *)0x0) && (param_1 != *piRam2010fe10)) {
    if (param_1 == piRam2010fe10[0x10]) {
      piVar1 = piRam2010fe10 + 0x10;
    }
    else if (param_1 == piRam2010fe10[0x20]) {
      piVar1 = piRam2010fe10 + 0x20;
    }
    else if (param_1 == piRam2010fe10[0x30]) {
      piVar1 = piRam2010fe10 + 0x30;
    }
    else if (param_1 == piRam2010fe10[0x40]) {
      piVar1 = piRam2010fe10 + 0x40;
    }
    else if (param_1 == piRam2010fe10[0x50]) {
      piVar1 = piRam2010fe10 + 0x50;
    }
    else if (param_1 == piRam2010fe10[0x60]) {
      piVar1 = piRam2010fe10 + 0x60;
    }
    else if (param_1 == piRam2010fe10[0x70]) {
      piVar1 = piRam2010fe10 + 0x70;
    }
    else if (piRam2010fe10[0x80] == param_1) {
      piVar1 = piRam2010fe10 + 0x80;
    }
    else {
      piVar1 = (int *)0x0;
    }
  }
  return piVar1;
}


