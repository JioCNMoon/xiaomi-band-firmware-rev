// update_vibrator_cb @ 0xc17750c  (thumb)

undefined8 update_vibrator_cb(int param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uStack_28;
  int *piStack_20;
  uint uStack_1c;
  
  uVar7 = CONCAT44(param_2,param_1);
  iVar2 = param_3;
  if (param_2 != 5) {
    iVar2 = 0;
    uVar7 = FUN_0c064b8a(0x2c65dea0,0xb75e);
  }
  uVar5 = *(undefined4 *)(iVar2 + 0x10);
  iVar3 = *(int *)(iVar2 + 0x14);
  iVar2 = FUN_0c152596((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),*(undefined4 *)(iVar2 + 0x18),
                       *(undefined4 *)(iVar2 + 0x1c));
  puVar1 = (undefined8 *)(param_3 + 0x20);
  piStack_20 = *(int **)puVar1;
  uStack_1c = *(uint *)(param_3 + 0x24);
  uVar7 = *puVar1;
  if (iVar3 == 3) {
    if (iVar2 == 0) {
      uVar8 = *puVar1;
      if (0xfffffff4 < uStack_1c) {
        *piStack_20 = *piStack_20 + 1;
        uVar8 = uVar7;
      }
    }
    else {
      if (0xfffffff4 < uStack_1c) {
        *piStack_20 = *piStack_20 + 1;
      }
      uVar8 = FUN_0c14c184(param_1,uStack_1c,piStack_20,uStack_1c);
    }
  }
  else {
    uVar8 = sport_set_algo_stop_args(param_1,uStack_1c,uVar5,iVar3,0,3,1,&piStack_20);
  }
  bVar6 = (int)((ulonglong)uVar8 >> 0x20) == 6;
  uVar4 = (uint)bVar6;
  if (bVar6) {
    uStack_28 = uVar8;
    uVar8 = FUN_0c4751f4(*(undefined4 *)(param_1 + 0x18));
  }
  uStack_28._4_4_ = (undefined4)((ulonglong)uVar8 >> 0x20);
  iVar2 = *(int *)(param_3 + uVar4 * 8 + 4);
  uVar7 = 0x300000000;
  if (iVar2 != 3) {
    uStack_28 = uVar8;
    uVar7 = sport_set_algo_stop_args
                      (param_1,1,*(undefined4 *)(param_3 + uVar4 * 8),iVar2,0,3,1,&uStack_28);
    uVar8 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),(undefined4)uStack_28);
  }
  uStack_28._0_4_ = (undefined4)uVar8;
  FUN_0c14c0d0(param_1,(int)((ulonglong)uVar8 >> 0x20),(undefined4)uStack_28,uStack_28._4_4_);
  return uVar7;
}


