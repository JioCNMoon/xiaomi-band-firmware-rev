// FUN_0c664cac @ 0xc664cac  (thumb)

void FUN_0c664cac(void)

{
  int iVar1;
  short sStack_1c;
  short sStack_1a;
  
  sStack_1c = 0;
  iVar1 = FUN_0c66baa8(&sStack_1c);
  if ((iVar1 != 0) && (sStack_1c != 0)) {
    uRam200db12c = FUN_0c6665c4();
    (*pcRam200eb224)(0x200db0e8,iVar1,sStack_1c);
    sStack_1a = 0;
    iVar1 = FUN_0c66bac0(&sStack_1a);
    if ((iVar1 != 0) && (sStack_1a != 0)) {
      (*pcRam200eb23c)(0x200db0e8,iVar1);
      return;
    }
  }
  return;
}


