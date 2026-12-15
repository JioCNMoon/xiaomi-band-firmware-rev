// FUN_0c77e360 @ 0xc77e360  (thumb)

int FUN_0c77e360(uint param_1)

{
  int iVar1;
  
  if (bRam200e366c == param_1) {
    iVar1 = 0;
  }
  else if (bRam200e367c == param_1) {
    iVar1 = 1;
  }
  else if (bRam200e368c == param_1) {
    iVar1 = 2;
  }
  else if (bRam200e369c == param_1) {
    iVar1 = 3;
  }
  else {
    if (bRam200e36ac != param_1) {
      return 0;
    }
    iVar1 = 4;
  }
  return iVar1 * 0x10 + 0x200e366c;
}


