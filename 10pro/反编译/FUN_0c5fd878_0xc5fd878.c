// FUN_0c5fd878 @ 0xc5fd878  (thumb)

void FUN_0c5fd878(int param_1,uint param_2,uint param_3,undefined1 param_4)

{
  uint uVar1;
  
  if (param_1 != 0) {
    uVar1 = param_3 / param_2 & 0xff;
    if (uVar1 < 0x3c) {
      param_1 = param_1 + uVar1;
    }
    else {
      param_1 = param_1 + 0x3b;
    }
    *(undefined1 *)(param_1 + 1) = param_4;
  }
  return;
}


