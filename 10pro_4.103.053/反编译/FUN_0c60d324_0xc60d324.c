// FUN_0c60d324 @ 0xc60d324  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c60d324(undefined4 param_1,int param_2)

{
  int iVar1;
  int unaff_r7;
  
  iVar1 = *(int *)(param_2 + 4);
  (&stack0x00000090)[iVar1] = (char)iVar1;
  *(char *)(unaff_r7 + iVar1) = (char)iVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


