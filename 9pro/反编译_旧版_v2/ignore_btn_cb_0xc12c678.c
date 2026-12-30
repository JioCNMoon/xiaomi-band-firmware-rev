// ignore_btn_cb @ 0xc12c678  (thumb)

void ignore_btn_cb(void)

{
  int iVar1;
  code *in_r3;
  
  iVar1 = (*in_r3)();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 8;
  }
  return;
}


