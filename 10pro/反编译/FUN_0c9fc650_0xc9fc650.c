// FUN_0c9fc650 @ 0xc9fc650  (thumb)

undefined4 FUN_0c9fc650(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c9fa594(*(undefined4 *)(param_1 + 0x24));
  if (iVar1 != 0) {
    FUN_0c9f7a14(*(undefined4 *)(param_1 + 0x24));
    iVar2 = FUN_0c9fba54(param_1,5,param_2);
    if (iVar2 == 0) {
      FUN_0c9fc4f4(param_1,5,param_2);
      uVar3 = (**(code **)(param_1 + 0x28))(param_1,iVar1);
      aod_alarm_cb(iVar1);
      return uVar3;
    }
    aod_alarm_cb(iVar1);
  }
  return 0xffffffff;
}


