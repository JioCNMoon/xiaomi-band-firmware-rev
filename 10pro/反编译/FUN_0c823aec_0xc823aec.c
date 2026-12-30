// FUN_0c823aec @ 0xc823aec  (thumb)

void FUN_0c823aec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined1 auStack_50 [16];
  int iStack_40;
  int iStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar7 = unsubscribe_hr_data();
  uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
  uVar3 = (undefined4)uVar7;
  FUN_0c850394(0x200eab30,0xe);
  uVar9 = 0xe;
  hang_wrist_notify_set(param_1,extraout_r1,uVar3,uVar5,0x200eab30,0xe);
  FUN_0c7d57f0(auStack_50,param_1,uVar3,uVar5);
  while (iVar4 = FUN_0c7d5854(auStack_50), uVar2 = uStack_2c, uVar1 = uStack_30, iVar4 != 0) {
    iVar4 = iStack_40 + iStack_38 * 8;
    uVar6 = *(undefined4 *)(iVar4 + 4);
    iVar4 = FUN_0c7d63b8(param_1,iVar4,uStack_30,uStack_2c);
    if (iVar4 != 0) {
      uVar9 = param_4;
      uVar8 = FUN_0c7d7a30(param_1,param_4,uVar1,uVar2,param_3,param_4);
      settings_on_backpress(param_1,(int)((ulonglong)uVar8 >> 0x20),uVar3,uVar5,uVar6,uVar9,uVar8);
    }
  }
  FUN_0c7d6a4c(param_1,7,param_3,param_4,0x2cc9ecf0,uVar9,uVar7,7);
  FUN_0c7d58c8(auStack_50);
  return;
}


