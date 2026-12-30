// FUN_0c073c8c @ 0xc073c8c  (thumb)

undefined4 FUN_0c073c8c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 < 2) {
    uVar2 = func_0x0c0c78a0();
    if (*(char *)(param_1 + 0x200c79b4) == '\0') {
      if (param_1 == 0) {
        uRam400000bc = 1;
      }
      else {
        uRam400000bc = 2;
      }
      uRam200c7a50 = func_0x0c0c8068();
      cVar1 = *(char *)(param_1 + 0x200c35c9);
      iVar4 = func_0x0c0c7a70();
      if (iVar4 == 1) {
        *(undefined4 *)(iRame000ed08 + (cVar1 + 0x10) * 4) = 0x1c0266e5;
        DataSynchronizationBarrier(0xf);
      }
      else {
        func_0x0c0c79c8((int)cVar1,&UNK_0c220325,0x1c0266e5);
      }
      uVar6 = (uint)(byte)(*(char *)(param_1 + 0x200c35c9) + 0x10);
      uVar5 = uVar6 - 0x10;
      if ((int)(uVar5 * 0x1000000) < 0) {
        *(undefined1 *)((uVar6 & 0xf) + 0xe000ed14) = 0xa0;
      }
      else {
        *(undefined1 *)((uVar5 & 0xff) + 0xe000e400) = 0xa0;
      }
      cVar1 = *(char *)(param_1 + 0x200c35c7);
      iVar4 = func_0x0c0c7a70();
      if (iVar4 == 1) {
        *(undefined4 *)(iRame000ed08 + (cVar1 + 0x10) * 4) = 0x1c026601;
        DataSynchronizationBarrier(0xf);
      }
      else {
        func_0x0c0c79c8((int)cVar1,&UNK_0c220325);
      }
      uVar6 = (uint)(byte)(*(char *)(param_1 + 0x200c35c7) + 0x10);
      uVar5 = uVar6 - 0x10;
      if ((int)(uVar5 * 0x1000000) < 0) {
        *(undefined1 *)((uVar6 & 0xf) + 0xe000ed14) = 0xa0;
      }
      else {
        *(undefined1 *)((uVar5 & 0xff) + 0xe000e400) = 0xa0;
      }
      if (-1 < *(char *)(param_1 + 0x200c35c9)) {
        *(int *)(((*(byte *)(param_1 + 0x200c35c9) >> 5) + 0x20) * 4 + -0x1fff1f00) =
             1 << (*(byte *)(param_1 + 0x200c35c9) & 0x1f);
        DataSynchronizationBarrier(0xf);
        InstructionSynchronizationBarrier(0xf);
      }
      if (-1 < *(char *)(param_1 + 0x200c35c7)) {
        *(int *)(((*(byte *)(param_1 + 0x200c35c7) >> 5) + 0x20) * 4 + -0x1fff1f00) =
             1 << (*(byte *)(param_1 + 0x200c35c7) & 0x1f);
        DataSynchronizationBarrier(0xf);
        InstructionSynchronizationBarrier(0xf);
      }
      uVar3 = 0;
      *(undefined4 *)(param_1 * 4 + 0x200c7a48) = 0;
      *(undefined1 *)(param_1 + 0x200c79ae) = 1;
      *(undefined4 *)(param_1 * 4 + 0x200c7a40) = 0;
      *(undefined4 *)(param_1 * 0xc + 0x200c7a30) = 0;
      iVar4 = param_1 * 0x30;
      *(undefined1 *)(iVar4 + 0x200c79d4) = 0;
      *(undefined1 *)(iVar4 + 0x200c79e4) = 0;
      *(undefined1 *)(iVar4 + 0x200c79f4) = 0;
      *(undefined1 *)(param_1 + 0x200c79b4) = 1;
      *(undefined4 *)(param_1 * 4 + 0x200c79c0) = param_2;
      *(undefined4 *)(param_1 * 4 + 0x200c79b8) = param_3;
      func_0x0c0c7a68(uVar2);
    }
    else {
      if (*(char *)(param_1 + 0x200c79ae) != '\x01') {
        func_0x0c0c8010(0x12,0x2cccfff9,1);
        func_0x0c0c79a8(0x2ccdb074,0x1a3,0x2ccd0027);
      }
      func_0x0c0c7a68();
      uVar3 = 3;
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}


