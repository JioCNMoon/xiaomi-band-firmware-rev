// FUN_0c6e7b68 @ 0xc6e7b68  (thumb)

void FUN_0c6e7b68(void)

{
  int iVar1;
  short sStack_12;
  
  sStack_12 = 0;
  iVar1 = FUN_0c6f4444(&sStack_12);
  if ((iVar1 != 0) && (sStack_12 != 0)) {
    uRam200ddbb0 = FUN_0c6eea3c();
    (*pcRam200eb224)(0x200ddb6c,iVar1,sStack_12);
    return;
  }
  return;
}


