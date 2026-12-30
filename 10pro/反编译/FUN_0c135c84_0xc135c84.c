// FUN_0c135c84 @ 0xc135c84  (thumb)

void FUN_0c135c84(undefined4 param_1,undefined8 *param_2)

{
  undefined8 uStack_30;
  int iStack_28;
  undefined8 uStack_20;
  int iStack_18;
  
  if (param_2 != (undefined8 *)0x0) {
    uStack_30 = *param_2;
    uStack_20 = param_2[2];
    iStack_28 = *(int *)(param_2 + 1) * 1000;
    iStack_18 = *(int *)(param_2 + 3) * 1000;
    param_2 = &uStack_30;
  }
  FUN_0c10ea60(param_1,param_2);
  return;
}


