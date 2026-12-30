// FUN_0c00f44e @ 0xc00f44e  (thumb)

void FUN_0c00f44e(void)

{
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x30) = unaff_r5;
  (*(code *)*unaff_r6)();
  (*(code *)*unaff_r6)(*(undefined4 *)(unaff_r4 + 0xe70));
  FUN_0c01561c(*(undefined4 *)(*(int *)(unaff_r4 + 0xe40) + 0x17d0));
  FUN_0c012868(*(undefined4 *)(unaff_r4 + 0xe40));
  (*(code *)*unaff_r6)(*(undefined4 *)(unaff_r4 + 0xe44));
                    /* WARNING: Could not recover jumptable at 0x0c00f488. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*unaff_r6)();
  return;
}


