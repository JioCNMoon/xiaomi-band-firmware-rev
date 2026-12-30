// Alpha @ 0xc558b04  (thumb)

void Alpha(void)

{
  undefined4 *puVar1;
  
  if (*(int *)(iRam2011cc48 + 0x4c) != 0) {
    func_0x0c4c8de8();
    puVar1 = (undefined4 *)(iRam2011cc48 + 0x20);
    *(undefined4 *)(iRam2011cc48 + 0x4c) = 0;
    func_0x0c4c91b0(*puVar1,1);
  }
  uRam2011cc16 = 0;
  if (*(int *)(iRam2011cc48 + 0x50) != 0) {
    func_0x0c4c8c08();
    *(undefined4 *)(iRam2011cc48 + 0x50) = 0;
  }
  uRam2011cc14 = 0;
  uRam200da600 = 0xffffffff;
  return;
}


