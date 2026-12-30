// FUN_0c1b3df8 @ 0xc1b3df8  (thumb)

void FUN_0c1b3df8(undefined4 param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = param_2 & 0x7f;
  for (param_2 = param_2 >> 7; param_2 != 0; param_2 = param_2 >> 7) {
    FUN_0c21a21c(param_1,uVar1 | 0x80);
    uVar1 = param_2 & 0x7f;
  }
  FUN_0c21a21c(param_1,uVar1);
  return;
}


