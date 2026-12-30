// FUN_0c21f398 @ 0xc21f398  (thumb)

void FUN_0c21f398(void)

{
  code *pcVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r6;
  
  iVar2 = FUN_0c1c08d0();
  FUN_0c1c08d0();
  FUN_0c1c0ad4();
  FUN_0c1c0ad4();
  *(int *)(**(int **)(unaff_r6 + 8) + iVar2 * 4) = unaff_r4;
  *(int *)(unaff_r4 + 4) = unaff_r6;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc21f3c6);
  (*pcVar1)();
}


