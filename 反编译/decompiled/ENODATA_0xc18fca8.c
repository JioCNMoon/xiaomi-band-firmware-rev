/* ENODATA @ 0xc18fca8 */

undefined4 ENODATA(void)

{
  undefined4 uVar1;
  
  if (iRam00000040 == 0) {
    return 0;
  }
  if (iRam0000004c == 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

