// FUN_0c13ab14 @ 0xc13ab14  (thumb)

undefined4 FUN_0c13ab14(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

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
    uVar2 = func_0x0c1962f4();
    if (*(char *)(param_1 + 0x200ce0d4) == '\0') {
      if (param_1 == 0) {
        uRam400000bc = 1;
      }
      else {
        uRam400000bc = 2;
      }
      uRam200ce170 = func_0x0c195dfc();
      cVar1 = *(char *)(param_1 + 0x200c9cd5);
      iVar4 = func_0x0c195b44();
      if (iVar4 == 1) {
        *(undefined4 *)(iRame000ed08 + (cVar1 + 0x10) * 4) = 0x1c0266fd;
        DataSynchronizationBarrier(0xf);
      }
      else {
        func_0x0c1960dc((int)cVar1,&UNK_0c9cba09,0x1c0266fd);
      }
      uVar6 = (uint)(byte)(*(char *)(param_1 + 0x200c9cd5) + 0x10);
      uVar5 = uVar6 - 0x10;
      if ((int)(uVar5 * 0x1000000) < 0) {
        *(undefined1 *)((uVar6 & 0xf) + 0xe000ed14) = 0xa0;
      }
      else {
        *(undefined1 *)((uVar5 & 0xff) + 0xe000e400) = 0xa0;
      }
      cVar1 = *(char *)(param_1 + 0x200c9cd3);
      iVar4 = func_0x0c195b44();
      if (iVar4 == 1) {
        *(undefined4 *)(iRame000ed08 + (cVar1 + 0x10) * 4) = 0x1c026619;
        DataSynchronizationBarrier(0xf);
      }
      else {
        func_0x0c1960dc((int)cVar1,&UNK_0c9cba09);
      }
      uVar6 = (uint)(byte)(*(char *)(param_1 + 0x200c9cd3) + 0x10);
      uVar5 = uVar6 - 0x10;
      if ((int)(uVar5 * 0x1000000) < 0) {
        *(undefined1 *)((uVar6 & 0xf) + 0xe000ed14) = 0xa0;
      }
      else {
        *(undefined1 *)((uVar5 & 0xff) + 0xe000e400) = 0xa0;
      }
      if (-1 < *(char *)(param_1 + 0x200c9cd5)) {
        *(int *)(((*(byte *)(param_1 + 0x200c9cd5) >> 5) + 0x20) * 4 + -0x1fff1f00) =
             1 << (*(byte *)(param_1 + 0x200c9cd5) & 0x1f);
        DataSynchronizationBarrier(0xf);
        InstructionSynchronizationBarrier(0xf);
      }
      if (-1 < *(char *)(param_1 + 0x200c9cd3)) {
        *(int *)(((*(byte *)(param_1 + 0x200c9cd3) >> 5) + 0x20) * 4 + -0x1fff1f00) =
             1 << (*(byte *)(param_1 + 0x200c9cd3) & 0x1f);
        DataSynchronizationBarrier(0xf);
        InstructionSynchronizationBarrier(0xf);
      }
      uVar3 = 0;
      *(undefined4 *)(param_1 * 4 + 0x200ce168) = 0;
      *(char *)(param_1 + 0x200ce0ce) = (char)param_4;
      *(undefined4 *)(param_1 * 4 + 0x200ce160) = 0;
      *(undefined4 *)(param_1 * 0xc + 0x200ce150) = 0;
      iVar4 = param_1 * 0x30;
      *(undefined1 *)(iVar4 + 0x200ce0f4) = 0;
      *(undefined1 *)(iVar4 + 0x200ce104) = 0;
      *(undefined1 *)(iVar4 + 0x200ce114) = 0;
      *(undefined1 *)(param_1 + 0x200ce0d4) = 1;
      *(undefined4 *)(param_1 * 4 + 0x200ce0e0) = param_2;
      *(undefined4 *)(param_1 * 4 + 0x200ce0d8) = param_3;
      func_0x0c1960f4(uVar2);
    }
    else {
      if (param_4 != *(byte *)(param_1 + 0x200ce0ce)) {
        func_0x0c195d24(0,0x2ce18e93,param_4);
        func_0x0c195c04(0x2ce248cc,0x1a3,0x2ce18ec1);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      func_0x0c1960f4();
      uVar3 = 3;
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}


