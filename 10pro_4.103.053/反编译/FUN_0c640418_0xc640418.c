// FUN_0c640418 @ 0xc640418  (thumb)

void FUN_0c640418(void)

{
  int iVar1;
  short sStack_14;
  short sStack_12;
  
  sStack_14 = 0;
  iVar1 = FUN_0c641d04(&sStack_14);
  if ((iVar1 != 0) && (sStack_14 != 0)) {
    (*pcRam200eb224)(0x200d9da0,iVar1);
    sStack_12 = 0;
    iVar1 = FUN_0c641d1c(&sStack_12);
    if ((iVar1 != 0) && (sStack_12 != 0)) {
      (*pcRam200eb23c)(0x200d9da0,iVar1);
    }
  }
  return;
}


