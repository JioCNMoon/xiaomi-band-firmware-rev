// FUN_0c0d6d10 @ 0xc0d6d10  (thumb)

void FUN_0c0d6d10(int param_1,int *param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *unaff_r7;
  int unaff_r11;
  int iVar7;
  int iVar8;
  int iVar9;
  
  while (iVar2 = unaff_r7[7], *(undefined1 *)(param_1 + 5) = *(undefined1 *)(unaff_r11 + param_4),
        *unaff_r7 != iVar2) {
    iVar6 = param_2[4];
    param_1 = *(int *)(unaff_r7[7] + 4);
    iVar7 = param_2[6];
    unaff_r7[7] = unaff_r7[7] + 4;
    unaff_r7[1] = param_1;
    param_1 = param_1 + unaff_r7[0x62];
    iVar3 = *param_2 + 0x10;
    iVar5 = iVar6 * 0x249d + iVar3 * 0x2000;
    iVar2 = iVar3 * 0x2000 + iVar6 * -0xdfc;
    iVar4 = param_2[2];
    unaff_r7[6] = iVar3 * 0x2000 + iVar6 * -0x2d42;
    iVar3 = (iVar4 + iVar7) * 0x1a9a;
    iVar4 = iVar4 * 0x1071 + iVar3;
    iVar3 = iVar7 * -0x45a4 + iVar3;
    iVar8 = iVar5 + iVar4;
    iVar6 = iVar2 + iVar3;
    unaff_r7[5] = iVar5 - iVar4;
    unaff_r7[4] = iVar2 - iVar3;
    iVar7 = param_2[3] + param_2[7];
    iVar4 = param_2[3] - param_2[7];
    iVar2 = param_2[1];
    iVar3 = iVar4 * 0x9e3 + param_2[5] * 0x2000;
    iVar9 = iVar2 * 0x2cb3 + iVar7 * 0x1e6f + iVar3;
    unaff_r7[3] = iVar2 * 0x714 + iVar7 * -0x1e6f + iVar3;
    iVar5 = param_2[5] * 0x2000 + iVar4 * -0x19e3;
    iVar3 = iVar2 * 0x148c + iVar7 * -0x12cf + iVar5;
    iVar5 = (iVar2 * 0x2853 + iVar7 * -0x12cf) - iVar5;
    uVar1 = *(undefined1 *)(unaff_r11 + ((uint)((iVar8 + iVar9) * 0x10) >> 0x16));
    unaff_r7[2] = (iVar2 - iVar4) * 0x2000 + param_2[5] * -0x2000;
    *(undefined1 *)(unaff_r7[1] + unaff_r7[0x62]) = uVar1;
    iVar2 = unaff_r7[6];
    *(undefined1 *)(param_1 + 9) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar8 - iVar9) * 0x10) >> 0x16));
    *(undefined1 *)(param_1 + 1) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar6 + iVar5) * 0x10) >> 0x16));
    *(undefined1 *)(param_1 + 8) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar6 - iVar5) * 0x10) >> 0x16));
    *(undefined1 *)(param_1 + 2) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar2 + unaff_r7[2]) * 0x10) >> 0x16));
    *(undefined1 *)(param_1 + 7) =
         *(undefined1 *)(unaff_r11 + ((uint)((iVar2 - unaff_r7[2]) * 0x10) >> 0x16));
    *(undefined1 *)(param_1 + 3) =
         *(undefined1 *)(unaff_r11 + ((uint)((unaff_r7[4] + iVar3) * 0x10) >> 0x16));
    iVar2 = unaff_r7[3];
    *(undefined1 *)(param_1 + 6) =
         *(undefined1 *)(unaff_r11 + ((uint)((unaff_r7[4] - iVar3) * 0x10) >> 0x16));
    *(undefined1 *)(param_1 + 4) =
         *(undefined1 *)(unaff_r11 + ((uint)((unaff_r7[5] + iVar2) * 0x10) >> 0x16));
    param_4 = (uint)((unaff_r7[5] - iVar2) * 0x10) >> 0x16;
    param_2 = param_2 + 8;
  }
  return;
}


