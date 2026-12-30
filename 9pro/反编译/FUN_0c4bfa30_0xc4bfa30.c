// FUN_0c4bfa30 @ 0xc4bfa30  (thumb)

void FUN_0c4bfa30(uint param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  char in_NG;
  char in_OV;
  
  if (in_NG != in_OV) {
    param_4 = param_1 + 0x1f;
  }
  uVar1 = param_1 & 0x1f;
  if ((int)param_1 < 1) {
    uVar1 = -(-param_1 & 0x1f);
  }
  uVar2 = *(uint *)((param_4 >> 5) * 4 + 0x200eddb4);
  uVar1 = 1 << (uVar1 & 0xff);
  if (param_2 == 0) {
    uVar1 = uVar2 & ~uVar1;
  }
  else {
    uVar1 = uVar1 | uVar2;
  }
  *(uint *)((param_4 >> 5) * 4 + 0x200eddb4) = uVar1;
  return;
}


