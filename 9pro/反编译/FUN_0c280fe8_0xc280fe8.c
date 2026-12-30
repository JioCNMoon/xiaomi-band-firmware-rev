// FUN_0c280fe8 @ 0xc280fe8  (thumb)

void FUN_0c280fe8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int unaff_r4;
  int unaff_r5;
  int iVar7;
  uint unaff_r9;
  uint uVar8;
  
  *(undefined4 *)(unaff_r4 + 0x1c) = param_3;
  uVar5 = *(undefined4 *)(unaff_r5 + 0x60);
  *(undefined4 *)(unaff_r4 + 0x20) = uVar5;
  *(short *)(unaff_r4 + 0x30) = (short)param_3;
  *(short *)(unaff_r4 + 0x32) = (short)uVar5;
  uVar5 = FUN_0c271910(*(undefined2 *)(unaff_r4 + 0x68),unaff_r5 + 0x4c);
  *(undefined1 *)(unaff_r4 + 0x24) = 1;
  uVar6 = 0x7fffffff;
  *(undefined4 *)(unaff_r4 + 0x18) = uVar5;
  uVar1 = *(ushort *)(unaff_r4 + 0x4c);
  iVar7 = *(int *)(unaff_r4 + 0x50);
  uRam200a9d8c = 0x7fffffff;
  uVar8 = unaff_r9;
  for (uVar4 = unaff_r9; (uVar4 & 0xff) < (uint)uVar1; uVar4 = uVar4 + 1) {
    iVar2 = iVar7 + (uVar4 & 0xff) * 2;
    if ((*(short *)(iVar2 + 2) == 0) || (*(short *)(iVar2 + 2) == 0x7fff)) {
      *(short *)(iVar2 + 2) = (short)*(undefined4 *)(unaff_r5 + 100);
    }
    uVar3 = (uint)*(short *)(iVar2 + 2);
    if ((int)uVar3 < (int)uVar6) {
      uVar8 = 1;
      uVar6 = uVar3;
    }
    if (uVar3 != 0) {
      *(char *)(unaff_r4 + 0x24) = (char)unaff_r9;
    }
  }
  if (uVar8 != 0) {
    uRam200a9d8c = uVar6;
  }
  uVar6 = *(uint *)(unaff_r5 + 0x60);
  if (uRam200a9d8c <= *(uint *)(unaff_r5 + 0x60)) {
    uVar6 = uRam200a9d8c;
  }
  *(short *)(unaff_r4 + 0x32) = (short)uVar6;
  uVar5 = FUN_0c279774();
  FUN_0c2807c4();
  FUN_0c46fa4c(uVar5);
  FUN_0c0645e0(0x2c6bf9b3);
  FUN_0c280984(uVar5);
  return;
}


