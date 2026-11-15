// device_wrist_on @ 0xc12c66c  (thumb)

void device_wrist_on(void)

{
  int iVar1;
  
  iVar1 = (*pcRam200a19c8)(0x18,1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 8;
  }
  return;
}


