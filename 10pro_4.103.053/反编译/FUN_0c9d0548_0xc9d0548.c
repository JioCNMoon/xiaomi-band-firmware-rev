// FUN_0c9d0548 @ 0xc9d0548  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c9d0548(void)

{
  bool bVar1;
  
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setMainStackPointer(0x3dfe0000);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


