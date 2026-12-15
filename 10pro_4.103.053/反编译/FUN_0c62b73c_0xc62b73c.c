// FUN_0c62b73c @ 0xc62b73c  (thumb)

void FUN_0c62b73c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint unaff_r4;
  short sStack_3e;
  
  sStack_3e = 0;
  iVar1 = FUN_0c63383c(&sStack_3e,param_2,unaff_r4 >> 0x11);
  if ((iVar1 != 0) && (sStack_3e != 0)) {
    uRam200d94b0 = FUN_0c62ec10();
    (*pcRam200eb224)(0x200d946c,iVar1,sStack_3e);
    return;
  }
  return;
}


