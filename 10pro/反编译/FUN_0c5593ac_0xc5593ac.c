// FUN_0c5593ac @ 0xc5593ac  (FUN_0c3a2658)

void FUN_0c5593ac(void)

{
  int iVar1;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 == 7) {
    func_0x0c4c91b0(*(undefined4 *)(iRam2011cc48 + 0x20),1);
    if (*(int *)(iRam2011cc48 + 0x60) != 0) {
      func_0x0c4c8de8();
      *(undefined4 *)(iRam2011cc48 + 0x60) = 0;
      uRam2011cc18 = 0;
      uRam2011cc50 = 0;
      uRam2011cc4c = 0;
      return;
    }
  }
  return;
}


