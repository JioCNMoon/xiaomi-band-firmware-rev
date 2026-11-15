/* nb @ 0xc23015e */

int nb(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 unaff_r4;
  int iVar8;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar9;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar9 = -3;
    unaff_r5[6] = uRam0c230438;
    *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
  }
  else {
    unaff_r4 = 0;
    iVar9 = 1;
    *(undefined2 *)(unaff_r6 + 4) = 0x3f50;
    unaff_r10 = unaff_r4;
  }
  uVar5 = *(undefined4 *)(unaff_r7 + 0x24);
  *unaff_r5 = unaff_r11;
  unaff_r5[1] = unaff_r9;
  unaff_r5[3] = uVar5;
  unaff_r5[4] = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r6 + 0x3c) = unaff_r10;
  *(undefined4 *)(unaff_r6 + 0x40) = unaff_r4;
  iVar6 = unaff_r5[4];
  if (*(int *)(unaff_r6 + 0x2c) == 0) {
    if (iVar6 == *(int *)(unaff_r7 + 0x20)) {
      iVar8 = *(int *)(unaff_r7 + 0x10) - unaff_r5[1];
      unaff_r5[2] = unaff_r5[2] + iVar8;
      iVar4 = 0;
      goto code_r0x0c2303c4;
    }
    if ((*(ushort *)(unaff_r6 + 4) < 0x3f51) &&
       ((*(ushort *)(unaff_r6 + 4) < 0x3f4e || (*(int *)(unaff_r7 + 0x1c) != 4))))
    goto code_r0x0c230372;
  }
  else {
code_r0x0c230372:
    iVar6 = func_0x0c22fa2c();
    if (iVar6 != 0) {
      *(undefined2 *)(unaff_r6 + 4) = 0x3f52;
      return -4;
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
      uVar5 = func_0x0c22b61c(uVar5,iVar3 + (iVar6 - iVar2));
      iVar4 = *(int *)(unaff_r7 + 0x24);
    }
    else {
      uVar5 = func_0x0c22bae8();
      iVar4 = *(int *)(unaff_r7 + 0x24);
    }
    *(undefined4 *)(unaff_r6 + 0x1c) = uVar5;
    unaff_r5[0xc] = uVar5;
  }
code_r0x0c2303c4:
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
    return iVar9;
  }
  if (iVar9 == 0) {
    iVar9 = -5;
  }
  return iVar9;
}

