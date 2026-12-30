// FUN_0c2e1c9c @ 0xc2e1c9c  (thumb)

void FUN_0c2e1c9c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((param_2 == 0) && (param_3 != 0)) {
    uVar1 = *(undefined4 *)(param_3 + 8);
    FUN_0c06b0e8(6,0x2c6e668b,0x2c6e6851,0x2c6e83fd,uVar1);
    check_support_language(uRam200d0bc4,0x2c7af0ac,uVar1);
    uRam200d0bc8 = 1;
  }
  else {
    uRam200d0bc8 = 0;
    FUN_0c06b0e8(3,0x2c6e5db5,0x2c6e6851,0x2c6e83fd);
  }
  return;
}


