// FUN_0c126206 @ 0xc126206  (thumb)

uint FUN_0c126206(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6,
                 uint param_7)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (uVar1 < param_5) {
    param_5 = param_5 - uVar1;
    param_6 = param_4 + uVar1;
  }
  else {
    if (param_7 <= uVar1 - param_5) {
      return 0;
    }
    param_6 = param_6 + (uVar1 - param_5);
    param_5 = (param_5 + param_7) - uVar1;
  }
  if (param_3 <= param_5) {
    param_5 = param_3;
  }
  func_0x0c4349f0(param_2,param_6,param_5,param_6,param_4);
  uVar1 = *(uint *)(param_1 + 8);
  *(uint *)(param_1 + 8) = uVar1 + param_5;
  *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar1,param_5);
  return param_5;
}


