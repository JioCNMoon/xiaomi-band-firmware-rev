// FUN_0c4cab42 @ 0xc4cab42  (thumb)

void FUN_0c4cab42(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined1 param_9)

{
  undefined4 uVar1;
  
  param_5 = param_3;
  param_6 = param_4;
  uVar1 = FUN_0c4baf98(param_2,param_9,param_3,param_4,param_7,param_8);
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
  }
  return;
}


