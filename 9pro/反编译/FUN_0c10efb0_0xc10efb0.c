// FUN_0c10efb0 @ 0xc10efb0  (thumb)

void FUN_0c10efb0(void)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  
  bVar2 = 0;
  iVar3 = 0x200bc1f8;
  while( true ) {
    if (bRam200bc1fa <= bVar2) {
      if (bRam200bc1fa == bVar2) {
        FUN_0c10ef84(1,4);
      }
      return;
    }
    if ((*(char *)(iVar3 + 6) == '\x01') && (cVar1 = *(char *)(iVar3 + 4), cVar1 != '\x10')) break;
    bVar2 = bVar2 + 1;
    iVar3 = iVar3 + 0x1a;
  }
  FUN_0c47628c(cVar1,3);
  FUN_0c11cfd0(cVar1,1);
  return;
}


