// FUN_0c2413bc @ 0xc2413bc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2413d8) */

void FUN_0c2413bc(void)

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
  FUN_0c23f934();
  iRam201033e0 = 0;
  return;
}


