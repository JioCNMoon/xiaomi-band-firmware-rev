/* reminder_life_resume @ 0xc074c70 */

void reminder_life_resume(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  
  while ((unaff_r4 = func_0x0c09dbd4(unaff_r4), unaff_r4 != 0 &&
         (iVar1 = func_0x0c09dc64(unaff_r4), iVar1 != 1))) {
    func_0x0c09dc84(unaff_r4);
  }
  iVar1 = func_0x0c0c7e24();
  if (iVar1 == 1) {
    func_0x0c078798(**(undefined4 **)(unaff_r5 + 0xc));
  }
  return;
}

