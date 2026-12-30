// FUN_0c179ee6 @ 0xc179ee6  (thumb)

undefined4 FUN_0c179ee6(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (((*(char *)(param_3 + 1) != '.') || (*(char *)(param_3 + 2) != '\0')) &&
     ((*(char *)(param_3 + 1) != '.' ||
      ((*(char *)(param_3 + 2) != '.' || (*(char *)(param_3 + 3) != '\0')))))) {
    uVar1 = FIJGKPI(param_1,param_2,param_3 + 1);
    (**(code **)(param_1 + 0x1c))(param_1,0x2cb2dea0,uVar1);
    iVar2 = FUN_0c17e1a8(param_1,0x2cb327a4,uVar1,&UNK_0c239a21,param_4);
    if (iVar2 == 0) {
      FUN_0c17e1a8(param_1,0x2cb327a4,uVar1,&UNK_0c239ed9,param_4);
    }
    aod_alarm_cb(uVar1);
    return 0;
  }
  return 0;
}


