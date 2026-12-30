// FUN_0c73d0f8 @ 0xc73d0f8  (thumb)

void FUN_0c73d0f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte bVar5;
  byte unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  *(undefined4 *)(unaff_r6 + 0x26) = param_3;
  *(undefined4 *)(unaff_r6 + 0x2a) = param_4;
  *(byte *)(unaff_r6 + 1) = unaff_r4;
  bVar5 = *(byte *)(unaff_r5 + 1);
  if ((unaff_r4 & 0x20) <= (bVar5 & 0x20)) {
    uVar4 = *(undefined4 *)(unaff_r5 + 0x3a);
    uVar3 = *(undefined4 *)(unaff_r5 + 0x32);
    uVar2 = *(undefined4 *)(unaff_r5 + 0x36);
    unaff_r4 = unaff_r4 | 0x20;
    *(undefined4 *)(unaff_r6 + 0x2e) = *(undefined4 *)(unaff_r5 + 0x2e);
    *(undefined4 *)(unaff_r6 + 0x32) = uVar3;
    *(undefined4 *)(unaff_r6 + 0x36) = uVar2;
    *(undefined4 *)(unaff_r6 + 0x3a) = uVar4;
    *(byte *)(unaff_r6 + 1) = unaff_r4;
    bVar5 = *(byte *)(unaff_r5 + 1);
  }
  if ((unaff_r4 & 0x10) <= (bVar5 & 0x10)) {
    unaff_r4 = unaff_r4 | 0x10;
    *(undefined2 *)(unaff_r6 + 2) = *(undefined2 *)(unaff_r5 + 2);
    *(byte *)(unaff_r6 + 1) = unaff_r4;
    bVar5 = *(byte *)(unaff_r5 + 1);
  }
  bVar5 = unaff_r4 | bVar5 & 0x44;
  *(byte *)(unaff_r6 + 1) = bVar5;
  if (((bVar5 & *(byte *)(unaff_r5 + 1) & 1) == 0) &&
     (iVar1 = FUN_0c73f5c4(unaff_r5 + 0x14,0,10), iVar1 == 0)) {
    *(undefined2 *)(unaff_r6 + 0x14) = *(undefined2 *)(unaff_r5 + 0x14);
    uVar3 = *(undefined4 *)(unaff_r5 + 0x1a);
    *(undefined4 *)(unaff_r6 + 0x16) = *(undefined4 *)(unaff_r5 + 0x16);
    *(undefined4 *)(unaff_r6 + 0x1a) = uVar3;
    return;
  }
  return;
}


