// FUN_0c7ee8ac @ 0xc7ee8ac  (thumb)

void FUN_0c7ee8ac(void)

{
  int iVar1;
  short sStack_1c;
  short sStack_1a;
  
  sStack_1c = 0;
  iVar1 = FUN_0c7f9688(&sStack_1c);
  if ((iVar1 != 0) && (sStack_1c != 0)) {
    uRam200e7ad0 = FUN_0c7f59f0();
    (*pcRam200eb224)(0x200e7a8c,iVar1,sStack_1c);
    sStack_1a = 0;
    iVar1 = FUN_0c7f96a0(&sStack_1a);
    if ((iVar1 != 0) && (sStack_1a != 0)) {
      (*pcRam200eb23c)(0x200e7a8c,iVar1);
    }
    FUN_0c7f50f4(0);
    FUN_0c7fc0c8();
    return;
  }
  return;
}


