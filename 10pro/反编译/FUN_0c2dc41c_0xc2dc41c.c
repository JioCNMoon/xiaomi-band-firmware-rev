// FUN_0c2dc41c @ 0xc2dc41c  (thumb)

undefined4 FUN_0c2dc41c(undefined4 *param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  uint uStack_1c;
  
  if (param_2 == 0) {
    uVar1 = (**(code **)(*(int *)(*(int *)*param_1 + 4) + 0x48))(param_1,param_3);
    return uVar1;
  }
  iStack_20 = *param_3;
  if (iStack_20 < 0) {
    uVar1 = 0xffffffe8;
  }
  else {
    iStack_24 = 0;
    uStack_1c = 3;
    uStack_2c = 0;
    iStack_28 = param_2;
    uVar1 = (**(code **)(*(int *)(*(int *)*param_1 + 4) + 0x4c))(param_1,&UNK_0c393001,&uStack_2c);
    *param_3 = iStack_24;
    if (((uStack_1c & 6) == 0) && (iStack_20 != 0)) {
      FUN_0c2d1f94(uStack_2c,iStack_28);
      return uVar1;
    }
  }
  return uVar1;
}


