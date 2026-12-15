// FUN_0c6a76f2 @ 0xc6a76f2  (thumb)

void FUN_0c6a76f2(void)

{
  int iVar1;
  short in_r3;
  short sStack_12;
  
  sStack_12 = in_r3;
  iVar1 = FUN_0c6b11b0(&sStack_12);
  if ((iVar1 != 0) && (sStack_12 != 0)) {
    uRam200dc5f0 = FUN_0c6ad63c();
    (*pcRam200eb224)(0x200dc5ac,iVar1,sStack_12);
    return;
  }
  return;
}


