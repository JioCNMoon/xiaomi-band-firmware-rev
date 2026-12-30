// FUN_0c06c6d4 @ 0xc06c6d4  (thumb)

void FUN_0c06c6d4(uint *param_1,undefined4 param_2,uint *param_3,uint param_4,undefined1 *param_5)

{
  uint uVar1;
  
  while (param_1 != param_3) {
    uVar1 = *param_1;
    if (0x7f < *param_1) {
      uVar1 = param_4;
    }
    *param_5 = (char)uVar1;
    param_1 = param_1 + 1;
    param_5 = param_5 + 1;
  }
  return;
}


