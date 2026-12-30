// heartrate_measure_enable @ 0xc1564c4  (thumb)

undefined8
heartrate_measure_enable
          (int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar7 = FUN_0c14dd54(param_1,*(undefined2 *)
                                ((((uint)*(byte *)(param_3 + 0x19) << 0x1a) >> 0x1e) * 2 +
                                0x2c6618a2));
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  if (iVar4 == 6) {
    FUN_0c14c0d0(param_1,6,param_3,param_4);
    return 0x600000000;
  }
  uVar7 = system_state_bt_cb(param_1,iVar4,(int)uVar7,iVar4,param_3,param_5,param_6);
  iVar2 = (int)((ulonglong)uVar7 >> 0x20);
  iVar1 = (int)uVar7;
  iVar4 = iVar2;
  if (iVar2 != 6) {
    iVar4 = *(int *)(param_3 + 0x24);
    uVar3 = (uint)*(ushort *)(param_3 + 0x34);
    if (iVar4 == 0) {
      iVar4 = 0x31;
    }
    FUN_0c14f052(param_1,iVar2,iVar1,iVar2,iVar4,uVar3);
    uVar5 = (uint)*(byte *)(param_3 + 0x19);
    if (-1 < (int)(uVar5 << 0x1b)) {
      if (-1 < (int)(uVar5 << 0x1f)) {
        return uVar7;
      }
      if (iVar2 + 1 == 0) {
        *(byte *)(iVar1 + 5) = *(byte *)(iVar1 + 5) | 0x10;
      }
      on_resume(param_1,iVar2 + 1,iVar1,iVar2,0x3d,0,0,2);
      return uVar7;
    }
    if ((uVar5 & 0x30) == 0x30) {
      iVar4 = 0x32;
    }
    else {
      iVar4 = 0x28;
    }
    puVar6 = (undefined4 *)(*(int *)(param_1 + 0x30) + iVar4 * 8);
    uVar8 = FUN_0c14dd6e(param_1,extraout_r1,*puVar6,puVar6[1]);
    iVar4 = (int)((ulonglong)uVar8 >> 0x20);
    if (iVar4 != 6) {
      on_signal(param_1,iVar4,iVar1,iVar2,0x3d,uVar3,uVar8,2);
      return uVar7;
    }
  }
  FUN_0c14c0d0(param_1,iVar4,iVar1,iVar2);
  return 0x600000000;
}


