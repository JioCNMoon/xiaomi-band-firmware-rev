// FUN_0c703820 @ 0xc703820  (thumb)

void FUN_0c703820(void)

{
  int iVar1;
  short sStack_14;
  short sStack_12;
  
  FUN_0ca4ef40(6,0,0x2cc797fc,0x2cc797a8,0x2cdd5610);
  sStack_14 = 0;
  iVar1 = FUN_0c707c40(&sStack_14);
  if ((iVar1 != 0) && (sStack_14 != 0)) {
    (*pcRam200eb224)(0x200ddf84,iVar1);
    sStack_12 = 0;
    iVar1 = FUN_0c707c58(&sStack_12);
    if ((iVar1 != 0) && (sStack_12 != 0)) {
      (*pcRam200eb23c)(0x200ddf84,iVar1);
    }
  }
  return;
}


