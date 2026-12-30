// FUN_0c109d0c @ 0xc109d0c  (thumb)

void FUN_0c109d0c(void)

{
  int in_r3;
  int unaff_r4;
  
  if ((*(byte *)(in_r3 + 5) & 0x18) != 0) {
    wxpay_key_time();
  }
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + -0x10;
  return;
}


