// FUN_0c82a86c @ 0xc82a86c  (thumb)

void FUN_0c82a86c(undefined4 param_1,undefined4 *param_2)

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
  undefined1 auStack_50 [16];
  int iStack_40;
  int iStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar7 = FUN_0c7a191c();
  uVar3 = (undefined4)uVar7;
  uVar7 = FUN_0c7a190c(param_1,(int)((ulonglong)uVar7 >> 0x20),*param_2,param_2[1]);
  uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
  FUN_0c7d57f0(auStack_50,uVar3,(int)uVar7,uVar5);
  while (iVar4 = FUN_0c7d5854(auStack_50), iVar4 != 0) {
    while( true ) {
      uVar2 = uStack_2c;
      uVar1 = uStack_30;
      uVar6 = *(undefined4 *)(iStack_40 + iStack_38 * 8 + 4);
      uVar8 = FUN_0c7d62a8(uStack_30,uStack_2c);
      if (((int)uVar8 == 0) &&
         (iVar4 = FUN_0c7d63b8(uVar3,(int)((ulonglong)uVar8 >> 0x20),uVar1,uVar2), iVar4 == 0)) break;
      heartrate_measure_cb(uVar3,0x2cb31d9c);
      settings_on_backpress(uVar3,extraout_r1,(int)uVar7,uVar5,uVar6);
      iVar4 = FUN_0c7d5854(auStack_50);
      if (iVar4 == 0) goto LAB_0c82a8f4;
    }
  }
LAB_0c82a8f4:
  FUN_0c7d58c8(auStack_50);
  return;
}


