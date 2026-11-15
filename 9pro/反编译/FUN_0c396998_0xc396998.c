//  @ 0xc396998  (thumb)

void FUN_0c396998(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  iVar1 = func_0x0c46913a(*(undefined4 *)(param_1 + 4),1);
  func_0x0c3b3e8c((float)(longlong)iVar1,&uStack_3c,0xffffffff);
  if ((int)((uint)*(byte *)(param_1 + 0x298) << 0x1f) < 0) {
    func_0x0c4908d4(*(undefined4 *)(param_1 + 0x2a0),*(uint *)(param_1 + 0x298) & 0xfffffffe);
  }
  *(undefined4 *)(param_1 + 0x298) = uStack_3c;
  *(undefined4 *)(param_1 + 0x29c) = uStack_38;
  *(undefined4 *)(param_1 + 0x2a0) = uStack_34;
  if ((int)((uint)*(byte *)(param_1 + 0x298) << 0x1f) < 0) {
    iVar1 = *(int *)(param_1 + 0x2a0);
  }
  else {
    iVar1 = param_1 + 0x299;
  }
  *param_2 = iVar1;
  iVar1 = *(int *)(*(int *)(param_1 + 0x264) + 0x1c);
  if (((iVar1 != 0) && (iVar6 = (int)*(short *)(iVar1 + 0x2c), 0 < iVar6)) &&
     (iVar1 = (int)*(short *)(iVar1 + 0x2e), 0 < iVar1)) {
    uVar5 = *(undefined4 *)(param_1 + 0x14);
    iVar2 = func_0x0c418618(uVar5);
    iVar3 = func_0x0c4335f8(uVar5);
    iVar4 = (int)(short)(iVar2 << 1);
    iVar3 = iVar3 - iVar4;
    iVar2 = func_0x0c433608(uVar5);
    iVar2 = iVar2 - iVar4;
    iVar4 = iVar3 * iVar1;
    if (iVar4 - iVar2 * iVar6 == 0 || iVar4 < iVar2 * iVar6) {
      iVar1 = iVar6;
      iVar2 = iVar3;
    }
    func_0x0c3b3e8c((float)(longlong)iVar2 / (float)(longlong)iVar1,&uStack_3c,0xffffffff);
    if ((int)((uint)*(byte *)(param_1 + 0x298) << 0x1f) < 0) {
      func_0x0c4908d4(*(undefined4 *)(param_1 + 0x2a0),*(uint *)(param_1 + 0x298) & 0xfffffffe);
    }
    *(undefined4 *)(param_1 + 0x298) = uStack_3c;
    *(undefined4 *)(param_1 + 0x29c) = uStack_38;
    *(undefined4 *)(param_1 + 0x2a0) = uStack_34;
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


