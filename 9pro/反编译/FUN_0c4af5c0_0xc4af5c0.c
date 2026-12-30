// FUN_0c4af5c0 @ 0xc4af5c0  (thumb)

undefined4 FUN_0c4af5c0(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  
  if (param_1 < 2) {
    if (param_2 < 2) {
      if (*(char *)(param_1 + 0x200eae61) == '\0') {
        if (-1 < *(char *)(param_1 + 0x2c7aced0)) {
          *(int *)((((uint)(int)*(char *)(param_1 + 0x2c7aced0) >> 5) + 0x20) * 4 + -0x1fff1f00) =
               1 << (*(byte *)(param_1 + 0x2c7aced0) & 0x1f);
          DataSynchronizationBarrier(0xf);
          InstructionSynchronizationBarrier(0xf);
        }
        if (-1 < *(char *)(param_1 + 0x2c7aced2)) {
          *(int *)((((uint)(int)*(char *)(param_1 + 0x2c7aced2) >> 5) + 0x20) * 4 + -0x1fff1f00) =
               1 << (*(byte *)(param_1 + 0x2c7aced2) & 0x1f);
          DataSynchronizationBarrier(0xf);
          InstructionSynchronizationBarrier(0xf);
        }
        cVar2 = *(char *)(param_1 + 0x2c7aced0);
        uVar5 = param_4;
        iVar3 = func_0x0c434708();
        iVar6 = (int)cVar2;
        if (iVar3 == 1) {
          *(undefined **)(iRame000ed08 + (iVar6 + 0x10) * 4) = &UNK_0c52fa6d;
          DataSynchronizationBarrier(0xf);
        }
        else {
          FUN_0c498a40(iVar6,&UNK_0c518a25,&UNK_0c52fa6d,iVar6,uVar5);
        }
        if (*(char *)(param_1 + 0x2c7aced0) < 0) {
          *(undefined1 *)((*(byte *)(param_1 + 0x2c7aced0) & 0xf) + 0xe000ed14) = 0xa0;
        }
        else {
          *(undefined1 *)(*(char *)(param_1 + 0x2c7aced0) + -0x1fff1c00) = 0xa0;
        }
        cVar2 = *(char *)(param_1 + 0x2c7aced2);
        iVar3 = func_0x0c434708();
        if (iVar3 == 1) {
          *(undefined **)(iRame000ed08 + (cVar2 + 0x10) * 4) = &UNK_0c52f4d5;
          DataSynchronizationBarrier(0xf);
        }
        else {
          FUN_0c498a40((int)cVar2,&UNK_0c518a25,&UNK_0c52f4d5);
        }
        uVar4 = (uint)*(char *)(param_1 + 0x2c7aced2);
        bVar1 = *(byte *)(param_1 + 0x2c7aced2);
        if ((int)uVar4 < 0) {
          *(undefined1 *)((bVar1 & 0xf) + 0xe000ed14) = 0xa0;
        }
        else {
          *(undefined1 *)(uVar4 + 0xe000e400) = 0xa0;
        }
        if (param_1 == 0) {
          uRam400000a0 = 0x8000;
          uRam400000a4 = 5;
        }
        else {
          uRam400000a0 = 0x10000;
          uRam400000a4 = 10;
        }
        **(int **)(param_1 * 4 + 0x2c7acec0) = param_1 * 4 + 0x20095c60;
        *(undefined4 *)(param_1 * 4 + 0x20095c60) = 0;
        *(undefined4 *)(param_1 * 4 + 0x200eae9c) = 0;
        *(undefined4 *)(param_1 * 0x10 + 0x200eae78) = 0;
        iVar3 = param_1 * 0x3c;
        *(undefined1 *)(iVar3 + 0x20095c78) = 0;
        *(undefined1 *)(iVar3 + 0x20095c8c) = 0;
        *(undefined1 *)(iVar3 + 0x20095ca0) = 0;
        if (-1 < (int)uVar4) {
          iVar3 = (uVar4 >> 5) * 4;
          iVar6 = 1 << (bVar1 & 0x1f);
          *(int *)(iVar3 + -0x1fff1d80) = iVar6;
          *(int *)(iVar3 + -0x1fff1f00) = iVar6;
        }
        if (cRam200eae61 == '\0' && cRam200eae62 == '\0') {
          func_0x0c434cc0(0,&UNK_0c52f495);
        }
        uVar5 = 0;
        *(byte *)(param_1 + 0x200eae61) =
             *(byte *)(param_1 + 0x200eae61) | (byte)(1 << (param_2 & 0xff));
        iVar3 = param_2 + param_1 * 2;
        *(undefined4 *)(iVar3 * 4 + 0x200eae8c) = param_3;
        *(undefined4 *)(iVar3 * 4 + 0x200eaea4) = param_4;
      }
      else {
        uVar5 = 3;
      }
    }
    else {
      uVar5 = 2;
    }
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}


