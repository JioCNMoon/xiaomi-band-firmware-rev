// FUN_0c46f38c @ 0xc46f38c  (thumb)

void FUN_0c46f38c(int param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  if (*(short *)(param_1 + 0xb2) == 0x7fff) {
    if (*(int *)(param_1 + 0xc0) == 0) {
      uVar2 = 0;
    }
    else {
      uVar1 = func_0x0c596100(*(int *)(param_1 + 0xc0),0,1);
      uStack_24 = uVar1;
      uStack_24 = func_0x0c596100(*(undefined4 *)(param_1 + 0xc0),0,2);
      if ((int)uStack_24 <= (int)uVar1) {
        uVar1 = uStack_24;
      }
      uVar2 = FUN_0c43ede8(param_1,(int)uVar1 / 2,0);
    }
  }
  else {
    uVar2 = FUN_0c43ede8(param_1,(int)*(short *)(param_1 + 0xb2),0);
  }
  FUN_0c4ad274(&uStack_24,uVar2);
  if (-1 < (int)((uint)(byte)*param_2 << 0x1f)) {
    *param_2 = uStack_24;
    param_2[1] = uStack_20;
    param_2[2] = uStack_1c;
    return;
  }
  FUN_0c9c1eac(param_2[2],*param_2 & 0xfffffffe);
  *param_2 = uStack_24;
  param_2[1] = uStack_20;
  param_2[2] = uStack_1c;
  return;
}


