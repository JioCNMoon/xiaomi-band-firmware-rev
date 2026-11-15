/* Ssmall @ 0xc7c737c */

void Ssmall(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int unaff_r6;
  int unaff_r7;
  undefined4 uVar5;
  undefined4 *unaff_r8;
  undefined4 uVar6;
  int unaff_r9;
  undefined4 unaff_r10;
  int iVar7;
  int unaff_r11;
  
  iVar2 = func_0x0c4c7dd4();
  *(int *)(unaff_r6 + 4) = *(int *)(unaff_r6 + 4) + unaff_r9;
  *(undefined4 **)(unaff_r6 + 8) = (undefined4 *)(iVar2 + unaff_r11);
  *(undefined4 *)(iVar2 + unaff_r11) = unaff_r10;
  iVar7 = *(int *)(unaff_r6 + 8) + 4;
  *(int *)(unaff_r6 + 8) = iVar7;
  iVar2 = *(int *)(unaff_r6 + 0x14);
  if (*(int *)(unaff_r6 + 4) != iVar7) {
    uVar3 = *(int *)(unaff_r6 + 0x10) + iVar2;
    iVar7 = *(int *)(*(int *)(unaff_r6 + 4) + (uVar3 >> 10) * 4);
    uVar3 = uVar3 & 0x3ff;
    if (iVar7 + uVar3 * 4 != 0) {
      *(undefined4 *)(iVar7 + uVar3 * 4) = *(undefined4 *)(unaff_r7 + 0xc);
      iVar2 = *(int *)(unaff_r6 + 0x14);
    }
  }
  *(int *)(unaff_r6 + 0x14) = iVar2 + 1;
  *(int *)(unaff_r6 + 0xbc) = *(int *)(unaff_r6 + 0xbc) + 1;
  uVar6 = *unaff_r8;
  uVar5 = unaff_r8[1];
  piVar1 = (int *)func_0x0c6896b8(0x30);
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar6;
  *(undefined4 *)(unaff_r7 + 0x20) = uVar5;
  *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r7 + 0x14);
  iVar2 = *(int *)(unaff_r7 + 0x1c);
  iVar7 = *(int *)(unaff_r7 + 0x20);
  iVar4 = *(int *)(unaff_r7 + 0x24);
  piVar1[2] = *(int *)(unaff_r7 + 0x18);
  piVar1[3] = iVar2;
  piVar1[4] = iVar7;
  piVar1[5] = iVar4;
  iVar2 = *(int *)(unaff_r7 + 0x2c);
  iVar7 = *(int *)(unaff_r7 + 0x30);
  iVar4 = *(int *)(unaff_r7 + 0x34);
  piVar1[6] = *(int *)(unaff_r7 + 0x28);
  piVar1[7] = iVar2;
  piVar1[8] = iVar7;
  piVar1[9] = iVar4;
  iVar2 = *(int *)(unaff_r7 + 0x3c);
  iVar7 = *(int *)(unaff_r7 + 0x10);
  piVar1[10] = *(int *)(unaff_r7 + 0x38);
  piVar1[0xb] = iVar2;
  piVar1[1] = iVar7;
  iVar2 = *(int *)(unaff_r6 + 0xac);
  *piVar1 = iVar2;
  *(int **)(iVar2 + 4) = piVar1;
  *(int **)(unaff_r6 + 0xac) = piVar1;
  *(int *)(unaff_r6 + 0xb4) = *(int *)(unaff_r6 + 0xb4) + 1;
  return;
}

