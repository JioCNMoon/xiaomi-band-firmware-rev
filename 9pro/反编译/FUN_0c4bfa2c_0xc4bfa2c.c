// FUN_0c4bfa2c @ 0xc4bfa2c  (thumb)

void FUN_0c4bfa2c(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = param_1;
  if ((int)param_1 < 0) {
    uVar3 = param_1 + 0x1f;
  }
  uVar1 = param_1 & 0x1f;
  if ((int)param_1 < 1) {
    uVar1 = -(-param_1 & 0x1f);
  }
  uVar2 = *(uint *)(((int)uVar3 >> 5) * 4 + 0x200eddb4);
  uVar1 = 1 << (uVar1 & 0xff);
  if (param_2 == 0) {
    uVar1 = uVar2 & ~uVar1;
  }
  else {
    uVar1 = uVar1 | uVar2;
  }
  *(uint *)(((int)uVar3 >> 5) * 4 + 0x200eddb4) = uVar1;
  return;
}


