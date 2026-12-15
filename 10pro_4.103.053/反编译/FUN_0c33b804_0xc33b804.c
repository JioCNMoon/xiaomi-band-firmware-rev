// FUN_0c33b804 @ 0xc33b804  (thumb)

undefined4 FUN_0c33b804(undefined4 *param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  uint uStack_1c;
  
  if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c33b866. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(int *)(*(int *)*param_1 + 4) + 0x50))(param_1,param_3);
    return uVar1;
  }
  iStack_20 = *param_3;
  if (param_3[1] < 0) {
    uVar1 = 0xffffffe8;
  }
  else {
    iStack_24 = 0;
    uStack_1c = 3;
    uStack_2c = 0;
    iStack_28 = param_2;
    uVar1 = (**(code **)(*(int *)(*(int *)*param_1 + 4) + 0x54))(param_1,0xc330fc9,&uStack_2c);
    *param_3 = iStack_24;
    param_3[1] = 0;
    if (((uStack_1c & 6) == 0) && (iStack_20 != 0)) {
      FUN_0c32fbc0(uStack_2c,iStack_28);
      return uVar1;
    }
  }
  return uVar1;
}


