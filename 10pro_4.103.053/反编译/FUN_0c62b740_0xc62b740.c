// FUN_0c62b740 @ 0xc62b740  (thumb)

void FUN_0c62b740(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint unaff_r4;
  short sStack_26;
  
  sStack_26 = 0;
  iVar1 = FUN_0c63383c(&sStack_26,param_2,unaff_r4 >> 0x11);
  if ((iVar1 != 0) && (sStack_26 != 0)) {
    uRam200d94b0 = FUN_0c62ec10();
    (*pcRam200eb224)(0x200d946c,iVar1,sStack_26);
    return;
  }
  return;
}


