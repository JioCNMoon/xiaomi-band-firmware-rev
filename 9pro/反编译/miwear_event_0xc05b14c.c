// miwear_event @ 0xc05b14c  (thumb)

void miwear_event(int param_1)

{
  float fVar1;
  undefined4 uStack_30;
  short sStack_2c;
  undefined8 uStack_28;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  undefined1 auStack_14 [8];
  
  if (param_1 == 0) {
    func_0x0c064b8a(0x2c5dd0e4,0x8c6,0);
  }
  uStack_28 = func_0x0c043d90();
  if (*(char *)(param_1 + 0x59) != '\0') {
    func_0x0c0426ac(0,param_1 + 0x28,&UNK_0c0db14d,param_1,*(uint *)(param_1 + 0x48) / 100,0);
  }
  func_0x0c05670e(param_1);
  uStack_30 = 0;
  sStack_2c = 0;
  func_0x0c0567dc(param_1,0xc,&uStack_30,6);
  func_0x0c044108(&uStack_30,&uStack_30,6);
  fVar1 = *(float *)(param_1 + 0x54);
  fStack_20 = *(float *)(param_1 + 0x5c) +
              (float)(longlong)(int)(short)uStack_30 * 9.80665 * fVar1 * 3.0517578e-05;
  fStack_1c = *(float *)(param_1 + 0x60) +
              (float)(longlong)(int)uStack_30._2_2_ * 9.80665 * fVar1 * 3.0517578e-05;
  fStack_18 = *(float *)(param_1 + 100) +
              (float)(longlong)(int)sStack_2c * 9.80665 * fVar1 * 3.0517578e-05;
  func_0x0c45be78(param_1,auStack_14);
  func_0x0c478eb2(*(undefined4 *)(param_1 + 0x138));
  (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x1c),&uStack_28,0x18);
  return;
}


