// FUN_0c81e0c8 @ 0xc81e0c8  (thumb)

int FUN_0c81e0c8(void)

{
  int iVar1;
  
  if (piRam200e8db0 == (int *)0x0) {
    piRam200e8db0 = (int *)0x2011531c;
  }
  iVar1 = *piRam200e8db0;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


