// FUN_0c4b168c @ 0xc4b168c  (thumb)

void FUN_0c4b168c(void)

{
  undefined4 uVar1;
  undefined4 *unaff_r7;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined4 uStack00000000;
  
  if (in_ZR || in_NG != in_OV) {
    uVar1 = 2;
  }
  else {
    uVar1 = 3;
  }
  uStack00000000 = *unaff_r7;
  unaff_r7[1] = uVar1;
  FUN_0c130d20(6,0x2cbaeff4,0x2cbaedb4,0x2cd25f20);
  uStack00000000 = 0;
  FUN_0c9e447c(0xf,0,0,0);
  return;
}


