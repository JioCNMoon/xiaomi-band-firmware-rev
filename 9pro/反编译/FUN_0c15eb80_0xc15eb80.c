// FUN_0c15eb80 @ 0xc15eb80  (thumb)

undefined8
FUN_0c15eb80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  puVar2 = (undefined4 *)FUN_0c14e194(param_1,0x70);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 1;
    iVar4 = *(int *)(param_1 + 0x18);
    *(undefined1 *)(puVar2 + 1) = 4;
    piVar1 = (int *)(iVar4 + 0x50);
    iVar3 = *piVar1;
    *(undefined4 **)(iVar3 + 4) = puVar2 + 2;
    puVar2[2] = iVar3;
    puVar2[3] = piVar1;
    *(undefined4 **)(iVar4 + 0x50) = puVar2 + 2;
    puVar2[10] = 0;
    puVar2[6] = 0;
    puVar2[7] = 3;
    puVar2[8] = 0;
    puVar2[9] = 3;
    uVar5 = load_sleeptime_data(param_1,puVar2 + 6);
    iVar4 = (int)((ulonglong)uVar5 >> 0x20);
    iVar3 = iVar4;
    if (iVar4 != 6) {
      uVar6 = set_disturb_sync_switch
                        (param_1,puVar2 + 0xc,param_3,param_4,param_5,param_6,param_7,param_8);
      iVar3 = (int)((ulonglong)uVar6 >> 0x20);
      if ((int)uVar6 == 0) {
        puVar2[10] = 1;
        realtime_data_get_src(param_1,puVar2);
        tv_cmd_sent_timeout_cb(*(undefined4 *)(param_1 + 0x18),puVar2);
        return uVar5;
      }
    }
    FUN_0c14c0d0(param_1,iVar3,(int)uVar5,iVar4);
    tv_cmd_sent_timeout_cb(*(undefined4 *)(param_1 + 0x18),puVar2);
  }
  return 0x600000000;
}


