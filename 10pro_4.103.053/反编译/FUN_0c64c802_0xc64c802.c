// FUN_0c64c802 @ 0xc64c802  (thumb)

void FUN_0c64c802(void)

{
  int iVar1;
  short in_r3;
  short sStack_12;
  
  sStack_12 = in_r3;
  iVar1 = FUN_0c64de48(&sStack_12);
  if ((iVar1 != 0) && (sStack_12 != 0)) {
    uRam200da1dc = FUN_0c64c904();
    (*pcRam200eb224)(0x200da198,iVar1,sStack_12);
    return;
  }
  return;
}


