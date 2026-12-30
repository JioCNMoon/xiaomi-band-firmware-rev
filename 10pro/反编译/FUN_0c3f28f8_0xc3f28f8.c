// FUN_0c3f28f8 @ 0xc3f28f8  (thumb)

undefined4 FUN_0c3f28f8(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 uStack_60;
  undefined8 uStack_5f;
  undefined4 uStack_57;
  undefined4 uStack_53;
  undefined4 uStack_4f;
  undefined4 uStack_4b;
  undefined4 uStack_47;
  undefined4 uStack_43;
  undefined4 uStack_3f;
  undefined4 uStack_3b;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined8 uStack_28;
  
  func_0x0c4c8980(&uStack_60,0,0x40);
  uStack_5f = FUN_0c3f3524(*param_3,param_3[1]);
  uStack_28 = *(undefined8 *)(param_3 + 0x10);
  uStack_60 = *(undefined1 *)(param_3 + 10);
  uStack_30 = param_3[0x12];
  iStack_2c = param_2 + -1;
  uStack_34 = param_3[0xe];
  uStack_57 = param_3[2];
  uStack_53 = param_3[3];
  uStack_4f = param_3[4];
  uStack_4b = param_3[5];
  uStack_47 = param_3[6];
  uStack_43 = param_3[7];
  uStack_3f = param_3[8];
  uStack_3b = param_3[9];
  FUN_0c5ed170(3,0x2cb8436c,0x2cd186c8,iStack_2c,uStack_60);
  puVar1 = (undefined4 *)FUN_0c3f2fa0(&uStack_60);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar4 = puVar1[1];
    uVar3 = puVar1[2];
    uVar2 = puVar1[3];
    *param_1 = *puVar1;
    param_1[1] = uVar4;
    param_1[2] = uVar3;
    param_1[3] = uVar2;
    param_1[4] = puVar1[4];
    aod_alarm_cb();
    uVar2 = 0;
  }
  return uVar2;
}


