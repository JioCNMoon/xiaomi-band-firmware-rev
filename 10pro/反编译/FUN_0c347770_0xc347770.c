// FUN_0c347770 @ 0xc347770  (thumb)

void FUN_0c347770(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 in_r3;
  int unaff_r4;
  uint uVar6;
  int iVar7;
  int unaff_r7;
  int unaff_r8;
  uint *puVar8;
  int unaff_r10;
  uint uVar9;
  uint uVar10;
  uint uStack00000018;
  uint uStack0000001c;
  uint uStack00000020;
  uint uStack00000024;
  uint uStack00000028;
  uint uStack0000002c;
  uint uStack00000030;
  undefined4 uStack00000034;
  
  uStack00000030 = (uint)*(byte *)(unaff_r7 + 0x23);
  uStack0000002c = (uint)*(byte *)(unaff_r7 + 0x22);
  uStack00000028 = (uint)*(byte *)(unaff_r7 + 0x21);
  uStack00000024 = (uint)*(byte *)(unaff_r7 + 0x20);
  uStack00000020 = (uint)*(short *)(unaff_r7 + 0x24);
  uStack0000001c = (uint)*(short *)(unaff_r7 + 0x22);
  uStack00000018 = (uint)*(short *)(unaff_r7 + 0x20);
  uStack00000034 = in_r3;
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x1f8));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 500));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x1f0));
  FUN_0c130d20(6,0x2cb6cb40);
  uVar6 = *(uint *)(unaff_r4 + 0x160);
  iVar7 = *(int *)(unaff_r4 + 0x164);
  if (unaff_r8 != 0) {
    uVar1 = *(uint *)(unaff_r4 + 0x158);
    if (uVar1 == 0 && *(int *)(unaff_r4 + 0x15c) == 0) {
      uVar1 = *(uint *)(unaff_r4 + 0xc0);
      FUN_0c130d20(3,0x2cb6cc40);
      uVar6 = *(uint *)(unaff_r4 + 0x160);
      iVar7 = *(int *)(unaff_r4 + 0x164);
    }
    else {
      uVar1 = FUN_0c67e7f8(uVar6 - uVar1,
                           (iVar7 - *(int *)(unaff_r4 + 0x15c)) - (uint)(uVar6 < uVar1));
    }
    uVar2 = *(uint *)(unaff_r4 + 0x1d8);
    uVar10 = *(uint *)(unaff_r4 + 0x1dc);
    uVar9 = uVar1 * (unaff_r8 + -1);
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    puVar5 = (uint *)(unaff_r4 + 0xd28);
    puVar8 = puVar5 + unaff_r8 * 6;
    *(int *)(unaff_r7 + 8) = unaff_r8;
    *(int *)(unaff_r7 + 0x10) = unaff_r4;
    do {
      uVar3 = uVar6 - uVar9;
      uVar4 = iVar7 - (uint)(uVar6 < uVar9);
      *puVar5 = uVar3;
      puVar5[1] = uVar4;
      uVar9 = uVar9 - uVar1;
      puVar5 = puVar5 + 6;
      if ((uVar10 <= uVar4 && (uint)(uVar3 <= uVar2) <= uVar10 - uVar4) &&
         (-((uVar4 - uVar10) - (uint)(uVar3 < uVar2)) < (uint)(uVar3 - uVar2 < 90000))) {
        *(uint *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 1U & 0xff;
      }
    } while (puVar5 != puVar8);
    uVar2 = *(uint *)(unaff_r7 + 8);
    unaff_r4 = *(int *)(unaff_r7 + 0x10);
    if ((unaff_r10 != 0) && (*(uint *)(unaff_r7 + 0x14) < uVar2)) {
      uVar9 = *(uint *)(unaff_r4 + 0xc0);
      if (uVar9 < uVar1) {
        uVar10 = uVar1 - uVar9;
      }
      else {
        uVar10 = uVar9 - uVar1;
      }
      if (uVar9 >> 3 < uVar10) {
        uVar10 = *(uint *)(unaff_r4 + 0x1868);
        if ((uVar10 == 0 && *(int *)(unaff_r4 + 0x186c) == 0) ||
           ((uint)(uVar6 - uVar10 < 0xd693a401) <=
            -((iVar7 - *(int *)(unaff_r4 + 0x186c)) - (uint)(uVar6 < uVar10)))) {
          uStack00000018 = uVar2;
          uStack0000001c = uVar2;
          uStack00000020 = uVar9;
          uStack00000024 = uVar1;
          uStack00000028 = uVar1;
          uStack0000002c = uVar1;
          YUV_TILED_INPUT(0x393a6cfd,0x2cb6cac8,4,0);
          *(undefined4 *)(unaff_r4 + 0x1868) = *(undefined4 *)(unaff_r4 + 0x160);
          *(undefined4 *)(unaff_r4 + 0x186c) = *(undefined4 *)(unaff_r4 + 0x164);
        }
      }
      (**(code **)(unaff_r4 + 0x80))
                (*(undefined4 *)(unaff_r4 + 0x8c),
                 *(int *)(unaff_r7 + 0x14) * 0x18 + unaff_r4 + 0xd28,
                 (uVar2 - *(int *)(unaff_r7 + 0x14)) * 0x18);
      uVar6 = *(uint *)(unaff_r4 + 0x160);
      iVar7 = *(int *)(unaff_r4 + 0x164);
    }
  }
  *(uint *)(unaff_r4 + 0x158) = uVar6;
  *(int *)(unaff_r4 + 0x15c) = iVar7;
  return;
}


