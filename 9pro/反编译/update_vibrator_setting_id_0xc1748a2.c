// update_vibrator_setting_id @ 0xc1748a2  (thumb)

void update_vibrator_setting_id(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  uint *unaff_r7;
  int iVar6;
  int *unaff_r11;
  
  unaff_r7[1] = param_3;
  iVar3 = *(int *)(unaff_r5 + 4);
  *(int *)(iVar3 + 4) = unaff_r4 + 0x10;
  *(int *)(unaff_r4 + 0x10) = iVar3;
  *(int *)(unaff_r4 + 0x14) = unaff_r5 + 4;
  *(int *)(unaff_r5 + 4) = unaff_r4 + 0x10;
  uVar4 = *(int *)(unaff_r5 + 0xc) + 1;
  *(uint *)(unaff_r5 + 0xc) = uVar4;
  if (*(uint *)(unaff_r5 + 0x18) <= uVar4) {
    if (*(int *)(unaff_r5 + 0x14) == 1) {
      iVar3 = 4;
    }
    else {
      iVar3 = *(int *)(unaff_r5 + 0x14) << 1;
    }
    iVar1 = func_0x0c14e3dc();
    if (iVar1 != 0) {
      uVar4 = unaff_r7[5];
      iVar5 = iVar1;
      for (iVar6 = 0; iVar3 + (uVar4 >> 3) != iVar6; iVar6 = iVar6 + 1) {
        *(int *)(iVar1 + iVar6 * 8) = iVar5;
        *(int *)(iVar5 + 4) = iVar5;
        iVar5 = iVar5 + 8;
      }
      uVar4 = *(uint *)(unaff_r5 + 8);
      *unaff_r7 = iVar6 - 1;
      for (; unaff_r7[1] != uVar4; uVar4 = *(uint *)(uVar4 + 4)) {
        if (*(int *)(uVar4 - 0xc) == 0) {
          uVar2 = func_0x0c442be8(*(undefined4 *)(uVar4 + 0x10),*(undefined4 *)(uVar4 + 0x14));
          uVar2 = uVar2 & *unaff_r7;
          iVar3 = *(int *)(iVar1 + uVar2 * 8);
          *(uint *)(iVar3 + 4) = uVar4 + 8;
          *(int *)(uVar4 + 8) = iVar3;
          *(uint *)(uVar4 + 0xc) = iVar1 + uVar2 * 8;
          *(uint *)(iVar1 + uVar2 * 8) = uVar4 + 8;
        }
      }
      *(int *)(unaff_r5 + 0x10) = iVar1;
      *(int *)(unaff_r5 + 0x14) = iVar6;
      *(int *)(unaff_r5 + 0x18) = iVar6 << 1;
    }
  }
  if (0xfffffff4 < unaff_r7[2]) {
    *unaff_r11 = *unaff_r11 + 1;
  }
  uVar4 = unaff_r7[2];
  *(int **)(unaff_r4 + 0x28) = unaff_r11;
  *(uint *)(unaff_r4 + 0x2c) = uVar4;
  if (0xfffffff4 < unaff_r7[3]) {
    *unaff_r6 = *unaff_r6 + 1;
  }
  return;
}


