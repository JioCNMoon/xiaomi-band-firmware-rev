// high_level_reminder_interrupted @ 0xc5f3530  (FUN_0c3a2658)

int high_level_reminder_interrupted(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = Interrup_upload();
  if ((iVar1 != 0) && (iVar2 = func_0x0c31ad64(0x2cbfdce0,0x2cb40904), -1 < iVar2)) {
    func_0x0c5ed29c(0x2cbfdcf4);
    return iVar1;
  }
  func_0x0c5ed29c(0x2cbfdcbc);
  return 0;
}


