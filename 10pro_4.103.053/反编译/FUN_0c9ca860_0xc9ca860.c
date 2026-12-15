// FUN_0c9ca860 @ 0xc9ca860  (thumb)

void FUN_0c9ca860(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  uVar2 = func_0x0cbbb2f8();
  iVar1 = iRam201200c8;
  iVar6 = param_1 * 0x20;
  *(undefined4 *)(iRam201200c8 + iVar6) = 0xffffffff;
  iVar5 = param_1;
  if ((param_2 != 1) && (iVar5 = iRam201200d8, param_2 == 0)) {
    func_0x0cbbadf0(0,0x2ce139ba);
    FUN_0ca3dfe4(0x2ce1ce12,0xff,0x2ce15701);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  iRam201200d8 = iVar5;
  *(uint *)(param_1 * 4 + 0x201200cc) = param_3;
  *(undefined4 *)(iVar1 + iVar6 + 0xc) = 1;
  iVar5 = iRam201200d4;
  if (param_3 != 0) {
    iVar3 = func_0x0cbbb140();
    if (iVar3 == 1) {
      *(undefined **)(iRame000ed08 + ((char)iVar5 + 0x10) * 4) = &UNK_0c9ca9a9;
      DataSynchronizationBarrier(0xf);
    }
    else {
      FUN_0c9cba24((int)(char)iVar5,&UNK_0c9cba09,&UNK_0c9ca9a9);
    }
    uVar4 = (iRam201200d4 + 0x10U & 0xff) - 0x10;
    if ((int)(uVar4 * 0x1000000) < 0) {
      *(undefined1 *)((iRam201200d4 + 0x10U & 0xf) + 0xe000ed14) = 0xa0;
    }
    else {
      *(undefined1 *)((uVar4 & 0xff) + 0xe000e400) = 0xa0;
      iVar3 = ((uVar4 & 0xff) >> 5) * 4;
      iVar5 = 1 << (uVar4 & 0x1f);
      *(int *)(iVar3 + -0x1fff1d80) = iVar5;
      *(int *)(iVar3 + -0x1fff1f00) = iVar5;
    }
    param_3 = 0x20;
  }
  *(uint *)(iVar1 + iVar6 + 8) = param_3 | 3;
  (*(code *)0x2a2e0b)(uVar2);
  return;
}


