// FUN_0c6eec78 @ 0xc6eec78  (thumb)

int * FUN_0c6eec78(int *param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  uint uStack_20;
  
  if (*(int *)(param_2 + -4) != param_4 || *(int *)(param_2 + -8) != param_3) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return param_1;
  }
  iVar1 = FUN_0c8a2ff8(*(int *)(param_2 + -8),*(int *)(param_2 + -4),param_5);
  if (iVar1 == 0) {
    uStack_20 = 0;
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0c8a2eb0(*(undefined4 *)(param_2 + -8),*(undefined4 *)(param_2 + -4));
    uStack_20 = FUN_0c6ee788();
    if (uStack_20 != 0) {
      uStack_20 = (**(code **)(uStack_20 + 0x40))(uStack_20,iVar1);
    }
  }
  uStack_20 = uStack_20 & 0xff;
  *param_1 = iVar1;
  param_1[1] = uStack_20;
  param_1[2] = iVar2;
  return param_1;
}


