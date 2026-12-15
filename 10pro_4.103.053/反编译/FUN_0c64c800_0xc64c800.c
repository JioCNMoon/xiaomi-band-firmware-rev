// FUN_0c64c800 @ 0xc64c800  (thumb)

void FUN_0c64c800(void)

{
  int iVar1;
  short sStack_12;
  
  sStack_12 = 0;
  iVar1 = FUN_0c64de48(&sStack_12);
  if ((iVar1 != 0) && (sStack_12 != 0)) {
    uRam200da1dc = FUN_0c64c904();
    (*pcRam200eb224)(0x200da198,iVar1,sStack_12);
    return;
  }
  return;
}


