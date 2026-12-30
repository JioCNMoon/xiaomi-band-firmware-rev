// FUN_0c2a2a80 @ 0xc2a2a80  (thumb)

undefined4
FUN_0c2a2a80(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *unaff_r4;
  int unaff_r5;
  int iVar5;
  undefined1 unaff_r6;
  int iVar6;
  int unaff_r7;
  uint unaff_r9;
  uint uVar7;
  
  uVar3 = param_4[1];
  *param_3 = *param_4;
  param_3[1] = uVar3;
  *(undefined1 *)(*(int *)(unaff_r5 + 0x1c) + (int)*(short *)(unaff_r5 + 0x16)) = unaff_r6;
  *(undefined1 *)(*(int *)(unaff_r5 + 0x1c) + (int)*(short *)(unaff_r5 + 0x16) + 1) = unaff_r6;
  *(undefined1 *)(*(int *)(unaff_r5 + 0x1c) + (int)*(short *)(unaff_r5 + 0x16) + 2) = unaff_r6;
  *(undefined1 *)(*(int *)(unaff_r5 + 0x1c) + (int)*(short *)(unaff_r5 + 0x16) + 3) = unaff_r6;
  iVar6 = unaff_r4[6];
  iVar1 = FUN_0c280844(iVar6,unaff_r4[0x29]);
  *(int *)(unaff_r7 + 0x80) = iVar1;
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0x34);
    uVar2 = FUN_0c280bb4(iVar6,unaff_r7 + 0x80);
    iVar1 = *(int *)(unaff_r7 + 0x80);
    if (iVar1 != 0) goto LAB_0c2a2bd2;
    if (*(ushort *)(*unaff_r4 + 0x11e) < uVar2) {
      if (unaff_r4[7] < (int)uVar2) {
        *(undefined4 *)(unaff_r7 + 0x54) = 0x16;
        goto LAB_0c2a1ca2;
      }
      iVar1 = unaff_r4[0x27];
      uVar7 = *(uint *)(iVar1 + 0x188);
      if (uVar7 < uVar2) {
        uVar3 = FUN_0c280dfc(*(undefined4 *)(iVar1 + 8),1,uVar7,uVar2);
        *(undefined4 *)(iVar1 + 0x18c) = uVar3;
        if (*(int *)(unaff_r7 + 0xa0) != 0) {
          iVar1 = unaff_r4[0x27];
          *(int *)(unaff_r7 + 0x54) = *(int *)(unaff_r7 + 0xa0);
          *(uint *)(iVar1 + 0x188) = uVar7;
          goto LAB_0c2a1ca2;
        }
        iVar1 = unaff_r4[0x27];
        uVar7 = uVar2;
      }
      *(undefined4 *)(unaff_r7 + 0x80) = 0;
      *(uint *)(iVar1 + 0x188) = uVar7 & 0xffff;
LAB_0c2a2b2c:
      iVar1 = FUN_0c2808a8(iVar6,*(undefined4 *)(unaff_r4[0x27] + 0x18c),uVar2);
      *(int *)(unaff_r7 + 0x80) = iVar1;
      if (iVar1 != 0) {
        *(int *)(unaff_r7 + 0x54) = iVar1;
        goto LAB_0c2a1ca2;
      }
      iVar1 = *(int *)(unaff_r7 + 0x2c);
      *(undefined4 *)(unaff_r4[2] + 0x88) = *(undefined4 *)(unaff_r4[0x27] + 0x18c);
      iVar5 = *(int *)(unaff_r7 + 0x18);
      *(uint *)(unaff_r4[2] + 0x8c) = uVar2;
      iVar6 = unaff_r4[3];
      *(short *)(unaff_r4 + 0x20) = *(short *)(iVar6 + 0x16) - (short)iVar1;
      *(short *)((int)unaff_r4 + 0x82) = *(short *)(iVar6 + 0x14) - (short)iVar5;
      unaff_r4[0x21] = *(int *)(iVar6 + 0x28) + iVar1 * 8;
      unaff_r4[0x22] = *(int *)(iVar6 + 0x18) + iVar1 * 8;
      unaff_r4[0x23] = *(int *)(iVar6 + 0x2c) + iVar1 * 8;
      unaff_r4[0x24] = *(int *)(iVar6 + 0x1c) + iVar1;
      iVar6 = *(int *)(iVar6 + 0x20);
      *(short *)(unaff_r4 + 0x26) = (short)iVar1;
      unaff_r4[0x25] = iVar6 + iVar5 * 2;
      for (; unaff_r9 < *(ushort *)(unaff_r4 + 0x20); unaff_r9 = unaff_r9 + 1) {
        *(byte *)(unaff_r4[0x24] + unaff_r9) = *(byte *)(unaff_r4[0x24] + unaff_r9) & 0xe7;
      }
      *(ushort *)(unaff_r4 + 0x20) = *(ushort *)(unaff_r4 + 0x20) + 4;
      iVar1 = FUN_0c29bcd4();
      goto LAB_0c2a2bd2;
    }
    if (uVar2 != 0) goto LAB_0c2a2b2c;
    *(undefined4 *)(unaff_r7 + 0x54) = 0;
  }
  else {
LAB_0c2a2bd2:
    *(int *)(unaff_r7 + 0x54) = iVar1;
    if (iVar1 != 0) goto LAB_0c2a1ca2;
  }
  iVar1 = *(int *)(unaff_r7 + 0x38);
  if ((*(int *)(iVar1 + 0x30) != 0) &&
     ((int)((uint)*(ushort *)(*(int *)(iVar1 + 0x34) + 4) << 0x15) < 0)) {
    *(uint *)(iVar1 + 0x24) = *(uint *)(iVar1 + 0x24) | 0x40;
  }
LAB_0c2a1ca2:
  if (*(int *)(unaff_r7 + 0x44) != 0) {
    piVar4 = *(int **)(*(int *)(*(int *)(unaff_r7 + 0x4c) + 0x80) + 0x34);
    (**(code **)(*piVar4 + 4))(piVar4[1],unaff_r7 + 0x5c);
  }
  return *(undefined4 *)(unaff_r7 + 0x54);
}


