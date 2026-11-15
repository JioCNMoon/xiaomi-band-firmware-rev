// render_real_time_data_view @ 0xc1699fc  (thumb)

undefined8
render_real_time_data_view(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  
  uVar4 = FUN_0c152a68();
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  if ((int)uVar4 < 0) {
    return 0x600000000;
  }
  if ((int)uVar4 != 0) {
    uVar7 = 0;
    uVar4 = FUN_0c14ec14(param_1,uVar2,param_3,param_4,0x3e);
    uVar5 = CONCAT44(param_4,param_3);
    iVar3 = (int)((ulonglong)uVar4 >> 0x20);
    iVar1 = (int)uVar4;
    if (iVar3 == 6) {
      return uVar4;
    }
    if (iVar3 == -1) {
      uVar2 = 0xffffffff;
      if ((int)((uint)*(byte *)(iVar1 + 5) << 0x1b) < 0) {
        uVar5 = go_to_tips_confirm_ecb(param_1,0xffffffff,iVar1,0xffffffff);
        uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
        iVar3 = (int)uVar5;
        if (iVar3 == 0) {
          FUN_0c14c0d0(param_1,uVar2,iVar1,0xffffffff);
          return 0x600000000;
        }
        if (param_1 != iVar3) {
          uVar5 = FUN_0c152ce0(param_1,uVar2,iVar1,0xffffffff,*(undefined4 *)(iVar3 + 0x48),
                               *(undefined4 *)(iVar3 + 0x4c),param_3,param_4,uVar7);
          uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
          if ((int)uVar5 != 0) {
            FUN_0c14c0d0(param_1,uVar2,iVar1,0xffffffff);
            uVar2 = extraout_r1;
            goto LAB_0c169a14;
          }
        }
      }
      uVar7 = 0;
      uVar6 = FUN_0c14ec14(param_1,uVar2,iVar1,0xffffffff,0xd1);
      iVar3 = (int)((ulonglong)uVar6 >> 0x20);
      uVar5 = uVar4;
      FUN_0c14c0d0(param_1,iVar3,iVar1,0xffffffff);
      uVar4 = CONCAT44(extraout_r1_00,(int)uVar6);
      if (iVar3 == 6) {
        return CONCAT44(6,(int)uVar6);
      }
      uVar2 = extraout_r1_00;
      if (iVar3 == 2) goto LAB_0c169a14;
    }
    uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
    if (iVar3 != 3) {
      uVar5 = pair_page_event_cb(param_1,uVar2,(int)uVar4,iVar3,1,&stack0x00000000,uVar5,uVar7);
      FUN_0c14c0d0(param_1,(int)((ulonglong)uVar5 >> 0x20),(int)uVar4,iVar3);
      return uVar5;
    }
  }
LAB_0c169a14:
  uVar4 = real_time_screen_algo_data_one(param_1,uVar2,0,3,1,&stack0x00000000);
  return uVar4;
}


