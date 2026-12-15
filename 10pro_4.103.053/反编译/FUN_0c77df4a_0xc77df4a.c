// FUN_0c77df4a @ 0xc77df4a  (thumb)

void FUN_0c77df4a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined1 param_15)

{
  undefined4 uVar1;
  
  param_5 = param_3;
  param_6 = param_4;
  uVar1 = FUN_0c76c3cc(param_2,param_15,param_3,param_4,param_7,param_8,param_9,param_10,param_11,
                       param_12,param_13,param_14);
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x44) = uVar1;
  }
  return;
}


