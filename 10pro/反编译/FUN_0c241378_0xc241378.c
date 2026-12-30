// FUN_0c241378 @ 0xc241378  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c241394) */

void FUN_0c241378(void)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = iRam201033e0;
  do {
    bVar1 = (bool)hasExclusiveAccess(0x201033e0);
  } while (!bVar1);
  iRam201033e0 = 1;
  if (iVar2 != 0) {
    do {
    } while( true );
  }
  if ((iRam201033e4 != 0) && (iRam201033e4 = iRam201033e4 + -1, iRam201033e4 == 0)) {
    AFh();
    FUN_0c234630();
  }
  iRam201033e0 = 0;
  return;
}


