// FUN_0c173c04 @ 0xc173c04  (thumb)

undefined4 FUN_0c173c04(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 < 2) {
    if (param_4 != 0) {
      param_4 = 1;
    }
    uVar2 = func_0x0c4c8818();
    if (*(char *)(param_1 + 0x200ff59a) == '\0') {
      if (param_1 == 0) {
        uRam4000009c = 1;
      }
      else {
        uRam4000009c = 2;
      }
      uRam200ff634 = FUN_0c173ff8();
      cVar1 = *(char *)(param_1 + 0x2ccdb060);
      iVar4 = func_0x0c4c8080();
      if (iVar4 == 1) {
        *(undefined **)(iRame000ed08 + (cVar1 + 0x10) * 4) = &UNK_0c233a9d;
        DataSynchronizationBarrier(0xf);
      }
      else {
        u0F((int)cVar1,&UNK_0c220325,&UNK_0c233a9d);
      }
      uVar6 = (uint)(byte)(*(char *)(param_1 + 0x2ccdb060) + 0x10);
      uVar5 = uVar6 - 0x10;
      if ((int)(uVar5 * 0x1000000) < 0) {
        *(undefined1 *)((uVar6 & 0xf) + 0xe000ed14) = 0xa0;
      }
      else {
        *(undefined1 *)((uVar5 & 0xff) + 0xe000e400) = 0xa0;
      }
      cVar1 = *(char *)(param_1 + 0x2ccdb05e);
      iVar4 = func_0x0c4c8080();
      if (iVar4 == 1) {
        *(undefined **)(iRame000ed08 + (cVar1 + 0x10) * 4) = &UNK_0c2339b9;
        DataSynchronizationBarrier(0xf);
      }
      else {
        u0F((int)cVar1,&UNK_0c220325);
      }
      uVar6 = (uint)(byte)(*(char *)(param_1 + 0x2ccdb05e) + 0x10);
      uVar5 = uVar6 - 0x10;
      if ((int)(uVar5 * 0x1000000) < 0) {
        *(undefined1 *)((uVar6 & 0xf) + 0xe000ed14) = 0xa0;
      }
      else {
        *(undefined1 *)((uVar5 & 0xff) + 0xe000e400) = 0xa0;
      }
      if (-1 < *(char *)(param_1 + 0x2ccdb060)) {
        *(int *)(((*(byte *)(param_1 + 0x2ccdb060) >> 5) + 0x20) * 4 + -0x1fff1f00) =
             1 << (*(byte *)(param_1 + 0x2ccdb060) & 0x1f);
        DataSynchronizationBarrier(0xf);
        InstructionSynchronizationBarrier(0xf);
      }
      if (-1 < *(char *)(param_1 + 0x2ccdb05e)) {
        *(int *)(((*(byte *)(param_1 + 0x2ccdb05e) >> 5) + 0x20) * 4 + -0x1fff1f00) =
             1 << (*(byte *)(param_1 + 0x2ccdb05e) & 0x1f);
        DataSynchronizationBarrier(0xf);
        InstructionSynchronizationBarrier(0xf);
      }
      uVar3 = 0;
      *(undefined4 *)(param_1 * 4 + 0x200ff62c) = 0;
      *(char *)(param_1 + 0x200ff594) = (char)param_4;
      *(undefined4 *)(param_1 * 4 + 0x200ff624) = 0;
      *(undefined4 *)(param_1 * 0xc + 0x200ff614) = 0;
      iVar4 = param_1 * 0x30;
      *(undefined1 *)(iVar4 + 0x200ff5b8) = 0;
      *(undefined1 *)(iVar4 + 0x200ff5c8) = 0;
      *(undefined1 *)(iVar4 + 0x200ff5d8) = 0;
      *(undefined1 *)(param_1 + 0x200ff59a) = 1;
      *(undefined4 *)(param_1 * 4 + 0x200ff5a4) = param_2;
      *(undefined4 *)(param_1 * 4 + 0x200ff59c) = param_3;
      func_0x0c4c8bb0(uVar2);
    }
    else {
      if (param_4 != *(byte *)(param_1 + 0x200ff594)) {
        func_0x0c4c83c0(0x12,0x2cccfff9,param_4);
        FUN_0c124180(0x2ccdb04a,0x1a3,0x2ccd0027);
      }
      func_0x0c4c8bb0();
      uVar3 = 3;
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}


