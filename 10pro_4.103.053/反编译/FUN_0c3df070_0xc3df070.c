// FUN_0c3df070 @ 0xc3df070  (thumb)

undefined4 FUN_0c3df070(undefined4 param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  undefined8 uStack_18;
  
  if (param_2 != 0) {
    if ((*(int *)(param_2 + 8) == 1) && (*(int *)(param_3 + 8) == 0)) {
      uVar1 = FUN_0c3a09f4();
      FUN_0c3a0270(&uStack_18,uVar1);
      *param_4 = uStack_18;
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
    return uVar1;
  }
  return 0;
}


