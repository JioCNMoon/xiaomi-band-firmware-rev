// time_starttransfer @ 0xc06cf44  (thumb)

uint time_starttransfer(uint param_1,int *param_2,int *param_3)

{
  uint uVar1;
  
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    param_1 = *param_2 + param_1 * 0x10;
    uVar1 = param_1 & 0xf0000000;
    param_1 = param_1 ^ (uVar1 | uVar1 >> 0x18);
  }
  return param_1;
}


