// FUN_0c230ff4 @ 0xc230ff4  (thumb)

undefined4 FUN_0c230ff4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r10;
  
  uVar5 = *(undefined4 *)(unaff_r7 + 0x24);
  *unaff_r5 = param_4;
  unaff_r5[1] = 0;
  unaff_r5[3] = uVar5;
  unaff_r5[4] = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r6 + 0x3c) = unaff_r10;
  *(undefined4 *)(unaff_r6 + 0x40) = param_3;
  iVar6 = unaff_r5[4];
  if (*(int *)(unaff_r6 + 0x2c) == 0) {
    if (iVar6 == *(int *)(unaff_r7 + 0x20)) {
      iVar8 = *(int *)(unaff_r7 + 0x10) - unaff_r5[1];
      unaff_r5[2] = unaff_r5[2] + iVar8;
      iVar4 = 0;
      goto LAB_0c230370;
    }
    if ((*(ushort *)(unaff_r6 + 4) < 0x3f51) &&
       ((*(ushort *)(unaff_r6 + 4) < 0x3f4e || (*(int *)(unaff_r7 + 0x1c) != 4))))
    goto LAB_0c23031e;
  }
  else {
LAB_0c23031e:
    iVar6 = FUN_0c22f9d8();
    if (iVar6 != 0) {
      *(undefined2 *)(unaff_r6 + 4) = 0x3f52;
      return 0xfffffffc;
    }
    iVar6 = unaff_r5[4];
  }
  iVar2 = *(int *)(unaff_r7 + 0x20);
  iVar8 = *(int *)(unaff_r7 + 0x10) - unaff_r5[1];
  unaff_r5[2] = unaff_r5[2] + iVar8;
  iVar4 = iVar2 - iVar6;
  unaff_r5[5] = unaff_r5[5] + iVar4;
  *(int *)(unaff_r6 + 0x20) = *(int *)(unaff_r6 + 0x20) + iVar4;
  if ((*(int *)(unaff_r6 + 0xc) << 0x1d < 0) && (iVar4 != 0)) {
    iVar3 = unaff_r5[3];
    iVar7 = *(int *)(unaff_r6 + 0x14);
    uVar5 = *(undefined4 *)(unaff_r6 + 0x1c);
    *(int *)(unaff_r7 + 0x24) = iVar4;
    if (iVar7 == 0) {
      uVar5 = FUN_0c22b5c8(uVar5,iVar3 + (iVar6 - iVar2));
      iVar4 = *(int *)(unaff_r7 + 0x24);
    }
    else {
      uVar5 = FUN_0c22ba94();
      iVar4 = *(int *)(unaff_r7 + 0x24);
    }
    *(undefined4 *)(unaff_r6 + 0x1c) = uVar5;
    unaff_r5[0xc] = uVar5;
  }
LAB_0c230370:
  iVar6 = *(int *)(unaff_r6 + 8);
  if (iVar6 != 0) {
    iVar6 = 1;
  }
  sVar1 = *(short *)(unaff_r6 + 4);
  iVar6 = *(int *)(unaff_r6 + 0x40) + iVar6 * 0x40;
  if (sVar1 == 0x3f3f) {
    iVar6 = iVar6 + 0x80;
  }
  else if (sVar1 == 0x3f47) {
    iVar6 = iVar6 + 0x100;
  }
  else {
    iVar6 = iVar6 + (uint)(sVar1 == 0x3f42) * 0x100;
  }
  unaff_r5[0xb] = iVar6;
  if ((iVar8 != 0 || iVar4 != 0) && (*(int *)(unaff_r7 + 0x1c) != 4)) {
    return 0;
  }
  return 0xfffffffb;
}


