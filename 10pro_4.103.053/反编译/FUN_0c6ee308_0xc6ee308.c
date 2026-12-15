// FUN_0c6ee308 @ 0xc6ee308  (thumb)

void FUN_0c6ee308(void)

{
  int *piVar1;
  
  FUN_0c6ee2dc();
  piVar1 = (int *)0x201098e8;
  do {
    piVar1 = piVar1 + 1;
    if (*piVar1 != 0) {
      FUN_0c8eea1c();
      *piVar1 = 0;
    }
  } while (piVar1 != (int *)0x20109904);
  func_0x0c596e18(0x2010990c,0,0x60);
  uRam20109908 = 0;
  uRam200ddbd0 = 0;
  uRam200ddbe4 = 0;
  uRam200ddbf8 = 0;
  uRam200ddc0c = 0;
  uRam200ddc20 = 0;
  uRam200ddc34 = 0;
  uRam200ddc48 = 0;
  uRam200ddc5c = 0;
  uRam201098e8 = 0;
  return;
}


