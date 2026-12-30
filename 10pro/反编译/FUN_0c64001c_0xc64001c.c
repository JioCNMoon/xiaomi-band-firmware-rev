// FUN_0c64001c @ 0xc64001c  (thumb)

void FUN_0c64001c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_120 [260];
  
  iVar1 = FUN_0c124528(0x2cc0fd78);
  if (iVar1 != 0) {
    FUN_0c130d20(4,0x2cc0fdc4);
    while (iVar2 = FUN_0c124590(iVar1), iVar2 != 0) {
      while( true ) {
        iVar3 = FUN_0c130c48(iVar2 + 1,0x2cb5ba7c,5);
        if (iVar3 != 0) break;
        FUN_0c12a8bc(auStack_120,0x100,0x2cb5c644,0x2cc0fd78,iVar2 + 1);
        FUN_0c130d20(4,0x2cc0fdd4,auStack_120);
        FUN_0c112444(auStack_120);
        iVar2 = FUN_0c124590(iVar1);
        if (iVar2 == 0) goto LAB_0c640082;
      }
    }
LAB_0c640082:
    FUN_0c124564(iVar1);
  }
  return;
}


