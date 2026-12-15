// FUN_0c7d4e34 @ 0xc7d4e34  (thumb)

void FUN_0c7d4e34(void)

{
  int iVar1;
  
  iVar1 = func_0x0c5976f0();
  if (iVar1 == iRam20112184) {
    iVar1 = 0;
  }
  else if (iVar1 == iRam20112188) {
    iVar1 = 1;
  }
  else if (iVar1 == iRam2011218c) {
    iVar1 = 2;
  }
  else if (iVar1 == iRam20112190) {
    iVar1 = 3;
  }
  else if (iVar1 == iRam20112194) {
    iVar1 = 4;
  }
  else {
    if (iRam20112198 != iVar1) {
      return;
    }
    iVar1 = 5;
  }
  *(undefined4 *)(iVar1 * 4 + 0x20112184) = 0;
  return;
}


