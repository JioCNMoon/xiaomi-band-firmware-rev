// FUN_0c15893c @ 0xc15893c  (thumb)

void FUN_0c15893c(void)

{
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  
  *(undefined4 *)(unaff_r4 + 0xc4) = unaff_r5;
  *(int *)(unaff_r4 + 200) = *(int *)(unaff_r4 + 200) + 1;
  *(undefined4 *)(*(int *)(unaff_r4 + 0xcc) + unaff_r6 * 8) = *(undefined4 *)(unaff_r4 + 0xbc);
  *(undefined4 *)(*(int *)(unaff_r4 + 0xcc) + unaff_r6 * 8 + 4) = *(undefined4 *)(unaff_r4 + 0xc0);
  FUN_0c1584be();
  FUN_0c15849e();
  *(int *)(unaff_r4 + 0xbc) = unaff_r6;
  return;
}


