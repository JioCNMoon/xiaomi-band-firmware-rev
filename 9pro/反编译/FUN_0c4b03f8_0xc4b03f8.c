// FUN_0c4b03f8 @ 0xc4b03f8  (thumb)

void FUN_0c4b03f8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  uVar4 = param_1;
  if (3 < param_1) {
    func_0x0c434630(0x11,0x2c7acffa,param_1,param_4,param_4);
    uVar4 = FUN_0c064b8a(0x2c7ad2ee,0x1fa,0x2c7ad00e);
  }
  bVar3 = *(byte *)(uVar4 * 0xc + 0x2c7ad3c4);
  uVar4 = (uint)(char)bVar3;
  if ((uVar4 != 0x4e) && (-1 < (int)uVar4)) {
    *(int *)(((uVar4 >> 5) + 0x20) * 4 + -0x1fff1f00) = 1 << (bVar3 & 0x1f);
    DataSynchronizationBarrier(0xf);
    InstructionSynchronizationBarrier(0xf);
  }
  if (cRam200eaeb6 != '\0') {
    uVar5 = func_0x0c4349d0();
    if (*(char *)(param_1 + 0x200eaec8) != -1) {
      FUN_0c4ace9c();
      FUN_0c4ad11c(*(undefined1 *)(param_1 + 0x200eaec8));
      *(undefined1 *)(param_1 + 0x200eaec8) = 0xff;
    }
    if (*(char *)(param_1 + 0x200eaf40) != -1) {
      FUN_0c4ace9c();
      FUN_0c4ad11c(*(undefined1 *)(param_1 + 0x200eaf40));
      *(undefined1 *)(param_1 + 0x200eaf40) = 0xff;
    }
    func_0x0c4347c8(uVar5);
  }
  iVar6 = param_1 * 0xc;
  iVar7 = *(int *)(iVar6 + 0x2c7ad3c0);
  uVar1 = *(undefined1 *)(iVar6 + 0x2c7ad3c6);
  *(uint *)(iVar7 + 0x30) = *(uint *)(iVar7 + 0x30) & 0xfffffffe;
  *(uint *)(iVar7 + 0x2c) = *(uint *)(iVar7 + 0x2c) & 0xffffffef;
  func_0x0c434c60(uVar1);
  uVar2 = *(undefined1 *)(iVar6 + 0x2c7ad3c5);
  func_0x0c434c60(uVar2);
  func_0x0c4346a8(uVar1);
  func_0x0c4346a8(uVar2);
  *(undefined1 *)(param_1 + 0x200eaf64) = 0;
  return;
}


