// FUN_0c5c51ac @ 0xc5c51ac  (thumb)

void FUN_0c5c51ac(int *param_1)

{
  uint uVar1;
  
  uVar1 = param_1[0x17];
  param_1[0x17] = uVar1 | 2;
  if (*(code **)(*param_1 + 0x14) == (code *)0xc5c4e31) {
    if (*(char *)((int)param_1 + 0x65) == '\v') {
      uVar1 = uVar1 & 0xfffffffb | 2;
    }
    else {
      uVar1 = uVar1 | 6;
    }
    param_1[0x17] = uVar1;
    if (((uVar1 ^ param_1[0x16]) & 7) != 0) {
      FUN_0ca4ef40(6,0,0x2cc3a5dc,0x2cc3a494,param_1[0x16],uVar1);
      uVar1 = param_1[0x17];
      if (((param_1[0x16] ^ uVar1) & 7) != 0) {
        param_1[0x16] = uVar1;
        if ((~uVar1 & 7) == 0) {
          FUN_0c5c4a8c();
        }
        else {
          FUN_0c5c4d8c(param_1);
        }
      }
    }
  }
  else {
    (**(code **)(*param_1 + 0x14))();
  }
  FUN_0ca4ef40(6,0,0x2cc3a64c,0x2cc3a494);
  if (param_1[4] != 0) {
    FUN_0c561020(param_1 + 1);
    param_1[4] = 0;
  }
  return;
}


