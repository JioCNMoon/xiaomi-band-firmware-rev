// FUN_0c3c05f0 @ 0xc3c05f0  (thumb)

void FUN_0c3c05f0(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int *unaff_r4;
  int unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  uint in_r12;
  
  uVar10 = (param_4 - in_r12) * 0x200;
  uVar11 = uVar10 + in_r12;
  iVar5 = param_1 + ((((param_3 | in_r12 >> 0x1b) - param_1) - (uint)(param_4 < in_r12)) * 0x200 |
                    param_4 - in_r12 >> 0x17) + (uint)CARRY4(uVar10,in_r12);
  uVar10 = *(int *)(unaff_r7 + 8) / 1000;
  uVar12 = uVar11 * 0x3f + in_r12;
  *(uint *)(unaff_r7 + 0x10) = uVar12 + uVar10;
  iVar9 = *unaff_r4;
  uVar13 = (uint)(byte)((char)unaff_r4[2] - 1);
  *(int *)(unaff_r7 + 0x18) = iVar9;
  if (uVar13 < 4) {
    iVar9 = 0x2cd13904;
  }
  uVar6 = *(undefined4 *)((int)unaff_r4 + 10);
  if (uVar13 < 4) {
    unaff_r6 = *(undefined1 *)(iVar9 + uVar13);
  }
  iVar9 = *(int *)(unaff_r5 + 0x58);
  *(int *)(unaff_r7 + 0x28) = unaff_r4[6];
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar6;
  uVar3 = *(ushort *)(iVar9 + 0x13a);
  *(uint *)(unaff_r7 + 0x14) =
       param_1 + (((iVar5 * 0x40 | uVar11 >> 0x1a) - iVar5) - (uint)(uVar11 * 0x40 < uVar11)) +
                 (uint)CARRY4(uVar11 * 0x3f,in_r12) +
       ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar12,uVar10);
  *(undefined2 *)(unaff_r7 + 0x30) = 1;
  iVar5 = unaff_r4[5];
  *(undefined1 *)(unaff_r7 + 0x32) = *(undefined1 *)((int)unaff_r4 + 0x12);
  uVar6 = *(undefined4 *)((int)unaff_r4 + 0xe);
  *(undefined1 *)(unaff_r7 + 0x20) = unaff_r6;
  *(bool *)(unaff_r7 + 0x40) = 99 < uVar3;
  *(int *)(unaff_r7 + 0x24) = iVar5;
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar6;
  if (99 < uVar3) {
    uVar3 = *(ushort *)(iVar9 + 0x138);
    *(undefined2 *)(unaff_r7 + 0x44) = *(undefined2 *)(iVar9 + 0x14a);
    if (uVar3 != 0) {
      *(short *)(unaff_r7 + 0x42) = (short)(*(uint *)(iVar9 + 0x13c) / (uint)uVar3);
    }
    bVar7 = *(byte *)(iVar9 + 0x141);
    bVar1 = *(byte *)(iVar9 + 0x142);
    bVar8 = bVar7;
    if (bVar7 < bVar1) {
      bVar8 = bVar1;
    }
    bVar2 = *(byte *)(iVar9 + 0x143);
    uVar10 = (uint)(bVar7 < bVar1);
    bVar7 = bVar8;
    if (bVar8 < bVar2) {
      bVar7 = bVar2;
    }
    bVar1 = *(byte *)(iVar9 + 0x144);
    if (bVar8 < bVar2) {
      uVar10 = 2;
    }
    bVar8 = bVar7;
    if (bVar7 < bVar1) {
      bVar8 = bVar1;
    }
    bVar2 = *(byte *)(iVar9 + 0x145);
    if (bVar7 < bVar1) {
      uVar10 = 3;
    }
    bVar7 = bVar8;
    if (bVar8 < bVar2) {
      bVar7 = bVar2;
    }
    if (bVar8 < bVar2) {
      uVar10 = 4;
    }
    if (bVar7 < *(byte *)(iVar9 + 0x146)) {
      uVar10 = 5;
      bVar7 = *(byte *)(iVar9 + 0x146);
    }
    uVar11 = (uint)*(byte *)(iVar9 + 0x140);
    if (*(byte *)(iVar9 + (uint)*(byte *)(iVar9 + 0x140) + 0x141) != bVar7) {
      uVar11 = uVar10;
    }
    uVar10 = uVar11 - 1 & 0xff;
    if (uVar10 < 4) {
      uVar4 = *(undefined1 *)(uVar10 + 0x2cd13904);
    }
    else {
      uVar4 = 0;
    }
    *(undefined4 *)(iVar9 + 0x138) = 0;
    *(undefined4 *)(iVar9 + 0x13c) = 0;
    *(undefined4 *)(iVar9 + 0x140) = 0;
    *(undefined4 *)(iVar9 + 0x144) = 0;
    *(undefined4 *)(iVar9 + 0x148) = 0;
    iVar9 = *(int *)(unaff_r5 + 0x58);
    *(undefined1 *)(unaff_r7 + 0x41) = uVar4;
  }
  *(int *)(iVar9 + 0xd0) = *(int *)(iVar9 + 0xd0) + -1;
  FUN_0c130d20(6,0x2cb7b4c0,0x2cb794c0,*(undefined4 *)(*(int *)(unaff_r5 + 0x58) + 0xd0));
  FUN_0c2297a0(*(undefined4 *)(*(int *)(unaff_r5 + 0x58) + 0xc4),unaff_r7 + 0x10,uRam2cd113c0);
  FUN_0c67ddfc(unaff_r4[5]);
  iVar5 = unaff_r4[4];
  FUN_0c67ddfc(unaff_r4[6]);
  FUN_0c130d20(6,0x2cb7b4dc,0x2cb794c0,(short)iVar5);
  return;
}


