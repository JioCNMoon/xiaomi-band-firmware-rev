// FUN_0c448b70 @ 0xc448b70  (thumb)

void FUN_0c448b70(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb97c24,0x2cb97ca0,0x2cd1f288);
    return;
  }
  uStack_38 = 3;
  uStack_34 = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  puStack_2c = &UNK_0c508395;
  uStack_30 = 0;
  uRam200d07e8 = FUN_0c980370(&uStack_38);
  uVar5 = (uint)((ulonglong)uRam200d07e8 >> 0x20);
  if (uVar5 != 0 || uVar5 < (4 < (uint)uRam200d07e8)) {
    uVar1 = func_0x0c4c8d58(param_1,0);
    func_0x0c4c8628(uVar1,0x150,0x1e0);
    uStack_3c = uStack_3c & 0xff000000;
    func_0x0c4c8cb8(uVar1,uStack_3c,0);
    func_0x0c4c8770(uVar1,0,0);
    func_0x0c4c8500(uVar1,0,0);
    uVar1 = func_0x0c4c81e0(param_1,0);
    func_0x0c4c7eb8();
    func_0x0c4c8628(uVar1,0x200007d1);
    func_0x0c4c91b0(uVar1,0x10);
    uVar2 = func_0x0c4c8d58(uVar1,0);
    func_0x0c4c7fa0(uVar2,0x2cb97c74);
    func_0x0c4c9188(uVar2,2,0,0);
    uVar3 = func_0x0c4c8f30(uVar1);
    FwErrCode(uVar3,0);
    func_0x0c4c8bf8(uVar3,0);
    func_0x0c4c8420(uVar3,0x144);
    uVar4 = FUN_0c125c38(0x2cb97c98);
    func_0x0c4c9490(uVar3,uVar4);
    func_0x0c4c8830(uVar3,2,0);
    func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0x10);
    uVar2 = func_0x0c4c8f30(uVar1);
    FUN_0c3ff898(uVar2,0x2010ce2c,0x99,0);
    func_0x0c4c8bf8(uVar2,0);
    func_0x0c4c8420(uVar2,0x144);
    uVar4 = FUN_0c125c38(0x2cb97cac);
    func_0x0c4c9490(uVar2,uVar4);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c8ef0(uVar2,uVar3,0xe,0,4);
    func_0x0c4c9188(uVar1,9,0,0);
    FUN_0c130d20(4,0x2cb97cc0,0x2cb97ca0,0x2cd1f288);
    return;
  }
  FUN_0c130d20(6,0x2cb97c48,0x2cb97c3c,0x2cd1f288,uRam200d07e8);
  return;
}


