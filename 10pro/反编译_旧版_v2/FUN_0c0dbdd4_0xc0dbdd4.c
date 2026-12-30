// FUN_0c0dbdd4 @ 0xc0dbdd4  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c0dbdd4(void)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = func_0x0c0dffec(0);
  isThreadModePrivileged();
  cVar1 = isUsingMainStack();
  if (cVar1 == '\x01') {
    uVar4 = getMainStackPointer();
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setProcessStackPointer(uVar4);
    }
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
    halt_baddata();
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setMainStackPointer(iVar3 + 0x1000);
  }
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
  halt_baddata();
}


