//  @ 0xc31ea08  (thumb)

void FUN_0c31ea08(int param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  if ((param_1 == 0) && (*(char *)(unaff_r5 + 6) == '\0')) {
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 4);
    iVar1 = func_0x0c071170(0x18);
    func_0x0c4349f0(iVar1,*(undefined4 *)(unaff_r7 + 4),6);
    *(undefined1 *)(iVar1 + 0x17) = 0;
  }
  else {
    iVar1 = func_0x0c322c28(0x16);
    if ((iVar1 != 0) && (iVar1 != 3)) goto LAB_0c31e9a4;
    iVar1 = func_0x0c071170(0x18);
    func_0x0c4349f0(iVar1,unaff_r4 + 6);
    *(undefined1 *)(iVar1 + 0x17) = 0;
  }
  func_0x0c316c80(iVar1);
LAB_0c31e9a4:
  func_0x0c070790();
  return;
}


