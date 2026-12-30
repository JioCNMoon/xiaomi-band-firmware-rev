// FUN_0c9fe854 @ 0xc9fe854  (thumb)

undefined4 FUN_0c9fe854(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = screen_init(0x38);
  if (iVar1 != 0) {
    iVar2 = FUN_0c1306b4(param_1);
    *(int *)(iVar1 + 0x28) = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_0c1306b4(param_2);
      *(int *)(iVar1 + 0x2c) = iVar2;
      if (iVar2 != 0) {
        iVar2 = screen_init(param_4);
        *(int *)(iVar1 + 0x30) = iVar2;
        if (iVar2 != 0) {
          *(undefined4 *)(iVar1 + 0x34) = param_4;
          func_0x0ca01220(iVar2,param_3,param_4);
          iVar2 = FUN_0c14a59c(1,iVar1,&UNK_0cabe635,iVar1,0,0);
          if (iVar2 == 0) {
            return param_4;
          }
          iVar2 = *(int *)(iVar1 + 0x28);
          goto joined_r0x0c9fe8fa;
        }
      }
    }
  }
  FUN_0c130d20(3,0x2cb858c0,0x2cc101d8,0x2cdc3fec);
  iVar2 = *(int *)(iVar1 + 0x28);
joined_r0x0c9fe8fa:
  if (iVar2 != 0) {
    aod_alarm_cb();
  }
  if (*(int *)(iVar1 + 0x2c) != 0) {
    aod_alarm_cb();
  }
  if (*(int *)(iVar1 + 0x30) != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(iVar1);
  uVar3 = FUN_0c9fe7ac(param_1,param_2,param_3,param_4);
  return uVar3;
}


