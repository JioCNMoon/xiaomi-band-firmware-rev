// loader_create @ 0xc396bb2  (thumb)

void loader_create(int param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar2 = func_0x0c46913a(*(undefined4 *)(param_1 + 4),1);
  func_0x0c3b3e8c((float)(longlong)iVar2,&uStack_34,0xffffffff);
  if ((int)((uint)*(byte *)(param_1 + 0x298) << 0x1f) < 0) {
    func_0x0c4908d4(*(undefined4 *)(param_1 + 0x2a0),*(uint *)(param_1 + 0x298) & 0xfffffffe);
  }
  *(undefined4 *)(param_1 + 0x298) = uStack_34;
  *(undefined4 *)(param_1 + 0x29c) = uStack_30;
  *(undefined4 *)(param_1 + 0x2a0) = uStack_2c;
  if ((int)((uint)*(byte *)(param_1 + 0x298) << 0x1f) < 0) {
    iVar2 = *(int *)(param_1 + 0x2a0);
  }
  else {
    iVar2 = param_1 + 0x299;
  }
  *param_2 = iVar2;
  iVar2 = *(int *)(*(int *)(param_1 + 0x264) + 0x1c);
  if (((iVar2 != 0) && (0 < *(short *)(iVar2 + 0x2c))) &&
     (sVar1 = *(short *)(iVar2 + 0x2e), 0 < sVar1)) {
    uVar4 = *(undefined4 *)(param_1 + 0x14);
    iVar2 = func_0x0c418618(uVar4);
    iVar3 = func_0x0c433608(uVar4);
    iVar2 = func_0x0c46913a(*(undefined4 *)(param_1 + 4),
                            (int)((float)(longlong)(iVar3 + ((iVar2 << 0x11) >> 0x11) * -2) /
                                 (float)(longlong)(int)sVar1));
    func_0x0c3b3e8c((float)(longlong)iVar2,&uStack_34,0xffffffff);
    if ((int)((uint)*(byte *)(param_1 + 0x298) << 0x1f) < 0) {
      func_0x0c4908d4(*(undefined4 *)(param_1 + 0x2a0),*(uint *)(param_1 + 0x298) & 0xfffffffe);
    }
    *(undefined4 *)(param_1 + 0x298) = uStack_34;
    *(undefined4 *)(param_1 + 0x29c) = uStack_30;
    *(undefined4 *)(param_1 + 0x2a0) = uStack_2c;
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


