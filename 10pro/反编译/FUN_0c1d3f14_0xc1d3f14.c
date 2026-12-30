// FUN_0c1d3f14 @ 0xc1d3f14  (thumb)

void FUN_0c1d3f14(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r11;
  int iVar5;
  
  *(uint *)(unaff_r6 + 0xc) = param_4;
  if (param_4 < param_3) goto LAB_0c1d3e42;
  iVar5 = *(int *)(unaff_r6 + 0x14);
  if (iVar5 == 1) {
    iVar1 = FUN_0c1cfe78();
    if (iVar1 == 0) goto LAB_0c1d3e42;
    *(uint *)(unaff_r7 + 4) = (*(uint *)(unaff_r7 + 0x14) >> 3) + 4;
LAB_0c1d3f48:
    iVar3 = *(int *)(unaff_r7 + 4);
    iVar5 = iVar1;
    do {
      *(int *)iVar5 = iVar5;
      *(int *)(iVar5 + 4) = iVar5;
      iVar5 = iVar5 + 8;
    } while (iVar1 + iVar3 * 8 != iVar5);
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
      uVar2 = FUN_0c1b526c(*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x14));
      uVar2 = uVar2 & *(uint *)(unaff_r7 + 8);
      iVar3 = *(int *)(iVar1 + uVar2 * 8);
      *(int *)(iVar3 + 4) = iVar5 + 8;
      *(int *)(iVar5 + 8) = iVar3;
      *(uint *)(iVar5 + 0xc) = iVar1 + uVar2 * 8;
      *(int *)(iVar1 + uVar2 * 8) = iVar5 + 8;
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
  uVar4 = *(undefined4 *)(unaff_r7 + 0xc);
  *(int **)(unaff_r4 + 0x28) = unaff_r11;
  *(undefined4 *)(unaff_r4 + 0x2c) = uVar4;
  *unaff_r5 = *unaff_r5 + 1;
  return;
}


