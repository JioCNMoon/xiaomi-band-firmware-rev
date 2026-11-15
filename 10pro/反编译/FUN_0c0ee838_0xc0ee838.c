// FUN_0c0ee838 @ 0xc0ee838  (FUN_0c3a2658)

int FUN_0c0ee838(undefined4 *param_1)

{
  int iVar1;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (puRam200eef18 == (undefined4 *)0x0) {
    iVar1 = -0xb;
  }
  else {
    iVar1 = (**(code **)*puRam200eef18)(puRam200eef18,&uStack_3c);
    if (iVar1 == 0) {
      *param_1 = uStack_3c;
      param_1[1] = uStack_38;
      param_1[2] = uStack_34;
      param_1[3] = uStack_30;
      param_1[4] = uStack_2c;
      param_1[5] = uStack_28;
      param_1[6] = uStack_24;
      param_1[7] = uStack_20;
      param_1[8] = uStack_1c;
      param_1[9] = uStack_18;
      param_1[10] = uStack_14;
    }
  }
  return iVar1;
}


