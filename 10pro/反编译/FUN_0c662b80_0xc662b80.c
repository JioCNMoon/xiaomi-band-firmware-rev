// FUN_0c662b80 @ 0xc662b80  (thumb)

void FUN_0c662b80(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  short sVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r4;
  undefined4 unaff_r5;
  uint uVar8;
  int unaff_r7;
  uint uVar9;
  uint uVar10;
  
  if (param_3 << 0x12 < 0) {
    uVar3 = 0;
    uVar7 = param_4 & 0xf3b7e7b7;
    uVar6 = param_4 & 0x2007;
    uVar9 = 0;
    uVar10 = uVar3;
    if (uVar6 == 0) goto LAB_0c662cec;
LAB_0c662b98:
    uVar5 = 2;
    *(undefined1 *)(unaff_r7 + 4) = 0;
    *(undefined1 *)(unaff_r7 + 5) = *puRam200e09c0;
    uVar6 = 2;
    uVar8 = 1;
    uVar9 = uVar10;
  }
  else {
    uVar6 = param_4 & 0x200f;
    uVar9 = param_4 & 0x800;
    uVar3 = param_4 & 0x1000;
    uVar7 = param_4;
    uVar10 = uVar9;
    if (uVar6 != 0) goto LAB_0c662b98;
LAB_0c662cec:
    uVar5 = 1;
    uVar8 = uVar6;
  }
  puVar2 = puRam200e09c0;
  if ((uVar7 & 0x10) != 0) {
    *(undefined1 *)(unaff_r7 + 4 + uVar6) = 1;
    *(undefined1 *)(unaff_r7 + 4 + uVar6 + 1) = puVar2[1];
    uVar8 = uVar5;
  }
  puVar2 = puRam200e09c0;
  if ((uVar7 & 0x60) != 0) {
    sVar1 = (short)uVar8;
    *(undefined1 *)(unaff_r7 + 4 + sVar1 * 2) = 2;
    uVar8 = uVar8 + 1 & 0xff;
    *(undefined1 *)(unaff_r7 + 4 + sVar1 * 2 + 1) = puVar2[2];
  }
  puVar2 = puRam200e09c0;
  if (uVar9 != 0) {
    sVar1 = (short)uVar8;
    *(undefined1 *)(unaff_r7 + 4 + sVar1 * 2) = 3;
    uVar8 = uVar8 + 1 & 0xff;
    *(undefined1 *)(unaff_r7 + 4 + sVar1 * 2 + 1) = puVar2[6];
  }
  if (uVar3 != 0) {
    sVar1 = (short)uVar8;
    *(undefined1 *)(unaff_r7 + 4 + sVar1 * 2) = 5;
    uVar8 = uVar8 + 1 & 0xff;
    *(undefined1 *)(unaff_r7 + 4 + sVar1 * 2 + 1) = puRam200e09c0[7];
  }
  if ((uVar7 & 0xf0000) == 0) {
    if ((uVar7 & 0x100000) != 0) goto LAB_0c662c5c;
    if ((uVar7 & 0x600000) != 0) goto LAB_0c662c74;
    if (uVar8 == 0) {
      if ((int)((uint)*(ushort *)(unaff_r4 + 0x4a) << 0x1b) < 0) {
        *(ushort *)(unaff_r4 + 0x4a) = *(ushort *)(unaff_r4 + 0x4a) & 0xffef;
        *(undefined1 *)(unaff_r7 + 0x24) = 0;
        FUN_0c661dc4(0x1e,unaff_r7 + 0x24);
      }
      goto LAB_0c662cb8;
    }
  }
  else {
    sVar1 = (short)uVar8;
    uVar8 = uVar8 + 1 & 0xff;
    *(undefined2 *)(unaff_r7 + sVar1 * 2 + 4) = 0x180;
    if ((uVar7 & 0x100000) != 0) {
LAB_0c662c5c:
      sVar1 = (short)uVar8;
      uVar8 = uVar8 + 1 & 0xff;
      *(undefined2 *)(unaff_r7 + sVar1 * 2 + 4) = 0x181;
    }
    if ((uVar7 & 0x600000) != 0) {
LAB_0c662c74:
      sVar1 = (short)uVar8;
      uVar8 = uVar8 + 1 & 0xff;
      *(undefined2 *)(unaff_r7 + sVar1 * 2 + 4) = 0x182;
    }
  }
  iVar4 = (**(code **)(iRam201287f8 + 0x34))();
  if (iVar4 == 1) {
    *(undefined2 *)(unaff_r7 + 0x26) = *(undefined2 *)(unaff_r4 + 0x48);
    *(undefined2 *)(unaff_r7 + 0x24) = 0x200;
    FUN_0c66c990(4,unaff_r7 + 0x24);
  }
  *(undefined4 *)(unaff_r4 + 0x124) = unaff_r5;
  FUN_0c66cd88(uVar8,unaff_r7 + 4,&UNK_0c722951);
  *(ushort *)(unaff_r4 + 0x4a) = *(ushort *)(unaff_r4 + 0x4a) | 0x20;
  FUN_0c66ce8c(&UNK_0c722a05);
LAB_0c662cb8:
  *(undefined1 *)(unaff_r4 + 0x50) = 0xff;
  *(undefined2 *)(unaff_r4 + 0x52) = 0xffff;
  return;
}


