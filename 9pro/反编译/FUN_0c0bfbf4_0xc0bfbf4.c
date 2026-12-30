// FUN_0c0bfbf4 @ 0xc0bfbf4  (thumb)

int FUN_0c0bfbf4(undefined4 param_1,uint *param_2,int param_3,undefined4 *param_4,uint param_5)

{
  undefined4 uVar1;
  int aiStack_1c [2];
  
  if (*param_2 < param_5) {
    uVar1 = FUN_0c0b6396(param_1,1,*param_2 * param_3,param_3 * param_5,*param_4,aiStack_1c);
    *param_4 = uVar1;
    if (aiStack_1c[0] == 0) {
      *param_2 = param_5;
    }
  }
  else {
    aiStack_1c[0] = 0;
  }
  return aiStack_1c[0];
}


