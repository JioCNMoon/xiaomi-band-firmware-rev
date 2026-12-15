// FUN_0c46f294 @ 0xc46f294  (thumb)

void FUN_0c46f294(int param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  if (*(short *)(param_1 + 0xae) == 0x7fff) {
    if (*(int *)(param_1 + 0xc0) == 0) {
      uVar1 = 0;
    }
    else {
      uStack_1c = func_0x0c596100(*(int *)(param_1 + 0xc0),0,1);
      uVar1 = FUN_0c43ede8(param_1,(int)uStack_1c / 2,0);
    }
  }
  else {
    uVar1 = FUN_0c43ede8(param_1,(int)*(short *)(param_1 + 0xae),0);
  }
  FUN_0c4ad274(&uStack_1c,uVar1);
  if (-1 < (int)((uint)(byte)*param_2 << 0x1f)) {
    *param_2 = uStack_1c;
    param_2[1] = uStack_18;
    param_2[2] = uStack_14;
    return;
  }
  FUN_0c9c1eac(param_2[2],*param_2 & 0xfffffffe);
  *param_2 = uStack_1c;
  param_2[1] = uStack_18;
  param_2[2] = uStack_14;
  return;
}


