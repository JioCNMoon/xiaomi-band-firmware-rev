// FUN_0c3defce @ 0xc3defce  (thumb)

undefined4 FUN_0c3defce(undefined4 param_1,undefined4 param_2,int param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  undefined8 uStack_18;
  
  if (*(int *)(param_3 + 8) == 1) {
    uVar1 = FUN_0c3a09f4(param_1);
    FUN_0c3a0270(&uStack_18,uVar1);
    *param_4 = uStack_18;
    param_2 = 1;
  }
  return param_2;
}


