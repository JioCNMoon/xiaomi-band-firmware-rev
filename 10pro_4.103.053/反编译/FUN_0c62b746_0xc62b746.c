// FUN_0c62b746 @ 0xc62b746  (thumb)

void FUN_0c62b746(void)

{
  int iVar1;
  short in_r3;
  short sStack_12;
  
  sStack_12 = in_r3;
  iVar1 = FUN_0c63383c(&sStack_12);
  if ((iVar1 != 0) && (sStack_12 != 0)) {
    uRam200d94b0 = FUN_0c62ec10();
    (*pcRam200eb224)(0x200d946c,iVar1,sStack_12);
    return;
  }
  return;
}


