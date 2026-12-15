// FUN_0c0c0014 @ 0xc0c0014  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c0c0014(void)

{
  bool bVar1;
  
  FUN_0c0c1298();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setMainStackPointer(0x2015ffe0);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


