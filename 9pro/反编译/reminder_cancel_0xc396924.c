// reminder_cancel @ 0xc396924  (thumb)

void reminder_cancel(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x264) + 0x1c);
  if (iVar2 != 0) {
    uVar3 = func_0x0c486004(*(undefined2 *)(iVar2 + 0x30));
    func_0x0c48632c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x40240000);
    uVar1 = func_0x0c4866c8();
    func_0x0c3b3e8c(uVar1,&uStack_24,0xffffffff);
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


