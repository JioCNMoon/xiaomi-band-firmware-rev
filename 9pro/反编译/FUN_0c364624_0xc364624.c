//  @ 0xc364624  (thumb)

void FUN_0c364624(void)

{
  int iVar1;
  undefined4 unaff_r5;
  int unaff_r7;
  int unaff_r8;
  
  func_0x0c36df04(unaff_r7 + 8);
  func_0x0c0761d8(unaff_r7 + 0x28);
  if (*(char *)(unaff_r7 + 0xc) == '\0') {
    func_0x0c434888();
    func_0x0c0781a8(unaff_r7 + 0x28);
    iVar1 = func_0x0c36de42();
    func_0x0c0761d8(unaff_r7 + 0x28);
    if (iVar1 == 0) goto LAB_0c364682;
    if ((*(char *)(iVar1 + 4) == '\b') && (*(int *)(unaff_r8 + 0x30) != 0)) {
      FUN_0c35e5e0(3,0x2c71182a,0x2c7117ea,0x79);
      goto LAB_0c364682;
    }
    *(undefined4 *)(unaff_r7 + 0x28) = unaff_r5;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x28) = unaff_r5;
    iVar1 = unaff_r7 + 8;
  }
  func_0x0c4695f0(unaff_r7 + 0x30,iVar1);
  func_0x0c3700f4();
  func_0x0c36de14(unaff_r7 + 0x30);
LAB_0c364682:
  func_0x0c36de14(unaff_r7 + 8);
  return;
}


