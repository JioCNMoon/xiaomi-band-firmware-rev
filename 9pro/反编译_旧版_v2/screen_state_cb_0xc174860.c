// screen_state_cb @ 0xc174860  (thumb)

void screen_state_cb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  uint *unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  int iVar5;
  int *unaff_r11;
  int iVar6;
  
  *(int **)(param_1 + 8) = unaff_r5;
  *(undefined4 *)(param_1 + 4) = param_4;
  if (*unaff_r5 == 0) {
    func_0x0c442d48();
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(unaff_r8 + 0x20);
    *(int *)(unaff_r8 + 0x20) = param_1;
  }
  *(int *)(unaff_r4 + 0x20) = unaff_r8;
  *(undefined4 *)(unaff_r4 + 0x24) = unaff_r9;
  uVar1 = func_0x0c442be8();
  iVar3 = unaff_r5[4];
  uVar1 = uVar1 & unaff_r5[5] - 1U;
  iVar6 = *(int *)(iVar3 + uVar1 * 8);
  *(int *)(iVar6 + 4) = unaff_r4 + 0x18;
  *(int *)(unaff_r4 + 0x18) = iVar6;
  *(uint *)(unaff_r4 + 0x1c) = iVar3 + uVar1 * 8;
  *(int *)(iVar3 + uVar1 * 8) = unaff_r4 + 0x18;
  unaff_r7[1] = (uint)(unaff_r5 + 1);
  iVar3 = unaff_r5[1];
  *(int *)(iVar3 + 4) = unaff_r4 + 0x10;
  *(int *)(unaff_r4 + 0x10) = iVar3;
  *(int **)(unaff_r4 + 0x14) = unaff_r5 + 1;
  unaff_r5[1] = unaff_r4 + 0x10;
  iVar3 = unaff_r5[3];
  unaff_r5[3] = iVar3 + 1U;
  if ((uint)unaff_r5[6] <= iVar3 + 1U) {
    if (unaff_r5[5] == 1) {
      iVar3 = 4;
    }
    else {
      iVar3 = unaff_r5[5] << 1;
    }
    iVar6 = func_0x0c14e3dc();
    if (iVar6 != 0) {
      uVar1 = unaff_r7[5];
      iVar4 = iVar6;
      for (iVar5 = 0; iVar3 + (uVar1 >> 3) != iVar5; iVar5 = iVar5 + 1) {
        *(int *)(iVar6 + iVar5 * 8) = iVar4;
        *(int *)(iVar4 + 4) = iVar4;
        iVar4 = iVar4 + 8;
      }
      uVar1 = unaff_r5[2];
      *unaff_r7 = iVar5 - 1;
      for (; unaff_r7[1] != uVar1; uVar1 = *(uint *)(uVar1 + 4)) {
        if (*(int *)(uVar1 - 0xc) == 0) {
          uVar2 = func_0x0c442be8(*(undefined4 *)(uVar1 + 0x10),*(undefined4 *)(uVar1 + 0x14));
          uVar2 = uVar2 & *unaff_r7;
          iVar3 = *(int *)(iVar6 + uVar2 * 8);
          *(uint *)(iVar3 + 4) = uVar1 + 8;
          *(int *)(uVar1 + 8) = iVar3;
          *(uint *)(uVar1 + 0xc) = iVar6 + uVar2 * 8;
          *(uint *)(iVar6 + uVar2 * 8) = uVar1 + 8;
        }
      }
      unaff_r5[4] = iVar6;
      unaff_r5[5] = iVar5;
      unaff_r5[6] = iVar5 << 1;
    }
  }
  if (0xfffffff4 < unaff_r7[2]) {
    *unaff_r11 = *unaff_r11 + 1;
  }
  uVar1 = unaff_r7[2];
  *(int **)(unaff_r4 + 0x28) = unaff_r11;
  *(uint *)(unaff_r4 + 0x2c) = uVar1;
  if (0xfffffff4 < unaff_r7[3]) {
    *unaff_r6 = *unaff_r6 + 1;
  }
  return;
}


