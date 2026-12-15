// FUN_0c9e12f0 @ 0xc9e12f0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c9e12f0(void)

{
  bool bVar1;
  int iVar2;
  int in_lr;
  
  isThreadModePrivileged();
  isUsingMainStack();
  if (in_lr << 0x1d < 0) {
    getProcessStackPointer();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  iVar2 = getMainStackPointer();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setMainStackPointer(iVar2 + -0x78);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


