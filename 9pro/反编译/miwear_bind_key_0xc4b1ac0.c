// miwear_bind_key @ 0xc4b1ac0  (thumb)

undefined4 miwear_bind_key(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_1 < 2) {
    if (param_4 != 0) {
      param_4 = 1;
    }
    uVar2 = func_0x0c4349d0();
    if (*(char *)(param_1 + 0x200eafb0) == '\0') {
      if (param_1 == 0) {
        uRam4000009c = 1;
      }
      else {
        uRam4000009c = 2;
      }
      uRam200eafb4 = FUN_0c4b1e9c();
      cVar1 = *(char *)(param_1 + 0x2c7ad576);
      iVar4 = func_0x0c434708();
      if (iVar4 == 1) {
        *(undefined **)(iRame000ed08 + (cVar1 + 0x10) * 4) = &UNK_0c53195d;
        DataSynchronizationBarrier(0xf);
      }
      else {
        FUN_0c498a40((int)cVar1,&UNK_0c518a25,&UNK_0c53195d);
      }
      if (*(char *)(param_1 + 0x2c7ad576) < 0) {
        *(undefined1 *)((*(byte *)(param_1 + 0x2c7ad576) & 0xf) + 0xe000ed14) = 0xa0;
      }
      else {
        *(undefined1 *)(*(char *)(param_1 + 0x2c7ad576) + -0x1fff1c00) = 0xa0;
      }
      cVar1 = *(char *)(param_1 + 0x2c7ad578);
      iVar4 = func_0x0c434708();
      if (iVar4 == 1) {
        *(undefined **)(iRame000ed08 + (cVar1 + 0x10) * 4) = &UNK_0c53187d;
        DataSynchronizationBarrier(0xf);
      }
      else {
        FUN_0c498a40((int)cVar1,&UNK_0c518a25);
      }
      if (*(char *)(param_1 + 0x2c7ad578) < 0) {
        *(undefined1 *)((*(byte *)(param_1 + 0x2c7ad578) & 0xf) + 0xe000ed14) = 0xa0;
      }
      else {
        *(undefined1 *)(*(char *)(param_1 + 0x2c7ad578) + -0x1fff1c00) = 0xa0;
      }
      if (-1 < *(char *)(param_1 + 0x2c7ad576)) {
        *(int *)((((uint)(int)*(char *)(param_1 + 0x2c7ad576) >> 5) + 0x20) * 4 + -0x1fff1f00) =
             1 << (*(byte *)(param_1 + 0x2c7ad576) & 0x1f);
        DataSynchronizationBarrier(0xf);
        InstructionSynchronizationBarrier(0xf);
      }
      if (-1 < *(char *)(param_1 + 0x2c7ad578)) {
        *(int *)((((uint)(int)*(char *)(param_1 + 0x2c7ad578) >> 5) + 0x20) * 4 + -0x1fff1f00) =
             1 << (*(byte *)(param_1 + 0x2c7ad578) & 0x1f);
        DataSynchronizationBarrier(0xf);
        InstructionSynchronizationBarrier(0xf);
      }
      uVar3 = 0;
      *(undefined4 *)(param_1 * 4 + 0x200eafd8) = 0;
      *(char *)(param_1 + 0x200eafae) = (char)param_4;
      *(undefined4 *)(param_1 * 4 + 0x200eb040) = 0;
      *(undefined4 *)(param_1 * 0xc + 0x200eafc0) = 0;
      iVar4 = param_1 * 0x30;
      *(undefined1 *)(iVar4 + 0x200eafec) = 0;
      *(undefined1 *)(iVar4 + 0x200eaffc) = 0;
      *(undefined1 *)(iVar4 + 0x200eb00c) = 0;
      *(undefined1 *)(param_1 + 0x200eafb0) = 1;
      *(undefined4 *)(param_1 * 4 + 0x200eafd0) = param_2;
      *(undefined4 *)(param_1 * 4 + 0x200eb048) = param_3;
      func_0x0c4347c8(uVar2);
    }
    else {
      if (param_4 != *(byte *)(param_1 + 0x200eafae)) {
        func_0x0c434630(0x12,0x2c7ad4f8,param_4);
        FUN_0c064b8a(0x2c7ad562,0x1a3,0x2c7ad526);
      }
      func_0x0c4347c8();
      uVar3 = 3;
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}


