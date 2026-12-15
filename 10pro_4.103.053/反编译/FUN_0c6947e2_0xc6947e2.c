// FUN_0c6947e2 @ 0xc6947e2  (thumb)

void FUN_0c6947e2(void)

{
  int iVar1;
  short in_r3;
  short sStack_12;
  
  sStack_12 = in_r3;
  iVar1 = FUN_0c69735c(&sStack_12);
  if ((iVar1 != 0) && (sStack_12 != 0)) {
    uRam200dc004 = FUN_0c6958c0();
    (*pcRam200eb224)(0x200dbfc0,iVar1,sStack_12);
    return;
  }
  return;
}


