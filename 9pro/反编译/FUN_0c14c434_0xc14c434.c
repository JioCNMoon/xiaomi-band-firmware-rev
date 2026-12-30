// FUN_0c14c434 @ 0xc14c434  (thumb)

void FUN_0c14c434(undefined4 param_1,uint *param_2,uint param_3)

{
  uint *extraout_r1;
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  param_3 = param_3 & 0x30;
  if (param_3 == 0) {
    uVar2 = *param_2;
    uVar3 = param_2[1];
  }
  else {
    if (param_3 != 0x10) {
      if (param_3 == 0x20) {
        FUN_0c14c3ec(param_1,*param_2);
        return;
      }
      if (param_3 != 0x30) {
        return;
      }
      FUN_0c14c22c(*param_2 & 0xfffffffc);
      return;
    }
    puVar1 = param_2;
    if (*param_2 != 0) {
      FUN_0c14c1a0();
      puVar1 = extraout_r1;
    }
    uVar2 = param_2[1];
    if (uVar2 == 0) {
      return;
    }
    uVar3 = 0xffffffff;
    param_2 = puVar1;
  }
  FUN_0c14c1a0(param_1,param_2,uVar2,uVar3);
  return;
}


