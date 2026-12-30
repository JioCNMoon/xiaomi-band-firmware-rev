// FUN_0c34ad2e @ 0xc34ad2e  (thumb)

void FUN_0c34ad2e(uint param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r10;
  undefined4 *unaff_r11;
  uint in_r12;
  
  uVar1 = (unaff_r5 - param_2) - (uint)(unaff_r4 < param_3);
  if (param_1 <= uVar1 && (uint)(unaff_r4 - param_3 <= in_r12) <= param_1 - uVar1) {
    YUV_TILED_INPUT(0x393a6cfd,0x2cb6cac8,4,0);
    uVar2 = *(undefined4 *)(unaff_r10 + 0x164);
    *unaff_r11 = *(undefined4 *)(unaff_r10 + 0x160);
    unaff_r11[1] = uVar2;
  }
  (**(code **)(unaff_r10 + 0x80))
            (*(undefined4 *)(unaff_r10 + 0x8c),*(int *)(unaff_r7 + 0x1c) * 0x18 + unaff_r10 + 0xd40,
             (unaff_r6 - *(int *)(unaff_r7 + 0x1c)) * 0x18);
  *(undefined4 *)(unaff_r10 + 0x158) = *(undefined4 *)(unaff_r10 + 0x160);
  *(undefined4 *)(unaff_r10 + 0x15c) = *(undefined4 *)(unaff_r10 + 0x164);
  return;
}


