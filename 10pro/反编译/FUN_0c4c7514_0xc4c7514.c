// FUN_0c4c7514 @ 0xc4c7514  (thumb)

int FUN_0c4c7514(uint param_1)

{
  int iVar1;
  
  if (uRam20114330 == param_1) {
    iVar1 = 0;
  }
  else if (uRam20114364 == param_1) {
    iVar1 = 1;
  }
  else if (uRam20114398 == param_1) {
    iVar1 = 2;
  }
  else if (uRam201143cc == param_1) {
    iVar1 = 3;
  }
  else if (uRam20114400 == param_1) {
    iVar1 = 4;
  }
  else {
    if (uRam20114434 != param_1) {
      return 0;
    }
    iVar1 = 5;
  }
  return iVar1 * 0x34 + 0x20114330;
}


