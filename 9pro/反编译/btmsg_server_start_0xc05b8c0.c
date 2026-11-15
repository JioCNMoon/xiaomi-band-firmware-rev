// btmsg_server_start @ 0xc05b8c0  (thumb)

void btmsg_server_start(int param_1)

{
  float fVar1;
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
    func_0x0c064b8a(0x2c5dd105,0xa4a,0);
  }
  uStack_28 = func_0x0c043d90();
  if (*(char *)(param_1 + 0x59) != '\0') {
    func_0x0c0426ac(0,param_1 + 0x28,&UNK_0c0db8c1,param_1,*(uint *)(param_1 + 0x48) / 100,0);
  }
  func_0x0c05670e(param_1);
  uStack_14 = __newindex(param_1);
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  func_0x0c056b94(param_1,0xb,&uStack_38,6);
  if (*(char *)(param_1 + 0x198) == '\x10') {
    uStack_30 = CONCAT22((ushort)((uStack_38._2_2_ & 0xff) << 8) | uStack_38._2_2_ >> 8,
                         (ushort)((uStack_38 & 0xff) << 8) | (ushort)uStack_38 >> 8);
    uStack_2c = (ushort)((uStack_34 & 0xff) << 8) | uStack_34 >> 8;
  }
  else {
    uStack_30 = uStack_38;
    uStack_2c = uStack_34;
  }
  func_0x0c044108(&uStack_30,&uStack_30,7);
  fVar1 = 32768.0 / *(float *)(param_1 + 0x54);
  fStack_20 = ((float)(longlong)(int)(short)uStack_30 * 9.80665) / fVar1 +
              *(float *)(param_1 + 0x5c);
  fStack_1c = *(float *)(param_1 + 0x60) + ((float)(longlong)(int)uStack_30._2_2_ * 9.80665) / fVar1
  ;
  fStack_18 = *(float *)(param_1 + 100) + ((float)(longlong)(int)(short)uStack_2c * 9.80665) / fVar1
  ;
  func_0x0c478eb2(*(undefined4 *)(param_1 + 0x138));
  (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x1c),&uStack_28,0x18);
  return;
}


