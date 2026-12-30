// FUN_0c2cbfb8 @ 0xc2cbfb8  (thumb)

void FUN_0c2cbfb8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar3 = func_0x0c4c85b0(param_2);
  if ((99 < uVar3) && (*(int *)(param_1 + 0x10) << 0x1f < 0)) {
    uVar4 = FUN_0c1306b4(param_2);
    *(undefined4 *)(param_1 + 0x218) = uVar4;
    uVar2 = uRam2cb506d8;
    uVar1 = uRam2cb506d4;
    uVar4 = uRam2cb506d0;
    *(undefined4 *)(param_1 + 0xb1) = uRam2cb506cc;
    *(undefined4 *)(param_1 + 0xb5) = uVar4;
    *(undefined4 *)(param_1 + 0xb9) = uVar1;
    *(undefined2 *)(param_1 + 0xbd) = uVar2;
    return;
  }
  FUN_0c130ab8(param_1 + 0xb1,param_2,100);
  if (*(int *)(param_1 + 0x218) != 0) {
    aod_alarm_cb();
  }
  *(undefined4 *)(param_1 + 0x218) = 0;
  return;
}


