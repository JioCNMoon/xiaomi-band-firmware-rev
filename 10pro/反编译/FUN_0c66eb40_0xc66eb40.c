// FUN_0c66eb40 @ 0xc66eb40  (thumb)

int FUN_0c66eb40(undefined4 param_1)

{
  int iVar1;
  
  if (cRam20128647 == -1) {
    iVar1 = 0;
  }
  else if (cRam2012866b == -1) {
    iVar1 = 1;
  }
  else if (cRam2012868f == -1) {
    iVar1 = 2;
  }
  else {
    if (cRam201286b3 != -1) {
      return 0;
    }
    iVar1 = 3;
  }
  iVar1 = iVar1 * 0x24;
  *(undefined4 *)(iVar1 + 0x20128628) = param_1;
  *(undefined1 *)(iVar1 + 0x20128647) = 0xfe;
  return iVar1 + 0x20128628;
}


