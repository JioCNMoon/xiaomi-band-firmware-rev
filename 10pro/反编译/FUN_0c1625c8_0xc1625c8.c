// FUN_0c1625c8 @ 0xc1625c8  (thumb)

void FUN_0c1625c8(void)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  short *psVar10;
  
  if (iRam200f89f8 == 0) {
    iRam200f89f8 = FUN_0c15ff86(1,0);
  }
  if (iRam200f89f4 == 0) {
    iRam200f89f4 = notify_custom(&stack0xffffffe8);
  }
  mWKWJXI();
  if (cRam200fe490 == '\0') {
    puVar6 = (undefined1 *)0x200fe4dc;
    piVar7 = (int *)0x2ccda91c;
    puVar9 = (undefined4 *)0x2ccda910;
    psVar10 = (short *)0x2ccda918;
    do {
      piVar8 = piVar7 + 1;
      iVar3 = *piVar7;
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
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6[3] = 0;
      puVar6[4] = 0;
      puVar6[5] = 0;
      puVar6[6] = 0;
      puVar6[7] = 0;
      uVar4 = *puVar9;
      sVar1 = *psVar10;
      iVar3 = func_0x0c4c8080();
      if (iVar3 == 1) {
        *(undefined4 *)(iRame000ed08 + ((char)sVar1 + 0x10) * 4) = uVar4;
        DataSynchronizationBarrier(0xf);
      }
      else {
        u0F((int)(char)sVar1,&UNK_0c220325);
      }
      uVar2 = ((int)*psVar10 + 0x10U & 0xff) - 0x10;
      if ((int)(uVar2 * 0x1000000) < 0) {
        *(undefined1 *)(((int)*psVar10 + 0x10U & 0xf) + 0xe000ed14) = 0xa0;
      }
      else {
        *(undefined1 *)((uVar2 & 0xff) + 0xe000e400) = 0xa0;
        iVar5 = ((uVar2 & 0xff) >> 5) * 4;
        iVar3 = 1 << (uVar2 & 0x1f);
        *(int *)(iVar5 + -0x1fff1d80) = iVar3;
        *(int *)(iVar5 + -0x1fff1f00) = iVar3;
      }
      puVar6 = puVar6 + 8;
      piVar7 = piVar8;
      puVar9 = puVar9 + 1;
      psVar10 = psVar10 + 1;
    } while (piVar8 != (int *)0x2ccda924);
    cRam200fe490 = '\x01';
  }
  return;
}


