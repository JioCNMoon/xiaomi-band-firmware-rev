// FUN_0c09f122 @ 0xc09f122  (thumb)

uint FUN_0c09f122(int param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = param_4;
  while (uVar1 + 4 <= param_3) {
    param_4 = param_4 | *(uint *)(uVar1 + param_2) ^ *(uint *)(param_1 + uVar1);
    uVar1 = uVar1 + 4;
  }
  for (; uVar1 < param_3; uVar1 = uVar1 + 1) {
    param_4 = param_4 | *(byte *)(param_1 + uVar1) ^ *(byte *)(param_2 + uVar1);
  }
  return param_4;
}


