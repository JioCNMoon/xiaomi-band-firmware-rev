// phNxpNciHal_tms_set_city_specific_rf_configs @ 0xc05bc74  (thumb)

void phNxpNciHal_tms_set_city_specific_rf_configs(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  float fVar6;
  undefined4 uStack_38;
  ushort uStack_34;
  undefined4 uStack_30;
  ushort uStack_2c;
  undefined8 uStack_28;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  undefined4 uStack_14;
  
  if (param_1 == 0) {
    func_0x0c064b8a(0x2c5dd105,0xb57,0);
  }
  uStack_28 = func_0x0c043d90();
  lVar1 = uStack_28;
  if (*(char *)(param_1 + 0xc1) != '\0') {
    func_0x0c0426ac(0,param_1 + 0x90,&UNK_0c0dbc75,param_1,*(uint *)(param_1 + 0xb0) / 100,0);
    lVar1 = uStack_28;
  }
  uStack_28._4_4_ = (uint)((ulonglong)lVar1 >> 0x20);
  uStack_28._0_4_ = (uint)lVar1;
  uVar3 = *(uint *)(param_1 + 400);
  lVar2 = lVar1;
  if (*(uint *)(param_1 + 0x194) <= uStack_28._4_4_ &&
      (uint)((uint)uStack_28 <= uVar3) <= *(uint *)(param_1 + 0x194) - uStack_28._4_4_) {
    lVar2 = lVar1 - *(longlong *)(param_1 + 400);
    uVar3 = 89999;
    iVar4 = (int)((ulonglong)lVar2 >> 0x20);
    bVar5 = (uint)lVar2 < 90000;
    lVar2 = CONCAT44(iVar4,-(uint)!bVar5 - iVar4);
    if ((uint)-iVar4 < (uint)bVar5) {
      return;
    }
  }
  uStack_28 = lVar1;
  func_0x0c05670e(param_1,uVar3,(int)((ulonglong)lVar2 >> 0x20),(int)lVar2);
  uStack_14 = __newindex(param_1);
  func_0x0c056b94(param_1,0x11,&uStack_38,6);
  if (*(char *)(param_1 + 0x198) == '\x10') {
    uStack_30 = CONCAT22((ushort)((uStack_38._2_2_ & 0xff) << 8) | uStack_38._2_2_ >> 8,
                         (ushort)((uStack_38 & 0xff) << 8) | (ushort)uStack_38 >> 8);
    uStack_34 = (ushort)((uStack_34 & 0xff) << 8) | uStack_34 >> 8;
  }
  else {
    uStack_30 = uStack_38;
  }
  uStack_2c = uStack_34;
  func_0x0c044108(&uStack_30,&uStack_30,7);
  fVar6 = 32768.0 / *(float *)(param_1 + 0xbc);
  fStack_20 = ((float)(longlong)(int)(short)uStack_30 / fVar6) / 57.0 + *(float *)(param_1 + 0xc4);
  fStack_1c = *(float *)(param_1 + 200) + ((float)(longlong)(int)uStack_30._2_2_ / fVar6) / 57.0;
  fStack_18 = *(float *)(param_1 + 0xcc) + ((float)(longlong)(int)(short)uStack_2c / fVar6) / 57.0;
  func_0x0c478eb2(*(undefined4 *)(param_1 + 0x138));
  (**(code **)(param_1 + 0x78))(*(undefined4 *)(param_1 + 0x84),&uStack_28,0x18);
  return;
}


