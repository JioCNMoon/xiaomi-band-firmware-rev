// FUN_0c34ad0c @ 0xc34ad0c  (thumb)

void FUN_0c34ad0c(void)

{
  uint uVar1;
  uint in_r3;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    uVar1 = unaff_r8 - in_r3;
  }
  else {
    uVar1 = in_r3 - unaff_r8;
  }
  if (in_r3 >> 3 < uVar1) {
    uVar1 = *(uint *)(unaff_r10 + 0x1880);
    if ((uVar1 == 0 && *(int *)(unaff_r10 + 0x1884) == 0) ||
       ((uint)(unaff_r4 - uVar1 < 0xd693a401) <=
        -((unaff_r5 - *(int *)(unaff_r10 + 0x1884)) - (uint)(unaff_r4 < uVar1)))) {
      YUV_TILED_INPUT(0x393a6cfd,0x2cb6cac8,4,0);
      *(uint *)(unaff_r10 + 0x1880) = *(uint *)(unaff_r10 + 0x160);
      *(undefined4 *)(unaff_r10 + 0x1884) = *(undefined4 *)(unaff_r10 + 0x164);
    }
  }
  (**(code **)(unaff_r10 + 0x80))
            (*(undefined4 *)(unaff_r10 + 0x8c),*(int *)(unaff_r7 + 0x1c) * 0x18 + unaff_r10 + 0xd40,
             (unaff_r6 - *(int *)(unaff_r7 + 0x1c)) * 0x18);
  *(undefined4 *)(unaff_r10 + 0x158) = *(undefined4 *)(unaff_r10 + 0x160);
  *(undefined4 *)(unaff_r10 + 0x15c) = *(undefined4 *)(unaff_r10 + 0x164);
  return;
}


