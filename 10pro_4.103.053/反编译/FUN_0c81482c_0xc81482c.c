// FUN_0c81482c @ 0xc81482c  (thumb)

void FUN_0c81482c(void)

{
  int iVar1;
  short sStack_1c;
  short sStack_1a;
  
  iVar1 = FUN_0c81d95c();
  if (iVar1 != 0) {
    sStack_1c = 0;
    iVar1 = FUN_0c81d944(&sStack_1c);
    if ((iVar1 != 0) && (sStack_1c != 0)) {
      uRam200e870c = FUN_0c81775c();
      (*pcRam200eb224)(0x200e86c8,iVar1,sStack_1c);
      sStack_1a = 0;
      iVar1 = FUN_0c81d96c(&sStack_1a);
      if ((iVar1 != 0) && (sStack_1a != 0)) {
        (*pcRam200eb23c)(0x200e86c8,iVar1);
      }
    }
  }
  return;
}


