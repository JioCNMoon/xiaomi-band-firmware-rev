// FUN_0c77e51c @ 0xc77e51c  (thumb)

void FUN_0c77e51c(void)

{
  int iVar1;
  short sStack_1c;
  short sStack_1a;
  
  sStack_1c = 0;
  iVar1 = FUN_0c7bfb9c(&sStack_1c);
  if ((iVar1 != 0) && (sStack_1c != 0)) {
    uRam200e3700 = FUN_0c77f8b0();
    (*pcRam200eb224)(0x200e36bc,iVar1,sStack_1c);
    sStack_1a = 0;
    iVar1 = FUN_0c7bfbb4(&sStack_1a);
    if ((iVar1 != 0) && (sStack_1a != 0)) {
      (*pcRam200eb23c)(0x200e36bc,iVar1);
    }
    FUN_0c77e350();
    return;
  }
  return;
}


