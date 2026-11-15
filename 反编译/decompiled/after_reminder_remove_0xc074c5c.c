/* after_reminder_remove @ 0xc074c5c */

void after_reminder_remove(void)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  
  iVar1 = func_0x0c09dbd4();
  while ((iVar1 != 0 && (iVar2 = func_0x0c09dc64(iVar1), iVar2 != 1))) {
    func_0x0c09dc84(iVar1);
    iVar1 = func_0x0c09dbd4(iVar1);
  }
  iVar1 = func_0x0c0c7e24();
  if (iVar1 == 1) {
    func_0x0c078798(**(undefined4 **)(unaff_r5 + 0xc));
  }
  return;
}

