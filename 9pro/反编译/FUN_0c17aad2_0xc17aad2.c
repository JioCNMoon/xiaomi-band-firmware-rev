// FUN_0c17aad2 @ 0xc17aad2  (thumb)

undefined8
FUN_0c17aad2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar4 = FUN_0c15235c();
  if ((int)uVar4 != 0) {
    uVar4 = sports_reminder_view_create(param_1,(int)((ulonglong)uVar4 >> 0x20),param_3,param_4,0,3)
    ;
    iVar2 = (int)((ulonglong)uVar4 >> 0x20);
    uVar1 = (undefined4)uVar4;
    if (iVar2 == 6) {
      return CONCAT44(6,uVar1);
    }
    uVar4 = uninstall_app_cb(param_1,&uStack_30,uVar1,iVar2);
    iVar3 = (int)((ulonglong)uVar4 >> 0x20);
    FUN_0c14c0d0(param_1,iVar3,uVar1,iVar2);
    if (iVar3 == 6) {
      return uVar4;
    }
    uVar5 = FUN_0c17a958(param_1,extraout_r1,param_3,param_4,param_6,&uStack_30);
    FUN_0c14c0d0(param_1,(int)((ulonglong)uVar5 >> 0x20),uStack_30,uStack_2c);
    FUN_0c14c0d0(param_1,extraout_r1_00,uStack_28,uStack_24);
    if ((int)uVar5 == 0) {
      return uVar4;
    }
    FUN_0c14c0d0(param_1,extraout_r1_01,(int)uVar4,iVar3);
  }
  return 0x600000000;
}


