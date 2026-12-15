// FUN_0c929ed4 @ 0xc929ed4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c929ed4(void)

{
  int iVar1;
  
  if (iRam200eb8ac < 0) {
    iRam200eb8ac = FUN_0ca53c24(0xc929e9d);
    if (iRam200eb8ac < 0) {
      iVar1 = FUN_0ca3dfe4(0x2ccded04,0x65,0);
      goto LAB_0c929f1a;
    }
  }
  iVar1 = FUN_0ca53bbc();
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = ps_record_2(1,0x48);
  if (iVar1 != 0) {
    FUN_0ca53bec(iRam200eb8ac,iVar1);
    return iVar1;
  }
LAB_0c929f1a:
  FUN_0ca3dfe4(0x2ccded04,0x6a,iVar1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


