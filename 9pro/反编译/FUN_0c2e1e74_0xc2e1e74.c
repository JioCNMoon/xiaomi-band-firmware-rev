// FUN_0c2e1e74 @ 0xc2e1e74  (thumb)

void FUN_0c2e1e74(void)

{
  undefined4 in_r3;
  int iVar1;
  int unaff_r7;
  
  iVar1 = unaff_r7 + 4;
  *(int *)(unaff_r7 + 0x6c) = unaff_r7 + 3;
  gnss_dl_status(0x200d0bd4);
  if (iRam200d0bcc != 0) {
    FUN_0c1d8698();
    iRam200d0bcc = 0;
  }
  uRam200d0bc4 = 0;
  uRam200d0bc8 = 0;
  uRam200d0bd0 = 0;
  FUN_0c06b0e8(6,0x2c6e6754,0x2c6e6851,0x2c6e81d5,in_r3,iVar1);
  return;
}


