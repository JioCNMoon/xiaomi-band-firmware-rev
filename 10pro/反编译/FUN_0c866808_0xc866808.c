// FUN_0c866808 @ 0xc866808  (thumb)

void FUN_0c866808(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uStack_70;
  undefined *puStack_6c;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    uVar1 = FUN_0c8657ec();
    iVar2 = func_0x0c4c7be8(uVar1,0);
    *(int *)(param_1 + 0x24) = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_0c863248();
      iVar2 = *(int *)(iVar2 + 8);
      uVar1 = FUN_0c8657ec(param_1);
      func_0x0c4c8628(uVar1,0x200007d1);
      FUN_0c866330(param_1);
      func_0x0c4c9188(*(undefined4 *)(param_1 + 0x24),9,0,0);
      func_0x0c4c8960(*(undefined4 *)(param_1 + 0x24),0x4000);
      func_0x0c4c9308(*(undefined4 *)(param_1 + 0x24),2);
      func_0x0c4c8510(*(undefined4 *)(param_1 + 0x24),1);
      func_0x0c4c89f0(*(undefined4 *)(param_1 + 0x24),iVar2 + 0x1c,0);
      uVar1 = func_0x0c4c7a00(*(undefined4 *)(param_1 + 0x24));
      if ((int)((uint)*(byte *)(param_1 + 0x14) << 0x1f) < 0) {
        iVar2 = *(int *)(param_1 + 0x1c);
      }
      else {
        iVar2 = param_1 + 0x15;
      }
      func_0x0c4c7a30(uVar1,iVar2);
      iVar2 = func_0x0c4c8e60(*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 4));
      uVar4 = FUN_0c67ddd8(*(undefined4 *)(param_1 + 4));
      _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0xcccccccd,0x3feccccc);
      iVar3 = FUN_0c67e40c();
      if (iVar2 < iVar3) {
        func_0x0c4c9480(*(undefined4 *)(param_1 + 0x24),1);
      }
      else {
        func_0x0c4c8420(*(undefined4 *)(param_1 + 0x24),iVar3);
        func_0x0c4c9480(*(undefined4 *)(param_1 + 0x24),2);
      }
      func_0x0c4c8930(&uStack_70);
      uStack_70 = FUN_0c8657ec(param_1);
      uStack_40 = 0x177;
      if (0x177 < *(ushort *)(param_1 + 0x20)) {
        iStack_3c = 0x177 - (uint)*(ushort *)(param_1 + 0x20);
      }
      uStack_50 = 0x1c059859;
      uStack_4c = 0xff;
      uStack_48 = 0x80000000;
      uStack_44 = 0;
      puStack_6c = &UNK_0c92611d;
      func_0x0c4c7ce0(&uStack_70);
      return;
    }
    *(undefined2 *)(param_1 + 0x22) = *(undefined2 *)(param_1 + 0x20);
    func_0x0c4c88b8(2,0x2cca6418,0xdf,0x2cca6410,0x2cca645c);
  }
  return;
}


