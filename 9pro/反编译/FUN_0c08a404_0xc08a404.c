// FUN_0c08a404 @ 0xc08a404  (thumb)

undefined4 FUN_0c08a404(undefined4 *param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  if (param_2 == 0) {
    uVar1 = (**(code **)(*(int *)(*(int *)*param_1 + 4) + 0x48))(param_1,param_3);
  }
  else {
    iStack_18 = *param_3;
    if (iStack_18 < 0) {
      uVar1 = 0xffffffe8;
    }
    else {
      iStack_1c = 0;
      uStack_24 = 0;
      uStack_14 = 3;
      iStack_20 = param_2;
      uVar1 = (**(code **)(*(int *)(*(int *)*param_1 + 4) + 0x4c))(param_1,&UNK_0c10b27f,&uStack_24)
      ;
      *param_3 = iStack_1c;
      FUN_0c477a4c(&uStack_24);
    }
  }
  return uVar1;
}


