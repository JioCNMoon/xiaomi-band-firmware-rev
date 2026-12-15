// FUN_0c76029c @ 0xc76029c  (thumb)

void FUN_0c76029c(void)

{
  int iVar1;
  short sStack_12;
  
  sStack_12 = 0;
  iVar1 = FUN_0c763a34(&sStack_12);
  if ((iVar1 != 0) && (sStack_12 != 0)) {
    uRam200e2ebc = FUN_0c760fc8();
    (*pcRam200eb224)(0x200e2e78,iVar1,sStack_12);
    return;
  }
  return;
}


