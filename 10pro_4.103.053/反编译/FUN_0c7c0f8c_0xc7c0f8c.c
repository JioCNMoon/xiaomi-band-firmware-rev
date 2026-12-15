// FUN_0c7c0f8c @ 0xc7c0f8c  (thumb)

uint FUN_0c7c0f8c(int param_1)

{
  uint uVar1;
  
  if (param_1 < 0xfc) {
    uVar1 = param_1 + 1U & 0xff;
  }
  else {
    uVar1 = 0xfc;
  }
  return uVar1;
}


