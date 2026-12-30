// FUN_0c527508 @ 0xc527508  (thumb)

undefined4 FUN_0c527508(void)

{
  int *piVar1;
  int iVar2;
  
  FUN_0c527464();
  piVar1 = (int *)0x20118f44;
  iVar2 = 0x20118f5c;
  do {
    piVar1 = piVar1 + 1;
    if (*piVar1 != 0) {
      FUN_0c408904(*piVar1,0,*(undefined4 *)(iVar2 + 4),0,0,0);
    }
    iVar2 = iVar2 + 4;
  } while (piVar1 != (int *)0x20118f58);
  if (iRam20118f44 != 0) {
    FUN_0c40a950(iRam20118f44,uRam20118f5c);
  }
  return 1;
}


