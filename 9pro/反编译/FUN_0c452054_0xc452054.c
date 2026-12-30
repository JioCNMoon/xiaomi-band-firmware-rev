// FUN_0c452054 @ 0xc452054  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c452070) */

void FUN_0c452054(void)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = iRam200b8ca4;
  do {
    bVar1 = (bool)hasExclusiveAccess(0x200b8ca4);
  } while (!bVar1);
  iRam200b8ca4 = 1;
  if (iVar2 != 0) {
    do {
    } while( true );
  }
  return;
}


