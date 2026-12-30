// FUN_0c865b6c @ 0xc865b6c  (thumb)

void FUN_0c865b6c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar1 = FUN_0c863248();
    iVar1 = *(int *)(iVar1 + 0xc);
    uVar2 = FUN_0c8657ec(param_1);
    func_0x0c4c8628(uVar2,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
    uVar2 = FUN_0c8657ec(param_1);
    func_0x0c4c9188(uVar2,9,0,0);
    uVar2 = FUN_0c8657ec(param_1);
    func_0x0c4c83f8(uVar2,0xff,0);
    uVar2 = FUN_0c8657ec(param_1);
    uStack_2c = (uint)uStack_2c._3_1_ << 0x18;
    func_0x0c4c8cb8(uVar2,uStack_2c,0);
    auStack_30[0] = 0;
    uVar2 = FUN_0c8657ec(param_1);
    uVar2 = func_0x0c4c81e0(uVar2,auStack_30);
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    func_0x0c4c8628(uVar2,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
    func_0x0c4c9188(*(undefined4 *)(param_1 + 0x14),9,0,0);
    uVar2 = func_0x0c4c8ba0(*(undefined4 *)(param_1 + 0x14),0);
    *(undefined4 *)(param_1 + 0x1c) = uVar2;
    func_0x0c4c9188(uVar2,4,0x5a,0xffffffe2);
    func_0x0c4c89f0(*(undefined4 *)(param_1 + 0x1c),iVar1 + 0x40,0);
    uStack_28 = CONCAT13(uStack_28._3_1_,0xffffff);
    func_0x0c4c8cb8(*(undefined4 *)(param_1 + 0x1c),uStack_28,0);
    func_0x0c4c83f8(*(undefined4 *)(param_1 + 0x1c),0x19,0);
    uVar2 = func_0x0c4c8d58(*(undefined4 *)(param_1 + 0x1c),0);
    func_0x0c4c7fa0(uVar2,0x2cdb00e4);
    func_0x0c4c9188(uVar2,9,0,0);
    uVar2 = func_0x0c4c8ba0(*(undefined4 *)(param_1 + 0x14),0);
    *(undefined4 *)(param_1 + 0x18) = uVar2;
    func_0x0c4c9188(uVar2,6,0xffffffa6,0xffffffe2);
    func_0x0c4c89f0(*(undefined4 *)(param_1 + 0x18),iVar1 + 0x40,0);
    uVar2 = func_0x0c4c8d58(*(undefined4 *)(param_1 + 0x18),0);
    func_0x0c4c7fa0(uVar2,0x2cdb07d4);
    func_0x0c4c9188(uVar2,9,0,0);
    uVar2 = func_0x0c4c7be8(*(undefined4 *)(param_1 + 0x14),0);
    *(undefined4 *)(param_1 + 0x24) = uVar2;
    func_0x0c4c9188(uVar2,2,0,0x26);
    func_0x0c4c9308(*(undefined4 *)(param_1 + 0x24),2);
    func_0x0c4c8510(*(undefined4 *)(param_1 + 0x24),1);
    func_0x0c4c89f0(*(undefined4 *)(param_1 + 0x24),iVar1 + 0x4c,0);
    uVar2 = func_0x0c4c7a00(*(undefined4 *)(param_1 + 0x24));
    if ((int)((uint)*(byte *)(param_1 + 0x38) << 0x1f) < 0) {
      iVar4 = *(int *)(param_1 + 0x40);
    }
    else {
      iVar4 = param_1 + 0x39;
    }
    func_0x0c4c7a30(uVar2,iVar4);
    iVar4 = func_0x0c4c9448(*(undefined4 *)(param_1 + 0x18),0,2);
    iStack_24 = iVar4;
    iStack_24 = func_0x0c4c9448(*(undefined4 *)(param_1 + 0x24),0,0x5a);
    iVar6 = *(int *)(iStack_24 + 0xc);
    iVar3 = func_0x0c4c9448(*(undefined4 *)(param_1 + 0x14),0,0x11);
    iStack_24 = iVar3;
    iStack_24 = func_0x0c4c9448(*(undefined4 *)(param_1 + 0x14),0,0x10);
    iVar5 = *(int *)(param_1 + 8);
    iVar3 = iVar3 + iStack_24;
    uVar2 = func_0x0c4c81e0(*(undefined4 *)(param_1 + 0x14),auStack_30);
    func_0x0c4c7c48(uVar2,iVar6 + 0x2b);
    func_0x0c4c8628(uVar2,0x20000064,(((iVar5 - iVar3) - iVar6) - iVar4) + -0x4e);
    uVar2 = func_0x0c4c7be8(uVar2,0);
    *(undefined4 *)(param_1 + 0x20) = uVar2;
    func_0x0c4c8420(uVar2,0x2000005a);
    func_0x0c4c9188(*(undefined4 *)(param_1 + 0x20),9,0);
    func_0x0c4c9480(*(undefined4 *)(param_1 + 0x20),2);
    func_0x0c4c9308(*(undefined4 *)(param_1 + 0x20),2);
    func_0x0c4c8510(*(undefined4 *)(param_1 + 0x20),1);
    func_0x0c4c89f0(*(undefined4 *)(param_1 + 0x20),iVar1 + 0x34,0);
    uVar2 = func_0x0c4c7a00(*(undefined4 *)(param_1 + 0x20));
    if ((int)((uint)*(byte *)(param_1 + 0x2c) << 0x1f) < 0) {
      iVar1 = *(int *)(param_1 + 0x34);
    }
    else {
      iVar1 = param_1 + 0x2d;
    }
    func_0x0c4c7a30(uVar2,iVar1);
    func_0x0c4c83f0(*(undefined4 *)(param_1 + 0x14),&UNK_0c925af9,0,param_1);
    func_0x0c4c83f0(*(undefined4 *)(param_1 + 0x18),&UNK_0c925af9,0,param_1);
    func_0x0c4c83f0(*(undefined4 *)(param_1 + 0x1c),&UNK_0c925af9,0,param_1);
    return;
  }
  return;
}


