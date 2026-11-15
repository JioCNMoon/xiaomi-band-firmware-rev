// sha384WithRSAEncryption @ 0xc029d80  (thumb)

undefined4 sha384WithRSAEncryption(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = (*(int *)(param_1 + 0x11c) - *(int *)(param_1 + 0x124)) * 2;
  func_0x0c034bec(param_1 + (*(int *)(param_1 + 0x124) + 0x54) * 2,param_3,iVar2);
  iVar1 = *(int *)(param_1 + 0x108);
  if (iVar1 == 2) {
    sensor_wake_gesture_uncal
              (param_1,param_2,param_1 + 0xa8,*(undefined4 *)(param_1 + 0x11c),param_3);
    sensor_wake_gesture_uncal
              (param_1,param_2 + *(int *)(param_1 + 0x120) * 2,param_3 + iVar2,
               param_4 - *(int *)(param_1 + 0x11c),param_3);
  }
  else if (iVar1 == 3) {
    sensor_light(param_1,param_2,param_1 + 0xa8,*(undefined4 *)(param_1 + 0x11c),param_3);
    sensor_light(param_1,param_2 + *(int *)(param_1 + 0x120) * 2,param_3 + iVar2,
                 param_4 - *(int *)(param_1 + 0x11c),param_3);
  }
  else if (iVar1 == 1) {
    sensor_baro(param_1,param_2,param_1 + 0xa8,*(undefined4 *)(param_1 + 0x11c));
    sensor_baro(param_1,param_2 + *(int *)(param_1 + 0x120) * 2,param_3 + iVar2,
                param_4 - *(int *)(param_1 + 0x11c));
  }
  else {
    func_0x0c034bec(param_2,param_1 + 0xa8,*(int *)(param_1 + 0x11c) << 1);
    func_0x0c034bec(param_2 + *(int *)(param_1 + 0x120) * 2,param_3 + iVar2,
                    (param_4 - *(int *)(param_1 + 0x11c)) * 2);
  }
  func_0x0c034bec(param_1 + 0xa8,param_3 + (param_4 - *(int *)(param_1 + 0x124)) * 2,
                  *(int *)(param_1 + 0x124) << 1);
  return 0;
}


