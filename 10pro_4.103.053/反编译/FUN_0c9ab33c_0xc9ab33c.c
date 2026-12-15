// FUN_0c9ab33c @ 0xc9ab33c  (thumb)

int FUN_0c9ab33c(undefined4 param_1)

{
  int iVar1;
  
  if (cRam2011f1af == -1) {
    iVar1 = 0;
  }
  else if (cRam2011f1d3 == -1) {
    iVar1 = 1;
  }
  else if (cRam2011f1f7 == -1) {
    iVar1 = 2;
  }
  else {
    if (cRam2011f21b != -1) {
      return 0;
    }
    iVar1 = 3;
  }
  iVar1 = iVar1 * 0x24;
  *(undefined4 *)(iVar1 + 0x2011f190) = param_1;
  *(undefined1 *)(iVar1 + 0x2011f1af) = 0xfe;
  return iVar1 + 0x2011f190;
}


