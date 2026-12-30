// FUN_0c610bec @ 0xc610bec  (thumb)

void FUN_0c610bec(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  byte bVar6;
  uint uVar7;
  char *unaff_r4;
  int iVar8;
  int iVar9;
  undefined1 uVar10;
  int *unaff_r6;
  uint uVar11;
  int unaff_r10;
  char in_NG;
  bool in_ZR;
  char in_OV;
  undefined8 uVar12;
  
  if (in_ZR || in_NG != in_OV) {
LAB_0c610bfc:
    *(char *)(unaff_r6 + 0xd) = (char)param_3;
    FUN_0c60e174();
    if (unaff_r6[5] < unaff_r6[4]) {
      iVar9 = *(int *)(*unaff_r6 + 0x34);
      iVar1 = unaff_r6[4] + 0x3fffffff;
      uVar7 = *(uint *)(iVar9 + iVar1 * 4);
      if ((uVar7 & 0x7f) == 0x35) {
        uVar11 = uVar7 << 8;
        if (*unaff_r4 == '\b') {
          iVar8 = *(int *)(unaff_r4 + 8);
          iVar2 = FUN_0c61c914();
          if (iVar2 <= iVar8) {
            *(char *)(unaff_r6 + 0xd) = (char)unaff_r6[0xd] + -1;
          }
          uVar7 = *(uint *)(iVar9 + iVar1 * 4);
        }
        *(uint *)(iVar9 + iVar1 * 4) =
             uVar7 & 0xff00807f | (*(uint *)(unaff_r10 + 8) & 0xff) << 7 |
             ((uVar11 >> 0x18) + 1 & 0xff) << 0x10;
        return;
      }
    }
    FUN_0c60d9bc();
    if ((*unaff_r4 == '\b') &&
       (iVar9 = *(int *)(unaff_r4 + 8), iVar1 = FUN_0c61c914(), iVar1 <= iVar9)) {
      *(char *)(unaff_r6 + 0xd) = (char)unaff_r6[0xd] + -1;
    }
    iVar1 = (int)*(char *)(*(int *)(*unaff_r6 + 0x40) + unaff_r6[4] + -1);
    if (iVar1 == -0x80) {
      cVar5 = 'y';
      unaff_r6[9] = unaff_r6[9] + -1;
    }
    else {
      unaff_r6[6] = unaff_r6[6] - iVar1;
      cVar5 = *(char *)((int)unaff_r6 + 0x35) + -1;
    }
    *(char *)((int)unaff_r6 + 0x35) = cVar5;
    FUN_0c60cfcc();
    return;
  }
  if (param_3 < 0xff) {
    *(char *)(param_4 + 8) = (char)param_3;
    param_3 = *(byte *)(unaff_r6 + 0xd) + 1;
    goto LAB_0c610bfc;
  }
  uVar12 = FUN_0c61865c(unaff_r6[2],0x2cc04c48);
  iVar1 = (int)((ulonglong)uVar12 >> 0x20);
  piVar3 = (int *)uVar12;
  iVar2 = *piVar3;
  iVar8 = piVar3[4] + -1;
  iVar9 = (int)*(char *)(*(int *)(iVar2 + 0x40) + iVar8);
  if (iVar9 == -0x80) {
    iVar9 = iVar1 - piVar3[6];
    if (iVar9 < 0) {
      iVar9 = -iVar9;
    }
    iVar4 = piVar3[9] + -1;
    piVar3[9] = iVar4;
    if (0x7f < iVar9) {
      bVar6 = 0x79;
      goto LAB_0c6111e4;
    }
    *(undefined1 *)((int)piVar3 + 0x35) = 0x7a;
  }
  else {
    iVar9 = piVar3[6] - iVar9;
    piVar3[6] = iVar9;
    uVar7 = iVar1 - iVar9;
    bVar6 = *(char *)((int)piVar3 + 0x35) - 1;
    if ((int)((uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f)) < 0x80) {
      if (bVar6 < 0x79) {
        uVar10 = (undefined1)uVar7;
        goto LAB_0c6111b2;
      }
      iVar4 = piVar3[9];
    }
    else {
      iVar4 = piVar3[9];
LAB_0c6111e4:
      *(byte *)((int)piVar3 + 0x35) = bVar6;
    }
  }
  uVar10 = 0x80;
  iVar9 = FUN_0c618770(*(undefined4 *)(piVar3[2] + 0x34),*(undefined4 *)(iVar2 + 0x44),iVar4,
                       iVar2 + 0x24,8,0x1fffffff,0x2cb4dfe4);
  *(int *)(iVar2 + 0x44) = iVar9;
  *(int *)(iVar9 + piVar3[9] * 8) = iVar8;
  iVar9 = *(int *)(iVar2 + 0x44);
  iVar4 = piVar3[9];
  piVar3[9] = iVar4 + 1;
  *(int *)(iVar9 + iVar4 * 8 + 4) = iVar1;
  *(undefined1 *)((int)piVar3 + 0x35) = 0;
LAB_0c6111b2:
  iVar9 = FUN_0c618770(*(undefined4 *)(piVar3[2] + 0x34),*(undefined4 *)(iVar2 + 0x40),iVar8,
                       iVar2 + 0x18,1,0x7fffffff,0x2cc04c24);
  *(int *)(iVar2 + 0x40) = iVar9;
  *(undefined1 *)(iVar9 + iVar8) = uVar10;
  piVar3[6] = iVar1;
  return;
}


