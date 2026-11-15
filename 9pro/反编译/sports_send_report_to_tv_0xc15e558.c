// sports_send_report_to_tv @ 0xc15e558  (thumb)

undefined8
sports_send_report_to_tv
          (int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8,uint param_9)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar5 = main_reflush();
  uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
  if ((int)uVar5 != 0) {
    return 0x600000000;
  }
  param_9 = param_9 | 1;
  if (param_4 == -1) {
    if (-1 < (int)((uint)*(byte *)(param_3 + 5) << 0x1b)) {
      uVar1 = 0x2c661eb4;
      goto LAB_0c15e596;
    }
    if (*(ushort *)(param_3 + 6) == 0xd) {
      if ((int)((uint)*(byte *)(*(int *)(param_3 + 0x28) + 0x19) << 0x1d) < 0) {
        uVar5 = sports_page_montion_recording
                          (param_1,uVar1,param_3,0xffffffff,0,3,param_5,param_6,param_7,param_8,
                           param_9);
        return uVar5;
      }
      uVar5 = item_list_create(param_1,uVar1,param_5,param_6,1);
      iVar3 = (int)((ulonglong)uVar5 >> 0x20);
      if (iVar3 == 6) {
        return 0x600000000;
      }
      uVar6 = sports_page_montion_recording
                        (param_1,iVar3,param_3,0xffffffff,uVar5,param_5,param_6,param_7,param_8,
                         param_9);
      iVar4 = (int)((ulonglong)uVar6 >> 0x20);
      if ((iVar4 != -1) && (iVar4 != 6)) {
        FUN_0c14c0d0(param_1,iVar4,(int)uVar6,iVar4);
        return uVar5;
      }
      FUN_0c14c0d0(param_1,iVar4,(int)uVar5,iVar3);
      return uVar6;
    }
    pcVar2 = *(code **)((uint)*(ushort *)(param_3 + 6) * 0x18 +
                        *(int *)(*(int *)(param_1 + 0x18) + 0x44) + 0x10);
    if (pcVar2 != (code *)0x0) {
      uVar5 = (*pcVar2)(param_1,pcVar2,param_3,0xffffffff,param_5,param_6,param_7,param_8,param_9);
      return uVar5;
    }
  }
  uVar1 = 0x2c663784;
LAB_0c15e596:
  uVar5 = FUN_0c14d222(param_1,uVar1);
  return uVar5;
}


