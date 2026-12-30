// FUN_0c27a220 @ 0xc27a220  (thumb)

undefined4 FUN_0c27a220(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)0x200cde1c;
  FUN_0c429f24();
  iVar1 = 1;
  do {
    piVar2 = piVar2 + 1;
    if (*piVar2 != 0) {
      FUN_0c1f6ae4(*piVar2,0,*(undefined4 *)(iVar1 * 4 + 0x200cde30),0,0,0);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 5);
  if (iRam200cde1c != 0) {
    FUN_0c1f01be(iRam200cde1c,uRam200cde30);
  }
  return 1;
}


