// FUN_0c558b58 @ 0xc558b58  (thumb)

void FUN_0c558b58(void)

{
  int iVar1;
  
  if (*(int *)(iRam2011cc48 + 0x20) != 0) {
    iVar1 = func_0x0c4c81c0(*(int *)(iRam2011cc48 + 0x20),1);
    if (iVar1 != 0) {
      func_0x0c4c91b0(*(undefined4 *)(iRam2011cc48 + 0x20),1);
    }
  }
  iVar1 = iRam2011cc48;
  if (*(int *)(iRam2011cc48 + 0x4c) != 0) {
    func_0x0c4c8de8();
    iVar1 = iRam2011cc48;
    *(undefined4 *)(iRam2011cc48 + 0x4c) = 0;
  }
  uRam2011cc16 = 0;
  if (*(int *)(iVar1 + 0x50) != 0) {
    func_0x0c4c8c08();
    *(undefined4 *)(iRam2011cc48 + 0x50) = 0;
  }
  uRam2011cc14 = 0;
  uRam200da600 = 0xffffffff;
  return;
}


