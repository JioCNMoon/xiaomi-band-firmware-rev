// FUN_0c106294 @ 0xc106294  (thumb)

int FUN_0c106294(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = screen_init(*(undefined4 *)(param_1 + 8));
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb25f1c,0x2ccbf470);
    iVar1 = -0xc;
  }
  else {
    *(undefined4 *)(param_1 + 0x20) = param_2;
    *(undefined **)(param_1 + 0x28) = &UNK_0c1c6225;
    iVar1 = FUN_0c145f98();
    iVar1 = *(int *)(iVar1 + 8);
    if (iVar1 != 0) {
      iVar1 = FUN_0c145f98();
      iVar1 = *(int *)(iVar1 + 8) + 0x3e0;
    }
    iVar1 = FUN_0c13675c(iVar1,param_1);
    if (iVar1 < 0) {
      aod_alarm_cb(*(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
  }
  return iVar1;
}


