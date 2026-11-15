// miwear_mass_init @ 0xc05b4a0  (thumb)

void miwear_mass_init(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  float fVar6;
  undefined4 uStack_30;
  short sStack_2c;
  undefined8 uStack_28;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  undefined1 auStack_14 [4];
  
  if (param_1 == 0) {
    func_0x0c064b8a(0x2c5dd0e4,0xa63,0);
  }
  uStack_28 = func_0x0c043d90();
  lVar1 = uStack_28;
  if (*(char *)(param_1 + 0xc1) != '\0') {
    func_0x0c0426ac(0,param_1 + 0x90,&UNK_0c0db4a1,param_1,*(uint *)(param_1 + 0xb0) / 100,0);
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
  uStack_30 = 0;
  sStack_2c = 0;
  func_0x0c0567dc(param_1,0x12,&uStack_30,6);
  iVar4 = (int)*(short *)(param_1 + 0x180) * (int)sStack_2c;
  if (iVar4 < 0) {
    iVar4 = iVar4 + 0x1ff;
  }
  uStack_30._0_2_ = (short)uStack_30 - (short)(iVar4 >> 9);
  func_0x0c044108(&uStack_30,&uStack_30,6);
  fVar6 = *(float *)(param_1 + 0xbc) * 3.0517578e-05;
  fStack_20 = *(float *)(param_1 + 0xc4) + fVar6 * (float)(longlong)(int)(short)uStack_30;
  fStack_1c = *(float *)(param_1 + 200) + fVar6 * (float)(longlong)(int)uStack_30._2_2_;
  fStack_18 = *(float *)(param_1 + 0xcc) + fVar6 * (float)(longlong)(int)sStack_2c;
  func_0x0c45be78(param_1,auStack_14);
  func_0x0c478eb2(*(undefined4 *)(param_1 + 0x138));
  (**(code **)(param_1 + 0x78))(*(undefined4 *)(param_1 + 0x84),&uStack_28,0x18);
  return;
}


