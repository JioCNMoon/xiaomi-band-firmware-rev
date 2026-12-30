// FUN_0c21f3a6 @ 0xc21f3a6  (thumb)

void FUN_0c21f3a6(void)

{
  code *pcVar1;
  int unaff_r4;
  int unaff_r6;
  int unaff_r8;
  
  FUN_0c1c0ad4();
  FUN_0c1c0ad4();
  *(int *)(**(int **)(unaff_r6 + 8) + unaff_r8 * 4) = unaff_r4;
  *(int *)(unaff_r4 + 4) = unaff_r6;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc21f3c6);
  (*pcVar1)();
}


