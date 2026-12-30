// FUN_0c49b688 @ 0xc49b688  (thumb)

void FUN_0c49b688(void)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  
  if (iRam200e4140 == 0) {
    iRam200e4140 = FUN_0c498710(1,0);
  }
  if (iRam200e413c == 0) {
    iRam200e413c = FUN_0c49874a(&stack0xffffffe8);
  }
  FUN_0c4ac32c();
  if (cRam200eaa28 == '\0') {
    puVar7 = (undefined1 *)0x200eaa14;
    pbVar8 = (byte *)0x2c7ac160;
    piVar9 = (int *)0x2c7ac0f0;
    puVar11 = (undefined4 *)0x2c7ac158;
    do {
      piVar10 = piVar9 + 1;
      iVar3 = *piVar9;
      *(undefined4 *)(iVar3 + 0x110) = 0;
      *(undefined4 *)(iVar3 + 0x130) = 0;
      *(undefined4 *)(iVar3 + 0x150) = 0;
      *(undefined4 *)(iVar3 + 0x170) = 0;
      *(undefined4 *)(iVar3 + 400) = 0;
      *(undefined4 *)(iVar3 + 0x1b0) = 0;
      *(undefined4 *)(iVar3 + 0x1d0) = 0;
      *(undefined4 *)(iVar3 + 0x1f0) = 0;
      *(undefined4 *)(iVar3 + 8) = 0xffffffff;
      *(undefined4 *)(iVar3 + 0x10) = 0xffffffff;
      *(uint *)(iVar3 + 0x30) = *(uint *)(iVar3 + 0x30) & 0x7ff00ff0 | 9;
      uVar4 = *puVar11;
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      puVar7[3] = 0;
      puVar7[4] = 0;
      puVar7[5] = 0;
      puVar7[6] = 0;
      puVar7[7] = 0;
      uVar2 = *(undefined2 *)pbVar8;
      iVar3 = func_0x0c434708();
      if (iVar3 == 1) {
        *(undefined4 *)(iRame000ed08 + ((char)uVar2 + 0x10) * 4) = uVar4;
        DataSynchronizationBarrier(0xf);
      }
      else {
        FUN_0c498a40((int)(char)uVar2,&UNK_0c518a25);
      }
      uVar5 = (uint)(char)*pbVar8;
      bVar1 = *pbVar8;
      if ((int)uVar5 < 0) {
        *(undefined1 *)((bVar1 & 0xf) + 0xe000ed14) = 0xa0;
      }
      else {
        *(undefined1 *)(uVar5 + 0xe000e400) = 0xa0;
        iVar6 = (uVar5 >> 5) * 4;
        iVar3 = 1 << (bVar1 & 0x1f);
        *(int *)(iVar6 + -0x1fff1d80) = iVar3;
        *(int *)(iVar6 + -0x1fff1f00) = iVar3;
      }
      puVar7 = puVar7 + 8;
      pbVar8 = pbVar8 + 2;
      piVar9 = piVar10;
      puVar11 = puVar11 + 1;
    } while (piVar10 != (int *)0x2c7ac0f8);
    cRam200eaa28 = '\x01';
  }
  return;
}


