// FUN_0c3fe320 @ 0xc3fe320  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3fe320(void)

{
  int iVar1;
  int *unaff_r5;
  int iVar2;
  int iVar3;
  
  iVar1 = *unaff_r5;
  iVar2 = unaff_r5[4];
  iVar3 = unaff_r5[5];
  *(int *)(unaff_r5[2] + 0x14) = iVar3;
  *(short *)(iVar3 + -0x1a5) = (short)iVar2;
  *(char *)(iVar1 + 0xc) = (char)iVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


