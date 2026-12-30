// FUN_0c1141e8 @ 0xc1141e8  (thumb)

undefined4 FUN_0c1141e8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  
  uVar3 = *(undefined4 *)(*(int *)(param_1[4] + 0x18) + 8);
  iVar1 = screen_init(0x108);
  if (iVar1 == 0) {
    uVar3 = 0xfffffff4;
  }
  else {
    iVar2 = FUN_0c122ca8(uVar3,param_2,param_3,param_4);
    if (iVar2 < 0) {
LAB_0c114242:
      aod_alarm_cb(iVar1);
      uVar3 = trans_service_info_frame();
      return uVar3;
    }
    FUN_0c130ab8(iVar1,param_2,0x101);
    if (*param_1 << 0x1b < 0) {
      lVar4 = FUN_0c122ee8(iVar2,2,0,0,2);
      if (lVar4 < 0) {
        FUN_0c122d5c(iVar2);
        goto LAB_0c114242;
      }
      *(longlong *)(param_1 + 2) = lVar4;
    }
    uVar3 = 0;
    *(int *)(iVar1 + 0x104) = iVar2;
    param_1[5] = iVar1;
  }
  return uVar3;
}


