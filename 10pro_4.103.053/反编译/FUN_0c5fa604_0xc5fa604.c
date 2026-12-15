// FUN_0c5fa604 @ 0xc5fa604  (thumb)

void FUN_0c5fa604(void)

{
  int iVar1;
  short sStack_14;
  short sStack_12;
  
  sStack_14 = 0;
  iVar1 = FUN_0c603384(&sStack_14);
  if ((iVar1 != 0) && (sStack_14 != 0)) {
    (*pcRam200eb224)(0x200d7bb0,iVar1);
    sStack_12 = 0;
    iVar1 = FUN_0c60339c(&sStack_12);
    if ((iVar1 != 0) && (sStack_12 != 0)) {
      (*pcRam200eb23c)(0x200d7bb0,iVar1);
    }
  }
  return;
}


