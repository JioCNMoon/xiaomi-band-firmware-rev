// FUN_0c3018a0 @ 0xc3018a0  (thumb)

undefined4
FUN_0c3018a0(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined2 *param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 auStack_34 [24];
  
  if (param_1 == 0) {
    return 1;
  }
  FUN_0c129b1c(0x20104754);
  if (cRam20104730 == '\0') {
    uVar4 = 2;
    goto LAB_0c3018c4;
  }
  FUN_0c2e93a0(param_4,auStack_34);
  if (param_3 == 0xffffffff) {
    piVar1 = (int *)FUN_0c300988(param_2,0,param_4,0,param_1);
    if (piVar1 == (int *)0x0) {
      uVar2 = 1;
      goto LAB_0c3019b4;
    }
  }
  else {
    piVar1 = (int *)FUN_0c300988(param_2,param_3,param_4,0,param_1);
    if (piVar1 == (int *)0x0) {
      uVar2 = (param_3 & 0x1f) << 2 | 1;
LAB_0c3019b4:
      RegExp(0x39480448,1,2,0x80033,uVar2,3);
      YUV_TILED_INPUT(0x39480448,0x2cb5686c,0x2cb3c60c,1,0x2cb56884,2,0x2cc8c688,0x80033,0x2cca6c9c,
                      uVar2);
      uVar4 = 0x33;
      goto LAB_0c3018c4;
    }
  }
  uVar2 = FUN_0c2fd8f4(param_2,*(undefined2 *)((int)piVar1 + 0x2e),auStack_34);
  if (uVar2 == 0) {
    *param_5 = (short)piVar1[0xc];
    *(undefined1 *)(piVar1 + 0x1c) = 1;
    iVar3 = FUN_0c3042a4(7);
    uVar4 = 0;
    if (iVar3 != 0) {
      FUN_0c130d20(7,0x2cb56c2c,0x2ccffe2c,(short)piVar1[0xc]);
    }
  }
  else {
    uVar5 = (*(ushort *)(piVar1 + 0xb) & 0x1f) << 2 | 1;
    RegExp(0x39480448,1,2,uVar2 | 0x80000,uVar5,3);
    YUV_TILED_INPUT(0x39480448,0x2cb5686c,0x2cb3c60c,1,0x2cb56884,2,0x2cc8c688,uVar2 | 0x80000,
                    0x2cca6c9c,uVar5);
    iVar3 = FUN_0c3042a4(6);
    if (iVar3 != 0) {
      FUN_0c130d20(6,0x2cb56aa4,(short)piVar1[0xc]);
    }
    FUN_0c2f1b34(uRam20104734,(short)piVar1[0xc]);
    iVar3 = *piVar1;
    *(int *)piVar1[1] = iVar3;
    *(int *)(iVar3 + 4) = piVar1[1];
    aod_alarm_cb(piVar1);
    uVar4 = 1;
  }
LAB_0c3018c4:
  FUN_0c144f08(0x20104754);
  return uVar4;
}


