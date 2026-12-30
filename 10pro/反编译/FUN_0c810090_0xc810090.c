// FUN_0c810090 @ 0xc810090  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c810090(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  uVar1 = func_0x0c4c85b0(param_2);
  if (uVar1 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar1 << 1));
    iVar2 = (int)&uStack_2c + 1;
    if (uVar1 == 0) goto LAB_0c8100b2;
  }
  else {
    uVar3 = uVar1 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar3);
    uStack_2c = uVar3 | 1;
    uStack_28 = uVar1;
    iStack_24 = iVar2;
  }
  iVar2 = func_0x0c4c8db0(iVar2,param_2,uVar1);
LAB_0c8100b2:
  *(undefined1 *)(iVar2 + uVar1) = 0;
  FUN_0c80fc20(param_1,&uStack_2c);
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
  }
  heartrate_measure_cb(param_3,param_2);
  adjust_temp_by_spec(param_3,_FUN_0c810120,param_5,param_6,_FUN_0c810120);
  return;
}


