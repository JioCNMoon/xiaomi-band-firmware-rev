// FUN_0c9d65bc @ 0xc9d65bc  (thumb)

void FUN_0c9d65bc(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  func_0x0ca00c08();
  FUN_0c9bb168();
  iVar1 = func_0x0ca00c88();
  FUN_0c12a83c(iVar1 + unaff_r7,0x2ccb4aac,
     *(undefined4 *)(*(int *)(unaff_r5 + 0x30) + *(int *)(unaff_r5 + 0x38) * 0x10 + 4));
  if (*(int *)(*(int *)(unaff_r5 + 0x30) + *(int *)(unaff_r5 + 0x38) * 0x10 + 8) == 0) {
    finish_runcourse_default_page(*(undefined4 *)(unaff_r4 + 0x4c));
  }
  else {
    func_0x0ca00c08(unaff_r7 + 0x100,0);
    FUN_0c9bb168();
    iVar1 = func_0x0ca00c88(unaff_r7 + 0x100);
    FUN_0c12a83c(iVar1 + unaff_r7 + 0x100,0x2ccb4aac,
       *(undefined4 *)(*(int *)(unaff_r5 + 0x30) + *(int *)(unaff_r5 + 0x38) * 0x10 + 8));
    finish_runcourse_default_page(*(undefined4 *)(unaff_r4 + 0x4c));
  }
  FUN_0c9b91f0();
  return;
}


