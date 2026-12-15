// FUN_0c6d8aec @ 0xc6d8aec  (thumb)

void FUN_0c6d8aec(void)

{
  int iVar1;
  short sStack_1c;
  short sStack_1a;
  
  iVar1 = FUN_0c914eb8();
  if (iVar1 != 0) {
    sStack_1c = 0;
    iVar1 = FUN_0c6e5c44(&sStack_1c);
    if ((iVar1 != 0) && (sStack_1c != 0)) {
      uRam200dd9fc = FUN_0c6e4a04();
      (*pcRam200eb224)(0x200dd9b8,iVar1,sStack_1c);
      sStack_1a = 0;
      iVar1 = FUN_0c6e5c5c(&sStack_1a);
      if ((iVar1 != 0) && (sStack_1a != 0)) {
        (*pcRam200eb23c)(0x200dd9b8,iVar1);
      }
    }
  }
  return;
}


