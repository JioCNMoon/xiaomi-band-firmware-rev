// FUN_0c77912c @ 0xc77912c  (thumb)

void FUN_0c77912c(uint param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_1 == 0xe10) {
    uVar2 = 0x3c;
  }
  else {
    uVar2 = (param_1 % 0xe10) / 0x3c;
  }
  FUN_0ca46938(param_2,0x14,0x2cc8fd40,uVar2,param_1 % 0x3c);
  uVar1 = FUN_0ca41974(0x2cc8fd4c);
  *(undefined4 *)(param_2 + 0x1c) = uVar1;
  return;
}


