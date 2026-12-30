// FUN_0c113f36 @ 0xc113f36  (thumb)

undefined4 FUN_0c113f36(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(*(int *)(param_4 + 0x18) + 8);
  iVar1 = screen_init(0xc);
  if (iVar1 == 0) {
    uVar3 = 0xfffffff4;
  }
  else {
    iVar2 = FUN_0c123fe4(uVar3,param_2);
    if (iVar2 == 0) {
      aod_alarm_cb(iVar1);
      uVar3 = trans_service_info_frame();
    }
    else {
      *(int *)(iVar1 + 8) = iVar2;
      uVar3 = 0;
      *param_3 = iVar1;
    }
  }
  return uVar3;
}


