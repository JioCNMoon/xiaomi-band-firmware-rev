// FUN_0c3df072 @ 0xc3df072  (thumb)

undefined4 FUN_0c3df072(undefined4 param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  undefined8 uStack_18;
  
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


