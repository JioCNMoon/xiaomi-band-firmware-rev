// FUN_0c08f802 @ 0xc08f802  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c08f75e) */

int FUN_0c08f802(void)

{
  int iVar1;
  int unaff_r4;
  int in_r12;
  int iStack00000000;
  
  if (in_r12 < 0xb4) {
    iStack00000000 = unaff_r4 + 0x50;
    iVar1 = FUN_0c08f124();
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = iVar1 + -3;
    if (iVar1 != 0) {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1 << 1;
}


