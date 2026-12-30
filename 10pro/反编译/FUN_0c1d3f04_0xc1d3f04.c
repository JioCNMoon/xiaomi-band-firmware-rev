// FUN_0c1d3f04 @ 0xc1d3f04  (thumb)

void FUN_0c1d3f04(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r11;
  int iVar5;
  
  *(undefined4 *)(param_3 + 4) = param_4;
  *(int *)(unaff_r4 + 0x10) = param_3;
  *(int *)(unaff_r4 + 0x14) = unaff_r8;
  *(undefined4 *)(unaff_r6 + 4) = param_4;
  uVar4 = *(int *)(unaff_r6 + 0xc) + 1;
  *(uint *)(unaff_r6 + 0xc) = uVar4;
  if (uVar4 < *(uint *)(unaff_r6 + 0x18)) goto LAB_0c1d3e42;
  iVar5 = *(int *)(unaff_r6 + 0x14);
  if (iVar5 == 1) {
    iVar1 = FUN_0c1cfe78();
    if (iVar1 == 0) goto LAB_0c1d3e42;
    *(uint *)(unaff_r7 + 4) = (*(uint *)(unaff_r7 + 0x14) >> 3) + 4;
LAB_0c1d3f48:
    iVar2 = *(int *)(unaff_r7 + 4);
    iVar5 = iVar1;
    do {
      *(int *)iVar5 = iVar5;
      *(int *)(iVar5 + 4) = iVar5;
      iVar5 = iVar5 + 8;
    } while (iVar1 + iVar2 * 8 != iVar5);
  }
  else {
    iVar1 = FUN_0c1cfe78();
    if (iVar1 == 0) goto LAB_0c1d3e42;
    iVar5 = iVar5 * 2 + (*(uint *)(unaff_r7 + 0x14) >> 3);
    *(int *)(unaff_r7 + 4) = iVar5;
    if (iVar5 != 0) goto LAB_0c1d3f48;
  }
  iVar5 = *(int *)(unaff_r6 + 8);
  if (unaff_r8 != iVar5) {
    *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 4) + -1;
    do {
      while (*(int *)(iVar5 + -0xc) != 0) {
        iVar5 = *(int *)(iVar5 + 4);
        if (unaff_r8 == iVar5) goto LAB_0c1d3f9e;
      }
      uVar4 = FUN_0c1b526c(*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14));
      uVar4 = uVar4 & *(uint *)(unaff_r7 + 8);
      iVar2 = *(int *)(iVar1 + uVar4 * 8);
      *(int *)(iVar2 + 4) = iVar5 + 8;
      *(int *)(iVar5 + 8) = iVar2;
      *(uint *)(iVar5 + 0xc) = iVar1 + uVar4 * 8;
      *(int *)(iVar1 + uVar4 * 8) = iVar5 + 8;
      iVar5 = *(int *)(iVar5 + 4);
    } while (unaff_r8 != iVar5);
  }
LAB_0c1d3f9e:
  iVar5 = *(int *)(unaff_r7 + 4);
  *(int *)(unaff_r6 + 0x10) = iVar1;
  *(int *)(unaff_r6 + 0x14) = iVar5;
  *(int *)(unaff_r6 + 0x18) = iVar5 << 1;
LAB_0c1d3e42:
  if (0xfffffff4 < *(uint *)(unaff_r7 + 0xc)) {
    *unaff_r11 = *unaff_r11 + 1;
  }
  uVar3 = *(undefined4 *)(unaff_r7 + 0xc);
  *(int **)(unaff_r4 + 0x28) = unaff_r11;
  *(undefined4 *)(unaff_r4 + 0x2c) = uVar3;
  *unaff_r5 = *unaff_r5 + 1;
  return;
}


