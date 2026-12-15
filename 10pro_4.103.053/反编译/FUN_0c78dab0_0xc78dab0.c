// FUN_0c78dab0 @ 0xc78dab0  (thumb)

void FUN_0c78dab0(uint param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 < 0xf0) {
    uVar1 = FUN_0ca41974(0x2cc94eb4);
    *(undefined4 *)(param_2 + 0x40) = uVar1;
    return;
  }
  if (param_1 < 0x12d) {
    uVar1 = 0x2cc94ed0;
  }
  else {
    uVar1 = 0x2cc94ee8;
  }
  uVar1 = FUN_0ca41974(uVar1);
  *(undefined4 *)(param_2 + 0x40) = uVar1;
  return;
}


