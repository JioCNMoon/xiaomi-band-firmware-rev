// FUN_0c9e1790 @ 0xc9e1790  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c9e1790(void)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = FUN_0c9e762c(0);
  isThreadModePrivileged();
  cVar1 = isUsingMainStack();
  if (cVar1 == '\x01') {
    uVar4 = getMainStackPointer();
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setProcessStackPointer(uVar4);
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setMainStackPointer(iVar3 + 0x1000);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


