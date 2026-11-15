// fast_dnd_mode_alarm_cb @ 0xc3974e0  (thumb)

void fast_dnd_mode_alarm_cb(int param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x264) + 0x1c);
  if (iVar2 != 0) {
    bVar1 = func_0x0c1c427c(iVar2,0,0x46);
    func_0x0c3b3e8c((float)bVar1 / 255.0,&uStack_24,2);
    if ((int)((uint)*(byte *)(param_1 + 0x298) << 0x1f) < 0) {
      func_0x0c4908d4(*(undefined4 *)(param_1 + 0x2a0),*(uint *)(param_1 + 0x298) & 0xfffffffe);
    }
    *(undefined4 *)(param_1 + 0x298) = uStack_24;
    *(undefined4 *)(param_1 + 0x29c) = uStack_20;
    *(undefined4 *)(param_1 + 0x2a0) = uStack_1c;
    if ((int)((uint)*(byte *)(param_1 + 0x298) << 0x1f) < 0) {
      param_1 = *(int *)(param_1 + 0x2a0);
    }
    else {
      param_1 = param_1 + 0x299;
    }
    *param_2 = param_1;
  }
  return;
}


