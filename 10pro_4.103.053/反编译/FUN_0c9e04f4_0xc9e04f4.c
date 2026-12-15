// FUN_0c9e04f4 @ 0xc9e04f4  (thumb)

undefined4 FUN_0c9e04f4(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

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
    uVar2 = func_0x0cbbb2f8();
    if (*(char *)(param_1 + 0x2012852a) == '\0') {
      if (param_1 == 0) {
        uRam4000009c = 1;
      }
      else {
        uRam4000009c = 2;
      }
      uRam201285c4 = FUN_0c9e08ec();
      cVar1 = *(char *)(param_1 + 0x2ce248b8);
      iVar4 = func_0x0cbbb140();
      if (iVar4 == 1) {
        *(undefined4 *)(iRame000ed08 + (cVar1 + 0x10) * 4) = 0xc9e0389;
        DataSynchronizationBarrier(0xf);
      }
      else {
        FUN_0c9cba24((int)cVar1,&UNK_0c9cba09,0xc9e0389);
      }
      uVar6 = (uint)(byte)(*(char *)(param_1 + 0x2ce248b8) + 0x10);
      uVar5 = uVar6 - 0x10;
      if ((int)(uVar5 * 0x1000000) < 0) {
        *(undefined1 *)((uVar6 & 0xf) + 0xe000ed14) = 0xa0;
      }
      else {
        *(undefined1 *)((uVar5 & 0xff) + 0xe000e400) = 0xa0;
      }
      cVar1 = *(char *)(param_1 + 0x2ce248b6);
      iVar4 = func_0x0cbbb140();
      if (iVar4 == 1) {
        *(undefined4 *)(iRame000ed08 + (cVar1 + 0x10) * 4) = 0xc9e02a5;
        DataSynchronizationBarrier(0xf);
      }
      else {
        FUN_0c9cba24((int)cVar1,&UNK_0c9cba09);
      }
      uVar6 = (uint)(byte)(*(char *)(param_1 + 0x2ce248b6) + 0x10);
      uVar5 = uVar6 - 0x10;
      if ((int)(uVar5 * 0x1000000) < 0) {
        *(undefined1 *)((uVar6 & 0xf) + 0xe000ed14) = 0xa0;
      }
      else {
        *(undefined1 *)((uVar5 & 0xff) + 0xe000e400) = 0xa0;
      }
      if (-1 < *(char *)(param_1 + 0x2ce248b8)) {
        *(int *)(((*(byte *)(param_1 + 0x2ce248b8) >> 5) + 0x20) * 4 + -0x1fff1f00) =
             1 << (*(byte *)(param_1 + 0x2ce248b8) & 0x1f);
        DataSynchronizationBarrier(0xf);
        InstructionSynchronizationBarrier(0xf);
      }
      if (-1 < *(char *)(param_1 + 0x2ce248b6)) {
        *(int *)(((*(byte *)(param_1 + 0x2ce248b6) >> 5) + 0x20) * 4 + -0x1fff1f00) =
             1 << (*(byte *)(param_1 + 0x2ce248b6) & 0x1f);
        DataSynchronizationBarrier(0xf);
        InstructionSynchronizationBarrier(0xf);
      }
      uVar3 = 0;
      *(undefined4 *)(param_1 * 4 + 0x201285bc) = 0;
      *(char *)(param_1 + 0x20128524) = (char)param_4;
      *(undefined4 *)(param_1 * 4 + 0x201285b4) = 0;
      *(undefined4 *)(param_1 * 0xc + 0x201285a4) = 0;
      iVar4 = param_1 * 0x30;
      *(undefined1 *)(iVar4 + 0x20128548) = 0;
      *(undefined1 *)(iVar4 + 0x20128558) = 0;
      *(undefined1 *)(iVar4 + 0x20128568) = 0;
      *(undefined1 *)(param_1 + 0x2012852a) = 1;
      *(undefined4 *)(param_1 * 4 + 0x20128534) = param_2;
      *(undefined4 *)(param_1 * 4 + 0x2012852c) = param_3;
      func_0x0cbbae18(uVar2);
    }
    else {
      if (param_4 != *(byte *)(param_1 + 0x20128524)) {
        func_0x0cbbadf0(0,0x2ce18e93,param_4);
        FUN_0ca3dfe4(0x2ce248a2,0x1a3,0x2ce18ec1);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      func_0x0cbbae18();
      uVar3 = 3;
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}


