// FUN_0c5597c4 @ 0xc5597c4  (thumb)

void FUN_0c5597c4(int param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c4c8210();
  if (iVar1 != 7) {
    return;
  }
  func_0x0c4c91b0(*(undefined4 *)(iRam2011cc48 + 0x20),1);
  if (*(int *)(iRam2011cc48 + 0x60) != 0) {
    func_0x0c4c8de8();
    uRam2011cc4c = 0;
    *(undefined4 *)(iRam2011cc48 + 0x60) = 0;
  }
  uRam2011cc18 = 0;
  iVar1 = FUN_0c555348(*(undefined4 *)(param_1 + 0xc));
  if (iVar1 != -1) {
    FUN_0c557cb8();
    FUN_0c5595a8();
    uRam2011cc50 = 0;
    return;
  }
  profiles(0x2cbd5cb4);
  uRam2011cc50 = 0;
  return;
}


