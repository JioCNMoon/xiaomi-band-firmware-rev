// FUN_0c5842ac @ 0xc5842ac  (thumb)

void FUN_0c5842ac(void)

{
  int iVar1;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x2c) = unaff_r5;
  FUN_0c130d20(6,0x2cbdfe84,0x2cbdf948);
  iVar1 = func_0x0c4c9448();
  *(int *)(unaff_r7 + 0x2c) = iVar1;
  if (iVar1 < unaff_r6) {
    func_0x0c4c8960(*(undefined4 *)(unaff_r7 + 0x14),1);
  }
  else {
    func_0x0c4c9188(*(undefined4 *)(unaff_r7 + 0x14),1);
  }
  return;
}


