// FUN_0c280fc8 @ 0xc280fc8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c280fc8(void)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 in_r3;
  undefined4 uVar7;
  uint uVar8;
  int unaff_r4;
  int unaff_r5;
  int iVar9;
  int unaff_r9;
  
  *(undefined4 *)(unaff_r4 + 0x44) = in_r3;
  if (unaff_r9 == 0) {
    FUN_0c06b0e8(6,0x2c6bf621,0x2c6bf31a,_FUN_0c2810a4);
    uVar5 = *(undefined4 *)(unaff_r5 + 100);
    *(undefined4 *)(unaff_r4 + 0x1c) = uVar5;
    uVar7 = *(undefined4 *)(unaff_r5 + 0x60);
    *(undefined4 *)(unaff_r4 + 0x20) = uVar7;
    *(short *)(unaff_r4 + 0x30) = (short)uVar5;
    *(short *)(unaff_r4 + 0x32) = (short)uVar7;
    uVar5 = FUN_0c271910(*(undefined2 *)(unaff_r4 + 0x68),unaff_r5 + 0x4c);
    *(undefined1 *)(unaff_r4 + 0x24) = 1;
    uVar8 = 0x7fffffff;
    *(undefined4 *)(unaff_r4 + 0x18) = uVar5;
    uVar1 = *(ushort *)(unaff_r4 + 0x4c);
    iVar9 = *(int *)(unaff_r4 + 0x50);
    uRam200a9d8c = 0x7fffffff;
    bVar2 = false;
    for (uVar6 = 0; (uVar6 & 0xff) < (uint)uVar1; uVar6 = uVar6 + 1) {
      iVar3 = iVar9 + (uVar6 & 0xff) * 2;
      if ((*(short *)(iVar3 + 2) == 0) || (*(short *)(iVar3 + 2) == 0x7fff)) {
        *(short *)(iVar3 + 2) = (short)*(undefined4 *)(unaff_r5 + 100);
      }
      uVar4 = (uint)*(short *)(iVar3 + 2);
      if ((int)uVar4 < (int)uVar8) {
        bVar2 = true;
        uVar8 = uVar4;
      }
      if (uVar4 != 0) {
        *(undefined1 *)(unaff_r4 + 0x24) = 0;
      }
    }
    if (bVar2) {
      uRam200a9d8c = uVar8;
    }
    uVar8 = *(uint *)(unaff_r5 + 0x60);
    if (uRam200a9d8c <= *(uint *)(unaff_r5 + 0x60)) {
      uVar8 = uRam200a9d8c;
    }
    *(short *)(unaff_r4 + 0x32) = (short)uVar8;
  }
  uVar5 = FUN_0c279774();
  FUN_0c2807c4();
  FUN_0c46fa4c(uVar5);
  FUN_0c0645e0(0x2c6bf9b3);
  FUN_0c280984(uVar5);
  return;
}


