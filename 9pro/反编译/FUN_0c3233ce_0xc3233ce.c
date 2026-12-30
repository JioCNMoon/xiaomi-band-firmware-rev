// FUN_0c3233ce @ 0xc3233ce  (thumb)

void FUN_0c3233ce(void)

{
  int iVar1;
  int unaff_r5;
  
  do {
    unaff_r5 = *(int *)(unaff_r5 + -4);
    if (unaff_r5 == 0) goto LAB_0c323368;
    iVar1 = FUN_0c31690c(unaff_r5 + 4);
  } while (iVar1 == 0);
  func_0x0c4349f0(unaff_r5 + 4);
LAB_0c323368:
  FUN_0c322c28(0x204);
  FUN_0c070790();
  return;
}


