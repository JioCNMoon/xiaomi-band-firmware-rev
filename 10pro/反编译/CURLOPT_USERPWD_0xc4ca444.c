// CURLOPT_USERPWD @ 0xc4ca444  (thumb)

void CURLOPT_USERPWD(uint param_1)

{
  undefined1 uVar1;
  
  FUN_0c130d20(6,0x2cbb4448,0x2cb7aa24,0x2cd27e04,param_1);
  if (param_1 < 0x2b) {
    uVar1 = *(undefined1 *)(param_1 + 0x2cd27dd8);
  }
  else {
    uVar1 = 0xd;
  }
  LOG10E(uVar1);
  return;
}


