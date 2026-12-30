// FUN_0c1a7bd8 @ 0xc1a7bd8  (thumb)

void FUN_0c1a7bd8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  cVar1 = *(char *)param_1[0x10];
  if (param_1[2] == 1) {
    param_1[2] = 2;
    param_1[3] = 0;
  }
  if (param_1[0xe] != 0) {
    *(undefined4 *)(param_1[0xf] + 0x7c) = *(undefined4 *)(param_1[0xe] + 0x7c);
    iVar3 = param_1[0xe];
    if (iVar3 != 0) {
      if (*(int *)(iVar3 + 0x68) != 0) {
        FUN_0c1ada68();
        aod_alarm_cb(*(undefined4 *)(iVar3 + 0x68));
        *(undefined4 *)(iVar3 + 0x68) = 0;
      }
      aod_alarm_cb(*(undefined4 *)(iVar3 + 0x70));
      FUN_0c1996f0(iVar3,0x80);
      iVar3 = param_1[0xe];
    }
    aod_alarm_cb(iVar3);
  }
  iVar2 = param_1[0xf];
  iVar3 = *param_1;
  param_1[0xe] = iVar2;
  param_1[0xf] = 0;
  if (((*(code **)(iVar3 + 0x2c) != (code *)0x0) && (*(int *)(iVar2 + 0x14) != 0)) &&
     (cVar1 == '\0')) {
    (**(code **)(iVar3 + 0x2c))
              (*(undefined4 *)(iVar3 + 0x30),iVar2 + 0x18,*(int *)(iVar2 + 0x14),iVar2,param_4);
    iVar3 = *param_1;
  }
  if ((*(char *)(iVar3 + 5) == '\x01') && (*(int *)(param_1[0x10] + 0x220) != 0)) {
    FUN_0c1a20f0(param_1,0);
    param_1[1] = 0x1c;
    return;
  }
  FUN_0c1a6434(param_1);
  aod_alarm_cb(param_1[0x10]);
  param_1[0x10] = 0;
  if (param_1[0x13] != 0) {
    FUN_0c1a5288();
    aod_alarm_cb(param_1[0x13]);
  }
  param_1[0x13] = param_1[0x14];
  param_1[0x14] = 0;
  param_1[1] = 0x1c;
  return;
}


