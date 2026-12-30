// FUN_0c9fd56c @ 0xc9fd56c  (thumb)

int FUN_0c9fd56c(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = async_complete_screen_state_change(1,0x30,param_3,param_4,param_4);
  if (iVar1 != 0) {
    iVar2 = FUN_0c9f7920(param_2);
    *(int *)(iVar1 + 0x24) = iVar2;
    if (iVar2 != 0) {
      uVar3 = *param_3;
      *(int *)iVar1 = iVar1;
      *(int *)(iVar1 + 4) = iVar1;
      *(int *)(iVar1 + 8) = iVar1 + 8;
      *(int *)(iVar1 + 0xc) = iVar1 + 8;
      *(undefined4 *)(iVar1 + 0x28) = uVar3;
      if (param_4 != (undefined4 *)0x0) {
        uVar3 = param_4[1];
        uVar4 = param_4[2];
        uVar5 = param_4[3];
        *(undefined4 *)(iVar1 + 0x10) = *param_4;
        *(undefined4 *)(iVar1 + 0x14) = uVar3;
        *(undefined4 *)(iVar1 + 0x18) = uVar4;
        *(undefined4 *)(iVar1 + 0x1c) = uVar5;
      }
      *(undefined4 *)(iVar1 + 0x2c) = param_1;
      *(undefined4 *)(iVar1 + 0x20) = 0x2cdc304c;
      return iVar1;
    }
    aod_alarm_cb(iVar1);
  }
  return 0;
}


