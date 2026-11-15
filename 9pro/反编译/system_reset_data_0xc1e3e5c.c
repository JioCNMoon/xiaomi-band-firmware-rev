// system_reset_data @ 0xc1e3e5c  (thumb)

void system_reset_data(int param_1)

{
  int iVar1;
  int unaff_r4;
  
  iVar1 = func_0x0c1d78e8(param_1 + 1);
  *(int *)(unaff_r4 + 0x24) = iVar1;
  if (iVar1 != 0) {
    func_0x0c0669b4();
    *(byte *)(unaff_r4 + 0x50) = *(byte *)(unaff_r4 + 0x50) & 0xf7;
    tomatotimer_write_data();
  }
  return;
}


